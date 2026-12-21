#define CONFIG_ENABLE_DEBUG_LOGGING 1
#define CONFIG_ENABLE_DEBUG_ASSERT  1
#include "utils/debug.h"

void test_debug() {
    ColorPrintStdout(ANSI_BG_GREEN, "test ColorPrintStdout");
    ColorPrintStderr(ANSI_BG_RED, "test ColorPrintStderr");

    ColorLog(ANSI_BG_MAGENTA, "test ColorLog");
    Log("test Log");
    Debug("test Debug");
    Error("test Error");
}
