#ifndef __TYPES_H__
#define __TYPES_H__

#include <stdbool.h>
#include <stdint.h>
#include "sys/types.h"

_Static_assert(sizeof(ssize_t) == sizeof(size_t), "sizeof(ssize_t) should equals to sizeof(size_t)");

typedef uint8_t u8;
typedef int8_t i8;
typedef uint16_t u16;
typedef int16_t i16;
typedef uint32_t u32;
typedef int32_t i32;
typedef uint64_t u64;
typedef int64_t i64;

#define DEFINE_OPTION_TYPE(T, Name) \
    typedef struct {                \
        bool is_some;               \
        T value;                    \
    } Name;

#define Some(T, val) ((T){.is_some = true, .value = (val)})
#define None(T)      ((T){.is_some = false})

#endif
