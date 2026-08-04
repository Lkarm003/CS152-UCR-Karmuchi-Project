%{

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>
#include <sstream>

#include <map>
#include <vector>
#include <string>

using namespace std;


struct Symbol
{
    string name;
    string type;      
    bool isArray;
    int size;
};

map<string, Symbol> symbolTable;

map<string, bool> functionTable;


int tempCount = 0;
int labelCount = 0;

int loopDepth = 0;
int errorCount = 0;

string programCode = "";

bool hasMain = false;

string currentFunctionName = "";
vector<string> loopLabels;
string newTemp()
{
    return "__temp" + to_string(tempCount++);
}

string newLabel()
{
    return "L" + to_string(labelCount++);
}


char *my_strdup(const char *s)
{
    char *p = new char[strlen(s) + 1];
    strcpy(p, s);
    return p;
}

int yylex();
void yyerror(const char *msg);


extern int currLine;
extern int currPos;
extern FILE *yyin;

void semanticError(string msg)
{
    printf("Error line %d: %s\n", currLine, msg.c_str());
    errorCount++;
}

%}


%union
{
    int ival;
    char *identifier;

    struct
    {
      char *code;       
      char *place;    
      char *index;  
      int type;         
      bool isArray;     

    } attr;
}


%define parse.error verbose
%locations

%start Program

%token FUNCTION BEGIN_PARAMS END_PARAMS BEGIN_LOCALS END_LOCALS BEGIN_BODY END_BODY INTEGER ARRAY ENUM OF IF THEN ENDIF ELSE FOR WHILE DO BEGINLOOP ENDLOOP CONTINUE READ WRITE AND OR NOT TRUE FALSE RETURN
%token ASSIGN EQ NEQ LTE GTE LT GT ADD SUB MULT DIV MOD SEMICOLON COLON COMMA L_PAREN R_PAREN L_SQUARE_BRACKET R_SQUARE_BRACKET
%token <ival> NUMBER
%token <identifier> IDENTIFIER


%right ASSIGN
%left OR
%left AND
%right NOT
%left LT LTE GT GTE EQ NEQ
%left ADD SUB
%left MULT DIV MOD
%right UMINUS


%type <attr> Program
%type <attr> Function
%type <attr> Declarations
%type <attr> Declaration
%type <attr> Statements
%type <attr> Statement
%type <attr> Var
%type <attr> Vars
%type <attr> Expression
%type <attr> Multiplicative_Expr
%type <attr> Term
%type <attr> Bool_Expr
%type <attr> Relation_Expr
%type <attr> Relation_And_Expr
%type <attr> Comp
%type <attr> Identifiers
%type <attr> Expressions

%%


Program:
        {
          $$.code = my_strdup("");
        }
        |
        Program Function
        {
          string temp;
          temp.append($1.code);
          temp.append($2.code);
          $$.code = my_strdup(temp.c_str());
          programCode = temp;
        }
        ;
Function: FUNCTION IDENTIFIER { symbolTable.clear(); } SEMICOLON BEGIN_PARAMS Declarations END_PARAMS BEGIN_LOCALS Declarations END_LOCALS BEGIN_BODY Statements END_BODY 
        {
          string temp;
          temp.append("func ");
          temp.append($2);
          temp.append("\n");
          temp.append($6.code);
          temp.append($9.code);
          temp.append($12.code);
          temp.append("endfunc\n");
          $$.code = my_strdup (temp.c_str());
          if (functionTable.count($2))
          {
              printf("Error line %d: function \"%s\" multiply-defined\n",
                    currLine, $2);
              errorCount++;
          }
          else
          {
              functionTable[$2] = true;
          }

          if (strcmp($2, "main") == 0)
          {
            hasMain = true;
          }
        
      }      
      ; 

    
Declarations: 
            {
              $$.code = my_strdup ("");
            }
            | Declarations Declaration SEMICOLON 
            { 
              string temp;
              temp.append($1.code);
              temp.append($2.code);
              $$.code = my_strdup (temp.c_str());
            }
            ;

Statements: Statement SEMICOLON 
          {
            $$.code = my_strdup($1.code);
          }
          | Statements Statement SEMICOLON 
          { 
            string temp;
            temp.append($1.code);
            temp.append($2.code);
            $$.code = my_strdup (temp.c_str());
          }
          ;

Identifiers: IDENTIFIER
          {
            $$.code = my_strdup($1);
          }
          | Identifiers COMMA IDENTIFIER
          {
            string temp;
            temp.append($1.code);
            temp.append(",");
            temp.append($3);
            $$.code = my_strdup (temp.c_str());
          }
          ;

Declaration: Identifiers COLON ENUM L_PAREN Identifiers R_PAREN
{
  string names = $1.code;
  string temp = "";

  stringstream ss(names);
  string name;

  while(getline(ss, name, ','))
   {

      Symbol s;
      s.name = name;
      s.isArray = false;
      s.size = 1;
      s.type = "enum";

      if(symbolTable.count(name))
      {
        printf("Error line %d: symbol \"%s\" multiply-defined\n", currLine, name.c_str());
        errorCount++;
      }
      else
      {
        symbolTable[name] = s;
        temp.append(". "); 
        temp.append(name);
        temp.append("\n");
      }

    }
    $$.code = my_strdup(temp.c_str());
}

  | Identifiers COLON INTEGER
  {
    string names = $1.code;
    string temp = "";
    stringstream ss(names);
    string name;

    while(getline(ss, name, ','))
    {

      Symbol s;
      s.name = name;
      s.isArray = false;
      s.size = 1;
      s.type = "integer";

      if(symbolTable.count(name))
      {
        printf("Error line %d: symbol \"%s\" multiply-defined\n",currLine, name.c_str());
        errorCount++;
      }
      else
      {
        symbolTable[name] = s;
        temp.append(". "); 
        temp.append(name);
        temp.append("\n");
      }
    }
    $$.code=my_strdup(temp.c_str());
  }


  | Identifiers COLON ARRAY L_SQUARE_BRACKET NUMBER R_SQUARE_BRACKET OF INTEGER
  {
    if($5 <= 0)
    {
      printf("Error line %d: array size must be positive\n", currLine);
      errorCount++;
    }

    string names = $1.code;
    string temp = "";
    stringstream ss(names);
    string name;

    while(getline(ss, name, ','))
    {

      Symbol s;
      s.name = name;
      s.isArray = true;
      s.size = $5;
      s.type = "array";

      if(symbolTable.count(name))
      {
        printf("Error line %d: symbol \"%s\" multiply-defined\n",currLine, name.c_str());
        errorCount++;
      }
      else
      {
        symbolTable[name] = s;
        temp.append(".[] ");
        temp.append(name);
        temp.append(", ");
        temp.append(to_string($5));
        temp.append("\n");
      }
    }
    $$.code=my_strdup(temp.c_str());
  }
  ;

Vars: Var
    {
      $$.code = my_strdup($1.code);
      $$.place = my_strdup($1.place);
    }
    | Vars COMMA Var
    { 
      string temp;
      string t;
      temp.append($1.code);
      temp.append($3.code);
      t.append($1.place);
      t.append(",");
      t.append($3.place);

      $$.code = my_strdup (temp.c_str());
      $$.place = my_strdup (t.c_str());
    }
    ;

Var: IDENTIFIER
    { 
       if(!symbolTable.count($1))
        {
          printf("Error line %d: variable %s not declared\n", currLine,$1);
          errorCount++;
        }

        else if(symbolTable[$1].isArray)
        {
            printf("Error line %d: array variable %s missing index\n", currLine, $1);
            errorCount++;
        }

        $$.place=my_strdup($1);
        $$.code=my_strdup("");
        $$.index=NULL;
        $$.isArray=false; 
        
    }
    | Var L_SQUARE_BRACKET Expression R_SQUARE_BRACKET
    { 
       if(symbolTable.count($1.place) && !symbolTable[$1.place].isArray)
      {
          printf("Error line %d: variable %s is not an array\n", currLine, $1.place);
          errorCount++;
      }

      $$.place = my_strdup($1.place);
      $$.index = my_strdup($3.place);
      $$.code  = my_strdup($3.code);
      $$.isArray = true;
    }
    ;
    
Statement: Var ASSIGN Expression
        { 
          string temp;
          if ($1.isArray)
          {
            temp.append($1.code);   
            temp.append($3.code);   
            temp.append("[]= ");
            temp.append($1.place);
            temp.append(", ");
            temp.append($1.index);
            temp.append(", ");
            temp.append($3.place);
            temp.append("\n");
          }
          else
          {
            temp.append($3.code);
            temp.append("= ");
            temp.append($1.place);
            temp.append(", ");
            temp.append($3.place);
            temp.append("\n");
          }
          $$.code = my_strdup(temp.c_str());   
        }
        | IF Bool_Expr THEN Statements ENDIF
        { 
          string temp;
          temp.append($2.code);
          temp.append($4.code);
          $$.code = my_strdup (temp.c_str());

        }
        | IF Bool_Expr THEN Statements ELSE Statements ENDIF
        {
          string temp;
          temp.append($2.code);
          temp.append($4.code);
          temp.append($6.code);
          $$.code = my_strdup (temp.c_str());
        }
        | WHILE Bool_Expr BEGINLOOP { loopDepth++; } Statements ENDLOOP
        {
          loopDepth--;
          string temp;
          temp.append($2.code);
          temp.append($5.code);
          $$.code = my_strdup(temp.c_str());
        }
        | DO BEGINLOOP { loopDepth++; } Statements ENDLOOP WHILE Bool_Expr
        {
          loopDepth--;
          string temp;
          temp.append($4.code);
          temp.append($7.code);
          $$.code = my_strdup(temp.c_str());
        }
        | READ Vars 
        { 
          string temp;
          temp.append($2.code);

          stringstream ss($2.place);
          string name;
          while(getline(ss, name, ','))
          {
            temp.append(".< ");
            temp.append(name);
            temp.append("\n");
          }
        $$.code = my_strdup(temp.c_str());

        }
        | WRITE Vars
        { 
          string temp;
          temp.append($2.code);

          stringstream ss($2.place);
          string name;
          while(getline(ss, name, ','))
          {
            temp.append(".> ");
            temp.append(name);
            temp.append("\n");
          }
        $$.code = my_strdup(temp.c_str());

        }
        
        | CONTINUE
        {
          if(loopDepth==0)
          {
              printf("Error line %d: continue outside loop\n", currLine);
              errorCount++;
          }

          $$.code=my_strdup("");
        }
        | RETURN Expression 
        { 
          string temp;
          temp.append($2.code);
          temp.append("ret ");
          temp.append($2.place);
          temp.append("\n");
          $$.code = my_strdup(temp.c_str());
        }
        ;


Bool_Expr: Relation_And_Expr  
          {
            $$.code = my_strdup ($1.code);
            $$.place = my_strdup($1.place);
          }
          | Bool_Expr OR Relation_And_Expr
          {
            string t = newTemp();
                    string temp;
                    temp.append($1.code);
                    temp.append($3.code);
                    temp.append("|| ");
                    temp.append(t);
                    temp.append(", ");
                    temp.append($1.place);
                    temp.append(", ");
                    temp.append($3.place);
                    temp.append("\n");
                    $$.code = my_strdup (temp.c_str());
                    $$.place = my_strdup (t.c_str());
          }
          ;


Relation_And_Expr: Relation_Expr
                  {
                    $$.code = my_strdup ($1.code);
                    $$.place = my_strdup($1.place);
                  }
                  | Relation_And_Expr AND Relation_Expr
                  {
                    string t = newTemp();
                    string temp;
                    temp.append($1.code);
                    temp.append($3.code);
                    temp.append("&& ");
                    temp.append(t);
                    temp.append(", ");
                    temp.append($1.place);
                    temp.append(", ");
                    temp.append($3.place);
                    temp.append("\n");
                    $$.code = my_strdup (temp.c_str());
                    $$.place = my_strdup (t.c_str());
                  }
                  ;


Relation_Expr: Expression Comp Expression
              {
                string t = newTemp();
                string temp;
                temp.append($1.code);
                temp.append($3.code);
                temp.append(string($2.place));
                temp.append(" ");
                temp.append(t);
                temp.append(", ");
                temp.append(string($1.place));
                temp.append(", ");
                temp.append(string($3.place));
                temp.append("\n");
                $$.code = my_strdup (temp.c_str());
                $$.place = my_strdup (t.c_str());
              }
              | TRUE
              { 
                $$.code = my_strdup("");
                $$.place = my_strdup("1");
              }
              | FALSE
              {
                $$.code = my_strdup("");
                $$.place = my_strdup("0");
              }
              | L_PAREN Bool_Expr R_PAREN
              {
                $$.code = my_strdup ($2.code);
                $$.place = my_strdup ($2.place);
              }
              | NOT Expression Comp Expression
              {
                string t1 = newTemp();
                string t2 = newTemp();
                string temp;
                temp.append($2.code);
                temp.append($4.code);
                temp.append(string($3.place));
                temp.append(" ");
                temp.append(t1);
                temp.append(", ");
                temp.append(string($2.place));
                temp.append(", ");
                temp.append(string($4.place));
                temp.append("\n");
                temp.append("! ");
                temp.append(t2);
                temp.append(", ");
                temp.append(t1);
                temp.append("\n");
                $$.code = my_strdup (temp.c_str());
                $$.place = my_strdup (t2.c_str());

              }
              | NOT TRUE
              {
                $$.code = my_strdup ("");
                $$.place = my_strdup ("0");
              }
              | NOT FALSE
              {
                $$.code = my_strdup ("");
                $$.place = my_strdup ("1");
              }
              | NOT L_PAREN Bool_Expr R_PAREN
              { 
                string t = newTemp();
                string temp;
                temp.append($3.code);
                temp.append("! ");
                temp.append(t);
                temp.append(", ");
                temp.append(string($3.place));
                temp.append("\n");
                $$.code = my_strdup (temp.c_str());
                $$.place = my_strdup (t.c_str());
  
              }
              ;

Comp: EQ   
      { 
        $$.code = my_strdup("==");
      }
      | NEQ  
      { 
        $$.code = my_strdup("!=");
      }
      | LT   
      { 
        $$.code = my_strdup("<");
      }
      | GT   
      {
        $$.code = my_strdup(">");
      }
      | LTE  
      {
        $$.code = my_strdup("<=");
      }
      | GTE  
      {
        $$.code = my_strdup(">=");
      }
      ;



Expression: Multiplicative_Expr 
            {
              $$.code = my_strdup ($1.code);
              $$.place = my_strdup ($1.place);
            }
            | Expression SUB Multiplicative_Expr 
            {
              string t=newTemp();
              string temp;

              temp.append($1.code);
              temp.append($3.code);
              temp.append("- ");
              temp.append(t);
              temp.append(", ");
              temp.append($1.place);
              temp.append(", ");
              temp.append($3.place);
              temp.append("\n");

              $$.place = my_strdup(t.c_str());
              $$.code = my_strdup(temp.c_str());
            }
            | Expression ADD Multiplicative_Expr
            {
              string t=newTemp();
              string temp;

              temp.append($1.code);
              temp.append($3.code);
              temp.append("+ ");
              temp.append(t);
              temp.append(", ");
              temp.append($1.place);
              temp.append(", ");
              temp.append($3.place);
              temp.append("\n");

              $$.place=my_strdup(t.c_str());
              $$.code=my_strdup(temp.c_str());
            }
            ;


Multiplicative_Expr: Term 
                    {
                      $$.code = my_strdup ($1.code);
                      $$.place = my_strdup ($1.place);
                    }
                    | Multiplicative_Expr MULT Term 
                    { 
                      string t=newTemp();
                      string temp;

                      temp.append($1.code);
                      temp.append($3.code);
                      temp.append("* ");
                      temp.append(t);
                      temp.append(", ");
                      temp.append($1.place);
                      temp.append(", ");
                      temp.append($3.place);
                      temp.append("\n");

                      $$.place=my_strdup(t.c_str());
                      $$.code=my_strdup(temp.c_str());
                    }
                    | Multiplicative_Expr DIV Term 
                    {
                      string t=newTemp();
                      string temp;

                      temp.append($1.code);
                      temp.append($3.code);
                      temp.append("/ ");
                      temp.append(t);
                      temp.append(", ");
                      temp.append($1.place);
                      temp.append(", ");
                      temp.append($3.place);
                      temp.append("\n");

                      $$.place=my_strdup(t.c_str());
                      $$.code=my_strdup(temp.c_str());
                    }
                    | Multiplicative_Expr MOD Term 
                    {
                      string t=newTemp();
                      string temp;

                      temp.append($1.code);
                      temp.append($3.code);
                      temp.append("% ");
                      temp.append(t);
                      temp.append(", ");
                      temp.append($1.place);
                      temp.append(", ");
                      temp.append($3.place);
                      temp.append("\n");
                      $$.place=my_strdup(t.c_str());
                      $$.code=my_strdup(temp.c_str());
                    }
                    ;


Expressions: Expression
            {
              $$.code = my_strdup($1.code);
              $$.place = my_strdup ($1.place);
            }
            | Expressions COMMA Expression
            {
              string temp;
              string t; 
              temp.append($1.code);
              temp.append($3.code);
              t.append($1.place);
              t.append(",");
              t.append($3.place);
              $$.code = my_strdup (temp.c_str());
              $$.place = my_strdup (t.c_str());
            }
            ;

Term: Var 
      {
        if ($1.isArray)
          {
            string t = newTemp();
            string temp;
            temp.append($1.code);
            temp.append("=[] ");
            temp.append(t);
            temp.append(", ");
            temp.append($1.place);
            temp.append(", ");
            temp.append($1.index);
            temp.append("\n");
            $$.code = my_strdup(temp.c_str());
            $$.place = my_strdup(t.c_str());
          }
          else
          {
            $$.code = my_strdup($1.code);
            $$.place = my_strdup($1.place);
          }
      }
    | NUMBER
      {
        string temp;
        temp.append(to_string($1));
        $$.code = my_strdup("");
        $$.place = my_strdup(temp.c_str());
      }
    | L_PAREN Expression R_PAREN
      {
        $$.code = my_strdup($2.code);
        $$.place = my_strdup($2.place);
      }
    | SUB Var
    { 
      string t = newTemp();

      string temp;
      temp.append($2.code);
      temp.append("- ");
      temp.append(t);
      temp.append(", 0, ");
      temp.append($2.place);
      temp.append("\n");

      $$.code = my_strdup(temp.c_str());
      $$.place = my_strdup(t.c_str());
    }
    | SUB NUMBER
    { 
      string temp;
      temp.append("-");
      temp.append(to_string($2));


      $$.code = my_strdup("");
      $$.place = my_strdup(temp.c_str());
      
    }
    | SUB L_PAREN Expression R_PAREN
    {
      string t = newTemp();
      string temp;
      temp.append($3.code);
      temp.append("- ");
      temp.append(t);
      temp.append(", 0, ");
      temp.append($3.place);
      temp.append("\n");

      $$.code = my_strdup (temp.c_str());
      $$.place = my_strdup (t.c_str());
    }
    | IDENTIFIER L_PAREN Expressions R_PAREN
    {
      if (!functionTable.count($1))
      {
          printf("Error line %d: function \"%s\" is not defined\n", currLine, $1);
          errorCount++;
      }

      string t = newTemp();
      string temp;
      temp.append($3.code);

      stringstream ss($3.place);
      string name;

      while(getline(ss, name, ','))
      {
          temp.append("param ");
          temp.append(name);
          temp.append("\n");
      }

      temp.append("call ");
      temp.append($1);
      temp.append(", ");
      temp.append(t);
      temp.append("\n");

      $$.code = my_strdup (temp.c_str());
      $$.place = my_strdup (t.c_str());
    }
    | IDENTIFIER L_PAREN R_PAREN
    {
      if (!functionTable.count($1))
      {
          printf("Error line %d: function \"%s\" is not defined\n", currLine, $1);
          errorCount++;
      }

      string t = newTemp();
      string temp;
      temp.append("call ");
      temp.append($1);
      temp.append(", ");
      temp.append(t);
      temp.append("\n");

      $$.code = my_strdup (temp.c_str());
      $$.place = my_strdup (t.c_str());
    }
    ;

    
%% 

int main(int argc, char **argv) 
{
  yyparse();
  if(!hasMain)
  {
    printf("Error: program does not have a main function\n");
    errorCount++;
  }
  if(errorCount==0)
  {
    cout << programCode;
  }

   return 0;
}

void yyerror(const char *msg) {
    printf("Syntax error at line %d, position %d: %s\n", currLine, currPos, msg);
}