// Copy of a set of curves (components 0x23956FEA and 0x343A47F7): plain fields, three pairs of curves
// (CopyCurvePair323390.cpp), one more curve, two ids and a name whose buffer is shared. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/CopyCurveSet523AE4.py (--real --no-step-in), 47 % covered: the rest
// frees the fresh result's (empty) old keys and name buffer, or moves a curve whose buffer pointer is the
// stack temporary itself.
#include "math/OwnedCurve.h"
#include "util/Atomic.h"
#include "util/EmptyText.h"
#include "util/Heap.h"

struct CurvePair {
    OwnedCurve mA;   // 0x00
    OwnedCurve mB;   // 0x30
    u32 mUnk60 = 0;  // 0x60
};
static_assert(sizeof(CurvePair) == 0x68);

CurvePair CopyCurvePair(const CurvePair* src) __asm__("_Z19CopyCurvePair323390PK15CurvePair323390");

struct Block16 {
    u32 m[4];
};

struct StringBuffer {
    void* mUnk00;
    s32 refCount;  // 0x08
};

struct Name {
    const char* mData = kEmptyString;  // 0x00
    StringBuffer* mBuffer = nullptr;   // 0x08
    u64 mLength = 0;                   // 0x10
};

struct CurveSet {
    u32 m00;
    u32 m04;
    f32 m08;
    f32 m0C;
    u64 m10;
    u32 m18;
    u8 m1C;
    u32 m20;
    CurvePair mPairs[3];  // 0x28
    OwnedCurve mCurve;    // 0x160
    Block16 mBlock{};     // 0x190
    Name mName;           // 0x1A0
    u32 _1B8;
    Block16 mTailA{};     // 0x1BC
    Block16 mTailB{};     // 0x1CC
    f32 mTailC = 0;       // 0x1DC
};
static_assert(sizeof(CurveSet) == 0x1E0);

CurveSet CopyCurveSet(const CurveSet* src) __asm__("Fn_7100523AE4");  // 0x7100523AE4

// 0x7100523AE4
CurveSet CopyCurveSet(const CurveSet* src) {
    CurveSet r;
    r.m00 = src->m00;
    r.m04 = src->m04;
    r.m08 = src->m08;
    r.m0C = src->m0C;
    r.m10 = src->m10;
    r.m18 = src->m18;
    r.m1C = src->m1C;
    r.m20 = src->m20;
    r.mPairs[0] = CopyCurvePair(&src->mPairs[0]);
    r.mPairs[1] = CopyCurvePair(&src->mPairs[1]);
    r.mPairs[2] = CopyCurvePair(&src->mPairs[2]);
    r.mTailA = src->mTailA;
    r.mTailB = src->mTailB;
    r.mTailC = src->mTailC;
    r.mCurve = src->mCurve;
    r.mBlock = src->mBlock;
    if (r.mName.mBuffer != src->mName.mBuffer) {
        if (r.mName.mBuffer && DropCount(&r.mName.mBuffer->refCount) == 0)
            HeapFree(r.mName.mBuffer);
        r.mName.mData = src->mName.mData;
        r.mName.mBuffer = src->mName.mBuffer;
        r.mName.mLength = src->mName.mLength;
        if (r.mName.mBuffer)
            AddCount(&r.mName.mBuffer->refCount);
    } else {
        r.mName.mData = src->mName.mData;
        r.mName.mLength = src->mName.mLength;
    }
    return r;
}
