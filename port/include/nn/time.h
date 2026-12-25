#pragma once
// nn::time replacement: the host clock and its local time zone. Layouts as in the decomp
// (include/nn/time.h).
#include "nn/Common.h"

namespace nn::time {

struct PosixTime {
    int64_t value;  // seconds since 1970-01-01 UTC
};

struct CalendarTime {
    int16_t year;
    int8_t month;   // 1..12
    int8_t day;     // 1..31
    int8_t hour;
    int8_t minute;
    int8_t second;
};

struct TimeZone {
    char standardTimeName[8];
    bool isDaylightSavingTime;
    int32_t utcOffsetSeconds;
};

struct CalendarAdditionalInfo {
    int32_t dayOfWeek;  // 0 = Sunday
    int32_t dayOfYear;  // 0..365
    TimeZone timeZone;
};

static_assert(sizeof(PosixTime) == 8, "PosixTime size");
static_assert(sizeof(CalendarTime) == 8, "CalendarTime size");
static_assert(sizeof(CalendarAdditionalInfo) == 0x18, "CalendarAdditionalInfo size");

void Initialize();
void Finalize();

// Local time of the host's time zone (the console uses the time zone set in its settings)
Result ToCalendarTime(CalendarTime* out, CalendarAdditionalInfo* info, const PosixTime& time);

struct StandardUserSystemClock {
    static Result GetCurrentTime(PosixTime* out);
};

}  // namespace nn::time
