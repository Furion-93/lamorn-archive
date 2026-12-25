#pragma once
// nn::time types and calls used by the game (SDK layouts).
#include "nn/Result.h"

namespace nn::time {

struct PosixTime {
    s64 value;
};

struct CalendarTime {
    s16 year;
    s8 month;
    s8 day;
    s8 hour;
    s8 minute;
    s8 second;
};

struct TimeZone {
    char standardTimeName[8];
    bool isDaylightSavingTime;
    s32 utcOffsetSeconds;
};

struct CalendarAdditionalInfo {
    s32 dayOfWeek;
    s32 dayOfYear;
    TimeZone timeZone;
};

Result ToCalendarTime(CalendarTime* out, CalendarAdditionalInfo* info, const PosixTime& time);

struct StandardUserSystemClock {
    static Result GetCurrentTime(PosixTime* out);
};

}  // namespace nn::time
