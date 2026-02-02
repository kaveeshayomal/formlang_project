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
#line 1 "parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "types.h"
#include "parser.h"

void yyerror(const char *s);
int yylex(void);
extern int yylineno;
extern FILE *outfile;

#line 84 "parser.c"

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

#include "parser.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IDENTIFIER = 3,                 /* IDENTIFIER  */
  YYSYMBOL_STRING = 4,                     /* STRING  */
  YYSYMBOL_NUMBER_LITERAL = 5,             /* NUMBER_LITERAL  */
  YYSYMBOL_FORM = 6,                       /* FORM  */
  YYSYMBOL_SECTION = 7,                    /* SECTION  */
  YYSYMBOL_FIELD = 8,                      /* FIELD  */
  YYSYMBOL_META = 9,                       /* META  */
  YYSYMBOL_VALIDATE = 10,                  /* VALIDATE  */
  YYSYMBOL_IF = 11,                        /* IF  */
  YYSYMBOL_ERROR = 12,                     /* ERROR  */
  YYSYMBOL_TEXT = 13,                      /* TEXT  */
  YYSYMBOL_TEXTAREA = 14,                  /* TEXTAREA  */
  YYSYMBOL_NUMBER = 15,                    /* NUMBER  */
  YYSYMBOL_EMAIL = 16,                     /* EMAIL  */
  YYSYMBOL_DATE = 17,                      /* DATE  */
  YYSYMBOL_CHECKBOX = 18,                  /* CHECKBOX  */
  YYSYMBOL_DROPDOWN = 19,                  /* DROPDOWN  */
  YYSYMBOL_RADIO = 20,                     /* RADIO  */
  YYSYMBOL_PASSWORD = 21,                  /* PASSWORD  */
  YYSYMBOL_FILE_INPUT = 22,                /* FILE_INPUT  */
  YYSYMBOL_REQUIRED = 23,                  /* REQUIRED  */
  YYSYMBOL_TRUE = 24,                      /* TRUE  */
  YYSYMBOL_FALSE = 25,                     /* FALSE  */
  YYSYMBOL_MIN = 26,                       /* MIN  */
  YYSYMBOL_MAX = 27,                       /* MAX  */
  YYSYMBOL_EQUALS = 28,                    /* EQUALS  */
  YYSYMBOL_LT = 29,                        /* LT  */
  YYSYMBOL_GT = 30,                        /* GT  */
  YYSYMBOL_NOTEQUALS = 31,                 /* NOTEQUALS  */
  YYSYMBOL_LBRACE = 32,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 33,                    /* RBRACE  */
  YYSYMBOL_LBRACKET = 34,                  /* LBRACKET  */
  YYSYMBOL_RBRACKET = 35,                  /* RBRACKET  */
  YYSYMBOL_COLON = 36,                     /* COLON  */
  YYSYMBOL_SEMICOLON = 37,                 /* SEMICOLON  */
  YYSYMBOL_COMMA = 38,                     /* COMMA  */
  YYSYMBOL_LPAREN = 39,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 40,                    /* RPAREN  */
  YYSYMBOL_YYACCEPT = 41,                  /* $accept  */
  YYSYMBOL_formlang = 42,                  /* formlang  */
  YYSYMBOL_43_1 = 43,                      /* @1  */
  YYSYMBOL_form_body = 44,                 /* form_body  */
  YYSYMBOL_meta_section = 45,              /* meta_section  */
  YYSYMBOL_section_list = 46,              /* section_list  */
  YYSYMBOL_section = 47,                   /* section  */
  YYSYMBOL_48_2 = 48,                      /* $@2  */
  YYSYMBOL_field_list = 49,                /* field_list  */
  YYSYMBOL_field = 50,                     /* field  */
  YYSYMBOL_field_type = 51,                /* field_type  */
  YYSYMBOL_field_type_with_attrs = 52,     /* field_type_with_attrs  */
  YYSYMBOL_field_attr = 53,                /* field_attr  */
  YYSYMBOL_field_attr_list = 54,           /* field_attr_list  */
  YYSYMBOL_option_list = 55,               /* option_list  */
  YYSYMBOL_validate_block = 56,            /* validate_block  */
  YYSYMBOL_validation_rule_list = 57,      /* validation_rule_list  */
  YYSYMBOL_validation_rule = 58,           /* validation_rule  */
  YYSYMBOL_comparison_op = 59              /* comparison_op  */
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
typedef yytype_int8 yy_state_t;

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

#if !defined yyoverflow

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
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   76

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  19
/* YYNRULES -- Number of rules.  */
#define YYNRULES  42
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  91

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   295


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
      35,    36,    37,    38,    39,    40
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    65,    65,    65,   127,   133,   140,   141,   145,   145,
     155,   156,   160,   203,   204,   206,   207,   208,   209,   210,
     212,   213,   215,   216,   217,   221,   230,   235,   240,   248,
     253,   261,   267,   275,   279,   285,   290,   298,   306,   314,
     325,   326,   327
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "IDENTIFIER", "STRING",
  "NUMBER_LITERAL", "FORM", "SECTION", "FIELD", "META", "VALIDATE", "IF",
  "ERROR", "TEXT", "TEXTAREA", "NUMBER", "EMAIL", "DATE", "CHECKBOX",
  "DROPDOWN", "RADIO", "PASSWORD", "FILE_INPUT", "REQUIRED", "TRUE",
  "FALSE", "MIN", "MAX", "EQUALS", "LT", "GT", "NOTEQUALS", "LBRACE",
  "RBRACE", "LBRACKET", "RBRACKET", "COLON", "SEMICOLON", "COMMA",
  "LPAREN", "RPAREN", "$accept", "formlang", "@1", "form_body",
  "meta_section", "section_list", "section", "$@2", "field_list", "field",
  "field_type", "field_type_with_attrs", "field_attr", "field_attr_list",
  "option_list", "validate_block", "validation_rule_list",
  "validation_rule", "comparison_op", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-23)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
      14,    18,    24,    -1,   -23,   -23,    21,    29,     0,    27,
       7,   -23,    33,     5,   -23,    34,     8,     9,   -23,   -23,
       2,   -23,    26,   -23,    35,    39,   -10,   -23,    41,    -8,
     -23,    -2,   -23,   -23,    10,   -23,   -23,    42,   -23,   -23,
      44,    43,   -11,    37,    38,    40,   -23,    12,   -23,   -23,
     -23,   -23,    19,    20,   -23,   -23,   -23,    22,    51,    52,
      53,    55,    54,    54,    -9,   -23,    25,    28,    30,    23,
     -23,   -22,   -16,   -23,    36,    45,   -23,   -23,   -23,   -23,
      58,   -23,    62,   -23,    63,    64,    31,   -23,   -23,   -23,
     -23
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     2,     0,     0,     0,     0,
       0,     3,     0,    33,     7,     0,     0,     0,     6,     4,
       0,     8,     0,     5,     0,     0,     0,    35,     0,     0,
      11,     0,    34,    36,     0,     9,    10,    42,    40,    41,
       0,     0,     0,     0,     0,     0,    13,     0,    15,    16,
      17,    18,    20,    22,    23,    24,    30,     0,     0,     0,
       0,     0,     0,     0,    25,    12,     0,     0,     0,     0,
      31,     0,     0,    26,     0,     0,    29,    38,    39,    37,
       0,    19,     0,    21,     0,     0,     0,    32,    27,    28,
      14
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -23,   -23,   -23,   -23,   -23,   -23,    57,   -23,   -23,    46,
     -23,   -23,   -23,   -23,    11,   -23,   -23,    50,   -23
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     6,     8,     9,    13,    14,    24,    29,    30,
      56,    57,    76,    64,    71,    19,    26,    27,    41
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      28,    25,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    12,    81,    73,    17,    82,    74,    75,    83,
       1,     3,    82,    32,     4,    35,    37,    38,    39,    40,
       7,     5,    10,    11,    12,    15,    16,    25,    20,    23,
      21,    22,    31,    28,    34,    43,    42,    44,    45,    58,
      59,    61,    60,    62,    63,    66,    67,    68,    70,    65,
      69,    80,    77,    86,    84,    78,    87,    79,    88,    89,
      18,    90,     0,    85,    72,    36,    33
};

static const yytype_int8 yycheck[] =
{
       8,    11,    13,    14,    15,    16,    17,    18,    19,    20,
      21,    22,     7,    35,    23,    10,    38,    26,    27,    35,
       6,     3,    38,    33,     0,    33,    28,    29,    30,    31,
       9,    32,     3,    33,     7,    28,     3,    11,     4,    37,
      32,    32,     3,     8,     3,     3,    36,     3,     5,    12,
      12,    39,    12,    34,    34,     4,     4,     4,     4,    37,
       5,    38,    37,     5,    28,    37,     4,    37,     5,     5,
      13,    40,    -1,    28,    63,    29,    26
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     6,    42,     3,     0,    32,    43,     9,    44,    45,
       3,    33,     7,    46,    47,    28,     3,    10,    47,    56,
       4,    32,    32,    37,    48,    11,    57,    58,     8,    49,
      50,     3,    33,    58,     3,    33,    50,    28,    29,    30,
      31,    59,    36,     3,     3,     5,    13,    14,    15,    16,
      17,    18,    19,    20,    21,    22,    51,    52,    12,    12,
      12,    39,    34,    34,    54,    37,     4,     4,     4,     5,
       4,    55,    55,    23,    26,    27,    53,    37,    37,    37,
      38,    35,    38,    35,    28,    28,     5,     4,     5,     5,
      40
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    43,    42,    44,    45,    46,    46,    48,    47,
      49,    49,    50,    51,    51,    51,    51,    51,    51,    51,
      51,    51,    51,    51,    51,    52,    53,    53,    53,    54,
      54,    55,    55,    56,    56,    57,    57,    58,    58,    58,
      59,    59,    59
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     6,     3,     5,     2,     1,     0,     6,
       2,     1,     5,     1,     6,     1,     1,     1,     1,     4,
       1,     4,     1,     1,     1,     2,     1,     3,     3,     2,
       0,     1,     3,     0,     4,     1,     2,     7,     7,     7,
       1,     1,     1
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




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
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






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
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

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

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

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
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
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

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


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* @1: %empty  */
#line 65 "parser.y"
                           {
        char* form_name = strdup((yyvsp[-1].str));
        fprintf(outfile, "<!DOCTYPE html>\n<html>\n<head>\n<title>%s</title>\n</head>\n<body>\n", form_name);
        fprintf(outfile, "<form name=\"%s\" onsubmit=\"return validateForm()\">\n", form_name);
        free((yyvsp[-1].str));
        (yyval.str) = form_name;
    }
#line 1190 "parser.c"
    break;

  case 3: /* formlang: FORM IDENTIFIER LBRACE @1 form_body RBRACE  */
#line 72 "parser.y"
                     {
        char* form_name = (yyvsp[-2].str);
        fprintf(outfile, "  <button type=\"submit\">Submit</button>\n");
        fprintf(outfile, "</form>\n");
        if ((yyvsp[-1].validation_rule_list).count > 0) {
            fprintf(outfile, "<script>\n");
            fprintf(outfile, "function validateForm() {\n");
            for (int i = 0; i < (yyvsp[-1].validation_rule_list).count; i++) {
                if ((yyvsp[-1].validation_rule_list).rules[i].is_string_compare == 1) { // EQUALS comparison
                    fprintf(outfile, "  var field1 = document.forms['%s']['%s'].value;\n",
                            form_name, (yyvsp[-1].validation_rule_list).rules[i].field_name);
                    fprintf(outfile, "  var field2 = document.forms['%s']['%s'].value;\n",
                            form_name, (yyvsp[-1].validation_rule_list).rules[i].second_field);
                    fprintf(outfile, "  if (field1 == field2) {\n");
                    fprintf(outfile, "    alert('%s');\n", (yyvsp[-1].validation_rule_list).rules[i].error_message);
                    fprintf(outfile, "    return false;\n");
                    fprintf(outfile, "  }\n");
                } else if ((yyvsp[-1].validation_rule_list).rules[i].is_string_compare == 2) { // NOTEQUALS comparison
                    fprintf(outfile, "  var field1 = document.forms['%s']['%s'].value;\n",
                            form_name, (yyvsp[-1].validation_rule_list).rules[i].field_name);
                    fprintf(outfile, "  var field2 = document.forms['%s']['%s'].value;\n",
                            form_name, (yyvsp[-1].validation_rule_list).rules[i].second_field);
                    fprintf(outfile, "  if (field1 != field2) {\n");
                    fprintf(outfile, "    alert('%s');\n", (yyvsp[-1].validation_rule_list).rules[i].error_message);
                    fprintf(outfile, "    return false;\n");
                    fprintf(outfile, "  }\n");
                } else { // Numeric comparison
                    fprintf(outfile, "  var value = parseInt(document.forms['%s']['%s'].value);\n",
                            form_name, (yyvsp[-1].validation_rule_list).rules[i].field_name);
                    fprintf(outfile, "  if (isNaN(value) || value %s %d) {\n",
                            (yyvsp[-1].validation_rule_list).rules[i].operator, (yyvsp[-1].validation_rule_list).rules[i].threshold);
                    fprintf(outfile, "    alert('%s');\n", (yyvsp[-1].validation_rule_list).rules[i].error_message);
                    fprintf(outfile, "    return false;\n");
                    fprintf(outfile, "  }\n");
                }
            }
            fprintf(outfile, "  return true;\n");
            fprintf(outfile, "}\n");
            fprintf(outfile, "</script>\n");
            // Free validation rules
            for (int i = 0; i < (yyvsp[-1].validation_rule_list).count; i++) {
                free((yyvsp[-1].validation_rule_list).rules[i].field_name);
                free((yyvsp[-1].validation_rule_list).rules[i].operator);
                free((yyvsp[-1].validation_rule_list).rules[i].second_field);
                free((yyvsp[-1].validation_rule_list).rules[i].error_message);
            }
            free((yyvsp[-1].validation_rule_list).rules);
        }
        fprintf(outfile, "</body>\n</html>\n");
        free(form_name);
        (yyval.str) = NULL;
    }
#line 1247 "parser.c"
    break;

  case 4: /* form_body: meta_section section_list validate_block  */
#line 127 "parser.y"
                                             {
        (yyval.validation_rule_list) = (yyvsp[0].validation_rule_list);
    }
#line 1255 "parser.c"
    break;

  case 5: /* meta_section: META IDENTIFIER EQUALS STRING SEMICOLON  */
#line 133 "parser.y"
                                            {
        free((yyvsp[-3].str));
        free((yyvsp[-1].str));
    }
#line 1264 "parser.c"
    break;

  case 8: /* $@2: %empty  */
#line 145 "parser.y"
                              {
        fprintf(outfile, "  <fieldset><legend>%s</legend>\n", (yyvsp[-1].str));
        free((yyvsp[-1].str));
    }
#line 1273 "parser.c"
    break;

  case 9: /* section: SECTION IDENTIFIER LBRACE $@2 field_list RBRACE  */
#line 149 "parser.y"
                      {
        fprintf(outfile, "  </fieldset>\n");
    }
#line 1281 "parser.c"
    break;

  case 12: /* field: FIELD IDENTIFIER COLON field_type_with_attrs SEMICOLON  */
#line 160 "parser.y"
                                                           {
        if (strcmp((yyvsp[-1].fieldinfo).type, "textarea") == 0) {
            fprintf(outfile,
                "  <label>%s: <textarea name=\"%s\" cols=\"%d\" rows=\"%d\"%s></textarea></label><br>\n",
                (yyvsp[-3].str), (yyvsp[-3].str), (yyvsp[-1].fieldinfo).cols, (yyvsp[-1].fieldinfo).rows, (yyvsp[-1].fieldinfo).required ? " required" : "");
        } else if (strcmp((yyvsp[-1].fieldinfo).type, "radio") == 0 && (yyvsp[-1].fieldinfo).option_count > 0) {
            for (int i = 0; i < (yyvsp[-1].fieldinfo).option_count; i++) {
                fprintf(outfile,
                    "  <label>%s: <input type=\"radio\" name=\"%s\" value=\"%s\"%s></label><br>\n",
                    (yyvsp[-1].fieldinfo).options[i], (yyvsp[-3].str), (yyvsp[-1].fieldinfo).options[i], (yyvsp[-1].fieldinfo).required ? " required" : "");
                free((yyvsp[-1].fieldinfo).options[i]);
            }
            free((yyvsp[-1].fieldinfo).options);
        } else if (strcmp((yyvsp[-1].fieldinfo).type, "select") == 0 && (yyvsp[-1].fieldinfo).option_count > 0) {
            fprintf(outfile, "  <label>%s: <select name=\"%s\"%s>\n", (yyvsp[-3].str), (yyvsp[-3].str), (yyvsp[-1].fieldinfo).required ? " required" : "");
            for (int i = 0; i < (yyvsp[-1].fieldinfo).option_count; i++) {
                fprintf(outfile, "    <option value=\"%s\">%s</option>\n", (yyvsp[-1].fieldinfo).options[i], (yyvsp[-1].fieldinfo).options[i]);
                free((yyvsp[-1].fieldinfo).options[i]);
            }
            fprintf(outfile, "  </select></label><br>\n");
            free((yyvsp[-1].fieldinfo).options);
        } else {
            char minbuf[32] = "";
            char maxbuf[32] = "";
            if ((yyvsp[-1].fieldinfo).min != -1) {
                snprintf(minbuf, sizeof(minbuf), " min=\"%d\"", (yyvsp[-1].fieldinfo).min);
            }
            if ((yyvsp[-1].fieldinfo).max != -1) {
                snprintf(maxbuf, sizeof(minbuf), " max=\"%d\"", (yyvsp[-1].fieldinfo).max);
            }
            fprintf(outfile,
                "  <label>%s: <input type=\"%s\" name=\"%s\"%s%s%s></label><br>\n",
                (yyvsp[-3].str), (yyvsp[-1].fieldinfo).type, (yyvsp[-3].str),
                (yyvsp[-1].fieldinfo).required ? " required" : "",
                minbuf,
                maxbuf
            );
        }
        free((yyvsp[-3].str));
    }
#line 1326 "parser.c"
    break;

  case 13: /* field_type: TEXT  */
#line 203 "parser.y"
               { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "text", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1332 "parser.c"
    break;

  case 14: /* field_type: TEXTAREA LPAREN NUMBER_LITERAL COMMA NUMBER_LITERAL RPAREN  */
#line 204 "parser.y"
                                                               {
        (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "textarea", .cols = (yyvsp[-3].num), .rows = (yyvsp[-1].num), .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1339 "parser.c"
    break;

  case 15: /* field_type: NUMBER  */
#line 206 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "number", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1345 "parser.c"
    break;

  case 16: /* field_type: EMAIL  */
#line 207 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "email", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1351 "parser.c"
    break;

  case 17: /* field_type: DATE  */
#line 208 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "date", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1357 "parser.c"
    break;

  case 18: /* field_type: CHECKBOX  */
#line 209 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "checkbox", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1363 "parser.c"
    break;

  case 19: /* field_type: DROPDOWN LBRACKET option_list RBRACKET  */
#line 210 "parser.y"
                                           {
        (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "select", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = (yyvsp[-1].string_list).options, .option_count = (yyvsp[-1].string_list).count }; }
#line 1370 "parser.c"
    break;

  case 20: /* field_type: DROPDOWN  */
#line 212 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "select", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1376 "parser.c"
    break;

  case 21: /* field_type: RADIO LBRACKET option_list RBRACKET  */
#line 213 "parser.y"
                                        {
        (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "radio", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = (yyvsp[-1].string_list).options, .option_count = (yyvsp[-1].string_list).count }; }
#line 1383 "parser.c"
    break;

  case 22: /* field_type: RADIO  */
#line 215 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "radio", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1389 "parser.c"
    break;

  case 23: /* field_type: PASSWORD  */
#line 216 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "password", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1395 "parser.c"
    break;

  case 24: /* field_type: FILE_INPUT  */
#line 217 "parser.y"
              { (yyval.fieldinfo) = (typeof((yyval.fieldinfo))){ .type = "file", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
#line 1401 "parser.c"
    break;

  case 25: /* field_type_with_attrs: field_type field_attr_list  */
#line 221 "parser.y"
                               {
        (yyval.fieldinfo) = (yyvsp[-1].fieldinfo);
        (yyval.fieldinfo).required = (yyvsp[0].attrinfo).required;
        (yyval.fieldinfo).min = (yyvsp[0].attrinfo).min;
        (yyval.fieldinfo).max = (yyvsp[0].attrinfo).max;
    }
#line 1412 "parser.c"
    break;

  case 26: /* field_attr: REQUIRED  */
#line 230 "parser.y"
             {
        (yyval.attrinfo).required = 1;
        (yyval.attrinfo).min = -1;
        (yyval.attrinfo).max = -1;
    }
#line 1422 "parser.c"
    break;

  case 27: /* field_attr: MIN EQUALS NUMBER_LITERAL  */
#line 235 "parser.y"
                                {
        (yyval.attrinfo).required = 0;
        (yyval.attrinfo).min = (yyvsp[0].num);
        (yyval.attrinfo).max = -1;
    }
#line 1432 "parser.c"
    break;

  case 28: /* field_attr: MAX EQUALS NUMBER_LITERAL  */
#line 240 "parser.y"
                                {
        (yyval.attrinfo).required = 0;
        (yyval.attrinfo).min = -1;
        (yyval.attrinfo).max = (yyvsp[0].num);
    }
#line 1442 "parser.c"
    break;

  case 29: /* field_attr_list: field_attr_list field_attr  */
#line 248 "parser.y"
                               {
        (yyval.attrinfo).required = (yyvsp[-1].attrinfo).required || (yyvsp[0].attrinfo).required;
        (yyval.attrinfo).min = ((yyvsp[0].attrinfo).min != -1) ? (yyvsp[0].attrinfo).min : (yyvsp[-1].attrinfo).min;
        (yyval.attrinfo).max = ((yyvsp[0].attrinfo).max != -1) ? (yyvsp[0].attrinfo).max : (yyvsp[-1].attrinfo).max;
    }
#line 1452 "parser.c"
    break;

  case 30: /* field_attr_list: %empty  */
#line 253 "parser.y"
      {
        (yyval.attrinfo).required = 0;
        (yyval.attrinfo).min = -1;
        (yyval.attrinfo).max = -1;
    }
#line 1462 "parser.c"
    break;

  case 31: /* option_list: STRING  */
#line 261 "parser.y"
           {
        char** options = malloc(sizeof(char*));
        options[0] = (yyvsp[0].str);
        (yyval.string_list).options = options;
        (yyval.string_list).count = 1;
    }
#line 1473 "parser.c"
    break;

  case 32: /* option_list: option_list COMMA STRING  */
#line 267 "parser.y"
                               {
        (yyval.string_list).options = realloc((yyvsp[-2].string_list).options, ((yyvsp[-2].string_list).count + 1) * sizeof(char*));
        (yyval.string_list).options[(yyvsp[-2].string_list).count] = (yyvsp[0].str);
        (yyval.string_list).count = (yyvsp[-2].string_list).count + 1;
    }
#line 1483 "parser.c"
    break;

  case 33: /* validate_block: %empty  */
#line 275 "parser.y"
    {
        (yyval.validation_rule_list).rules = NULL;
        (yyval.validation_rule_list).count = 0;
    }
#line 1492 "parser.c"
    break;

  case 34: /* validate_block: VALIDATE LBRACE validation_rule_list RBRACE  */
#line 279 "parser.y"
                                                  {
        (yyval.validation_rule_list) = (yyvsp[-1].validation_rule_list);
    }
#line 1500 "parser.c"
    break;

  case 35: /* validation_rule_list: validation_rule  */
#line 285 "parser.y"
                    {
        (yyval.validation_rule_list).rules = malloc(sizeof(ValidationRule));
        (yyval.validation_rule_list).rules[0] = (yyvsp[0].validation_rule);
        (yyval.validation_rule_list).count = 1;
    }
#line 1510 "parser.c"
    break;

  case 36: /* validation_rule_list: validation_rule_list validation_rule  */
#line 290 "parser.y"
                                           {
        (yyval.validation_rule_list).rules = realloc((yyvsp[-1].validation_rule_list).rules, ((yyvsp[-1].validation_rule_list).count + 1) * sizeof(ValidationRule));
        (yyval.validation_rule_list).rules[(yyvsp[-1].validation_rule_list).count] = (yyvsp[0].validation_rule);
        (yyval.validation_rule_list).count = (yyvsp[-1].validation_rule_list).count + 1;
    }
#line 1520 "parser.c"
    break;

  case 37: /* validation_rule: IF IDENTIFIER comparison_op NUMBER_LITERAL ERROR STRING SEMICOLON  */
#line 298 "parser.y"
                                                                      {
        (yyval.validation_rule).field_name = (yyvsp[-5].str);
        (yyval.validation_rule).operator = (yyvsp[-4].str);
        (yyval.validation_rule).threshold = (yyvsp[-3].num);
        (yyval.validation_rule).second_field = NULL;
        (yyval.validation_rule).error_message = (yyvsp[-1].str);
        (yyval.validation_rule).is_string_compare = 0;
    }
#line 1533 "parser.c"
    break;

  case 38: /* validation_rule: IF IDENTIFIER EQUALS IDENTIFIER ERROR STRING SEMICOLON  */
#line 306 "parser.y"
                                                             {
        (yyval.validation_rule).field_name = (yyvsp[-5].str);
        (yyval.validation_rule).operator = NULL;
        (yyval.validation_rule).threshold = 0;
        (yyval.validation_rule).second_field = (yyvsp[-3].str);
        (yyval.validation_rule).error_message = (yyvsp[-1].str);
        (yyval.validation_rule).is_string_compare = 1;
    }
#line 1546 "parser.c"
    break;

  case 39: /* validation_rule: IF IDENTIFIER NOTEQUALS IDENTIFIER ERROR STRING SEMICOLON  */
#line 314 "parser.y"
                                                                {
        (yyval.validation_rule).field_name = (yyvsp[-5].str);
        (yyval.validation_rule).operator = NULL;
        (yyval.validation_rule).threshold = 0;
        (yyval.validation_rule).second_field = (yyvsp[-3].str);
        (yyval.validation_rule).error_message = (yyvsp[-1].str);
        (yyval.validation_rule).is_string_compare = 2;
    }
#line 1559 "parser.c"
    break;

  case 40: /* comparison_op: LT  */
#line 325 "parser.y"
       { (yyval.str) = strdup("<"); }
#line 1565 "parser.c"
    break;

  case 41: /* comparison_op: GT  */
#line 326 "parser.y"
         { (yyval.str) = strdup(">"); }
#line 1571 "parser.c"
    break;

  case 42: /* comparison_op: EQUALS  */
#line 327 "parser.y"
             { (yyval.str) = strdup("=="); }
#line 1577 "parser.c"
    break;


#line 1581 "parser.c"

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
      yyerror (YY_("syntax error"));
    }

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
                      yytoken, &yylval);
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


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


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
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 330 "parser.y"


void yyerror(const char *s) {
    fprintf(stderr, "Parse error at line %d: %s\n", yylineno, s);
}
