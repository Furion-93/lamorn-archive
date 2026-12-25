// The current date from the user system clock. Names are guesses.
#include "nn/time.h"

struct DateE80910 {
    u8 mMonth;   // 0x00
    u8 mDay;     // 0x01
    s32 mYear;   // 0x04
    u8 mHour;    // 0x08
    u8 mMinute;  // 0x09
    u8 mSecond;  // 0x0A
};

DateE80910 ToDateE80910(nn::time::PosixTime time);  // 0x7100E80910
DateE80910 CurrentDateE808D8();  // 0x7100E808D8

// m: clang clears the upper half of x1 with mov w1, w1 instead of and
// 0x7100E808D8
DateE80910 CurrentDateE808D8() {
    nn::time::PosixTime now;
    nn::time::StandardUserSystemClock::GetCurrentTime(&now);
    return ToDateE80910(now);
}
