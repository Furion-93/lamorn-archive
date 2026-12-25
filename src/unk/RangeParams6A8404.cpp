// Default-initialises a parameter block: an unbounded float range, two empty names and a 5 / 360 pair.
// Names are guesses.
#include "util/String.h"

extern const char g_71013A57F2[];  // 0x71013A57F2

struct RangeParams6A8404 {
    RangeParams6A8404();  // 0x71006A8404

    u64 mUnk00[4];
    f32 mMin;        // 0x20
    f32 mMax;        // 0x24
    u8 mFlag28;      // 0x28
    u8 mFlag29;      // 0x29
    u8 mFlag2A;      // 0x2A
    String mNameA;   // 0x30
    u64 mUnk48[4];   // 0x48
    String mNameB;   // 0x68
    u64 mUnk80[4];   // 0x80
    f32 mValueA0;    // 0xA0
    f32 mValueA4;    // 0xA4
    u8 mFlagA8;      // 0xA8
    u8 mFlagA9;      // 0xA9
    u8 mFlagAA;      // 0xAA
};

// 0x71006A8404
RangeParams6A8404::RangeParams6A8404() {
    mUnk00[0] = 0;
    mUnk00[1] = 0;
    mUnk00[2] = 0;
    mUnk00[3] = 0;
    mMin = -3.40282347e+38f;
    mMax = 3.40282347e+38f;
    mFlag28 = 0;
    mFlag29 = 0;
    mFlag2A = 0;
    mNameA.mData = g_71013A57F2;
    mNameA.mBuffer = nullptr;
    mNameA.mLength = 0;
    mUnk48[0] = 0;
    mUnk48[1] = 0;
    mUnk48[2] = 0;
    mUnk48[3] = 0;
    mNameB.mData = g_71013A57F2;
    mNameB.mBuffer = nullptr;
    mNameB.mLength = 0;
    mUnk80[0] = 0;
    mUnk80[1] = 0;
    mUnk80[2] = 0;
    mUnk80[3] = 0;
    mValueA0 = 5.0f;
    mValueA4 = 360.0f;
    mFlagA8 = 0;
    mFlagA9 = 0;
    mFlagAA = 0;
}
