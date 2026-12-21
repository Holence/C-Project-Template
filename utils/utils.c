#include "utils.h"

/// @brief count number of digits in `n`
/// @note if `n==0`, return `1`
inline size_t count_digits(size_t n) {
    size_t digits = 0;
    do {
        digits++;
        n /= 10;
    } while (n != 0);
    return digits;
}

inline uint16_t read_be_u16(const void *p) {
    const uint8_t *b = (const uint8_t *)p;

    return (uint16_t)((uint16_t)b[0] << 8)
           | ((uint16_t)b[1]);
}

inline uint16_t read_le_u16(const void *p) {
    const uint8_t *b = (const uint8_t *)p;

    return ((uint16_t)b[0])
           | (uint16_t)((uint16_t)b[1] << 8);
}

inline uint32_t read_be_u32(const void *p) {
    const uint8_t *b = (const uint8_t *)p;

    return ((uint32_t)b[0] << 24)
           | ((uint32_t)b[1] << 16)
           | ((uint32_t)b[2] << 8)
           | ((uint32_t)b[3]);
}

inline uint32_t read_le_u32(const void *p) {
    const uint8_t *b = (const uint8_t *)p;

    return ((uint32_t)b[0])
           | ((uint32_t)b[1] << 8)
           | ((uint32_t)b[2] << 16)
           | ((uint32_t)b[3] << 24);
}

inline uint64_t read_be_u64(const void *p) {
    const uint8_t *b = (const uint8_t *)p;

    return ((uint64_t)b[0] << 56)
           | ((uint64_t)b[1] << 48)
           | ((uint64_t)b[2] << 40)
           | ((uint64_t)b[3] << 32)
           | ((uint64_t)b[4] << 24)
           | ((uint64_t)b[5] << 16)
           | ((uint64_t)b[6] << 8)
           | ((uint64_t)b[7]);
}

inline uint64_t read_le_u64(const void *p) {
    const uint8_t *b = (const uint8_t *)p;

    return ((uint64_t)b[0])
           | ((uint64_t)b[1] << 8)
           | ((uint64_t)b[2] << 16)
           | ((uint64_t)b[3] << 24)
           | ((uint64_t)b[4] << 32)
           | ((uint64_t)b[5] << 40)
           | ((uint64_t)b[6] << 48)
           | ((uint64_t)b[7] << 56);
}

inline void write_be_u16(void *p, uint16_t v) {
    uint8_t *b = (uint8_t *)p;

    b[0] = (uint8_t)(v >> 8);
    b[1] = (uint8_t)(v);
}

inline void write_le_u16(void *p, uint16_t v) {
    uint8_t *b = (uint8_t *)p;

    b[0] = (uint8_t)(v);
    b[1] = (uint8_t)(v >> 8);
}

inline void write_be_u32(void *p, uint32_t v) {
    uint8_t *b = (uint8_t *)p;

    b[0] = (uint8_t)(v >> 24);
    b[1] = (uint8_t)(v >> 16);
    b[2] = (uint8_t)(v >> 8);
    b[3] = (uint8_t)(v);
}

inline void write_le_u32(void *p, uint32_t v) {
    uint8_t *b = (uint8_t *)p;

    b[0] = (uint8_t)(v);
    b[1] = (uint8_t)(v >> 8);
    b[2] = (uint8_t)(v >> 16);
    b[3] = (uint8_t)(v >> 24);
}

inline void write_be_u64(void *p, uint64_t v) {
    uint8_t *b = (uint8_t *)p;

    b[0] = (uint8_t)(v >> 56);
    b[1] = (uint8_t)(v >> 48);
    b[2] = (uint8_t)(v >> 40);
    b[3] = (uint8_t)(v >> 32);
    b[4] = (uint8_t)(v >> 24);
    b[5] = (uint8_t)(v >> 16);
    b[6] = (uint8_t)(v >> 8);
    b[7] = (uint8_t)(v);
}

inline void write_le_u64(void *p, uint64_t v) {
    uint8_t *b = (uint8_t *)p;

    b[0] = (uint8_t)(v);
    b[1] = (uint8_t)(v >> 8);
    b[2] = (uint8_t)(v >> 16);
    b[3] = (uint8_t)(v >> 24);
    b[4] = (uint8_t)(v >> 32);
    b[5] = (uint8_t)(v >> 40);
    b[6] = (uint8_t)(v >> 48);
    b[7] = (uint8_t)(v >> 56);
}
