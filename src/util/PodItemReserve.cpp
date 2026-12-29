// Reserve of arrays of trivially copyable items (copied with memcpy), one instance per item size;
// names are guesses.
#include "memory/Alloc.h"
#include "util/Bytes.h"

template <u64 Size>
struct PodItem {
    u8 mBytes[Size];
};

template <u64 Size>
struct PodItemArray {
    s32 mCount;
    s32 mCapacity;
    PodItem<Size>* mData;
};

template <u64 Size>
[[gnu::always_inline]] inline void ReservePodItems(PodItemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodItem<Size>* data;
    if (count * Size == 0)
        data = nullptr;
    else
        data = (PodItem<Size>*)HeapAllocArray(count * Size);
    PodItem<Size>* src = a->mData;
    if (a->mCount != 0) {
        PodItem<Size>* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * Size; left != 0; left -= Size)
            __builtin_memcpy(dst++, src++, Size);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodItems(PodItemArray<0x88>* a, u64 count)
    __asm__("_Z21ReservePodItems5F9DBCP12PodItemArrayILm136EEm");  // 0x71005F9DBC

// 0x71005F9DBC
void ReservePodItems(PodItemArray<0x88>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodItem<0x88>* data;
    if (count * 0x88 == 0)
        data = nullptr;
    else
        data = (PodItem<0x88>*)HeapAllocArray(count * 0x88);
    PodItem<0x88>* src = a->mData;
    if (a->mCount != 0) {
        PodItem<0x88>* dst = data;  // count 30
        PodItem<0x88>* end = src + a->mCount;  // count 30
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // count 30
    }  // count 30
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodItems(PodItemArray<0x48>* a, u64 count)
    __asm__("_Z21ReservePodItems5A01F8P12PodItemArrayILm72EEm");  // 0x71005A01F8

// 0x71005A01F8
[[gnu::cold]] void ReservePodItems(PodItemArray<0x48>* a, u64 count) {  // hot 1000000000
    if ((u64)a->mCapacity >= count)
        return;
    PodItem<0x48>* data;  // count 900000000
    if (count * 0x48 == 0)  // count 900000000
        data = nullptr;
    else  // count 900000000
        data = (PodItem<0x48>*)HeapAllocArray(count * 0x48);  // count 900000000
    PodItem<0x48>* src = a->mData;  // count 900000000
    if (a->mCount != 0) {  // count 900000000
        PodItem<0x48>* dst = data;  // cold
        PodItem<0x48>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;
        src = a->mData;  // cold
    }  // cold
    Free(src);  // count 900000000
    a->mData = data;  // count 900000000
    a->mCapacity = count;  // count 900000000
}

void ReservePodItems49DD88(PodItemArray<0x28>* a, u64 count);  // 0x710049DD88

// 0x710049DD88
[[gnu::cold]] void ReservePodItems49DD88(PodItemArray<0x28>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodItem<0x28>* data;
    if (count * 0x28 == 0)
        data = nullptr;
    else
        data = (PodItem<0x28>*)HeapAllocArray(count * 0x28);
    PodItem<0x28>* src = a->mData;
    if (a->mCount != 0) {
        PodItem<0x28>* dst = data;  // cold
        PodItem<0x28>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 400
            *dst = *src;  // count 400
        src = a->mData;  // cold
    }  // cold
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodItems(PodItemArray<0x208>* a, u64 count)
    __asm__("_Z21ReservePodItems68E0A8P12PodItemArrayILm520EEm");  // 0x710068E0A8

// 0x710068E0A8
void ReservePodItems(PodItemArray<0x208>* a, u64 count) {  // hot 100
    if ((u64)a->mCapacity >= count)
        return;
    PodItem<0x208>* data;
    if (count * 0x208 == 0)
        data = nullptr;
    else
        data = (PodItem<0x208>*)HeapAllocArray(count * 0x208);
    PodItem<0x208>* src = a->mData;
    if (a->mCount != 0) {
        PodItem<0x208>* dst = data;
        PodItem<0x208>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 50
            *dst = *src;  // count 50
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodItems61C288(PodItemArray<0x28>* a, u64 count);  // 0x710061C288

// 0x710061C288
__attribute__((no_builtin("memcpy"))) void ReservePodItems61C288(PodItemArray<0x28>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x28;
    PodItem<0x28>* data = bytes ? (PodItem<0x28>*)HeapAllocArray(bytes) : nullptr;  // hot (no ccmp)
    PodItem<0x28>* src = a->mData;
    if (a->mCount != 0) {
        PodItem<0x28>* dst = data;
        PodItem<0x28>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x28);
            ++src;
            ++dst;
        } while (src != end);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodItems4F0278(PodItemArray<0x28>* a, u64 count);  // 0x71004F0278

// 0x71004F0278
__attribute__((no_builtin("memcpy"))) void ReservePodItems4F0278(PodItemArray<0x28>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x28;
    PodItem<0x28>* data = bytes ? (PodItem<0x28>*)HeapAllocArray(bytes) : nullptr;  // hot (no ccmp)
    PodItem<0x28>* src = a->mData;
    if (a->mCount != 0) {
        PodItem<0x28>* dst = data;
        PodItem<0x28>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x28);
            ++src;
            ++dst;
        } while (src != end);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReservePodItems(PodItemArray<0x24>* a, u64 count)
    __asm__("_Z21ReservePodItems4413F0P12PodItemArrayILm36EEm");  // 0x71004413F0

// 0x71004413F0
__attribute__((no_builtin("memcpy"))) void ReservePodItems(PodItemArray<0x24>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x24;
    PodItem<0x24>* data = bytes ? (PodItem<0x24>*)HeapAllocArray(bytes) : nullptr;  // hot (no ccmp)
    PodItem<0x24>* src = a->mData;
    if (a->mCount != 0) {
        PodItem<0x24>* dst = data;
        PodItem<0x24>* end = src + a->mCount;
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, 0x24);
            ++src;
            ++dst;
        } while (src != end);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

