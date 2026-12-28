#pragma once
// A value that holds a whole number. Names are guesses.
#include "types.h"

// a variant (non-trivially copyable, so it is returned through x8)
struct Value {
    s32 mValue;
    u32 mType;

    Value(const Value& other);
};

s32 ReadInt(const s32* p) __asm__("Fn_710054FF1C");      // 0x710054FF1C
Value MakeInt(s32 value) __asm__("Fn_71006B9CA4");  // 0x71006B9CA4
