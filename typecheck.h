#ifndef TYPECHECK_H_
#define TYPECHECK_H_

#include "ast.h"
#include "symtab.h"
#include <stdbool.h>

bool typecheck_prog(symtab *st, program *prog);

#endif
