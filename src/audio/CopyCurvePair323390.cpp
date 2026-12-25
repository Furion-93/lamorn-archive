// Returns a copy of a pair of curves (0x30 bytes each: keys with a small inline buffer, value range)
// plus a word: both curves are default constructed, then assigned from the source (the assignment
// frees a heap key buffer and copies through Fn_710013FF44). Callers: 3. Names are guesses.
#include "util/Heap.h"

struct Curve323390;
void CopyCurve323390(Curve323390* dst, const Curve323390* src) __asm__("Fn_710013FF44");  // 0x710013FF44

struct Curve323390 {
    u64 m00;        // 0x00
    void* mInline;  // 0x08, this when the keys use the inline buffer
    u32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    void* mKeys;    // 0x18
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u16 mFlags;     // 0x28
    u8 mMode;       // 0x2A

    Curve323390()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-__FLT_MAX__),
          mMax(__FLT_MAX__), mFlags(0), mMode(0) {}
};
static_assert(sizeof(Curve323390) == 0x30);

struct CurvePair323390 {
    Curve323390 mA;  // 0x00
    Curve323390 mB;  // 0x30
    u32 mUnk60 = 0;  // 0x60
};

// 0x7100323390
CurvePair323390 CopyCurvePair323390(const CurvePair323390* src) {  // hot
    CurvePair323390 r;
    // Curve323390::operator=, written out: the profile markers only act in the function itself
    if (r.mA.mInline != r.mA.mKeys)
        HeapFree(r.mA.mKeys);
    r.mA.mInline = &r.mA;
    CopyCurve323390(&r.mA, &src->mA);
    if (r.mB.mKeys != r.mB.mInline)
        HeapFree(r.mB.mKeys);  // cold
    r.mB.mInline = &r.mB;
    CopyCurve323390(&r.mB, &src->mB);
    r.mUnk60 = src->mUnk60;
    return r;
}
