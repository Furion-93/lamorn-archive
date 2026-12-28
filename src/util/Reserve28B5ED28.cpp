// Reserve of an array of 0x28-byte items in game memory (tag 0x23), items copied with memcpy (work3).
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

void* AllocGameMemory(u64 size, u32 flags, s32 unk, s32* outSize)
    __asm__("_Z15AllocGameMemoryijiPi");  // --- 0x71000FB750
void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Item28 {
    u8 mBytes[0x28];
};

struct Array28 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Item28* mData;  // 0x08
};

void Reserve28(Array28* a, u64 count) __asm__("_Z15Reserve28B5ED28P13Array28B5ED28m");  // 0x7100B5ED28

// m: two movs before the call and before the copy loop are scheduled in the other order
// 0x7100B5ED28
void Reserve28(Array28* a, u64 count) {
    if ((u64)(s64)a->mCapacity >= count)
        return;
    Item28* data = (Item28*)AllocGameMemory(count * 0x28, 1, 0x23, nullptr);
    Item28* src = a->mData;
    if (a->mCount != 0) {
        u64 size = 0x28;
        Item28* dst = data;
        s64 left = a->mCount * (s32)0x28;
#pragma clang loop unroll(disable)
        do {
            CopyBytes(dst, src, size);
            ++src;
            ++dst;
        } while ((left -= 0x28) != 0);
        src = a->mData;
    }
    DtorBaseFBF14((u8*)src);
    a->mData = data;
    a->mCapacity = (s32)count;
}

struct ArraysEF8CD0 {
    u8 mBytes[0xCC];
    void MoveFrom(ArraysEF8CD0* o);  // 0x7100EF8CD0
};

struct ArraysArray {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    ArraysEF8CD0* mData;   // 0x08
};

void ReserveArrays(ArraysArray* a, u64 count) __asm__("_Z19ReserveArraysB5B790P17ArraysArrayB5B790m");  // 0x7100B5B790

// 0x7100B5B790
void ReserveArrays(ArraysArray* a, u64 count) {  // hot 1000000
    if ((u64)(s64)a->mCapacity >= count)
        return;
    ArraysEF8CD0* data = (ArraysEF8CD0*)AllocGameMemory(count * 0xCC, 1, 7, nullptr);
    ArraysEF8CD0* src = a->mData;
    if (a->mCount != 0) {
        ArraysEF8CD0* s = src;  // cold
        ArraysEF8CD0* dst = data;  // cold
        s64 left = a->mCount * (s32)0xCC;  // cold
#pragma clang loop unroll(disable)
        do {  // cold
            dst->MoveFrom(s);  // cold
            ++s;  // cold
            ++dst;  // cold
        } while ((left -= 0xCC) != 0);  // cold
        src = a->mData;  // cold
    }
    DtorBaseFBF14((u8*)src);
    a->mData = data;
    a->mCapacity = (s32)count;
}
