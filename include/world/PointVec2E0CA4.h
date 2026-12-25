#pragma once
// a list of placements for fn_71002E0CA4 (PickPoints2E0CA4.cpp); names are guesses
#include "math/Transform.h"
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);

struct PointHeap2E0CA4 {
    s32 mCount;
    s32 mCapacity;
    Matrix34* mData;
};

void ReserveHeap71F37C(PointHeap2E0CA4* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems71F37CP12PodElemArrayILm48EEm");
void PushCopy95A5F4(PointHeap2E0CA4* a, const Matrix34* v) __asm__("Fn_710095A5F4");
void PushMove2E3DE8(PointHeap2E0CA4* a, Matrix34* v) __asm__("Fn_71002E3DE8");

// placements that live inline up to 16 entries and move to the heap past that
struct PointVec2E0CA4 {
    s32 mCount;          // 0x000
    bool mOnHeap;        // 0x004
    s32 mInlineCount;    // 0x008
    Matrix34 mInline[16];  // 0x00C
    u8 _30C[4];
    PointHeap2E0CA4 mHeap;  // 0x310
    Matrix34* mData;        // 0x320

    [[gnu::always_inline]] void Init() {
        mCount = 0;
        mOnHeap = false;
        mInlineCount = 0;
        mHeap.mCount = 0;
        mHeap.mCapacity = 0;
        mHeap.mData = nullptr;
        mData = mInline;
    }
    [[gnu::always_inline]] void Reserve(s32 n) {
        if ((u32)n > 16 && !mOnHeap) {
            mOnHeap = true;  // cold
            ReserveHeap71F37C(&mHeap, n);  // cold
            for (Matrix34 *p = mInline, *end = mInline + mInlineCount; p != end; p++)  // cold
                PushMove2E3DE8(&mHeap, p);  // cold
            mData = mHeap.mData;  // cold
        }
        if (mOnHeap) {
            ReserveHeap71F37C(&mHeap, n);  // cold
            mData = mHeap.mData;  // cold
        }
    }
    [[gnu::always_inline]] void Push(const Matrix34* v) {
        if ((u32)(mCount + 1) > 16 && !mOnHeap) {
            mOnHeap = true;  // cold
            ReserveHeap71F37C(&mHeap, (s64)mCount + 1);  // cold
            for (Matrix34 *p = mInline, *end = mInline + mInlineCount; p != end; p++)  // cold
                PushMove2E3DE8(&mHeap, p);  // cold
            mData = mHeap.mData;  // cold
        }
        if (mOnHeap) {
            PushCopy95A5F4(&mHeap, v);  // cold
            mData = mHeap.mData;  // cold
        } else {
            memcpy(&mInline[mInlineCount], v, sizeof(Matrix34));
            mInlineCount++;
        }
        mCount++;
    }
    [[gnu::always_inline]] void PushMove(Matrix34* v) {
        if ((u32)(mCount + 1) > 16 && !mOnHeap) {
            mOnHeap = true;  // cold
            ReserveHeap71F37C(&mHeap, (s64)mCount + 1);  // cold
            for (Matrix34 *p = mInline, *end = mInline + mInlineCount; p != end; p++)  // cold
                PushMove2E3DE8(&mHeap, p);  // cold
            mData = mHeap.mData;  // cold
        }
        if (mOnHeap) {
            PushMove2E3DE8(&mHeap, v);  // cold
            mData = mHeap.mData;  // cold
        } else {
            memcpy(&mInline[mInlineCount], v, sizeof(Matrix34));
            mInlineCount++;
        }
        mCount++;
    }
};
static_assert(sizeof(PointVec2E0CA4) == 0x328);

// the same with the owner lookup inlined into the destructor
struct PointVecH2E0CA4 : PointVec2E0CA4 {
    PointVecH2E0CA4() { Init(); }
    ~PointVecH2E0CA4() { HeapFree(mHeap.mData); }
};
struct PointVecF2E0CA4 : PointVec2E0CA4 {
    PointVecF2E0CA4() { Init(); }
    ~PointVecF2E0CA4() { Free(mHeap.mData); }
};

void Push2E2478(PointVec2E0CA4* v, const Matrix34* p) __asm__("Fn_71002E2478");
void PushMove2E3EF0(PointVec2E0CA4* v, Matrix34* p) __asm__("Fn_71002E3EF0");
void Insert2E2FF0(PointVec2E0CA4* v, Matrix34* pos, const Matrix34* first, const Matrix34* last)
    __asm__("Fn_71002E2FF0");
void Assign2E2F9C(PointVec2E0CA4* v, const PointVec2E0CA4* from) __asm__("Fn_71002E2F9C");
void Erase2E2D5C(PointVec2E0CA4* v, Matrix34* first, Matrix34* last) __asm__("_Z10Init2E2D5CP9Obj2E2D5Cmmf");

