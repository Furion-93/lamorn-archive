// Constructor of an object with two equal values, a third one, a count of 1, embedded shape parameters
// (src/unk/SmallAccessors3.cpp) and a trailing value. Names are guesses.
#include "types.h"

extern u8 gVtbl[] __asm__("g_7101809B98");

struct ShapeParams {
    s32 mType;       // 0x00
    f32 mPos[3];     // 0x04
    u64 mUnk10;      // 0x10
    f32 mScale[3];   // 0x18
    f32 mUnk24[7];   // 0x24
};

void InitShapeParams(ShapeParams* self, s32 type, f32 scale, f32 x, f32 y, f32 z)
    __asm__("_Z22InitShapeParams11EF4BCP18ShapeParams11EF4BCiffff");  // 0x71011EF4BC

struct HolderBase {
    virtual ~HolderBase();
    f32 mValue;                  // 0x08
    volatile f32 mInitial;       // 0x0C, volatile keeps the stores unpaired like the original
    f32 mUnk10;                  // 0x10
    s32 mCount;                  // 0x14

    HolderBase(f32 value, f32 unk10) : mValue(value), mInitial(value), mUnk10(unk10), mCount(1) {}
};

struct Holder11EEDEC : HolderBase {
    ShapeParams mShape;  // 0x18
    u32 mUnk58;          // 0x58
    f32 mUnk5C;          // 0x5C

    Holder11EEDEC(f32 value, f32 unk10, s32 type, f32 x, f32 y, f32 z, f32 unk5C);  // 0x71011EEDEC
};

// 0x71011EEDEC
Holder11EEDEC::Holder11EEDEC(f32 value, f32 unk10, s32 type, f32 x, f32 y, f32 z, f32 unk5C)
    : HolderBase(value, unk10) {
    *(void**)this = gVtbl;
    InitShapeParams(&mShape, type, 0.0f, x, y, z);
    mUnk58 = 0;
    mUnk5C = unk5C;
}
