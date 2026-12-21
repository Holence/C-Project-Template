#define CONFIG_ENABLE_DEBUG_LOGGING 1
#define CONFIG_ENABLE_DEBUG_ASSERT  1
#include "utils/debug.h"

extern void test_hex();
extern void test_utils();
extern void test_debug();

int main(int argc, char const *argv[]) {
    test_hex();
    ColorPrint(ANSI_FG_GREEN, "test_hex passed!");
    test_utils();
    ColorPrint(ANSI_FG_GREEN, "test_utils passed!");
    test_debug();
    ColorPrint(ANSI_FG_GREEN, "test_debug passed!");

    // test todo
    TODO();

    return 0;
}
