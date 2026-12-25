// A texture-like object's value: the cached one (+0x54) when set (+0x58), 0x7F for formats 3, 0x40,
// 0x41, 0x54, 0x78, 0x79 and 0x7B of its descriptor (+0x30), else the descriptor's value (+0x10).
// Names are guesses.
#include "types.h"

struct DescFE0A60 {
    u8 _00[0xC];
    u32 mFormat;  // 0x0C
    u32 mValue;   // 0x10
};

struct ObjFE0A60 {
    u8 _00[0x30];
    DescFE0A60* mDesc;  // 0x30
    u8 _38[0x54 - 0x38];
    u32 mCached;        // 0x54
    u8 mHasCached;      // 0x58

    u32 Value() const;  // 0x7100FE0A60
};

// 0x7100FE0A60
u32 ObjFE0A60::Value() const {
    if (mHasCached) {
        u32 v = mCached;
        __asm__("" : "+r"(v));
        return v;
    }
    switch (mDesc->mFormat) {
    case 3:
    case 0x40:
    case 0x41:
    case 0x54:
    case 0x78:
    case 0x79:
    case 0x7B:
        return 0x7F;
    default:
        return mDesc->mValue;
    }
}
