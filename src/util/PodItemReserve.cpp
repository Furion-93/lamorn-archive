// Reserve of arrays of trivially copyable items (copied with memcpy), one instance per item size;
// names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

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
        data = (PodItem<Size>*)operator new[](count * Size, "NA(0)", nullptr);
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

void ReservePodItems5F9DBC(PodItemArray<0x88>* a, u64 count);  // 0x71005F9DBC

// 0x71005F9DBC
void ReservePodItems5F9DBC(PodItemArray<0x88>* a, u64 count) {
    ReservePodItems<0x88>(a, count);
}

void ReservePodItems5A01F8(PodItemArray<0x48>* a, u64 count);  // 0x71005A01F8

// 0x71005A01F8
void ReservePodItems5A01F8(PodItemArray<0x48>* a, u64 count) {
    ReservePodItems<0x48>(a, count);
}

void ReservePodItems49DD88(PodItemArray<0x28>* a, u64 count);  // 0x710049DD88

// 0x710049DD88
void ReservePodItems49DD88(PodItemArray<0x28>* a, u64 count) {
    ReservePodItems<0x28>(a, count);
}

void ReservePodItems68E0A8(PodItemArray<0x208>* a, u64 count);  // 0x710068E0A8

// 0x710068E0A8
void ReservePodItems68E0A8(PodItemArray<0x208>* a, u64 count) {
    ReservePodItems<0x208>(a, count);
}

void ReservePodItems61C288(PodItemArray<0x28>* a, u64 count);  // 0x710061C288

// 0x710061C288
__attribute__((no_builtin("memcpy"))) void ReservePodItems61C288(PodItemArray<0x28>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x28;
    PodItem<0x28>* data = bytes ? (PodItem<0x28>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot (no ccmp)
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
    PodItem<0x28>* data = bytes ? (PodItem<0x28>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot (no ccmp)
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

void ReservePodItems4413F0(PodItemArray<0x24>* a, u64 count);  // 0x71004413F0

// 0x71004413F0
__attribute__((no_builtin("memcpy"))) void ReservePodItems4413F0(PodItemArray<0x24>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x24;
    PodItem<0x24>* data = bytes ? (PodItem<0x24>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot (no ccmp)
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

