// A small object (vtable 0x7101804598) that points at another object and copies its flag at +0x18.
// Names are guesses.
#include "types.h"

extern u8 G_7101804598[] __asm__("g_7101804598");

struct FlagSource50E874 {
    u8 mUnk00[0x18];
    u8 mFlag;  // 0x18
};

struct FlagView50E874 {
    void* mVtable;               // 0x00
    FlagSource50E874* mSource;   // 0x08
    u8 mFlag;                    // 0x10
};

void InitFlagView50E874(FlagView50E874* v, FlagSource50E874* src);  // 0x710050E874

// 0x710050E874
void InitFlagView50E874(FlagView50E874* v, FlagSource50E874* src) {
    v->mVtable = G_7101804598;
    v->mSource = src;
    v->mFlag = src->mFlag;
}
