// Splits a view frustum into cols x rows cells: the near quad (origin corner +0xEC, column edge toward +0xE0,
// row edge toward +0xF8) and the far quad (+0x11C, +0x110, +0x128) are stepped per cell, the cell's eight
// corners give its plane set (Fn_71001FF424), and every object of the list that touches the cell (kind 1: a
// sphere inside, Fn_7100D5B498; kind 2: always; kind 3: a box, TestBox1B51E0) is filed in it. The cells go
// into a vector (0xE0 bytes each, reserved for all of them first, Fn_7100DC508C). Names are guesses.
// Status M: equiv REAL-EQUAL (95 % / 95 %, MP4_EQUIV_VOIDRET=1) with tools/synth/FnDC4A50.py; the uncovered block is
// the item list regrow, unreachable (the list was just sized to the item count). 23 of 24 mutants noticed,
// the other one is in that block.
#include "audio/Curve.h"
#include "util/VectorInsert.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);

struct Vec3DC4A50 {
    f32 x, y, z;
};
[[gnu::always_inline]] inline Vec3DC4A50 operator+(const Vec3DC4A50& a, const Vec3DC4A50& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
[[gnu::always_inline]] inline Vec3DC4A50 operator-(const Vec3DC4A50& a, const Vec3DC4A50& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
[[gnu::always_inline]] inline Vec3DC4A50 operator*(const Vec3DC4A50& a, f32 s) {
    return {a.x * s, a.y * s, a.z * s};
}

struct PlaneDC4A50 {
    f32 v[4];
};

struct PointsDC4A50 {
    s32 mCount;            // 0x00
    Vec3DC4A50 mPts[8];    // 0x04
};

struct PlaneSetDC4A50 {
    s32 mCount;               // 0x00
    PlaneDC4A50 mPlanes[6];   // 0x04
    s32 mNumPts;              // 0x64
    Vec3DC4A50 mPts[8];       // 0x68
    u8 mFlag;                 // 0xC8

    PlaneSetDC4A50() : mCount(0), mNumPts(0), mFlag(0) {}
    PlaneSetDC4A50(const PlaneSetDC4A50& o) = delete;
    PlaneSetDC4A50& operator=(const PlaneSetDC4A50& o) {
        if (this != &o) {
#pragma clang loop unroll(disable) vectorize(disable)
            for (s32 i = 0; i < o.mCount; i++)
                mPlanes[i] = o.mPlanes[i];
            mCount = o.mCount;
#pragma clang loop unroll(disable) vectorize(disable)
            for (s32 i = 0; i < o.mNumPts; i++)
                mPts[i] = o.mPts[i];
            mNumPts = o.mNumPts;
        }
        mFlag = o.mFlag;
        return *this;
    }
};

struct ItemDC4A50 {
    u8 _00[0x38];
    s8 mKind;      // 0x38
    u8 _39[0xB4 - 0x39];
    u8 mBox[0x18];  // 0xB4
    u8 mSphere[0x10];  // 0xCC
};

struct ItemVecDC4A50 {
    s32 mCount;           // 0x00
    s32 mCapacity;        // 0x04
    ItemDC4A50** mData;   // 0x08
};

struct CellDC4A50 : PlaneSetDC4A50 {
    u8 _C9[7];
    ItemVecDC4A50 mItems;  // 0xD0

    CellDC4A50() {
        mItems.mCount = 0;
        mItems.mCapacity = 0;
        mItems.mData = nullptr;
    }
    CellDC4A50(CellDC4A50&& o) {
        mCount = o.mCount;
#pragma clang loop unroll(disable) vectorize(disable)
        for (s32 i = 0; i < mCount; i++)
            mPlanes[i] = o.mPlanes[i];
        o.mCount = 0;
        mNumPts = o.mNumPts;
#pragma clang loop unroll(disable) vectorize(disable)
        for (s32 i = 0; i < mNumPts; i++)
            mPts[i] = o.mPts[i];
        o.mNumPts = 0;
        mFlag = o.mFlag;
        mItems.mCount = o.mItems.mCount;
        mItems.mCapacity = o.mItems.mCapacity;
        mItems.mData = o.mItems.mData;
        o.mItems.mCount = 0;
        o.mItems.mCapacity = 0;
        o.mItems.mData = nullptr;
    }
    ~CellDC4A50() { Free(mItems.mData); }
};
static_assert(sizeof(CellDC4A50) == 0xE0);

struct CellVecDC4A50 {
    s32 mCount;           // 0x00
    s32 mCapacity;        // 0x04
    CellDC4A50* mData;    // 0x08

    CellDC4A50* Add() {
        s32 n = mCount;
        if (n >= mCapacity) {
            s32 cap = mCapacity != 0 ? mCapacity * 2 : 4;
            if ((u32)mCapacity < (u32)cap) {
                CellDC4A50* data = (CellDC4A50*)operator new[]((s64)cap * sizeof(CellDC4A50), "NA(0)", nullptr);
                CellDC4A50* old = mData;
                if (n != 0) {
                    CellDC4A50* d = data;
#pragma clang loop unroll(disable) vectorize(disable)
                    for (CellDC4A50 *s = old, *e = old + n; s != e; ++s, ++d)
                        new (d) CellDC4A50(static_cast<CellDC4A50&&>(*s));
                    n = mCount;
#pragma clang loop unroll(disable) vectorize(disable)
                    for (CellDC4A50 *s = old, *e = old + n; s != e; ++s)
                        s->~CellDC4A50();
                }
                Free(old);
                mData = data;
                mCapacity = cap;
            }
        }
        mCount = n + 1;
        CellDC4A50* c = &mData[n];
        new (c) CellDC4A50;
        return c;
    }
};

struct DimsDC4A50 {
    s32 mCols;  // 0x00
    s32 mRows;  // 0x04
};

struct FrustumDC4A50 {
    u8 _00[0xE0];
    Vec3DC4A50 mNearCol;    // 0xE0
    Vec3DC4A50 mNearOrigin; // 0xEC
    Vec3DC4A50 mNearRow;    // 0xF8
    Vec3DC4A50 _104;
    Vec3DC4A50 mFarCol;     // 0x110
    Vec3DC4A50 mFarOrigin;  // 0x11C
    Vec3DC4A50 mFarRow;     // 0x128
};

void ReserveCellsDC4A50(CellVecDC4A50* cells, s64 n) __asm__("Fn_7100DC508C");
PlaneSetDC4A50 BuildPlanesDC4A50(const PointsDC4A50* pts, s32 mask) __asm__("Fn_71001FF424");
bool SphereInsideDC4A50(const PlaneSetDC4A50* set, const void* sphere) __asm__("fn_7100D5B498");
bool TestBoxDC4A50(const PlaneSetDC4A50* set, const void* box)
    __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");
void ReserveItemsDC4A50(ItemVecDC4A50* vec, u64 cap)
    __asm__("_Z21ReserveHeapU64_16CDA4P12PolicyVectorIm16HeapInlinePolicyEm");

void InitDC4A50(CellVecDC4A50* cells, const DimsDC4A50* dims, const FrustumDC4A50* f, const ItemVecDC4A50* items)
    __asm__("_Z10InitDC4A50P9ObjDC4A50Phmmffffffff");

// 0x7100DC4A50
void InitDC4A50(CellVecDC4A50* cells, const DimsDC4A50* dims, const FrustumDC4A50* f, const ItemVecDC4A50* items) {
    cells->mCount = 0;
    cells->mCapacity = 0;
    cells->mData = nullptr;
    ReserveCellsDC4A50(cells, (s64)dims->mRows * dims->mCols);
    if (dims->mRows < 1)
        return;
    f32 invRows = CurveRecip((f32)dims->mRows);
    f32 invCols = CurveRecip((f32)dims->mCols);
    Vec3DC4A50 nearRow = (f->mNearRow - f->mNearOrigin) * invRows;
    Vec3DC4A50 nearCol = (f->mNearCol - f->mNearOrigin) * invCols;
    Vec3DC4A50 farCol = (f->mFarCol - f->mFarOrigin) * invCols;
    Vec3DC4A50 farRow = (f->mFarRow - f->mFarOrigin) * invRows;
    for (s32 r = 0; r < dims->mRows; r++) {
        if (dims->mCols < 1)
            continue;
        f32 fr = (f32)r;
        Vec3DC4A50 A = farRow * fr + f->mFarOrigin;
        Vec3DC4A50 B = farRow + A;
        Vec3DC4A50 a = nearRow * fr + f->mNearOrigin;
        Vec3DC4A50 b = nearRow + a;
        for (s32 c = 0; c < dims->mCols; c++) {
            Vec3DC4A50 a2 = nearCol + a;
            Vec3DC4A50 b2 = nearCol + b;
            Vec3DC4A50 A2 = farCol + A;
            Vec3DC4A50 B2 = farCol + B;
            PointsDC4A50 pts;
            pts.mCount = 8;
            pts.mPts[0] = b2;
            pts.mPts[1] = a2;
            pts.mPts[2] = a;
            pts.mPts[3] = b;
            pts.mPts[4] = B2;
            pts.mPts[5] = A2;
            pts.mPts[6] = A;
            pts.mPts[7] = B;
            CellDC4A50* cell = cells->Add();
            PlaneSetDC4A50 set = BuildPlanesDC4A50(&pts, 0xFF);
            *(PlaneSetDC4A50*)cell = set;
            ItemVecDC4A50* list = &cell->mItems;
            list->mCount = 0;
            u32 n = items->mCount;
            if ((u32)list->mCapacity < n) {
                ItemDC4A50** data = (ItemDC4A50**)operator new[]((s64)(s32)n * 8, "NA(0)", nullptr);
                ItemDC4A50** old = list->mData;
                if (list->mCount != 0) {
                    ItemDC4A50** d = data;
#pragma clang loop unroll(disable) vectorize(disable)
                    for (ItemDC4A50 **s = old, **e = old + list->mCount; s != e; ++s, ++d)
                        *d = *s;
                }
                Free(old);
                list->mData = data;
                list->mCapacity = n;
                n = items->mCount;
            }
            if (n != 0) {
#pragma clang loop unroll(disable) vectorize(disable)
                for (ItemDC4A50 **it = items->mData, **e = it + (s32)n; it != e; ++it) {
                    ItemDC4A50* item = *it;
                    switch (item->mKind) {
                    case 1:
                        if (!SphereInsideDC4A50(cell, item->mSphere))
                            continue;
                        break;
                    case 2:
                        break;
                    case 3:
                        if (!TestBoxDC4A50(cell, item->mBox))
                            continue;
                        break;
                    default:
                        continue;
                    }
                    s32 k = list->mCount;
                    if (k >= list->mCapacity) {
                        ReserveItemsDC4A50(list, list->mCapacity != 0 ? list->mCapacity * 2 : 4);
                        k = list->mCount;
                    }
                    list->mCount = k + 1;
                    list->mData[k] = item;
                }
            }
            a = a2;
            b = b2;
            A = A2;
            B = B2;
        }
    }
}
