#include <stdint.h>

#ifndef TYPE_H
#define TYPE_H

#define T_TAGS X(INTEGER) X(BOOLEAN) X(LABEL) X(ARRAY)

typedef enum {
#define X(Y) T_##Y,
  T_TAGS
#undef X
} ttag;

extern char *tnames[];

typedef struct type {
  ttag tag;
  struct {
    int size;
    struct type *subtype;
  };
} type;

type *type_new(ttag tag);
type *type_arr_new(int64_t size, type *subtype);
#endif
