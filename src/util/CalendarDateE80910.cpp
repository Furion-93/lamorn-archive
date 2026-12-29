// Converts a POSIX time to the game's packed calendar date. Names are guesses.
#include "nn/time.h"
#include "util/CalendarDate.h"

// m: the second is loaded before hour+minute (load order only)
// 0x7100E80910
Date ToDate(nn::time::PosixTime time) {
    nn::time::CalendarTime cal;
    nn::time::CalendarAdditionalInfo info;
    nn::time::ToCalendarTime(&cal, &info, time);
    Date d;
    d.mDay = cal.day;
    d.mMonth = cal.month;
    d.mYear = cal.year;
    d.mHour = cal.hour;
    d.mMinute = cal.minute;
    d.mSecond = cal.second;
    return d;
}
