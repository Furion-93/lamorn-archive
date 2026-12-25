// Makes room for one more item in an array of 0x28-byte items in game memory (tag 0x23): when full,
// the capacity grows by 8 and the items are copied with memcpy, as Reserve28B5ED28.cpp. Names are
// guesses.
#include "types.h"
#include "util/Opaque.h"

void* AllocGameMemory5BBD10(u64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");  // 0x71000FB750
void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");  // 0x71000FBF14
void CopyBytes5BBD10(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Item28_5BBD10 {
    u8 mBytes[0x28];
};

struct Array28_5BBD10 {
    s32 mCount;              // 0x00
    s32 mCapacity;           // 0x04
    Item28_5BBD10* mData;    // 0x08

    void GrowForOne();  // 0x71005BBD10
};

static inline void Reserve28_5BBD10(Array28_5BBD10* a, u64 count) {
    if ((u64)(s64)a->mCapacity >= count)
        return;
    Item28_5BBD10* data = (Item28_5BBD10*)AllocGameMemory5BBD10(count * 0x28, 1, 0x23, nullptr);
    Item28_5BBD10* src = a->mData;
    if (a->mCount != 0) {
        u64 size = Opaque<u64>(0x28);
        Item28_5BBD10* dst = data;
        s64 left = a->mCount * (s32)0x28;
#pragma clang loop unroll(disable)
        do {
            CopyBytes5BBD10(dst, src, size);
            ++src;
            ++dst;
        } while ((left -= 0x28) != 0);
        src = a->mData;
    }
    DtorBaseFBF14((u8*)src);
    a->mData = data;
    a->mCapacity = (s32)count;
}

// m: two movs before the copy loop are scheduled in the other order (as Reserve28B5ED28) and the
// original ends with a branch to the early ret instead of its own ret
// 0x71005BBD10
void Array28_5BBD10::GrowForOne() {
    if ((u32)(mCount + 1) > (u32)mCapacity)
        Reserve28_5BBD10(this, (s64)mCapacity + 8);
}
