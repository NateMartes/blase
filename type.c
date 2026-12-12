#include <gc/gc.h>
#include "type.h"

char *tnames[] = {
  #define X(Y) #Y,
  T_TAGS
  #undef X
};

type *type_new(ttag tag) {
  type *t = GC_MALLOC(sizeof(type));
  t->tag = tag;
  return t;
}

type *type_arr_new(int64_t size, type *subtype) {
  type *t = GC_MALLOC(sizeof(type));
  t->tag = T_ARRAY;
  t->size = size;
  t->subtype = subtype;
  return t;
}
