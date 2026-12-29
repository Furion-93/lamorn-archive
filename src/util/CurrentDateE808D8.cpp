// The current date from the user system clock. Names are guesses.
#include "nn/time.h"
#include "util/CalendarDate.h"

Date CurrentDate() __asm__("_Z17CurrentDateE808D8v");  // 0x7100E808D8

// m: clang clears the upper half of x1 with mov w1, w1 instead of and
// 0x7100E808D8
Date CurrentDate() {
    nn::time::PosixTime now;
    nn::time::StandardUserSystemClock::GetCurrentTime(&now);
    return ToDate(now);
}
