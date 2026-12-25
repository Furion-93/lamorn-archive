// Copies a 0x2C-byte parameter block from the source (+0x08) to +0x18, mirrors it into the current state at
// +0x58 and resets the counter at +0x84. Names are guesses.
#include "main/Module.h"

struct Vec2_7DBCD0 {
    f32 x, y;
};

struct [[gnu::packed, gnu::aligned(4)]] Params7DBCD0 {
    u64 mId;            // 0x00
    f32 mA;             // 0x08
    Vec2_7DBCD0 mB;     // 0x0C
    f32 mC;             // 0x14
    u64 mD[2];          // 0x18
    f32 mE;             // 0x28
};

struct Source7DBCD0 {
    u8 _00[8];
    u8 mParams[0x2C];  // 0x08
};

struct Obj7DBCD0 {
    u8 _00[0x18];
    Params7DBCD0 mParams;  // 0x18
    u8 _44[0x14];
    Params7DBCD0 mCurrent;  // 0x58
    s32 mCounter;           // 0x84

    void SetParams(const Source7DBCD0* src);  // 0x71007DBCD0
};

// 0x71007DBCD0
void Obj7DBCD0::SetParams(const Source7DBCD0* src) {
    CopyBytes(&mParams, src->mParams, 0x2C);
    mCounter = 0;
    mCurrent.mId = mParams.mId;
    mCurrent.mA = mParams.mA;
    mCurrent.mB = mParams.mB;
    mCurrent.mC = mParams.mC;
    mCurrent.mD[0] = mParams.mD[0];
    mCurrent.mD[1] = mParams.mD[1];
    mCurrent.mE = mParams.mE;
}
