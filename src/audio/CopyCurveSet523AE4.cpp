// Copy of a set of curves (components 0x23956FEA and 0x343A47F7): plain fields, three pairs of curves
// (CopyCurvePair323390.cpp), one more curve, two ids and a name whose buffer is shared. Names are guesses.
// M: equiv REAL-EQUAL on tools/synth/CopyCurveSet523AE4.py (--real --no-step-in), 47 % covered: the rest
// frees the fresh result's (empty) old keys and name buffer, or moves a curve whose inline pointer is the
// stack temporary itself.
#include "util/Heap.h"

extern const char kEmpty[] __asm__("g_71013BF994");  // 0x71013BF994, ""

struct Curve;
void CopyCurve(Curve* dst, const Curve* src) __asm__("Fn_710013FF44");  // 0x710013FF44

// the curve of CopyCurvePair323390.cpp (keys with a small inline buffer, value range)
struct Curve {
    u64 m00;        // 0x00
    void* mInline;  // 0x08, this when the keys use the inline buffer
    u32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    void* mKeys;    // 0x18
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u16 mFlags;     // 0x28
    u8 mMode;       // 0x2A

    Curve()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-__FLT_MAX__),
          mMax(__FLT_MAX__), mFlags(0), mMode(0) {}
    Curve(const Curve& other);  // not used: the results are built in place
    ~Curve() {
        if (mInline != mKeys)
            HeapFree(mKeys);
    }
    Curve& operator=(const Curve& other) {
        if (mInline != mKeys)
            HeapFree(mKeys);
        mInline = this;
        CopyCurve(this, &other);
        return *this;
    }
    Curve& operator=(Curve&& other) {
        if (this != &other) {
            mCount = 0;
            if (mKeys && mInline != mKeys)
                HeapFree(mKeys);
            m00 = other.m00;
            mInline = nullptr;
            if (other.mInline == &other)
                mInline = this;
            else
                mInline = other.mInline;
            other.mInline = &other;
            mCount = other.mCount;
            mCapacity = other.mCapacity;
            mKeys = other.mKeys;
            __builtin_memcpy(&mMin, &other.mMin, 11);
            other.mCount = 0;
            other.mCapacity = 0;
            other.mKeys = nullptr;
        }
        return *this;
    }
};
static_assert(sizeof(Curve) == 0x30);

struct CurvePair {
    Curve mA;        // 0x00
    Curve mB;        // 0x30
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
    const char* mData = kEmpty;       // 0x00
    StringBuffer* mBuffer = nullptr;  // 0x08
    u64 mLength = 0;                  // 0x10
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
    Curve mCurve;         // 0x160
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
        if (r.mName.mBuffer && __atomic_sub_fetch(&r.mName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(r.mName.mBuffer);
        r.mName.mData = src->mName.mData;
        r.mName.mBuffer = src->mName.mBuffer;
        r.mName.mLength = src->mName.mLength;
        if (r.mName.mBuffer)
            __atomic_add_fetch(&r.mName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    } else {
        r.mName.mData = src->mName.mData;
        r.mName.mLength = src->mName.mLength;
    }
    return r;
}
