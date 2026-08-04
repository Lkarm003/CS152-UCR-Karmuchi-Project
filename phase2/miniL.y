/* cs152-miniL phase2 */
%{
#include <stdio.h>
#include <stdlib.h>

int yylex();
void yyerror(const char *msg);

extern int currLine;
extern int currPos;
extern FILE * yyin;

%}

%union {
  /* put your types here */
  int ival;
  char *identifier;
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

%% 

Program:                         { printf("Program -> epsilon\n"); }
        | Program Function      { printf("Program -> Program Function\n"); }
        ;

Function: FUNCTION IDENTIFIER SEMICOLON BEGIN_PARAMS Declarations END_PARAMS BEGIN_LOCALS Declarations END_LOCALS BEGIN_BODY Statements END_BODY 
{ printf("Function -> FUNCTION SEMICOLON BEGIN_PARAMS Declarations END_PARAMS BEGIN_LOCALS Declarations END_LOCALS BEGIN_BODY Statements END_BODY\n"); }
          ; 
    
Declarations: { printf("Declarations -> epsilon\n"); }
            | Declarations Declaration SEMICOLON { printf("Declarations -> Declarations Declaration SEMICOLON\n"); }
            ;

Statements: Statement SEMICOLON { printf("Statements -> Statement SEMICOLON\n"); }
          | Statements Statement SEMICOLON { printf("Statements -> Statements Statement SEMICOLON\n"); }
          ;

Identifiers: IDENTIFIER
           { printf("Identifiers -> IDENTIFIER\n"); }
           | Identifiers COMMA IDENTIFIER
           { printf("Identifiers -> Identifiers COMMA IDENTIFIER\n"); }
           ;

Declaration: Identifiers COLON ENUM L_PAREN Identifiers R_PAREN
             { printf("Declaration -> Identifiers COLON ENUM L_PAREN Identifiers R_PAREN\n"); }
            | Identifiers COLON INTEGER
             { printf("Declaration -> Identifiers COLON INTEGER\n"); }
            | Identifiers COLON ARRAY L_SQUARE_BRACKET NUMBER R_SQUARE_BRACKET OF INTEGER
             { printf("Declaration -> Identifiers COLON ARRAY L_SQUARE_BRACKET NUMBER R_SQUARE_BRACKET OF INTEGER\n"); }
            ;

Vars: Var
    { printf("Vars -> Var\n"); }
    | Vars COMMA Var
    { printf("Vars -> Vars COMMA Var\n"); }
    ;

Var: IDENTIFIER
     { printf("Var -> IDENTIFIER\n"); }
    | Var L_SQUARE_BRACKET Expression R_SQUARE_BRACKET
     { printf("Var -> Var L_SQUARE_BRACKET Expression R_SQUARE_BRACKET\n"); }
    ;
    
Statement: Var ASSIGN Expression
           { printf("Statement -> Var ASSIGN Expression\n"); }
         | IF Bool_Expr THEN Statements ENDIF
           { printf("Statement -> IF Bool_Expr THEN Statements ENDIF\n"); }
         | IF Bool_Expr THEN Statements ELSE Statements ENDIF
           { printf("Statement -> IF Bool_Expr THEN Statements ELSE Statements ENDIF\n"); }
         | WHILE Bool_Expr BEGINLOOP Statements ENDLOOP
           { printf("Statement -> WHILE Bool_Expr BEGINLOOP Statements ENDLOOP\n"); }
         | DO BEGINLOOP Statements ENDLOOP WHILE Bool_Expr
           { printf("Statement -> DO BEGINLOOP Statements ENDLOOP WHILE Bool_Expr\n"); }
         | READ Vars 
           { printf("Statement -> READ Vars\n"); }
         | WRITE Vars
           { printf("Statement -> WRITE Vars\n"); }
         | CONTINUE
           { printf("Statement -> CONTINUE\n"); }
         | RETURN Expression //fix this
           { printf("Statement -> RETURN Expression\n"); }
         ;


Bool_Expr: Relation_And_Expr 
           | Bool_Expr OR Relation_And_Expr
           ;


Relation_And_Expr: Relation_Expr
                  | Relation_And_Expr AND Relation_Expr
                  ;


Relation_Expr: Expression Comp Expression
               { printf("Relation_Expr -> Expression Comp Expression\n"); }
              | TRUE
               { printf("Relation_Expr -> TRUE\n"); }
              | FALSE
               { printf("Relation_Expr -> FALSE\n"); }
              | L_PAREN Bool_Expr R_PAREN
               { printf("Relation_Expr -> L_PAREN Bool_Expr R_PAREN\n"); }
               NOT Expression Comp Expression
               { printf("Relation_Expr -> NOT Expression Comp Expression\n"); }
              | NOT TRUE
               { printf("Relation_Expr -> NOT TRUE\n"); }
              | NOT FALSE
               { printf("Relation_Expr -> NOT FALSE\n"); }
              | NOT L_PAREN Bool_Expr R_PAREN
               { printf("Relation_Expr -> NOT L_PAREN Bool_Expr R_PAREN\n"); }
              ;

Comp: EQ   { printf("Comp -> EQ\n"); }
      | NEQ  { printf("Comp -> NEQ\n"); }
      | LT   { printf("Comp -> LT\n"); }
      | GT   { printf("Comp -> GT\n"); }
      | LTE  { printf("Comp -> LTE\n"); }
      | GTE  { printf("Comp -> GTE\n"); }
      ;



Expression: Multiplicative_Expr 
            | Expression SUB Multiplicative_Expr { printf("Expression -> Multiplicative_Expr Expr1\n"); }
            | Expression ADD Multiplicative_Expr{ printf("Expression -> Multiplicative_Expr Expr2\n"); }
            ;


Multiplicative_Expr: Term 
                    | Multiplicative_Expr MULT Term { printf("Multiplicative_Expr -> Term Mult1\n"); }
                    | Multiplicative_Expr DIV Term { printf("Multiplicative_Expr -> Term Mult2\n"); }
                    | Multiplicative_Expr MOD Term { printf("Multiplicative_Expr -> Term Mult3\n"); }
                    ;


Expressions: Expression
            | Expressions COMMA Expression
            ;

Term: Var 
      { printf("Term -> Var\n"); }
    | NUMBER
      { printf("Term -> NUMBER"); }
    | L_PAREN Expression R_PAREN
      { printf("Term -> L_PAREN Expression R_PAREN\n"); }
    | SUB Var
    { printf("Term -> SUB Var\n"); }
    | SUB NUMBER
    { printf("Term -> SUB NUMBER"); }
    | SUB L_PAREN Expression R_PAREN
    { printf("Term -> SUB L_PAREN Expression R_PAREN\n"); }
    | IDENTIFIER L_PAREN Expressions R_PAREN
      { printf("Term -> IDENTIFIER L_PAREN Expression Expressions R_PAREN\n"); }
    | IDENTIFIER L_PAREN R_PAREN
      { printf("Term -> IDENTIFIER L_PAREN R_PAREN\n"); }
    ;

    
%% 

int main(int argc, char **argv) 
{
   yyparse();
   return 0;
}

void yyerror(const char *msg) {
    printf("Syntax error at line %d, position %d: %s\n", currLine, currPos, msg);
}