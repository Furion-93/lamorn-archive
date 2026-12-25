// Constructor: header fields, two empty arrays of 8-byte items, Init57D2A8, then both arrays are emptied and,
// when they hold more than 8 slots, given back and reserved again for 8 (the first through the out-of-line
// reserve, the second inline). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern u8 vt_57D1AC[] __asm__("g_71017BD530");  // 0x71017BD530

struct Array57D1AC {
    s32 mCount;
    s32 mCapacity;
    u64* mData;  // 0x08

    [[gnu::always_inline]] void Reserve(u64 count) {
        if ((u64)mCapacity >= count)
            return;
        u64* data = (u64*)operator new[](count * 8, "NA(0)", nullptr);
        u64* src = mData;
        if (mCount != 0) {
            u64* dst = data;
#pragma nounroll
            for (s64 left = mCount * 8; left != 0; left -= 8)
                *dst++ = *src++;
            src = mData;
        }
        Free(src);
        mData = data;
        mCapacity = count;
    }
};

void ReserveArray57D1AC(Array57D1AC* a, u64 count) __asm__("Fn_7100BB98B4");  // 0x7100BB98B4

struct Obj57D1AC {
    u8* mVtbl;          // 0x00
    u32 m08;            // 0x08
    s32 m0C;            // 0x0C
    s32 m10;            // 0x10
    u64 m18;            // 0x18
    u64 m20;            // 0x20
    Array57D1AC mA;     // 0x28
    Array57D1AC mB;     // 0x38
};

void Init57D2A8(Obj57D1AC* self) __asm__("_Z10Init57D2A8P9Obj57D2A8mmmmmmmffffffff");  // 0x710057D2A8

void InitObj57D1AC(Obj57D1AC* self) __asm__("Fn_710057D1AC");  // 0x710057D1AC

// M: equiv REAL-EQUAL on tools/synth/Ctor57D1AC.py (87 % / 88 %: the copy of the emptied array is dead);
// the copy loop is laid out before the store of the new buffer
// 0x710057D1AC
void InitObj57D1AC(Obj57D1AC* self) {  // hot 10000
    self->mVtbl = vt_57D1AC;
    self->m08 = 0;
    self->m0C = -1;
    self->m10 = -1;
    self->m18 = 0;
    self->m20 = 0;
    self->mA = {0, 0, nullptr};
    self->mB = {0, 0, nullptr};
    Init57D2A8(self);
    self->mA.mCount = 0;
    if ((u32)self->mA.mCapacity >= 9) {
        Free(self->mA.mData);  // warm 600
        self->mA = {0, 0, nullptr};  // warm 600
        ReserveArray57D1AC(&self->mA, 8);  // warm 600
    }
    self->mB.mCount = 0;
    if ((u32)self->mB.mCapacity >= 9) {
        Free(self->mB.mData);  // warm 600
        self->mB = {0, 0, nullptr};  // warm 600
        // the inline reserve for 8 (the array is empty, nothing to copy)
        Array57D1AC* b = &self->mB;
        u64* data = (u64*)operator new[](8 * 8, "NA(0)", nullptr);  // warm 600
        u64* src = b->mData;  // warm 600
        if (b->mCount != 0) {  // warm 600
            u64* dst = data;  // warm 600
#pragma nounroll
            for (s64 left = b->mCount * 8; left != 0; left -= 8)  // count 0
                *dst++ = *src++;  // count 0
            src = b->mData;  // count 0
        }
        Free(src);  // warm 600
        b->mData = data;  // warm 600
        b->mCapacity = 8;  // warm 600
    }
}
