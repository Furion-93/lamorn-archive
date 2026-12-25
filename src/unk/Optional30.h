#pragma once
// Optional 0x30-byte block whose value is copied with an out-of-line memcpy (j_memcpy 0x710138EDC0);
// assignment checks for self assignment first. Names are guesses.
#include "types.h"

void* CopyBytesOptional30(void* dst, const void* src, u64 size) __asm__("Fn_710138EDC0");

struct Optional30 {
    u8 mValue[0x30];
    u8 mHas;  // 0x30

    Optional30& Assign(const Optional30& other) {
        if (this == &other)
            return *this;
        if (other.mHas) {
            u8 had = mHas;  // cold
            CopyBytesOptional30(mValue, other.mValue, sizeof(mValue));  // cold
            if (!had)  // cold
                mHas = 1;  // cold
        } else {
            mHas = 0;
        }
        return *this;
    }
};
