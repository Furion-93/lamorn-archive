// Constructor of an object with two equal values, a third one, a count of 1, embedded shape parameters
// (src/unk/SmallAccessors3.cpp) and a trailing value. Names are guesses.
#include "types.h"

extern u8 gVtbl11EEDEC[] __asm__("g_7101809B98");

struct ShapeParams11EF4BC {
    s32 mType;       // 0x00
    f32 mPos[3];     // 0x04
    u64 mUnk10;      // 0x10
    f32 mScale[3];   // 0x18
    f32 mUnk24[7];   // 0x24
};

void InitShapeParams11EF4BC(ShapeParams11EF4BC* self, s32 type, f32 scale, f32 x, f32 y, f32 z);  // 0x71011EF4BC

struct HolderBase11EEDEC {
    virtual ~HolderBase11EEDEC();
    f32 mValue;                  // 0x08
    volatile f32 mInitial;       // 0x0C, volatile keeps the stores unpaired like the original
    f32 mUnk10;                  // 0x10
    s32 mCount;                  // 0x14

    HolderBase11EEDEC(f32 value, f32 unk10) : mValue(value), mInitial(value), mUnk10(unk10), mCount(1) {}
};

struct Holder11EEDEC : HolderBase11EEDEC {
    ShapeParams11EF4BC mShape;   // 0x18
    u32 mUnk58;                  // 0x58
    f32 mUnk5C;                  // 0x5C

    Holder11EEDEC(f32 value, f32 unk10, s32 type, f32 x, f32 y, f32 z, f32 unk5C);  // 0x71011EEDEC
};

// 0x71011EEDEC
Holder11EEDEC::Holder11EEDEC(f32 value, f32 unk10, s32 type, f32 x, f32 y, f32 z, f32 unk5C) : HolderBase11EEDEC(value, unk10) {
    *(void**)this = gVtbl11EEDEC;
    InitShapeParams11EF4BC(&mShape, type, 0.0f, x, y, z);
    mUnk58 = 0;
    mUnk5C = unk5C;
}
