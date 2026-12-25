// Returns a copy of a set of curves: a header of plain fields, three curve pairs (each copied through
// CopyCurvePair323390 and moved into place), one curve assigned directly, two small blocks and a name whose
// buffer is shared (reference counted, freed through the owning heap). Called from Fn_7100522C80. Names
// are guesses.
// M: equiv REAL-EQUAL on tools/synth/CopyCurveSet523AE4.py (--real --no-step-in), 47 % covered: the rest
// frees the fresh result's (empty) old keys and name buffer, or moves a curve whose inline pointer is the
// stack temporary itself.
#include "util/Heap.h"

extern const char kEmpty523AE4[] __asm__("g_71013BF994");  // 0x71013BF994, ""

struct Curve523AE4;
void CopyCurve523AE4(Curve523AE4* dst, const Curve523AE4* src) __asm__("Fn_710013FF44");  // 0x710013FF44

// the curve of CopyCurvePair323390.cpp (keys with a small inline buffer, value range)
struct Curve523AE4 {
    u64 m00;        // 0x00
    void* mInline;  // 0x08, this when the keys use the inline buffer
    u32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    void* mKeys;    // 0x18
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u16 mFlags;     // 0x28
    u8 mMode;       // 0x2A

    Curve523AE4()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-__FLT_MAX__),
          mMax(__FLT_MAX__), mFlags(0), mMode(0) {}
    Curve523AE4(const Curve523AE4& other);  // not used: the results are built in place
    ~Curve523AE4() {
        if (mInline != mKeys)
            HeapFree(mKeys);
    }
    Curve523AE4& operator=(const Curve523AE4& other) {
        if (mInline != mKeys)
            HeapFree(mKeys);
        mInline = this;
        CopyCurve523AE4(this, &other);
        return *this;
    }
    Curve523AE4& operator=(Curve523AE4&& other) {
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
static_assert(sizeof(Curve523AE4) == 0x30);

struct CurvePair523AE4 {
    Curve523AE4 mA;  // 0x00
    Curve523AE4 mB;  // 0x30
    u32 mUnk60 = 0;  // 0x60
};
static_assert(sizeof(CurvePair523AE4) == 0x68);

CurvePair523AE4 CopyCurvePair523AE4(const CurvePair523AE4* src) __asm__("_Z19CopyCurvePair323390PK15CurvePair323390");

struct Block16_523AE4 {
    u32 m[4];
};

struct StringBuffer523AE4 {
    void* mUnk00;
    s32 refCount;  // 0x08
};

struct Name523AE4 {
    const char* mData = kEmpty523AE4;  // 0x00
    StringBuffer523AE4* mBuffer = nullptr;  // 0x08
    u64 mLength = 0;  // 0x10
};

struct Set523AE4 {
    u32 m00;
    u32 m04;
    f32 m08;
    f32 m0C;
    u64 m10;
    u32 m18;
    u8 m1C;
    u32 m20;
    CurvePair523AE4 mPairs[3];   // 0x28
    Curve523AE4 mCurve;          // 0x160
    Block16_523AE4 mBlock{};     // 0x190
    Name523AE4 mName;            // 0x1A0
    u32 _1B8;
    Block16_523AE4 mTailA{};     // 0x1BC
    Block16_523AE4 mTailB{};     // 0x1CC
    f32 mTailC = 0;              // 0x1DC
};
static_assert(sizeof(Set523AE4) == 0x1E0);

Set523AE4 CopyCurveSet523AE4(const Set523AE4* src) __asm__("Fn_7100523AE4");  // 0x7100523AE4

// 0x7100523AE4
Set523AE4 CopyCurveSet523AE4(const Set523AE4* src) {
    Set523AE4 r;
    r.m00 = src->m00;
    r.m04 = src->m04;
    r.m08 = src->m08;
    r.m0C = src->m0C;
    r.m10 = src->m10;
    r.m18 = src->m18;
    r.m1C = src->m1C;
    r.m20 = src->m20;
    r.mPairs[0] = CopyCurvePair523AE4(&src->mPairs[0]);
    r.mPairs[1] = CopyCurvePair523AE4(&src->mPairs[1]);
    r.mPairs[2] = CopyCurvePair523AE4(&src->mPairs[2]);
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
