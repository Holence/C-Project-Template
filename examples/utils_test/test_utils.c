#include "utils/utils.h"

#include "utils/hex.h"

#define CONFIG_ENABLE_DEBUG_LOGGING 1
#define CONFIG_ENABLE_DEBUG_ASSERT  1
#include "utils/debug.h"

void test_utils() {
    Assert(count_digits(0) == 1);
    Assert(count_digits(1) == 1);
    Assert(count_digits(114514) == 6);

    uint8_t buf[9] = {0x00, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88};
    uint8_t *buf1 = buf + 1;
    PrintByteArray(buf, sizeof(buf));
    Log("read from buf  = %p", buf);
    Log("read from buf1 = %p", buf1);
    uint64_t read;

    read = read_be_u16(buf);
    Assert(read == 0x0011);
    read = read_be_u16(buf1);
    Assert(read == 0x1122);
    read = read_le_u16(buf);
    Assert(read == 0x1100);
    read = read_le_u16(buf1);
    Assert(read == 0x2211);

    read = read_be_u32(buf);
    Assert(read == 0x00112233);
    read = read_be_u32(buf1);
    Assert(read == 0x11223344);
    read = read_le_u32(buf);
    Assert(read == 0x33221100);
    read = read_le_u32(buf1);
    Assert(read == 0x44332211);

    read = read_be_u64(buf);
    Assert(read == 0x0011223344556677);
    read = read_be_u64(buf1);
    Assert(read == 0x1122334455667788);
    read = read_le_u64(buf);
    Assert(read == 0x7766554433221100);
    read = read_le_u64(buf1);
    Assert(read == 0x8877665544332211);
}
