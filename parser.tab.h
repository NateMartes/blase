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

#ifndef YY_YY_PARSER_TAB_H_INCLUDED
# define YY_YY_PARSER_TAB_H_INCLUDED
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
    ASSIGN = 258,                  /* ":="  */
    WRITE = 259,                   /* "write"  */
    WRITELN = 260,                 /* "writeln"  */
    DIV = 261,                     /* "div"  */
    MOD = 262,                     /* "mod"  */
    IDENTIFIER = 263,              /* IDENTIFIER  */
    INT_CONST = 264,               /* INT_CONST  */
    AND = 265,                     /* "and"  */
    OR = 266,                      /* "or"  */
    NOT = 267,                     /* "not"  */
    TRUE = 268,                    /* "true"  */
    FALSE = 269,                   /* "false"  */
    LE = 270,                      /* "<="  */
    GE = 271,                      /* ">="  */
    NE = 272,                      /* "<>"  */
<<<<<<< HEAD
    FOR = 273,                     /* "for"  */
    TO = 274,                      /* "to"  */
    DOWNTO = 275,                  /* "downto"  */
    BY = 276,                      /* "by"  */
    WHILE = 277,                   /* "while"  */
    DO = 278,                      /* "do"  */
    IF = 279,                      /* "if"  */
    THEN = 280,                    /* "then"  */
    ELSE = 281,                    /* "else"  */
    BEEGIN = 282,                  /* "begin"  */
    END = 283,                     /* "end"  */
    READ = 284,                    /* "read"  */
    PROGRAM = 285,                 /* "program"  */
    INTEGER = 286,                 /* "integer"  */
    BOOLEAN = 287,                 /* "boolean"  */
    VAR = 288                      /* "var"  */
=======
    WHILE = 273,                   /* "while"  */
    DO = 274,                      /* "do"  */
    IF = 275,                      /* "if"  */
    THEN = 276,                    /* "then"  */
    ELSE = 277,                    /* "else"  */
    BEEGIN = 278,                  /* "begin"  */
    END = 279,                     /* "end"  */
    READ = 280,                    /* "read"  */
    OF = 281,                      /* "of"  */
    PROGRAM = 282,                 /* "program"  */
    INTEGER = 283,                 /* "integer"  */
    BOOLEAN = 284,                 /* "boolean"  */
    VAR = 285                      /* "var"  */
>>>>>>> bb35e64 (feat: arrays v1)
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 18 "parser.y"

  expr *expr;
  stmt *stmt;
  list *list;
  type *type;
  type_decl *type_decl;
  uop uop;
  bop bop;
  char *string;
  long constant;
  void *none;

<<<<<<< HEAD
#line 110 "parser.tab.h"
=======
#line 107 "parser.tab.h"
>>>>>>> bb35e64 (feat: arrays v1)

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (program **prog);


#endif /* !YY_YY_PARSER_TAB_H_INCLUDED  */
