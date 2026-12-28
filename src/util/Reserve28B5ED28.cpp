// Reserve of an array of 0x28-byte items in game memory (tag 0x23), items copied with memcpy (work3).
// Names are guesses.
#include "memory/GameMemory.h"
#include "types.h"
#include "util/Bytes.h"
#include "util/HeapArray.h"
#include "util/Opaque.h"

void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");

struct Item28 {
    u8 mBytes[0x28];
};

void Reserve28(HeapArray<Item28>* a, u64 count) __asm__("_Z15Reserve28B5ED28P13Array28B5ED28m");  // 0x7100B5ED28

// m: two movs before the call and before the copy loop are scheduled in the other order
// 0x7100B5ED28
void Reserve28(HeapArray<Item28>* a, u64 count) {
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

struct Arrays {
    u8 mBytes[0xCC];
    void MoveFrom(Arrays* o) __asm__("_ZN12ArraysEF8CD08MoveFromEPS_");  // 0x7100EF8CD0
};

void ReserveArrays(HeapArray<Arrays>* a, u64 count)
    __asm__("_Z19ReserveArraysB5B790P17ArraysArrayB5B790m");  // 0x7100B5B790

// 0x7100B5B790
void ReserveArrays(HeapArray<Arrays>* a, u64 count) {  // hot 1000000
    if ((u64)(s64)a->mCapacity >= count)
        return;
    Arrays* data = (Arrays*)AllocGameMemory(count * 0xCC, 1, 7, nullptr);
    Arrays* src = a->mData;
    if (a->mCount != 0) {
        Arrays* s = src;  // cold
        Arrays* dst = data;  // cold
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
