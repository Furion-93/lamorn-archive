// Drops the total count and one of two per-mode counts. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Counts {
    u8 unk000[0x2A8];
    s32 mTotal;     // 0x2A8
    u8 mAltMode;    // 0x2AC
    u8 unk2AD[3];
    s32 mCountA;    // 0x2B0
    u8 unk2B4[0x44];
    s32 mCountB;    // 0x2F8
};

void CountDown(Counts* c) __asm__("_Z15CountDown5A43F8P12Counts5A43F8");  // 0x71005A43F8

// 0x71005A43F8
void CountDown(Counts* c) {
    s32 total = c->mTotal;
    s32* a = Opaque(&c->mCountA);
    s32* b = Opaque(&c->mCountB);
    c->mTotal = total - 1;
    s32* count = c->mAltMode ? b : a;
    (*count)--;
}

struct Counts8063E4 {
    u8 unk000[0x1A8];
    s32 mTotal;     // 0x1A8
    u8 mAltMode;    // 0x1AC
    u8 unk1AD[3];
    s32 mCountA;    // 0x1B0
    u8 unk1B4[0x104];
    s32 mCountB;    // 0x2B8
};

void CountDown(Counts8063E4* c) __asm__("_Z15CountDown8063E4P12Counts8063E4");  // 0x71008063E4

// the same at other offsets
// 0x71008063E4
void CountDown(Counts8063E4* c) {
    s32 total = c->mTotal;
    s32* a = Opaque(&c->mCountA);
    s32* b = Opaque(&c->mCountB);
    c->mTotal = total - 1;
    s32* count = c->mAltMode ? b : a;
    (*count)--;
}
