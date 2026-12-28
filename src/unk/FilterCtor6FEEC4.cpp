// Constructor of an object with five fixed-size float arrays and a weight preset per mode (0..4).
// Names are guesses.
#include "types.h"

extern u8 gVtbl[] __asm__("g_710180EFB0");

template <s32 N>
struct FloatArray {
    s32 mCount;
    f32 mData[N];

};

struct Filter6FEEC4 {
    void* mVtbl;        // 0x00
    FloatArray<10> mA;  // 0x08
    s32 mMode;          // 0x34
    s32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    u8 mUnk40;          // 0x40
    s32 mUnk44;         // 0x44
    s32 mUnk48;         // 0x48
    FloatArray<10> mB;  // 0x4C
    FloatArray<10> mC;  // 0x78
    FloatArray<2> mD;   // 0xA4
    FloatArray<2> mE;   // 0xB0

    Filter6FEEC4(s32 unk48, s32 mode, s32 unk38, f32 unk3C);  // 0x71006FEEC4
};

static const f32 kWeightD[5] = {0.9f, 0.5f, 0.3f, 0.2f, 0.1f};
static const f32 kWeightE0[5] = {0.0f, 0.1f, 0.3f, 0.4f, 0.4f};
static const f32 kWeightE1[5] = {0.1f, 0.4f, 0.4f, 0.4f, 0.5f};

// M: the original indexes the tables with sxtw, stores the last two weights separately and clears
// mC from the front.
// 0x71006FEEC4
Filter6FEEC4::Filter6FEEC4(s32 unk48, s32 mode, s32 unk38, f32 unk3C) {
    mUnk40 = 1;
    mVtbl = gVtbl;
    mA.mCount = 10;
    for (s32 i = 0; i < 10; i++)
        mA.mData[i] = 0.0f;
    mUnk3C = unk3C;
    mUnk44 = 0;
    mUnk48 = unk48;
    mB.mCount = 10;
    mC.mCount = 10;
    for (s32 i = 0; i < 10; i++)
        mB.mData[i] = 0.0f;
    for (s32 i = 0; i < 10; i++)
        mC.mData[i] = 0.0f;
    mD.mCount = 2;
    mD.mData[0] = 0.0f;
    mD.mData[1] = 0.0f;
    mE.mCount = 2;
    mE.mData[0] = 0.0f;
    mE.mData[1] = 0.0f;
    mMode = mode;
    mUnk38 = unk38;
    if ((u32)mode <= 4) {
        mD.mData[1] = kWeightD[mode];
        mE.mData[0] = kWeightE0[mode];
        mE.mData[1] = kWeightE1[mode];
    }
}
