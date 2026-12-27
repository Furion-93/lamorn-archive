#pragma once
// A list of the places where a spawner puts its entities. Names are guesses.
#include "math/Transform.h"
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);

struct PlaceHeap {
    s32 mCount;
    s32 mCapacity;
    Matrix34* mData;
};

void ReserveHeap(PlaceHeap* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems71F37CP12PodElemArrayILm48EEm");
void PushToHeap(PlaceHeap* a, const Matrix34* v) __asm__("Fn_710095A5F4");
void MoveToHeap(PlaceHeap* a, Matrix34* v) __asm__("Fn_71002E3DE8");

// placements that live inline up to 16 entries and move to the heap past that
struct PlaceList {
    s32 mCount;          // 0x000
    bool mOnHeap;        // 0x004
    s32 mInlineCount;    // 0x008
    Matrix34 mInline[16];  // 0x00C
    u8 _30C[4];
    PlaceHeap mHeap;  // 0x310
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
            ReserveHeap(&mHeap, n);  // cold
            for (Matrix34 *p = mInline, *end = mInline + mInlineCount; p != end; p++)  // cold
                MoveToHeap(&mHeap, p);  // cold
            mData = mHeap.mData;  // cold
        }
        if (mOnHeap) {
            ReserveHeap(&mHeap, n);  // cold
            mData = mHeap.mData;  // cold
        }
    }
    [[gnu::always_inline]] void Push(const Matrix34* v) {
        if ((u32)(mCount + 1) > 16 && !mOnHeap) {
            mOnHeap = true;  // cold
            ReserveHeap(&mHeap, (s64)mCount + 1);  // cold
            for (Matrix34 *p = mInline, *end = mInline + mInlineCount; p != end; p++)  // cold
                MoveToHeap(&mHeap, p);  // cold
            mData = mHeap.mData;  // cold
        }
        if (mOnHeap) {
            PushToHeap(&mHeap, v);  // cold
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
            ReserveHeap(&mHeap, (s64)mCount + 1);  // cold
            for (Matrix34 *p = mInline, *end = mInline + mInlineCount; p != end; p++)  // cold
                MoveToHeap(&mHeap, p);  // cold
            mData = mHeap.mData;  // cold
        }
        if (mOnHeap) {
            MoveToHeap(&mHeap, v);  // cold
            mData = mHeap.mData;  // cold
        } else {
            memcpy(&mInline[mInlineCount], v, sizeof(Matrix34));
            mInlineCount++;
        }
        mCount++;
    }
};
static_assert(sizeof(PlaceList) == 0x328);

// they differ in how the destructor frees the heap, inlined or by a call
struct PlaceListInline : PlaceList {
    PlaceListInline() { Init(); }
    ~PlaceListInline() { HeapFree(mHeap.mData); }
};
struct PlaceListFree : PlaceList {
    PlaceListFree() { Init(); }
    ~PlaceListFree() { Free(mHeap.mData); }
};

void AddPlace(PlaceList* v, const Matrix34* p) __asm__("Fn_71002E2478");
void AddMovedPlace(PlaceList* v, Matrix34* p) __asm__("Fn_71002E3EF0");
void InsertPlaces(PlaceList* v, Matrix34* pos, const Matrix34* first, const Matrix34* last)
    __asm__("Fn_71002E2FF0");
void AssignPlaces(PlaceList* v, const PlaceList* from) __asm__("Fn_71002E2F9C");
void ErasePlaces(PlaceList* v, Matrix34* first, Matrix34* last) __asm__("_Z10Init2E2D5CP9Obj2E2D5Cmmf");

