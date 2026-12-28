// Copies a block of 14 byte flags (+0x08..+0x15) one by one. Names are guesses.
#include "types.h"

struct Flags {
    u8 mUnk00[8];
    u8 mFlag08;
    u8 mFlag09;
    u8 mFlag0A;
    u8 mFlag0B;
    u8 mFlag0C;
    u8 mFlag0D;
    u8 mFlag0E;
    u8 mFlag0F;
    u8 mFlag10;
    u8 mFlag11;
    u8 mFlag12;
    u8 mFlag13;
    u8 mFlag14;
    u8 mFlag15;
};

void CopyFlags(const Flags* src, Flags* dst) __asm__("_Z15CopyFlags2A8B88PK11Flags2A8B88PS_");  // 0x71012A8B88

// 0x71012A8B88
void CopyFlags(const Flags* src, Flags* dst) {
    dst->mFlag08 = src->mFlag08;
    dst->mFlag09 = src->mFlag09;
    dst->mFlag0A = src->mFlag0A;
    dst->mFlag0B = src->mFlag0B;
    dst->mFlag0C = src->mFlag0C;
    dst->mFlag0D = src->mFlag0D;
    dst->mFlag0E = src->mFlag0E;
    dst->mFlag0F = src->mFlag0F;
    dst->mFlag10 = src->mFlag10;
    dst->mFlag11 = src->mFlag11;
    dst->mFlag12 = src->mFlag12;
    dst->mFlag13 = src->mFlag13;
    dst->mFlag14 = src->mFlag14;
    dst->mFlag15 = src->mFlag15;
}
