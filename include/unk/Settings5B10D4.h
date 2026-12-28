#pragma once
// Settings record and named value initialized by 0x71005B10D4 / 0x71005B1098. Names are guesses.
#include "util/DefaultId20.h"

struct RangeSettings {
    DefaultId20 mValue;     // 0x00
    f32 mMin;               // 0x14
    f32 mMax;               // 0x18
    u8 mUnk1C;              // 0x1C
    u8 mUnk1D;              // 0x1D
    u8 mEnabled;            // 0x1E
    u8 mUnk1F;              // 0x1F
    u8 mUnk20;              // 0x20
    u8 mUnk21;              // 0x21
    u8 mUnk22;              // 0x22
};

void InitSettings5B10D4(RangeSettings* s) __asm__("_Z18InitSettings5B10D4P14Settings5B10D4");  // 0x71005B10D4

// A 20-byte default value, an empty name string (text, buffer, length) and a mode. Names are guesses.
struct NamedValue {
    DefaultId20 mValue;  // 0x00
    const char* mName;   // 0x18
    void* mNameBuffer;   // 0x20
    u64 mNameLength;     // 0x28
    u64 mUnk30;          // 0x30
    u64 mUnk38;          // 0x38
    u32 mMode;           // 0x40
    u8 mUnk44;           // 0x44
};

void InitNamedValue5B1098(NamedValue* p) __asm__("_Z20InitNamedValue5B1098P16NamedValue5B1098");  // 0x71005B1098
