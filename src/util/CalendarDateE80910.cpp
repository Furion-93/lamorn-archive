// Converts a POSIX time to the game's packed calendar date. Names are guesses.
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

// m: the second is loaded before hour+minute (load order only)
// 0x7100E80910
DateE80910 ToDateE80910(nn::time::PosixTime time) {
    nn::time::CalendarTime cal;
    nn::time::CalendarAdditionalInfo info;
    nn::time::ToCalendarTime(&cal, &info, time);
    DateE80910 d;
    d.mDay = cal.day;
    d.mMonth = cal.month;
    d.mYear = cal.year;
    d.mHour = cal.hour;
    d.mMinute = cal.minute;
    d.mSecond = cal.second;
    return d;
}
