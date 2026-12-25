// Sets the points of one curve slot: copies the point array (0x44 bytes per point), stores 1 / its
// length, then rebuilds the curve's group list from the given groups (each appended as a record array)
// and counts the segments; the owner's total grows by the curve's segments and groups. The curve has the
// layout of RecordTables1D5460 (src/unk/RecordTablesReset1D5460.cpp). Names are guesses.
#include <float.h>

#include "util/FastMath.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                           // 0x7100002A38

struct PointData1D40AC {
    u8 _0[0x10];
    f32 mX, mY, mZ;  // 0x10
    u8 _1C[0x24];
};

struct Point1D40AC {
    PointData1D40AC mData;
    u32 mUnk40;  // 0x40
};
static_assert(sizeof(Point1D40AC) == 0x44, "point");

struct PointArray1D40AC {
    s32 mCount;
    s32 mCapacity;
    Point1D40AC* mData;
};

struct FreeRecordArray {
    s32 mCount;
    s32 mCapacity;
    void* mData;

    void Destroy();  // 0x71001D5180
};

struct Group1D40AC {
    s32 mCount;
    s32 mCapacity;
    u8 (*mData)[0x10];
};

struct Groups1D40AC {
    u32 mCount;
    s32 mCapacity;
    Group1D40AC* mData;
};

struct Curve1D40AC {
    s32 mCount;                   // 0x00
    s32 mCapacity;                // 0x04
    Point1D40AC* mData;           // 0x08
    f32 mInvLength;               // 0x10
    u8 _14[4];
    s32 mArrayCount;              // 0x18
    u32 mArrayCapacity;           // 0x1C
    FreeRecordArray* mArrays;     // 0x20
    s32 mSegments;                // 0x28
};
static_assert(__builtin_offsetof(Curve1D40AC, mArrayCount) == 0x18, "arrays");

struct CurveSlot1D40AC {
    u64 mUnk00;
    Curve1D40AC* mCurve;
};

struct Curves1D40AC {
    u8 _0[0x220];
    CurveSlot1D40AC* mSlots;  // 0x220
    u8 _228[0x2D0 - 0x228];
    s32 mTotal;               // 0x2D0
};

// appends a record array built from [*begin, *end)
void Fn_71001D5378(s32* arrays, u8 (**begin)[0x10], u8 (**end)[0x10]) __asm__("Fn_71001D5378");

void SetCurve1D40AC(Curves1D40AC* self, u32 index, const PointArray1D40AC* points, const Groups1D40AC* groups);  // 0x71001D40AC

// 0x71001D40AC
void SetCurve1D40AC(Curves1D40AC* self, u32 index, const PointArray1D40AC* points, const Groups1D40AC* groups) {
    Curve1D40AC* c = self->mSlots[index].mCurve;
    c->mSegments = points->mCount - 1;
    s32 n = points->mCount;
    s32 cap = points->mCapacity;
    Point1D40AC* data = nullptr;
    if (cap != 0)
        data = (Point1D40AC*)operator new[](cap * sizeof(Point1D40AC), "NA(0)", nullptr);
    for (s32 i = 0; i < n; i++)
        data[i] = points->mData[i];
    f32 len = 0.0f;
    for (s32 i = 0; i + 1 < n; i++) {
        f32 dx = data[i + 1].mData.mX - data[i].mData.mX;
        f32 dy = data[i + 1].mData.mY - data[i].mData.mY;
        f32 dz = data[i + 1].mData.mZ - data[i].mData.mZ;
        len += FastSqrt(dy * dy + dx * dx + dz * dz);
    }
    if (len > FLT_EPSILON)
        len = 1.0f / len;

    c->mCount = 0;
    HeapFree(c->mData);
    c->mCount = n;
    c->mCapacity = cap;
    c->mData = data;
    c->mInvLength = len;

    for (FreeRecordArray *a = c->mArrays, *end = a + c->mArrayCount; a != end; ++a)
        a->Destroy();
    c->mArrayCount = 0;
    u32 want = groups->mCount;
    if (c->mArrayCapacity < want) {
        FreeRecordArray* fresh = (FreeRecordArray*)operator new[](want * sizeof(FreeRecordArray), "NA(0)", nullptr);
        FreeRecordArray* old = c->mArrays;
        for (s32 i = 0; i < c->mArrayCount; i++) {
            fresh[i] = old[i];
            old[i].mCount = 0;
            old[i].mCapacity = 0;
            old[i].mData = nullptr;
        }
        for (FreeRecordArray *a = c->mArrays, *end = a + c->mArrayCount; a != end; ++a)
            a->Destroy();
        Free(c->mArrays);
        c->mArrays = fresh;
        c->mArrayCapacity = want;
    }
    for (Group1D40AC *it = groups->mData, *last = it + (s32)groups->mCount; it != last; ++it) {
        Group1D40AC& g = *it;
        u8 (*begin)[0x10] = g.mData;
        u8 (*end)[0x10] = g.mData + g.mCount;
        Fn_71001D5378(&c->mArrayCount, &begin, &end);
        c->mSegments += points->mCount * g.mCount - 1;
    }
    self->mTotal += c->mSegments + groups->mCount + 1;
}
