#pragma once
// A calendar day. Names are guesses.
#include "nn/time.h"
#include "types.h"

struct Date {
    u8 mMonth;   // 0x00
    u8 mDay;     // 0x01
    s32 mYear;   // 0x04
    u8 mHour;    // 0x08
    u8 mMinute;  // 0x09
    u8 mSecond;  // 0x0A
};

Date ToDate(nn::time::PosixTime time) __asm__("_Z12ToDateE80910N2nn4time9PosixTimeE");  // 0x7100E80910
