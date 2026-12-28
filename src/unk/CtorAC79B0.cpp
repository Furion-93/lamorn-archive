// Constructor: an id with two flags, two value ranges and tuning defaults. Names are guesses.
#include "types.h"

struct IdFlags {
    u8 _00[0x18];
};
struct ValueRange {
    u8 _00[0x30];
};

void InitIdFlags(IdFlags* p) __asm__("_Z17InitIdFlags596B68P13IdFlags596B68");  // 0x7100596B68
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");

extern u8 gVtbl[] __asm__("gVtblAC79B0");  // 0x710181AC80, vtable (+0x10)

struct Object {
    void* mVtbl;         // 0x00
    IdFlags mId;         // 0x08
    ValueRange mRangeA;  // 0x20
    ValueRange mRangeB;  // 0x50
    f32 mUnk80;          // 0x80
    f32 mUnk84;          // 0x84
    f32 mUnk88;          // 0x88
    f32 mUnk8C;          // 0x8C
    f32 mUnk90;          // 0x90
    f32 mUnk94;          // 0x94
    f32 mUnk98;          // 0x98
    f32 mUnk9C;          // 0x9C
    s32 mUnkA0;          // 0xA0

    void Construct() __asm__("_ZN9ObjAC79B09ConstructEv");  // 0x7100AC79B0
};

// 0x7100AC79B0
void Object::Construct() {
    mVtbl = gVtbl;
    InitIdFlags(&mId);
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
