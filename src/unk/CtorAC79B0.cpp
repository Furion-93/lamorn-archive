// Constructor: an id with two flags, two value ranges and tuning defaults. Names are guesses.
#include "types.h"

struct IdFlags596B68 {
    u8 _00[0x18];
};
struct ValueRange {
    u8 _00[0x30];
};

void InitIdFlags596B68(IdFlags596B68* p);                   // 0x7100596B68
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");

extern u8 gVtblAC79B0[];  // 0x710181AC80, vtable (+0x10)

struct ObjAC79B0 {
    void* mVtbl;            // 0x00
    IdFlags596B68 mId;      // 0x08
    ValueRange mRangeA;     // 0x20
    ValueRange mRangeB;     // 0x50
    f32 mUnk80;             // 0x80
    f32 mUnk84;             // 0x84
    f32 mUnk88;             // 0x88
    f32 mUnk8C;             // 0x8C
    f32 mUnk90;             // 0x90
    f32 mUnk94;             // 0x94
    f32 mUnk98;             // 0x98
    f32 mUnk9C;             // 0x9C
    s32 mUnkA0;             // 0xA0

    void Construct();  // 0x7100AC79B0
};

// 0x7100AC79B0
void ObjAC79B0::Construct() {
    mVtbl = gVtblAC79B0;
    InitIdFlags596B68(&mId);
    ResetValueRange(&mRangeA);
    ResetValueRange(&mRangeB);
    mUnk80 = 20.0f;
    mUnk84 = 20.0f;
    mUnk88 = 20.0f;
    mUnk8C = 45.0f;
    mUnk90 = 0.825f;
    mUnk94 = 2.0f;
    mUnk98 = 10.0f;
    mUnk9C = 30.0f;
    mUnkA0 = 3;
}
