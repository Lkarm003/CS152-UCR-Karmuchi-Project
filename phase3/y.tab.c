/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "miniL.y"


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



#line 146 "y.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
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
#line 78 "miniL.y"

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

#line 264 "y.tab.c"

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


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_FUNCTION = 3,                   /* FUNCTION  */
  YYSYMBOL_BEGIN_PARAMS = 4,               /* BEGIN_PARAMS  */
  YYSYMBOL_END_PARAMS = 5,                 /* END_PARAMS  */
  YYSYMBOL_BEGIN_LOCALS = 6,               /* BEGIN_LOCALS  */
  YYSYMBOL_END_LOCALS = 7,                 /* END_LOCALS  */
  YYSYMBOL_BEGIN_BODY = 8,                 /* BEGIN_BODY  */
  YYSYMBOL_END_BODY = 9,                   /* END_BODY  */
  YYSYMBOL_INTEGER = 10,                   /* INTEGER  */
  YYSYMBOL_ARRAY = 11,                     /* ARRAY  */
  YYSYMBOL_ENUM = 12,                      /* ENUM  */
  YYSYMBOL_OF = 13,                        /* OF  */
  YYSYMBOL_IF = 14,                        /* IF  */
  YYSYMBOL_THEN = 15,                      /* THEN  */
  YYSYMBOL_ENDIF = 16,                     /* ENDIF  */
  YYSYMBOL_ELSE = 17,                      /* ELSE  */
  YYSYMBOL_FOR = 18,                       /* FOR  */
  YYSYMBOL_WHILE = 19,                     /* WHILE  */
  YYSYMBOL_DO = 20,                        /* DO  */
  YYSYMBOL_BEGINLOOP = 21,                 /* BEGINLOOP  */
  YYSYMBOL_ENDLOOP = 22,                   /* ENDLOOP  */
  YYSYMBOL_CONTINUE = 23,                  /* CONTINUE  */
  YYSYMBOL_READ = 24,                      /* READ  */
  YYSYMBOL_WRITE = 25,                     /* WRITE  */
  YYSYMBOL_AND = 26,                       /* AND  */
  YYSYMBOL_OR = 27,                        /* OR  */
  YYSYMBOL_NOT = 28,                       /* NOT  */
  YYSYMBOL_TRUE = 29,                      /* TRUE  */
  YYSYMBOL_FALSE = 30,                     /* FALSE  */
  YYSYMBOL_RETURN = 31,                    /* RETURN  */
  YYSYMBOL_ASSIGN = 32,                    /* ASSIGN  */
  YYSYMBOL_EQ = 33,                        /* EQ  */
  YYSYMBOL_NEQ = 34,                       /* NEQ  */
  YYSYMBOL_LTE = 35,                       /* LTE  */
  YYSYMBOL_GTE = 36,                       /* GTE  */
  YYSYMBOL_LT = 37,                        /* LT  */
  YYSYMBOL_GT = 38,                        /* GT  */
  YYSYMBOL_ADD = 39,                       /* ADD  */
  YYSYMBOL_SUB = 40,                       /* SUB  */
  YYSYMBOL_MULT = 41,                      /* MULT  */
  YYSYMBOL_DIV = 42,                       /* DIV  */
  YYSYMBOL_MOD = 43,                       /* MOD  */
  YYSYMBOL_SEMICOLON = 44,                 /* SEMICOLON  */
  YYSYMBOL_COLON = 45,                     /* COLON  */
  YYSYMBOL_COMMA = 46,                     /* COMMA  */
  YYSYMBOL_L_PAREN = 47,                   /* L_PAREN  */
  YYSYMBOL_R_PAREN = 48,                   /* R_PAREN  */
  YYSYMBOL_L_SQUARE_BRACKET = 49,          /* L_SQUARE_BRACKET  */
  YYSYMBOL_R_SQUARE_BRACKET = 50,          /* R_SQUARE_BRACKET  */
  YYSYMBOL_NUMBER = 51,                    /* NUMBER  */
  YYSYMBOL_IDENTIFIER = 52,                /* IDENTIFIER  */
  YYSYMBOL_UMINUS = 53,                    /* UMINUS  */
  YYSYMBOL_YYACCEPT = 54,                  /* $accept  */
  YYSYMBOL_Program = 55,                   /* Program  */
  YYSYMBOL_Function = 56,                  /* Function  */
  YYSYMBOL_57_1 = 57,                      /* $@1  */
  YYSYMBOL_Declarations = 58,              /* Declarations  */
  YYSYMBOL_Statements = 59,                /* Statements  */
  YYSYMBOL_Identifiers = 60,               /* Identifiers  */
  YYSYMBOL_Declaration = 61,               /* Declaration  */
  YYSYMBOL_Vars = 62,                      /* Vars  */
  YYSYMBOL_Var = 63,                       /* Var  */
  YYSYMBOL_Statement = 64,                 /* Statement  */
  YYSYMBOL_65_2 = 65,                      /* $@2  */
  YYSYMBOL_66_3 = 66,                      /* $@3  */
  YYSYMBOL_Bool_Expr = 67,                 /* Bool_Expr  */
  YYSYMBOL_Relation_And_Expr = 68,         /* Relation_And_Expr  */
  YYSYMBOL_Relation_Expr = 69,             /* Relation_Expr  */
  YYSYMBOL_Comp = 70,                      /* Comp  */
  YYSYMBOL_Expression = 71,                /* Expression  */
  YYSYMBOL_Multiplicative_Expr = 72,       /* Multiplicative_Expr  */
  YYSYMBOL_Expressions = 73,               /* Expressions  */
  YYSYMBOL_Term = 74                       /* Term  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  2
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   213

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  54
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  21
/* YYNRULES -- Number of rules.  */
#define YYNRULES  64
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  138

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   308


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   137,   137,   141,   150,   150,   182,   185,   194,   198,
     207,   211,   221,   255,   288,   329,   334,   349,   369,   384,
     410,   418,   426,   426,   434,   434,   442,   458,   475,   485,
     497,   502,   521,   526,   545,   562,   567,   572,   577,   601,
     606,   611,   627,   631,   635,   639,   643,   647,   655,   660,
     678,   699,   704,   722,   740,   760,   765,   779,   802,   809,
     814,   829,   840,   854,   885
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "FUNCTION",
  "BEGIN_PARAMS", "END_PARAMS", "BEGIN_LOCALS", "END_LOCALS", "BEGIN_BODY",
  "END_BODY", "INTEGER", "ARRAY", "ENUM", "OF", "IF", "THEN", "ENDIF",
  "ELSE", "FOR", "WHILE", "DO", "BEGINLOOP", "ENDLOOP", "CONTINUE", "READ",
  "WRITE", "AND", "OR", "NOT", "TRUE", "FALSE", "RETURN", "ASSIGN", "EQ",
  "NEQ", "LTE", "GTE", "LT", "GT", "ADD", "SUB", "MULT", "DIV", "MOD",
  "SEMICOLON", "COLON", "COMMA", "L_PAREN", "R_PAREN", "L_SQUARE_BRACKET",
  "R_SQUARE_BRACKET", "NUMBER", "IDENTIFIER", "UMINUS", "$accept",
  "Program", "Function", "$@1", "Declarations", "Statements",
  "Identifiers", "Declaration", "Vars", "Var", "Statement", "$@2", "$@3",
  "Bool_Expr", "Relation_And_Expr", "Relation_Expr", "Comp", "Expression",
  "Multiplicative_Expr", "Expressions", "Term", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-76)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -76,    21,   -76,   -39,   -76,   -76,    -5,    18,   -76,    -2,
      46,   -76,    70,     3,   -76,   112,     5,   -76,    -1,   -76,
      13,    12,   -76,    56,    27,    20,   133,    33,    41,   137,
     137,    65,   -76,    47,    47,    50,   -76,     9,   -22,    61,
      99,   -76,    16,   -76,   -76,    90,   137,   -76,    73,    79,
      11,   124,   -76,   173,   138,   -76,    28,   -76,   114,    79,
     114,    50,   109,   -76,   117,    50,    50,   -76,   153,   -76,
     -76,   137,   173,    50,   -76,    79,   -18,   157,   122,   133,
     137,   137,   -76,   -76,   -76,   -76,   -76,   -76,    50,    50,
      50,    50,    50,    50,   -76,   133,    47,    26,   -76,   109,
     -25,   -76,    10,    50,    52,   -76,   -76,   -76,   109,    87,
      94,   124,   -76,   138,   138,   109,   -76,   -76,   -76,   133,
      57,    79,   -76,   -76,   109,   -76,    50,   -76,   -76,   133,
     107,   149,   109,   120,   -76,   137,   -76,   144
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     1,     0,     3,     4,     0,     0,     6,     0,
       0,    10,     0,     0,     6,     0,     0,     7,     0,    13,
       0,     0,    11,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    28,     0,     0,     0,    17,     0,     0,     0,
       0,    12,     0,    35,    36,     0,     0,    58,    17,    57,
       0,    30,    32,     0,    48,    51,     0,    24,    26,    15,
      27,     0,    29,     5,     0,     0,     0,     8,     0,    39,
      40,     0,     0,     0,    61,    60,     0,     0,     0,     0,
       0,     0,    42,    43,    46,    47,    44,    45,     0,     0,
       0,     0,     0,     0,    22,     0,     0,     0,     9,    19,
       0,    14,     0,     0,     0,    37,    59,    64,    55,     0,
       0,    31,    33,    50,    49,    34,    52,    53,    54,     0,
       0,    16,    18,    41,    38,    62,     0,    63,    20,     0,
       0,     0,    56,     0,    23,     0,    21,    25
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -76,   -76,   -76,   -76,   161,   -75,   151,   -76,   148,   -26,
     -35,   -76,   -76,   -29,    98,   102,   115,   -30,    66,   -76,
     108
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     1,     4,     6,     9,    37,    12,    13,    58,    49,
      39,   119,    95,    50,    51,    52,    90,    53,    54,   109,
      55
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      38,    56,    64,    10,   110,    62,    23,    59,    59,    80,
      65,    38,    72,     5,    88,    89,    77,    76,    63,    75,
     120,     2,     8,    29,     3,   122,    79,    66,    30,    31,
     105,    97,    32,    33,    34,    99,   100,    80,    80,     7,
      35,    77,   102,   104,   130,    69,    70,    17,   108,    94,
      11,    11,    14,    38,   133,    80,    45,    22,   123,    25,
     115,    36,    24,    71,    26,    88,    89,    47,    48,    38,
     121,    29,    11,   124,   106,    64,    30,    31,    27,   131,
      32,    33,    34,    40,    38,    64,    57,    16,    35,    41,
      45,    88,    89,    38,    38,    64,   132,    61,    64,    36,
     125,    47,    48,    38,    38,    67,   137,    38,    29,    36,
     128,   129,    68,    30,    31,    15,    16,    32,    33,    34,
      78,    29,    19,    20,    21,    35,    30,    31,    66,   134,
      32,    33,    34,   126,    29,   127,   136,    73,    35,    30,
      31,    74,    36,    32,    33,    34,    36,    29,    88,    89,
      81,    35,    30,    31,   113,   114,    32,    33,    34,    36,
      96,    98,    45,   101,    35,    42,    43,    44,   135,    61,
     107,    80,    36,    47,    48,    18,    28,    45,   111,    91,
      92,    93,    60,   112,    46,    36,     0,   103,    47,    48,
      82,    83,    84,    85,    86,    87,    88,    89,     0,   116,
     117,   118,     0,     0,     0,   106,    82,    83,    84,    85,
      86,    87,    88,    89
};

static const yytype_int16 yycheck[] =
{
      26,    30,    37,     5,    79,    35,     7,    33,    34,    27,
      32,    37,    42,    52,    39,    40,    46,    46,     9,    45,
      95,     0,     4,    14,     3,    50,    15,    49,    19,    20,
      48,    61,    23,    24,    25,    65,    66,    27,    27,    44,
      31,    71,    71,    73,   119,    29,    30,    44,    78,    21,
      52,    52,     6,    79,   129,    27,    40,    52,    48,    47,
      90,    52,    49,    47,     8,    39,    40,    51,    52,    95,
      96,    14,    52,   103,    48,   110,    19,    20,    51,    22,
      23,    24,    25,    50,   110,   120,    21,    46,    31,    48,
      40,    39,    40,   119,   120,   130,   126,    47,   133,    52,
      48,    51,    52,   129,   130,    44,   135,   133,    14,    52,
      16,    17,    13,    19,    20,    45,    46,    23,    24,    25,
      47,    14,    10,    11,    12,    31,    19,    20,    49,    22,
      23,    24,    25,    46,    14,    48,    16,    47,    31,    19,
      20,    51,    52,    23,    24,    25,    52,    14,    39,    40,
      26,    31,    19,    20,    88,    89,    23,    24,    25,    52,
      46,    44,    40,    10,    31,    28,    29,    30,    19,    47,
      48,    27,    52,    51,    52,    14,    25,    40,    80,    41,
      42,    43,    34,    81,    47,    52,    -1,    72,    51,    52,
      33,    34,    35,    36,    37,    38,    39,    40,    -1,    91,
      92,    93,    -1,    -1,    -1,    48,    33,    34,    35,    36,
      37,    38,    39,    40
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    55,     0,     3,    56,    52,    57,    44,     4,    58,
       5,    52,    60,    61,     6,    45,    46,    44,    58,    10,
      11,    12,    52,     7,    49,    47,     8,    51,    60,    14,
      19,    20,    23,    24,    25,    31,    52,    59,    63,    64,
      50,    48,    28,    29,    30,    40,    47,    51,    52,    63,
      67,    68,    69,    71,    72,    74,    67,    21,    62,    63,
      62,    47,    71,     9,    64,    32,    49,    44,    13,    29,
      30,    47,    71,    47,    51,    63,    67,    71,    47,    15,
      27,    26,    33,    34,    35,    36,    37,    38,    39,    40,
      70,    41,    42,    43,    21,    66,    46,    71,    44,    71,
      71,    10,    67,    70,    71,    48,    48,    48,    71,    73,
      59,    68,    69,    72,    72,    71,    74,    74,    74,    65,
      59,    63,    50,    48,    71,    48,    46,    48,    16,    17,
      59,    22,    71,    59,    22,    19,    16,    67
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    54,    55,    55,    57,    56,    58,    58,    59,    59,
      60,    60,    61,    61,    61,    62,    62,    63,    63,    64,
      64,    64,    65,    64,    66,    64,    64,    64,    64,    64,
      67,    67,    68,    68,    69,    69,    69,    69,    69,    69,
      69,    69,    70,    70,    70,    70,    70,    70,    71,    71,
      71,    72,    72,    72,    72,    73,    73,    74,    74,    74,
      74,    74,    74,    74,    74
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     0,    13,     0,     3,     2,     3,
       1,     3,     6,     3,     8,     1,     3,     1,     4,     3,
       5,     7,     0,     6,     0,     7,     2,     2,     1,     2,
       1,     3,     1,     3,     3,     1,     1,     3,     4,     2,
       2,     4,     1,     1,     1,     1,     1,     1,     1,     3,
       3,     1,     3,     3,     3,     1,     3,     1,     1,     3,
       2,     2,     4,     4,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
  YYLTYPE *yylloc;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* Program: %empty  */
#line 137 "miniL.y"
        {
          (yyval.attr).code = my_strdup("");
        }
#line 1824 "y.tab.c"
    break;

  case 3: /* Program: Program Function  */
#line 142 "miniL.y"
        {
          string temp;
          temp.append((yyvsp[-1].attr).code);
          temp.append((yyvsp[0].attr).code);
          (yyval.attr).code = my_strdup(temp.c_str());
          programCode = temp;
        }
#line 1836 "y.tab.c"
    break;

  case 4: /* $@1: %empty  */
#line 150 "miniL.y"
                              { symbolTable.clear(); }
#line 1842 "y.tab.c"
    break;

  case 5: /* Function: FUNCTION IDENTIFIER $@1 SEMICOLON BEGIN_PARAMS Declarations END_PARAMS BEGIN_LOCALS Declarations END_LOCALS BEGIN_BODY Statements END_BODY  */
#line 151 "miniL.y"
        {
          string temp;
          temp.append("func ");
          temp.append((yyvsp[-11].identifier));
          temp.append("\n");
          temp.append((yyvsp[-7].attr).code);
          temp.append((yyvsp[-4].attr).code);
          temp.append((yyvsp[-1].attr).code);
          temp.append("endfunc\n");
          (yyval.attr).code = my_strdup (temp.c_str());
          if (functionTable.count((yyvsp[-11].identifier)))
          {
              printf("Error line %d: function \"%s\" multiply-defined\n",
                    currLine, (yyvsp[-11].identifier));
              errorCount++;
          }
          else
          {
              functionTable[(yyvsp[-11].identifier)] = true;
          }

          if (strcmp((yyvsp[-11].identifier), "main") == 0)
          {
            hasMain = true;
          }
        
      }
#line 1874 "y.tab.c"
    break;

  case 6: /* Declarations: %empty  */
#line 182 "miniL.y"
            {
              (yyval.attr).code = my_strdup ("");
            }
#line 1882 "y.tab.c"
    break;

  case 7: /* Declarations: Declarations Declaration SEMICOLON  */
#line 186 "miniL.y"
            { 
              string temp;
              temp.append((yyvsp[-2].attr).code);
              temp.append((yyvsp[-1].attr).code);
              (yyval.attr).code = my_strdup (temp.c_str());
            }
#line 1893 "y.tab.c"
    break;

  case 8: /* Statements: Statement SEMICOLON  */
#line 195 "miniL.y"
          {
            (yyval.attr).code = my_strdup((yyvsp[-1].attr).code);
          }
#line 1901 "y.tab.c"
    break;

  case 9: /* Statements: Statements Statement SEMICOLON  */
#line 199 "miniL.y"
          { 
            string temp;
            temp.append((yyvsp[-2].attr).code);
            temp.append((yyvsp[-1].attr).code);
            (yyval.attr).code = my_strdup (temp.c_str());
          }
#line 1912 "y.tab.c"
    break;

  case 10: /* Identifiers: IDENTIFIER  */
#line 208 "miniL.y"
          {
            (yyval.attr).code = my_strdup((yyvsp[0].identifier));
          }
#line 1920 "y.tab.c"
    break;

  case 11: /* Identifiers: Identifiers COMMA IDENTIFIER  */
#line 212 "miniL.y"
          {
            string temp;
            temp.append((yyvsp[-2].attr).code);
            temp.append(",");
            temp.append((yyvsp[0].identifier));
            (yyval.attr).code = my_strdup (temp.c_str());
          }
#line 1932 "y.tab.c"
    break;

  case 12: /* Declaration: Identifiers COLON ENUM L_PAREN Identifiers R_PAREN  */
#line 222 "miniL.y"
{
  string names = (yyvsp[-5].attr).code;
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
    (yyval.attr).code = my_strdup(temp.c_str());
}
#line 1969 "y.tab.c"
    break;

  case 13: /* Declaration: Identifiers COLON INTEGER  */
#line 256 "miniL.y"
  {
    string names = (yyvsp[-2].attr).code;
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
    (yyval.attr).code=my_strdup(temp.c_str());
  }
#line 2004 "y.tab.c"
    break;

  case 14: /* Declaration: Identifiers COLON ARRAY L_SQUARE_BRACKET NUMBER R_SQUARE_BRACKET OF INTEGER  */
#line 289 "miniL.y"
  {
    if((yyvsp[-3].ival) <= 0)
    {
      printf("Error line %d: array size must be positive\n", currLine);
      errorCount++;
    }

    string names = (yyvsp[-7].attr).code;
    string temp = "";
    stringstream ss(names);
    string name;

    while(getline(ss, name, ','))
    {

      Symbol s;
      s.name = name;
      s.isArray = true;
      s.size = (yyvsp[-3].ival);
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
        temp.append(to_string((yyvsp[-3].ival)));
        temp.append("\n");
      }
    }
    (yyval.attr).code=my_strdup(temp.c_str());
  }
#line 2047 "y.tab.c"
    break;

  case 15: /* Vars: Var  */
#line 330 "miniL.y"
    {
      (yyval.attr).code = my_strdup((yyvsp[0].attr).code);
      (yyval.attr).place = my_strdup((yyvsp[0].attr).place);
    }
#line 2056 "y.tab.c"
    break;

  case 16: /* Vars: Vars COMMA Var  */
#line 335 "miniL.y"
    { 
      string temp;
      string t;
      temp.append((yyvsp[-2].attr).code);
      temp.append((yyvsp[0].attr).code);
      t.append((yyvsp[-2].attr).place);
      t.append(",");
      t.append((yyvsp[0].attr).place);

      (yyval.attr).code = my_strdup (temp.c_str());
      (yyval.attr).place = my_strdup (t.c_str());
    }
#line 2073 "y.tab.c"
    break;

  case 17: /* Var: IDENTIFIER  */
#line 350 "miniL.y"
    { 
       if(!symbolTable.count((yyvsp[0].identifier)))
        {
          printf("Error line %d: variable %s not declared\n", currLine,(yyvsp[0].identifier));
          errorCount++;
        }

        else if(symbolTable[(yyvsp[0].identifier)].isArray)
        {
            printf("Error line %d: array variable %s missing index\n", currLine, (yyvsp[0].identifier));
            errorCount++;
        }

        (yyval.attr).place=my_strdup((yyvsp[0].identifier));
        (yyval.attr).code=my_strdup("");
        (yyval.attr).index=NULL;
        (yyval.attr).isArray=false; 
        
    }
#line 2097 "y.tab.c"
    break;

  case 18: /* Var: Var L_SQUARE_BRACKET Expression R_SQUARE_BRACKET  */
#line 370 "miniL.y"
    { 
       if(symbolTable.count((yyvsp[-3].attr).place) && !symbolTable[(yyvsp[-3].attr).place].isArray)
      {
          printf("Error line %d: variable %s is not an array\n", currLine, (yyvsp[-3].attr).place);
          errorCount++;
      }

      (yyval.attr).place = my_strdup((yyvsp[-3].attr).place);
      (yyval.attr).index = my_strdup((yyvsp[-1].attr).place);
      (yyval.attr).code  = my_strdup((yyvsp[-1].attr).code);
      (yyval.attr).isArray = true;
    }
#line 2114 "y.tab.c"
    break;

  case 19: /* Statement: Var ASSIGN Expression  */
#line 385 "miniL.y"
        { 
          string temp;
          if ((yyvsp[-2].attr).isArray)
          {
            temp.append((yyvsp[-2].attr).code);   
            temp.append((yyvsp[0].attr).code);   
            temp.append("[]= ");
            temp.append((yyvsp[-2].attr).place);
            temp.append(", ");
            temp.append((yyvsp[-2].attr).index);
            temp.append(", ");
            temp.append((yyvsp[0].attr).place);
            temp.append("\n");
          }
          else
          {
            temp.append((yyvsp[0].attr).code);
            temp.append("= ");
            temp.append((yyvsp[-2].attr).place);
            temp.append(", ");
            temp.append((yyvsp[0].attr).place);
            temp.append("\n");
          }
          (yyval.attr).code = my_strdup(temp.c_str());   
        }
#line 2144 "y.tab.c"
    break;

  case 20: /* Statement: IF Bool_Expr THEN Statements ENDIF  */
#line 411 "miniL.y"
        { 
          string temp;
          temp.append((yyvsp[-3].attr).code);
          temp.append((yyvsp[-1].attr).code);
          (yyval.attr).code = my_strdup (temp.c_str());

        }
#line 2156 "y.tab.c"
    break;

  case 21: /* Statement: IF Bool_Expr THEN Statements ELSE Statements ENDIF  */
#line 419 "miniL.y"
        {
          string temp;
          temp.append((yyvsp[-5].attr).code);
          temp.append((yyvsp[-3].attr).code);
          temp.append((yyvsp[-1].attr).code);
          (yyval.attr).code = my_strdup (temp.c_str());
        }
#line 2168 "y.tab.c"
    break;

  case 22: /* $@2: %empty  */
#line 426 "miniL.y"
                                    { loopDepth++; }
#line 2174 "y.tab.c"
    break;

  case 23: /* Statement: WHILE Bool_Expr BEGINLOOP $@2 Statements ENDLOOP  */
#line 427 "miniL.y"
        {
          loopDepth--;
          string temp;
          temp.append((yyvsp[-4].attr).code);
          temp.append((yyvsp[-1].attr).code);
          (yyval.attr).code = my_strdup(temp.c_str());
        }
#line 2186 "y.tab.c"
    break;

  case 24: /* $@3: %empty  */
#line 434 "miniL.y"
                       { loopDepth++; }
#line 2192 "y.tab.c"
    break;

  case 25: /* Statement: DO BEGINLOOP $@3 Statements ENDLOOP WHILE Bool_Expr  */
#line 435 "miniL.y"
        {
          loopDepth--;
          string temp;
          temp.append((yyvsp[-3].attr).code);
          temp.append((yyvsp[0].attr).code);
          (yyval.attr).code = my_strdup(temp.c_str());
        }
#line 2204 "y.tab.c"
    break;

  case 26: /* Statement: READ Vars  */
#line 443 "miniL.y"
        { 
          string temp;
          temp.append((yyvsp[0].attr).code);

          stringstream ss((yyvsp[0].attr).place);
          string name;
          while(getline(ss, name, ','))
          {
            temp.append(".< ");
            temp.append(name);
            temp.append("\n");
          }
        (yyval.attr).code = my_strdup(temp.c_str());

        }
#line 2224 "y.tab.c"
    break;

  case 27: /* Statement: WRITE Vars  */
#line 459 "miniL.y"
        { 
          string temp;
          temp.append((yyvsp[0].attr).code);

          stringstream ss((yyvsp[0].attr).place);
          string name;
          while(getline(ss, name, ','))
          {
            temp.append(".> ");
            temp.append(name);
            temp.append("\n");
          }
        (yyval.attr).code = my_strdup(temp.c_str());

        }
#line 2244 "y.tab.c"
    break;

  case 28: /* Statement: CONTINUE  */
#line 476 "miniL.y"
        {
          if(loopDepth==0)
          {
              printf("Error line %d: continue outside loop\n", currLine);
              errorCount++;
          }

          (yyval.attr).code=my_strdup("");
        }
#line 2258 "y.tab.c"
    break;

  case 29: /* Statement: RETURN Expression  */
#line 486 "miniL.y"
        { 
          string temp;
          temp.append((yyvsp[0].attr).code);
          temp.append("ret ");
          temp.append((yyvsp[0].attr).place);
          temp.append("\n");
          (yyval.attr).code = my_strdup(temp.c_str());
        }
#line 2271 "y.tab.c"
    break;

  case 30: /* Bool_Expr: Relation_And_Expr  */
#line 498 "miniL.y"
          {
            (yyval.attr).code = my_strdup ((yyvsp[0].attr).code);
            (yyval.attr).place = my_strdup((yyvsp[0].attr).place);
          }
#line 2280 "y.tab.c"
    break;

  case 31: /* Bool_Expr: Bool_Expr OR Relation_And_Expr  */
#line 503 "miniL.y"
          {
            string t = newTemp();
                    string temp;
                    temp.append((yyvsp[-2].attr).code);
                    temp.append((yyvsp[0].attr).code);
                    temp.append("|| ");
                    temp.append(t);
                    temp.append(", ");
                    temp.append((yyvsp[-2].attr).place);
                    temp.append(", ");
                    temp.append((yyvsp[0].attr).place);
                    temp.append("\n");
                    (yyval.attr).code = my_strdup (temp.c_str());
                    (yyval.attr).place = my_strdup (t.c_str());
          }
#line 2300 "y.tab.c"
    break;

  case 32: /* Relation_And_Expr: Relation_Expr  */
#line 522 "miniL.y"
                  {
                    (yyval.attr).code = my_strdup ((yyvsp[0].attr).code);
                    (yyval.attr).place = my_strdup((yyvsp[0].attr).place);
                  }
#line 2309 "y.tab.c"
    break;

  case 33: /* Relation_And_Expr: Relation_And_Expr AND Relation_Expr  */
#line 527 "miniL.y"
                  {
                    string t = newTemp();
                    string temp;
                    temp.append((yyvsp[-2].attr).code);
                    temp.append((yyvsp[0].attr).code);
                    temp.append("&& ");
                    temp.append(t);
                    temp.append(", ");
                    temp.append((yyvsp[-2].attr).place);
                    temp.append(", ");
                    temp.append((yyvsp[0].attr).place);
                    temp.append("\n");
                    (yyval.attr).code = my_strdup (temp.c_str());
                    (yyval.attr).place = my_strdup (t.c_str());
                  }
#line 2329 "y.tab.c"
    break;

  case 34: /* Relation_Expr: Expression Comp Expression  */
#line 546 "miniL.y"
              {
                string t = newTemp();
                string temp;
                temp.append((yyvsp[-2].attr).code);
                temp.append((yyvsp[0].attr).code);
                temp.append(string((yyvsp[-1].attr).place));
                temp.append(" ");
                temp.append(t);
                temp.append(", ");
                temp.append(string((yyvsp[-2].attr).place));
                temp.append(", ");
                temp.append(string((yyvsp[0].attr).place));
                temp.append("\n");
                (yyval.attr).code = my_strdup (temp.c_str());
                (yyval.attr).place = my_strdup (t.c_str());
              }
#line 2350 "y.tab.c"
    break;

  case 35: /* Relation_Expr: TRUE  */
#line 563 "miniL.y"
              { 
                (yyval.attr).code = my_strdup("");
                (yyval.attr).place = my_strdup("1");
              }
#line 2359 "y.tab.c"
    break;

  case 36: /* Relation_Expr: FALSE  */
#line 568 "miniL.y"
              {
                (yyval.attr).code = my_strdup("");
                (yyval.attr).place = my_strdup("0");
              }
#line 2368 "y.tab.c"
    break;

  case 37: /* Relation_Expr: L_PAREN Bool_Expr R_PAREN  */
#line 573 "miniL.y"
              {
                (yyval.attr).code = my_strdup ((yyvsp[-1].attr).code);
                (yyval.attr).place = my_strdup ((yyvsp[-1].attr).place);
              }
#line 2377 "y.tab.c"
    break;

  case 38: /* Relation_Expr: NOT Expression Comp Expression  */
#line 578 "miniL.y"
              {
                string t1 = newTemp();
                string t2 = newTemp();
                string temp;
                temp.append((yyvsp[-2].attr).code);
                temp.append((yyvsp[0].attr).code);
                temp.append(string((yyvsp[-1].attr).place));
                temp.append(" ");
                temp.append(t1);
                temp.append(", ");
                temp.append(string((yyvsp[-2].attr).place));
                temp.append(", ");
                temp.append(string((yyvsp[0].attr).place));
                temp.append("\n");
                temp.append("! ");
                temp.append(t2);
                temp.append(", ");
                temp.append(t1);
                temp.append("\n");
                (yyval.attr).code = my_strdup (temp.c_str());
                (yyval.attr).place = my_strdup (t2.c_str());

              }
#line 2405 "y.tab.c"
    break;

  case 39: /* Relation_Expr: NOT TRUE  */
#line 602 "miniL.y"
              {
                (yyval.attr).code = my_strdup ("");
                (yyval.attr).place = my_strdup ("0");
              }
#line 2414 "y.tab.c"
    break;

  case 40: /* Relation_Expr: NOT FALSE  */
#line 607 "miniL.y"
              {
                (yyval.attr).code = my_strdup ("");
                (yyval.attr).place = my_strdup ("1");
              }
#line 2423 "y.tab.c"
    break;

  case 41: /* Relation_Expr: NOT L_PAREN Bool_Expr R_PAREN  */
#line 612 "miniL.y"
              { 
                string t = newTemp();
                string temp;
                temp.append((yyvsp[-1].attr).code);
                temp.append("! ");
                temp.append(t);
                temp.append(", ");
                temp.append(string((yyvsp[-1].attr).place));
                temp.append("\n");
                (yyval.attr).code = my_strdup (temp.c_str());
                (yyval.attr).place = my_strdup (t.c_str());
  
              }
#line 2441 "y.tab.c"
    break;

  case 42: /* Comp: EQ  */
#line 628 "miniL.y"
      { 
        (yyval.attr).code = my_strdup("==");
      }
#line 2449 "y.tab.c"
    break;

  case 43: /* Comp: NEQ  */
#line 632 "miniL.y"
      { 
        (yyval.attr).code = my_strdup("!=");
      }
#line 2457 "y.tab.c"
    break;

  case 44: /* Comp: LT  */
#line 636 "miniL.y"
      { 
        (yyval.attr).code = my_strdup("<");
      }
#line 2465 "y.tab.c"
    break;

  case 45: /* Comp: GT  */
#line 640 "miniL.y"
      {
        (yyval.attr).code = my_strdup(">");
      }
#line 2473 "y.tab.c"
    break;

  case 46: /* Comp: LTE  */
#line 644 "miniL.y"
      {
        (yyval.attr).code = my_strdup("<=");
      }
#line 2481 "y.tab.c"
    break;

  case 47: /* Comp: GTE  */
#line 648 "miniL.y"
      {
        (yyval.attr).code = my_strdup(">=");
      }
#line 2489 "y.tab.c"
    break;

  case 48: /* Expression: Multiplicative_Expr  */
#line 656 "miniL.y"
            {
              (yyval.attr).code = my_strdup ((yyvsp[0].attr).code);
              (yyval.attr).place = my_strdup ((yyvsp[0].attr).place);
            }
#line 2498 "y.tab.c"
    break;

  case 49: /* Expression: Expression SUB Multiplicative_Expr  */
#line 661 "miniL.y"
            {
              string t=newTemp();
              string temp;

              temp.append((yyvsp[-2].attr).code);
              temp.append((yyvsp[0].attr).code);
              temp.append("- ");
              temp.append(t);
              temp.append(", ");
              temp.append((yyvsp[-2].attr).place);
              temp.append(", ");
              temp.append((yyvsp[0].attr).place);
              temp.append("\n");

              (yyval.attr).place = my_strdup(t.c_str());
              (yyval.attr).code = my_strdup(temp.c_str());
            }
#line 2520 "y.tab.c"
    break;

  case 50: /* Expression: Expression ADD Multiplicative_Expr  */
#line 679 "miniL.y"
            {
              string t=newTemp();
              string temp;

              temp.append((yyvsp[-2].attr).code);
              temp.append((yyvsp[0].attr).code);
              temp.append("+ ");
              temp.append(t);
              temp.append(", ");
              temp.append((yyvsp[-2].attr).place);
              temp.append(", ");
              temp.append((yyvsp[0].attr).place);
              temp.append("\n");

              (yyval.attr).place=my_strdup(t.c_str());
              (yyval.attr).code=my_strdup(temp.c_str());
            }
#line 2542 "y.tab.c"
    break;

  case 51: /* Multiplicative_Expr: Term  */
#line 700 "miniL.y"
                    {
                      (yyval.attr).code = my_strdup ((yyvsp[0].attr).code);
                      (yyval.attr).place = my_strdup ((yyvsp[0].attr).place);
                    }
#line 2551 "y.tab.c"
    break;

  case 52: /* Multiplicative_Expr: Multiplicative_Expr MULT Term  */
#line 705 "miniL.y"
                    { 
                      string t=newTemp();
                      string temp;

                      temp.append((yyvsp[-2].attr).code);
                      temp.append((yyvsp[0].attr).code);
                      temp.append("* ");
                      temp.append(t);
                      temp.append(", ");
                      temp.append((yyvsp[-2].attr).place);
                      temp.append(", ");
                      temp.append((yyvsp[0].attr).place);
                      temp.append("\n");

                      (yyval.attr).place=my_strdup(t.c_str());
                      (yyval.attr).code=my_strdup(temp.c_str());
                    }
#line 2573 "y.tab.c"
    break;

  case 53: /* Multiplicative_Expr: Multiplicative_Expr DIV Term  */
#line 723 "miniL.y"
                    {
                      string t=newTemp();
                      string temp;

                      temp.append((yyvsp[-2].attr).code);
                      temp.append((yyvsp[0].attr).code);
                      temp.append("/ ");
                      temp.append(t);
                      temp.append(", ");
                      temp.append((yyvsp[-2].attr).place);
                      temp.append(", ");
                      temp.append((yyvsp[0].attr).place);
                      temp.append("\n");

                      (yyval.attr).place=my_strdup(t.c_str());
                      (yyval.attr).code=my_strdup(temp.c_str());
                    }
#line 2595 "y.tab.c"
    break;

  case 54: /* Multiplicative_Expr: Multiplicative_Expr MOD Term  */
#line 741 "miniL.y"
                    {
                      string t=newTemp();
                      string temp;

                      temp.append((yyvsp[-2].attr).code);
                      temp.append((yyvsp[0].attr).code);
                      temp.append("% ");
                      temp.append(t);
                      temp.append(", ");
                      temp.append((yyvsp[-2].attr).place);
                      temp.append(", ");
                      temp.append((yyvsp[0].attr).place);
                      temp.append("\n");
                      (yyval.attr).place=my_strdup(t.c_str());
                      (yyval.attr).code=my_strdup(temp.c_str());
                    }
#line 2616 "y.tab.c"
    break;

  case 55: /* Expressions: Expression  */
#line 761 "miniL.y"
            {
              (yyval.attr).code = my_strdup((yyvsp[0].attr).code);
              (yyval.attr).place = my_strdup ((yyvsp[0].attr).place);
            }
#line 2625 "y.tab.c"
    break;

  case 56: /* Expressions: Expressions COMMA Expression  */
#line 766 "miniL.y"
            {
              string temp;
              string t; 
              temp.append((yyvsp[-2].attr).code);
              temp.append((yyvsp[0].attr).code);
              t.append((yyvsp[-2].attr).place);
              t.append(",");
              t.append((yyvsp[0].attr).place);
              (yyval.attr).code = my_strdup (temp.c_str());
              (yyval.attr).place = my_strdup (t.c_str());
            }
#line 2641 "y.tab.c"
    break;

  case 57: /* Term: Var  */
#line 780 "miniL.y"
      {
        if ((yyvsp[0].attr).isArray)
          {
            string t = newTemp();
            string temp;
            temp.append((yyvsp[0].attr).code);
            temp.append("=[] ");
            temp.append(t);
            temp.append(", ");
            temp.append((yyvsp[0].attr).place);
            temp.append(", ");
            temp.append((yyvsp[0].attr).index);
            temp.append("\n");
            (yyval.attr).code = my_strdup(temp.c_str());
            (yyval.attr).place = my_strdup(t.c_str());
          }
          else
          {
            (yyval.attr).code = my_strdup((yyvsp[0].attr).code);
            (yyval.attr).place = my_strdup((yyvsp[0].attr).place);
          }
      }
#line 2668 "y.tab.c"
    break;

  case 58: /* Term: NUMBER  */
#line 803 "miniL.y"
      {
        string temp;
        temp.append(to_string((yyvsp[0].ival)));
        (yyval.attr).code = my_strdup("");
        (yyval.attr).place = my_strdup(temp.c_str());
      }
#line 2679 "y.tab.c"
    break;

  case 59: /* Term: L_PAREN Expression R_PAREN  */
#line 810 "miniL.y"
      {
        (yyval.attr).code = my_strdup((yyvsp[-1].attr).code);
        (yyval.attr).place = my_strdup((yyvsp[-1].attr).place);
      }
#line 2688 "y.tab.c"
    break;

  case 60: /* Term: SUB Var  */
#line 815 "miniL.y"
    { 
      string t = newTemp();

      string temp;
      temp.append((yyvsp[0].attr).code);
      temp.append("- ");
      temp.append(t);
      temp.append(", 0, ");
      temp.append((yyvsp[0].attr).place);
      temp.append("\n");

      (yyval.attr).code = my_strdup(temp.c_str());
      (yyval.attr).place = my_strdup(t.c_str());
    }
#line 2707 "y.tab.c"
    break;

  case 61: /* Term: SUB NUMBER  */
#line 830 "miniL.y"
    { 
      string temp;
      temp.append("-");
      temp.append(to_string((yyvsp[0].ival)));


      (yyval.attr).code = my_strdup("");
      (yyval.attr).place = my_strdup(temp.c_str());
      
    }
#line 2722 "y.tab.c"
    break;

  case 62: /* Term: SUB L_PAREN Expression R_PAREN  */
#line 841 "miniL.y"
    {
      string t = newTemp();
      string temp;
      temp.append((yyvsp[-1].attr).code);
      temp.append("- ");
      temp.append(t);
      temp.append(", 0, ");
      temp.append((yyvsp[-1].attr).place);
      temp.append("\n");

      (yyval.attr).code = my_strdup (temp.c_str());
      (yyval.attr).place = my_strdup (t.c_str());
    }
#line 2740 "y.tab.c"
    break;

  case 63: /* Term: IDENTIFIER L_PAREN Expressions R_PAREN  */
#line 855 "miniL.y"
    {
      if (!functionTable.count((yyvsp[-3].identifier)))
      {
          printf("Error line %d: function \"%s\" is not defined\n", currLine, (yyvsp[-3].identifier));
          errorCount++;
      }

      string t = newTemp();
      string temp;
      temp.append((yyvsp[-1].attr).code);

      stringstream ss((yyvsp[-1].attr).place);
      string name;

      while(getline(ss, name, ','))
      {
          temp.append("param ");
          temp.append(name);
          temp.append("\n");
      }

      temp.append("call ");
      temp.append((yyvsp[-3].identifier));
      temp.append(", ");
      temp.append(t);
      temp.append("\n");

      (yyval.attr).code = my_strdup (temp.c_str());
      (yyval.attr).place = my_strdup (t.c_str());
    }
#line 2775 "y.tab.c"
    break;

  case 64: /* Term: IDENTIFIER L_PAREN R_PAREN  */
#line 886 "miniL.y"
    {
      if (!functionTable.count((yyvsp[-2].identifier)))
      {
          printf("Error line %d: function \"%s\" is not defined\n", currLine, (yyvsp[-2].identifier));
          errorCount++;
      }

      string t = newTemp();
      string temp;
      temp.append("call ");
      temp.append((yyvsp[-2].identifier));
      temp.append(", ");
      temp.append(t);
      temp.append("\n");

      (yyval.attr).code = my_strdup (temp.c_str());
      (yyval.attr).place = my_strdup (t.c_str());
    }
#line 2798 "y.tab.c"
    break;


#line 2802 "y.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken, &yylloc};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  yyerror_range[1] = yylloc;
  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 907 "miniL.y"
 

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
