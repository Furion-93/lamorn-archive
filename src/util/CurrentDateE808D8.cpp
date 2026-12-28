// The current date from the user system clock. Names are guesses.
#include "nn/time.h"

struct Date {
    u8 mMonth;   // 0x00
    u8 mDay;     // 0x01
    s32 mYear;   // 0x04
    u8 mHour;    // 0x08
    u8 mMinute;  // 0x09
    u8 mSecond;  // 0x0A
};

Date ToDate(nn::time::PosixTime time) __asm__("_Z12ToDateE80910N2nn4time9PosixTimeE");  // 0x7100E80910
Date CurrentDate() __asm__("_Z17CurrentDateE808D8v");  // 0x7100E808D8

// m: clang clears the upper half of x1 with mov w1, w1 instead of and
// 0x7100E808D8
Date CurrentDate() {
    nn::time::PosixTime now;
    nn::time::StandardUserSystemClock::GetCurrentTime(&now);
    return ToDate(now);
}
