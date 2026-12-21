#include "utils/hex.h"

#include <assert.h>
#include <string.h>

void test_hex() {
    static char hex[] = "0123456789abCdeF";
    static const char *ref_hex = "0123456789ABCDEF";
    static const char *ref_hex_reverse = "EFCDAB8967452301";
    static const uint8_t ref_bytes[] = {0x01, 0x23, 0x45, 0x67, 0x89, 0xAB, 0xCD, 0xEF};
    static const uint8_t ref_bytes_reverse[] = {0xEF, 0xCD, 0xAB, 0x89, 0x67, 0x45, 0x23, 0x01};

    size_t hex_len = strlen(ref_hex);
    size_t bytes_len = sizeof(ref_bytes);
    assert(bytes_len * 2 == hex_len);

    uint8_t bytes[bytes_len];

    assert(hex_to_bytes(ref_hex, hex_len, bytes, false) == bytes_len);
    assert(memcmp(bytes, ref_bytes, bytes_len) == 0);

    assert(hex_to_bytes(ref_hex, hex_len, bytes, true) == bytes_len);
    assert(memcmp(bytes, ref_bytes_reverse, bytes_len) == 0);

    assert(bytes_to_hex(ref_bytes, bytes_len, hex, false) == hex_len);
    assert(strcmp(hex, ref_hex) == 0);

    assert(bytes_to_hex(ref_bytes, bytes_len, hex, true) == hex_len);
    assert(strcmp(hex, ref_hex_reverse) == 0);

    hex_dump(hex, hex_len, 8);
    hex_dump(bytes, bytes_len, 8);
}