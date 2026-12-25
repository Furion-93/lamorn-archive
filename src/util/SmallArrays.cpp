// Members of SmallArray that the original has out of line. Names are guesses.
#include "util/SharedPtr.h"
#include "util/SmallArray.h"

// puts `count` copies of `item` before `at`
void InsertCopies(HeapItems<u32>* items, u32* at, s64 count, const u32* item,
                  void* unused) __asm__("_Z16InsertU32CopiesBP16HeapRecordVectorIjEPjlPKj");  // 0x710024928C
void InsertCopies(HeapItems<bool>* items, bool* at, s64 count, const bool* item,
                  void* unused) __asm__("Fn_7100461C50");  // 0x7100461C50
// puts `count` new ones, copies of those at `items`, before `at`
void InsertItems(HeapItems<u32>* items, u32* at, s64 count,
                 const u32* from) __asm__("_Z15InsertHeapU32sBP16HeapRecordVectorIjEPjlPKj");  // 0x7100248F00
void InsertItems(HeapItems<bool>* items, bool* at, s64 count,
                 const bool* from) __asm__("_Z15InsertHeapBytesP16HeapRecordVectorIhEPhlPKh");  // 0x71002496C0
void InsertItems(
    HeapItems<TSharedPtr<void>>* items, TSharedPtr<void>* at, s64 count,
    const TSharedPtr<void>* from) __asm__("_ZN19HeapSharedPtrVector6InsertEP10TSharedPtrIvElPKS1_");  // 0x710011B7C8

// out of line, src/game/DamageInfo.cpp
template <>
void SmallArray<TSharedPtr<void>, 1>::MoveToHeapFor(size_t count);  // 0x710011B5A4

template <typename T, int N>
void SmallArray<T, N>::Insert(const T* at, const T* first, const T* last) {
    s64 index = at - mItems;
    s64 count = last - first;
    mState.mCount += count;
    MoveToHeapFor(mState.mCount);
    if (mState.mIsOnHeap) {
        InsertItems(&mHeap, mHeap.mItems + index, count, first);
        mItems = mHeap.mItems;
        return;
    }
    if (index < 0 || first == last || index > mInline.mCount)
        return;
    T* place = mInline.Data() + index;
#pragma nounroll
    for (T* from = mInline.Data() + mInline.mCount; from != place;) {
        --from;
        new (from + count) T(*from);
        from->~T();
    }
#pragma nounroll
    for (T* to = place; first != last; ++first, ++to)
        new (to) T(*first);
    mInline.mCount += count;
}
// The original grows the heap block out of line; equiv finds no difference with that callee executed, but does not
// reach all of the growing.
template void SmallArray<u32, 32>::Insert(const u32* at, const u32* first, const u32* last);      // 0x7100248D1C
template void SmallArray<bool, 32>::Insert(const bool* at, const bool* first, const bool* last);  // 0x71002490A4
template void SmallArray<TSharedPtr<void>, 1>::Insert(const TSharedPtr<void>* at, const TSharedPtr<void>* first,
                                                      const TSharedPtr<void>* last);  // 0x710011B42C

template <typename T, int N>
T* SmallArray<T, N>::Insert(const T* at, T item) {
    s64 index = at - mItems;
    s32 count = ++mState.mCount;
    MoveToHeapFor((u32)count);
    if (mState.mIsOnHeap) {
        InsertCopies(&mHeap, mHeap.mItems + index, 1, &item, nullptr);
        mItems = mHeap.mItems;
        return mItems + index;
    }
    T* end = mInline.Data() + mInline.mCount;
    if (index < 0 || index > mInline.mCount)
        return end;
    T* place = mInline.Data() + index;
#pragma nounroll
    for (T* to = end; to != place; --to)
        *to = to[-1];
    *place = item;
    mInline.mCount++;
    return place;
}
template u32* SmallArray<u32, 32>::Insert(const u32* at, u32 item);      // 0x71002487F0
template bool* SmallArray<bool, 32>::Insert(const bool* at, bool item);  // 0x7100248660

// 0x710024898C; differs only when the heap block has elements although the array is still inside, which cannot be
template <>
void SmallArray<u32, 32>::Reserve(size_t count) {
    ReserveInline(count);
}
// 0x7100248AF0
template <>
void SmallArray<bool, 32>::Reserve(size_t count) {
    ReserveInline(count);
}
