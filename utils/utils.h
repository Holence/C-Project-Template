#ifndef __UTILS_H__
#define __UTILS_H__
#include "types.h"

size_t count_digits(size_t n);

uint16_t read_be_u16(const void *p);
uint16_t read_le_u16(const void *p);
uint32_t read_be_u32(const void *p);
uint32_t read_le_u32(const void *p);
uint64_t read_be_u64(const void *p);
uint64_t read_le_u64(const void *p);
void write_be_u16(void *p, uint16_t v);
void write_le_u16(void *p, uint16_t v);
void write_be_u32(void *p, uint32_t v);
void write_le_u32(void *p, uint32_t v);
void write_be_u64(void *p, uint64_t v);
void write_le_u64(void *p, uint64_t v);

#endif