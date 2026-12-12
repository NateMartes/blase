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
  #include <gc/gc.h>

  #include "ast.h"
  #define YYMALLOC GC_MALLOC

  extern int yylex();
  extern int yylineno;
  void yyerror(program **prog, char const *s);

#line 84 "parser.tab.c"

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

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ASSIGN = 3,                     /* ":="  */
  YYSYMBOL_WRITE = 4,                      /* "write"  */
  YYSYMBOL_WRITELN = 5,                    /* "writeln"  */
  YYSYMBOL_DIV = 6,                        /* "div"  */
  YYSYMBOL_MOD = 7,                        /* "mod"  */
  YYSYMBOL_IDENTIFIER = 8,                 /* IDENTIFIER  */
  YYSYMBOL_INT_CONST = 9,                  /* INT_CONST  */
  YYSYMBOL_AND = 10,                       /* "and"  */
  YYSYMBOL_OR = 11,                        /* "or"  */
  YYSYMBOL_NOT = 12,                       /* "not"  */
  YYSYMBOL_TRUE = 13,                      /* "true"  */
  YYSYMBOL_FALSE = 14,                     /* "false"  */
  YYSYMBOL_LE = 15,                        /* "<="  */
  YYSYMBOL_GE = 16,                        /* ">="  */
  YYSYMBOL_NE = 17,                        /* "<>"  */
  YYSYMBOL_18_ = 18,                       /* '('  */
  YYSYMBOL_19_ = 19,                       /* ')'  */
  YYSYMBOL_20_ = 20,                       /* ';'  */
  YYSYMBOL_21_ = 21,                       /* '+'  */
  YYSYMBOL_22_ = 22,                       /* '-'  */
  YYSYMBOL_23_ = 23,                       /* '*'  */
  YYSYMBOL_24_ = 24,                       /* '='  */
  YYSYMBOL_25_ = 25,                       /* '<'  */
  YYSYMBOL_26_ = 26,                       /* '>'  */
  YYSYMBOL_FOR = 27,                       /* "for"  */
  YYSYMBOL_TO = 28,                        /* "to"  */
  YYSYMBOL_DOWNTO = 29,                    /* "downto"  */
  YYSYMBOL_BY = 30,                        /* "by"  */
  YYSYMBOL_WHILE = 31,                     /* "while"  */
  YYSYMBOL_DO = 32,                        /* "do"  */
  YYSYMBOL_IF = 33,                        /* "if"  */
  YYSYMBOL_THEN = 34,                      /* "then"  */
  YYSYMBOL_ELSE = 35,                      /* "else"  */
  YYSYMBOL_BEEGIN = 36,                    /* "begin"  */
  YYSYMBOL_END = 37,                       /* "end"  */
  YYSYMBOL_READ = 38,                      /* "read"  */
  YYSYMBOL_OF = 39,                        /* "of"  */
  YYSYMBOL_PROGRAM = 40,                   /* "program"  */
  YYSYMBOL_INTEGER = 41,                   /* "integer"  */
  YYSYMBOL_BOOLEAN = 42,                   /* "boolean"  */
  YYSYMBOL_VAR = 43,                       /* "var"  */
  YYSYMBOL_44_ = 44,                       /* '.'  */
  YYSYMBOL_45_ = 45,                       /* ':'  */
  YYSYMBOL_46_ = 46,                       /* '['  */
  YYSYMBOL_47_ = 47,                       /* ']'  */
  YYSYMBOL_48_ = 48,                       /* ','  */
  YYSYMBOL_YYACCEPT = 49,                  /* $accept  */
  YYSYMBOL_program = 50,                   /* program  */
  YYSYMBOL_type_decls = 51,                /* type_decls  */
  YYSYMBOL_type_decl_list = 52,            /* type_decl_list  */
  YYSYMBOL_type_decl = 53,                 /* type_decl  */
  YYSYMBOL_id_list = 54,                   /* id_list  */
  YYSYMBOL_type = 55,                      /* type  */
  YYSYMBOL_stmt_list = 56,                 /* stmt_list  */
  YYSYMBOL_stmt = 57,                      /* stmt  */
  YYSYMBOL_assign_stmt = 58,               /* assign_stmt  */
  YYSYMBOL_assign_expr_stmt = 59,          /* assign_expr_stmt  */
  YYSYMBOL_write_stmt = 60,                /* write_stmt  */
  YYSYMBOL_writeln_stmt = 61,              /* writeln_stmt  */
  YYSYMBOL_if_stmt = 62,                   /* if_stmt  */
  YYSYMBOL_for_stmt = 63,                  /* for_stmt  */
  YYSYMBOL_for_control = 64,               /* for_control  */
  YYSYMBOL_while_stmt = 65,                /* while_stmt  */
  YYSYMBOL_cmpd_stmt = 66,                 /* cmpd_stmt  */
  YYSYMBOL_read_stmt = 67,                 /* read_stmt  */
  YYSYMBOL_expr = 68,                      /* expr  */
  YYSYMBOL_rel_expr = 69,                  /* rel_expr  */
  YYSYMBOL_and_expr = 70,                  /* and_expr  */
  YYSYMBOL_or_expr = 71,                   /* or_expr  */
  YYSYMBOL_simple_expr = 72,               /* simple_expr  */
  YYSYMBOL_add_op = 73,                    /* add_op  */
  YYSYMBOL_term = 74,                      /* term  */
  YYSYMBOL_mult_op = 75,                   /* mult_op  */
  YYSYMBOL_un_op = 76,                     /* un_op  */
  YYSYMBOL_factor = 77,                    /* factor  */
  YYSYMBOL_empty = 78                      /* empty  */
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
#define YYLAST   136

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  49
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  30
/* YYNRULES -- Number of rules.  */
#define YYNRULES  72
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  150

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   289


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
      18,    19,    23,    21,    48,    22,    44,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    45,    20,
      25,    24,    26,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    46,     2,    47,     2,     2,     2,     2,     2,     2,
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
      15,    16,    17,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    76,    76,    80,    81,    85,    86,    90,    91,    95,
      96,   100,   101,   105,   106,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   122,   126,   130,   134,   135,   139,
     140,   144,   145,   146,   147,   151,   152,   156,   160,   164,
     165,   169,   173,   174,   175,   176,   177,   178,   179,   183,
     184,   188,   189,   193,   194,   198,   199,   203,   204,   208,
     209,   210,   214,   215,   216,   220,   221,   222,   223,   224,
     225,   226,   229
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
  "\"end of file\"", "error", "\"invalid token\"", "\":=\"", "\"write\"",
  "\"writeln\"", "\"div\"", "\"mod\"", "IDENTIFIER", "INT_CONST",
  "\"and\"", "\"or\"", "\"not\"", "\"true\"", "\"false\"", "\"<=\"",
  "\">=\"", "\"<>\"", "'('", "')'", "';'", "'+'", "'-'", "'*'", "'='",
  "'<'", "'>'", "\"for\"", "\"to\"", "\"downto\"", "\"by\"", "\"while\"",
  "\"do\"", "\"if\"", "\"then\"", "\"else\"", "\"begin\"", "\"end\"",
  "\"read\"", "\"of\"", "\"program\"", "\"integer\"", "\"boolean\"",
  "\"var\"", "'.'", "':'", "'['", "']'", "','", "$accept", "program",
  "type_decls", "type_decl_list", "type_decl", "id_list", "type",
  "stmt_list", "stmt", "assign_stmt", "assign_expr_stmt", "write_stmt",
  "writeln_stmt", "if_stmt", "for_stmt", "for_control", "while_stmt",
  "cmpd_stmt", "read_stmt", "expr", "rel_expr", "and_expr", "or_expr",
  "simple_expr", "add_op", "term", "mult_op", "un_op", "factor", "empty", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-81)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
     -34,     8,    39,    26,   -81,     5,    42,    18,   -81,   -35,
     -81,    42,    14,     4,     9,    54,    60,   -81,   -17,    51,
      55,     1,    64,    62,    62,    67,    41,    66,   -81,   -81,
     -81,   -81,   -81,   -81,   -81,   -81,   -81,   -81,    40,    45,
     -81,   -81,   -81,    68,    62,    43,    62,    62,    58,    94,
      59,   -81,   -81,   -81,   -81,    62,   -81,   -81,   -81,    99,
      11,    74,    13,    62,   -81,    -4,   102,   -81,     4,    72,
     -81,    93,   103,   -81,    96,   -81,    69,    62,    62,    62,
      98,    62,    62,     4,    62,    62,    62,   -81,   -81,    62,
      62,    62,    62,   -81,   -81,   -81,    62,   -81,     4,    -5,
     -81,   -17,   -81,   -81,   110,    71,    -2,    73,   -81,   -81,
      99,   -81,     7,     7,     7,     7,     7,     7,    13,   -81,
      84,   -81,    62,   101,    62,   -81,    62,    62,   -81,     4,
      75,   -81,   -81,   -15,    -9,   -81,   104,    62,     4,    62,
       4,   -81,    92,   -81,    95,   -81,     4,     4,   -81,   -81
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,    72,     0,     0,     4,    10,
       3,     6,     0,     0,     0,     0,     0,     5,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    14,    15,    16,
      17,    18,    19,    20,    21,    22,    23,     2,     0,    10,
       9,    11,    12,     0,     0,     0,     0,     0,    35,     0,
      65,    67,    64,    68,    69,     0,    62,    63,    50,    52,
       0,    48,    54,     0,    58,     0,     0,    38,     0,     0,
       7,     0,    41,    28,     0,    24,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    55,    56,     0,
       0,     0,     0,    60,    61,    59,     0,    70,     0,     0,
      13,     0,    26,    27,     0,     0,     0,     0,    71,    49,
      51,    37,    44,    45,    47,    46,    42,    43,    53,    57,
      29,    39,     0,     0,     0,    36,     0,     0,    66,     0,
       0,     8,    25,     0,     0,    30,     0,     0,     0,     0,
       0,    40,     0,    31,     0,    33,     0,     0,    32,    34
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -81,   -81,   -81,   114,   -81,   112,    25,    61,   -80,   -81,
     -81,   -81,   -81,   -81,   -81,   -81,   -81,   123,   -81,   -45,
      50,    52,    21,    17,   -81,    44,   -81,   -81,   -58,   -81
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     7,    10,    11,    12,    43,    26,    27,    28,
      29,    30,    31,    32,    33,    49,    34,    35,    36,    71,
      58,    59,    72,    61,    92,    62,    96,    63,    64,     8
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      74,    75,    76,   111,    46,    97,     1,    82,    19,    20,
      80,    15,    21,    16,   121,   137,     3,   138,   120,    93,
      94,   139,    82,   140,    41,    42,   126,   127,    87,    88,
      98,    22,   105,   106,   107,    23,    95,    24,   119,     4,
      13,   122,    25,    83,    60,    65,     5,    47,     6,   135,
       9,    50,    51,    37,    13,    52,    53,    54,   143,    18,
     145,    55,    73,    38,    56,    57,   148,   149,    39,    44,
      50,    51,    48,    45,    52,    53,    54,   130,    67,   132,
      55,   133,   134,    56,    57,    66,    68,    69,    70,    84,
      85,    86,   142,    16,   144,    87,    88,    78,    89,    90,
      91,   112,   113,   114,    77,    79,   115,   116,   117,    81,
      99,   101,   102,   124,    82,   103,   104,   108,   125,   129,
     128,   131,   136,   141,   146,    17,   123,   147,    40,   100,
      14,   109,     0,     0,   110,     0,   118
};

static const yytype_int16 yycheck[] =
{
      45,    46,    47,    83,     3,    63,    40,    11,     4,     5,
      55,    46,     8,    48,    19,    30,     8,    32,    98,     6,
       7,    30,    11,    32,    41,    42,    28,    29,    21,    22,
      34,    27,    77,    78,    79,    31,    23,    33,    96,     0,
      36,    46,    38,    32,    23,    24,    20,    46,    43,   129,
       8,     8,     9,    44,    36,    12,    13,    14,   138,    45,
     140,    18,    19,     9,    21,    22,   146,   147,     8,    18,
       8,     9,     8,    18,    12,    13,    14,   122,    37,   124,
      18,   126,   127,    21,    22,    18,    20,    47,    20,    15,
      16,    17,   137,    48,   139,    21,    22,     3,    24,    25,
      26,    84,    85,    86,    46,    46,    89,    90,    91,    10,
       8,    39,    19,     3,    11,    19,    47,    19,    47,    35,
      47,    20,    47,    19,    32,    11,   101,    32,    16,    68,
       7,    81,    -1,    -1,    82,    -1,    92
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    40,    50,     8,     0,    20,    43,    51,    78,     8,
      52,    53,    54,    36,    66,    46,    48,    52,    45,     4,
       5,     8,    27,    31,    33,    38,    56,    57,    58,    59,
      60,    61,    62,    63,    65,    66,    67,    44,     9,     8,
      54,    41,    42,    55,    18,    18,     3,    46,     8,    64,
       8,     9,    12,    13,    14,    18,    21,    22,    69,    70,
      71,    72,    74,    76,    77,    71,    18,    37,    20,    47,
      20,    68,    71,    19,    68,    68,    68,    46,     3,    46,
      68,    10,    11,    32,    15,    16,    17,    21,    22,    24,
      25,    26,    73,     6,     7,    23,    75,    77,    34,     8,
      56,    39,    19,    19,    47,    68,    68,    68,    19,    69,
      70,    57,    72,    72,    72,    72,    72,    72,    74,    77,
      57,    19,    46,    55,     3,    47,    28,    29,    47,    35,
      68,    20,    68,    68,    68,    57,    47,    30,    32,    30,
      32,    19,    68,    57,    68,    57,    32,    32,    57,    57
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    49,    50,    51,    51,    52,    52,    53,    53,    54,
      54,    55,    55,    56,    56,    57,    57,    57,    57,    57,
      57,    57,    57,    57,    58,    59,    60,    61,    61,    62,
      62,    63,    63,    63,    63,    64,    64,    65,    66,    67,
      67,    68,    69,    69,    69,    69,    69,    69,    69,    70,
      70,    71,    71,    72,    72,    73,    73,    74,    74,    75,
      75,    75,    76,    76,    76,    77,    77,    77,    77,    77,
      77,    77,    78
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     6,     2,     1,     2,     1,     4,     7,     3,
       1,     1,     1,     3,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     3,     6,     4,     4,     3,     4,
       6,     8,    10,     8,    10,     1,     4,     4,     3,     4,
       7,     1,     3,     3,     3,     3,     3,     3,     1,     3,
       1,     3,     1,     3,     1,     1,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     1,     4,     1,     1,     1,
       2,     3,     0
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
        yyerror (prog, YY_("syntax error: cannot back up")); \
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
                  Kind, Value, prog); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, program **prog)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (prog);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, program **prog)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep, prog);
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
                 int yyrule, program **prog)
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
                       &yyvsp[(yyi + 1) - (yynrhs)], prog);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule, prog); \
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, program **prog)
{
  YY_USE (yyvaluep);
  YY_USE (prog);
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
yyparse (program **prog)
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

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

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
  case 2: /* program: "program" IDENTIFIER ';' type_decls cmpd_stmt '.'  */
#line 76 "parser.y"
                                                    { *prog = program_new((yyvsp[-4].string), (yyvsp[-2].list), (yyvsp[-1].stmt)); }
#line 1514 "parser.tab.c"
    break;

  case 3: /* type_decls: "var" type_decl_list  */
#line 80 "parser.y"
                       { (yyval.list) = (yyvsp[0].list); }
#line 1520 "parser.tab.c"
    break;

  case 4: /* type_decls: empty  */
#line 81 "parser.y"
        { (yyval.list) = NULL; }
#line 1526 "parser.tab.c"
    break;

  case 5: /* type_decl_list: type_decl type_decl_list  */
#line 85 "parser.y"
                               { (yyval.list) = cons((yyvsp[-1].type_decl), (yyvsp[0].list)); }
#line 1532 "parser.tab.c"
    break;

  case 6: /* type_decl_list: type_decl  */
#line 86 "parser.y"
                               { (yyval.list) = cons((yyvsp[0].type_decl), NULL); }
#line 1538 "parser.tab.c"
    break;

  case 7: /* type_decl: id_list ':' type ';'  */
#line 90 "parser.y"
                       { (yyval.type_decl) = type_decl_new((yyvsp[-3].list), (yyvsp[-1].type)); }
#line 1544 "parser.tab.c"
    break;

  case 8: /* type_decl: IDENTIFIER '[' INT_CONST ']' "of" type ';'  */
#line 91 "parser.y"
                                           { (yyval.type_decl) = type_decl_arr_new((yyvsp[-6].string), type_arr_new((yyvsp[-4].constant), (yyvsp[-1].type))); }
#line 1550 "parser.tab.c"
    break;

  case 9: /* id_list: IDENTIFIER ',' id_list  */
#line 95 "parser.y"
                         { (yyval.list) = cons((yyvsp[-2].string), (yyvsp[0].list)); }
#line 1556 "parser.tab.c"
    break;

  case 10: /* id_list: IDENTIFIER  */
#line 96 "parser.y"
                         { (yyval.list) = cons((yyvsp[0].string), NULL); }
#line 1562 "parser.tab.c"
    break;

  case 11: /* type: "integer"  */
#line 100 "parser.y"
          { (yyval.type) = type_new(T_INTEGER); }
#line 1568 "parser.tab.c"
    break;

  case 12: /* type: "boolean"  */
#line 101 "parser.y"
          { (yyval.type) = type_new(T_BOOLEAN); }
#line 1574 "parser.tab.c"
    break;

  case 13: /* stmt_list: stmt ';' stmt_list  */
#line 105 "parser.y"
                     { (yyval.list) = cons((yyvsp[-2].stmt), (yyvsp[0].list)); }
#line 1580 "parser.tab.c"
    break;

  case 14: /* stmt_list: stmt  */
#line 106 "parser.y"
       { (yyval.list) = cons((yyvsp[0].stmt), NULL); }
#line 1586 "parser.tab.c"
    break;

  case 24: /* assign_stmt: IDENTIFIER ":=" expr  */
#line 122 "parser.y"
                       { (yyval.stmt) = assign_stmt_new((yyvsp[-2].string), (yyvsp[0].expr)); }
#line 1592 "parser.tab.c"
    break;

  case 25: /* assign_expr_stmt: IDENTIFIER '[' expr ']' ":=" expr  */
#line 126 "parser.y"
                                   { (yyval.stmt) = assign_expr_stmt_new(var_array_expr_new((yyvsp[-5].string), (yyvsp[-3].expr)), (yyvsp[0].expr)); }
#line 1598 "parser.tab.c"
    break;

  case 26: /* write_stmt: "write" '(' expr ')'  */
#line 130 "parser.y"
                       { (yyval.stmt) = write_stmt_new((yyvsp[-1].expr)); }
#line 1604 "parser.tab.c"
    break;

  case 27: /* writeln_stmt: "writeln" '(' expr ')'  */
#line 134 "parser.y"
                         { (yyval.stmt) = writeln_stmt_new((yyvsp[-1].expr)); }
#line 1610 "parser.tab.c"
    break;

  case 28: /* writeln_stmt: "writeln" '(' ')'  */
#line 135 "parser.y"
                    { (yyval.stmt) = writeln_stmt_new(NULL); }
#line 1616 "parser.tab.c"
    break;

  case 29: /* if_stmt: "if" or_expr "then" stmt  */
#line 139 "parser.y"
                           { (yyval.stmt) = if_stmt_new((yyvsp[-2].expr), (yyvsp[0].stmt), NULL); }
#line 1622 "parser.tab.c"
    break;

  case 30: /* if_stmt: "if" or_expr "then" stmt "else" stmt  */
#line 140 "parser.y"
                                       { (yyval.stmt) = if_stmt_new((yyvsp[-4].expr), (yyvsp[-2].stmt), (yyvsp[0].stmt)); }
#line 1628 "parser.tab.c"
    break;

  case 31: /* for_stmt: "for" for_control ":=" expr "to" expr "do" stmt  */
#line 144 "parser.y"
                                                  { (yyval.stmt) = for_stmt_new((yyvsp[-6].expr), (yyvsp[-4].expr), (yyvsp[-2].expr), int_const_expr_new(1), (yyvsp[0].stmt), true); }
#line 1634 "parser.tab.c"
    break;

  case 32: /* for_stmt: "for" for_control ":=" expr "to" expr "by" expr "do" stmt  */
#line 145 "parser.y"
                                                            { (yyval.stmt) = for_stmt_new((yyvsp[-8].expr), (yyvsp[-6].expr), (yyvsp[-4].expr), (yyvsp[-2].expr), (yyvsp[0].stmt), true); }
#line 1640 "parser.tab.c"
    break;

  case 33: /* for_stmt: "for" for_control ":=" expr "downto" expr "do" stmt  */
#line 146 "parser.y"
                                                      { (yyval.stmt) = for_stmt_new((yyvsp[-6].expr), (yyvsp[-2].expr), (yyvsp[-4].expr), int_const_expr_new(1), (yyvsp[0].stmt), false); }
#line 1646 "parser.tab.c"
    break;

  case 34: /* for_stmt: "for" for_control ":=" expr "downto" expr "by" expr "do" stmt  */
#line 147 "parser.y"
                                                                { (yyval.stmt) = for_stmt_new((yyvsp[-8].expr), (yyvsp[-4].expr), (yyvsp[-6].expr), (yyvsp[-2].expr), (yyvsp[0].stmt), false); }
#line 1652 "parser.tab.c"
    break;

  case 35: /* for_control: IDENTIFIER  */
#line 151 "parser.y"
                          { (yyval.expr) = var_expr_new((yyvsp[0].string)); }
#line 1658 "parser.tab.c"
    break;

  case 36: /* for_control: IDENTIFIER '[' expr ']'  */
#line 152 "parser.y"
                          { (yyval.expr) = var_array_expr_new((yyvsp[-3].string), (yyvsp[-1].expr)); }
#line 1664 "parser.tab.c"
    break;

  case 37: /* while_stmt: "while" or_expr "do" stmt  */
#line 156 "parser.y"
                            { (yyval.stmt) = while_stmt_new((yyvsp[-2].expr), (yyvsp[0].stmt)); }
#line 1670 "parser.tab.c"
    break;

  case 38: /* cmpd_stmt: "begin" stmt_list "end"  */
#line 160 "parser.y"
                          { (yyval.stmt) = cmpd_stmt_new((yyvsp[-1].list)); }
#line 1676 "parser.tab.c"
    break;

  case 39: /* read_stmt: "read" '(' IDENTIFIER ')'  */
#line 164 "parser.y"
                                         { (yyval.stmt) = read_stmt_new(var_expr_new((yyvsp[-1].string))); }
#line 1682 "parser.tab.c"
    break;

  case 40: /* read_stmt: "read" '(' IDENTIFIER '[' expr ']' ')'  */
#line 165 "parser.y"
                                         { (yyval.stmt) = read_stmt_new(var_array_expr_new((yyvsp[-4].string), (yyvsp[-2].expr))); }
#line 1688 "parser.tab.c"
    break;

  case 42: /* rel_expr: simple_expr '<' simple_expr  */
#line 173 "parser.y"
                              { (yyval.expr) = binary_expr_new(B_LT, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1694 "parser.tab.c"
    break;

  case 43: /* rel_expr: simple_expr '>' simple_expr  */
#line 174 "parser.y"
                              { (yyval.expr) = binary_expr_new(B_GT, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1700 "parser.tab.c"
    break;

  case 44: /* rel_expr: simple_expr "<=" simple_expr  */
#line 175 "parser.y"
                               { (yyval.expr) = binary_expr_new(B_LE, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1706 "parser.tab.c"
    break;

  case 45: /* rel_expr: simple_expr ">=" simple_expr  */
#line 176 "parser.y"
                               { (yyval.expr) = binary_expr_new(B_GE, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1712 "parser.tab.c"
    break;

  case 46: /* rel_expr: simple_expr '=' simple_expr  */
#line 177 "parser.y"
                              { (yyval.expr) = binary_expr_new(B_EQ, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1718 "parser.tab.c"
    break;

  case 47: /* rel_expr: simple_expr "<>" simple_expr  */
#line 178 "parser.y"
                               { (yyval.expr) = binary_expr_new(B_NE, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1724 "parser.tab.c"
    break;

  case 49: /* and_expr: and_expr "and" rel_expr  */
#line 183 "parser.y"
                          { (yyval.expr) = binary_expr_new(B_AND, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1730 "parser.tab.c"
    break;

  case 51: /* or_expr: or_expr "or" and_expr  */
#line 188 "parser.y"
                        { (yyval.expr) = binary_expr_new(B_OR, (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1736 "parser.tab.c"
    break;

  case 53: /* simple_expr: simple_expr add_op term  */
#line 193 "parser.y"
                          { (yyval.expr) = binary_expr_new((yyvsp[-1].bop), (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1742 "parser.tab.c"
    break;

  case 55: /* add_op: '+'  */
#line 198 "parser.y"
           { (yyval.bop) = B_ADD; }
#line 1748 "parser.tab.c"
    break;

  case 56: /* add_op: '-'  */
#line 199 "parser.y"
           { (yyval.bop) = B_SUB; }
#line 1754 "parser.tab.c"
    break;

  case 57: /* term: term mult_op factor  */
#line 203 "parser.y"
                      { (yyval.expr) = binary_expr_new((yyvsp[-1].bop), (yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1760 "parser.tab.c"
    break;

  case 59: /* mult_op: '*'  */
#line 208 "parser.y"
           { (yyval.bop) = B_MUL; }
#line 1766 "parser.tab.c"
    break;

  case 60: /* mult_op: "div"  */
#line 209 "parser.y"
           { (yyval.bop) = B_DIV; }
#line 1772 "parser.tab.c"
    break;

  case 61: /* mult_op: "mod"  */
#line 210 "parser.y"
           { (yyval.bop) = B_MOD; }
#line 1778 "parser.tab.c"
    break;

  case 62: /* un_op: '+'  */
#line 214 "parser.y"
           { (yyval.uop) = U_PLUS; }
#line 1784 "parser.tab.c"
    break;

  case 63: /* un_op: '-'  */
#line 215 "parser.y"
           { (yyval.uop) = U_MINUS; }
#line 1790 "parser.tab.c"
    break;

  case 64: /* un_op: "not"  */
#line 216 "parser.y"
           { (yyval.uop) = U_NOT; }
#line 1796 "parser.tab.c"
    break;

  case 65: /* factor: IDENTIFIER  */
#line 220 "parser.y"
                          { (yyval.expr) = var_expr_new((yyvsp[0].string)); }
#line 1802 "parser.tab.c"
    break;

  case 66: /* factor: IDENTIFIER '[' expr ']'  */
#line 221 "parser.y"
                          { (yyval.expr) = var_array_expr_new((yyvsp[-3].string), (yyvsp[-1].expr)); }
#line 1808 "parser.tab.c"
    break;

  case 67: /* factor: INT_CONST  */
#line 222 "parser.y"
                          { (yyval.expr) = int_const_expr_new((yyvsp[0].constant)); }
#line 1814 "parser.tab.c"
    break;

  case 68: /* factor: "true"  */
#line 223 "parser.y"
                          { (yyval.expr) = bool_const_expr_new(BL_TRUE); }
#line 1820 "parser.tab.c"
    break;

  case 69: /* factor: "false"  */
#line 224 "parser.y"
                          { (yyval.expr) = bool_const_expr_new(BL_FALSE); }
#line 1826 "parser.tab.c"
    break;

  case 70: /* factor: un_op factor  */
#line 225 "parser.y"
                          { (yyval.expr) = unary_expr_new((yyvsp[-1].uop), (yyvsp[0].expr)); }
#line 1832 "parser.tab.c"
    break;

  case 71: /* factor: '(' expr ')'  */
#line 226 "parser.y"
                          { (yyval.expr) = (yyvsp[-1].expr); }
#line 1838 "parser.tab.c"
    break;


#line 1842 "parser.tab.c"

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
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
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
        yyerror (prog, yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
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
                      yytoken, &yylval, prog);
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
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, prog);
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
  yyerror (prog, YY_("memory exhausted"));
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
                  yytoken, &yylval, prog);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, prog);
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

#line 232 "parser.y"


void yyerror(program **prog, char const *s) {
  fprintf(stderr, "%s at line %d\n", s, yylineno);
  exit(1);
}
