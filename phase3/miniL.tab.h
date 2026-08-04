/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_MINIL_TAB_H_INCLUDED
# define YY_YY_MINIL_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    FUNCTION = 258,                /* FUNCTION  */
    BEGIN_PARAMS = 259,            /* BEGIN_PARAMS  */
    END_PARAMS = 260,              /* END_PARAMS  */
    BEGIN_LOCALS = 261,            /* BEGIN_LOCALS  */
    END_LOCALS = 262,              /* END_LOCALS  */
    BEGIN_BODY = 263,              /* BEGIN_BODY  */
    END_BODY = 264,                /* END_BODY  */
    INTEGER = 265,                 /* INTEGER  */
    ARRAY = 266,                   /* ARRAY  */
    ENUM = 267,                    /* ENUM  */
    OF = 268,                      /* OF  */
    IF = 269,                      /* IF  */
    THEN = 270,                    /* THEN  */
    ENDIF = 271,                   /* ENDIF  */
    ELSE = 272,                    /* ELSE  */
    FOR = 273,                     /* FOR  */
    WHILE = 274,                   /* WHILE  */
    DO = 275,                      /* DO  */
    BEGINLOOP = 276,               /* BEGINLOOP  */
    ENDLOOP = 277,                 /* ENDLOOP  */
    CONTINUE = 278,                /* CONTINUE  */
    READ = 279,                    /* READ  */
    WRITE = 280,                   /* WRITE  */
    AND = 281,                     /* AND  */
    OR = 282,                      /* OR  */
    NOT = 283,                     /* NOT  */
    TRUE = 284,                    /* TRUE  */
    FALSE = 285,                   /* FALSE  */
    RETURN = 286,                  /* RETURN  */
    ASSIGN = 287,                  /* ASSIGN  */
    EQ = 288,                      /* EQ  */
    NEQ = 289,                     /* NEQ  */
    LTE = 290,                     /* LTE  */
    GTE = 291,                     /* GTE  */
    LT = 292,                      /* LT  */
    GT = 293,                      /* GT  */
    ADD = 294,                     /* ADD  */
    SUB = 295,                     /* SUB  */
    MULT = 296,                    /* MULT  */
    DIV = 297,                     /* DIV  */
    MOD = 298,                     /* MOD  */
    SEMICOLON = 299,               /* SEMICOLON  */
    COLON = 300,                   /* COLON  */
    COMMA = 301,                   /* COMMA  */
    L_PAREN = 302,                 /* L_PAREN  */
    R_PAREN = 303,                 /* R_PAREN  */
    L_SQUARE_BRACKET = 304,        /* L_SQUARE_BRACKET  */
    R_SQUARE_BRACKET = 305,        /* R_SQUARE_BRACKET  */
    NUMBER = 306,                  /* NUMBER  */
    IDENTIFIER = 307,              /* IDENTIFIER  */
    UMINUS = 308                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 77 "miniL.y"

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

#line 132 "miniL.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif


extern YYSTYPE yylval;
extern YYLTYPE yylloc;

int yyparse (void);


#endif /* !YY_YY_MINIL_TAB_H_INCLUDED  */
