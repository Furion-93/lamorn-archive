// Reads two counted lists from a stream (a u16 count each, then Init52A28C per 16-byte entry and Init52A40C
// per 24-byte entry that owns a buffer): both arrays start empty, are reserved inline to the count and
// filled through their push. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Fn529F24.py (MP4_EQUIV_NONULL=1 --real --no-step-in --native 0x71000D4AC0,0x7100022260).
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct EntryA529F24 {
    u8 mBytes[0x10];
};

// a word and an owned buffer {count, capacity, data}
struct EntryB529F24 {
    u32 m00;
    u32 _04;
    s32 mCount;  // 0x08
    s32 mCapacity;
    void* mData;  // 0x10
};

struct ArrayA529F24 {
    s32 mCount;
    u32 mCapacity;
    EntryA529F24* mData;
};

struct ArrayB529F24 {
    s32 mCount;
    u32 mCapacity;
    EntryB529F24* mData;
};

struct Lists529F24 {
    ArrayA529F24 mA;  // 0x00
    ArrayB529F24 mB;  // 0x10
};

void InitEntryA529F24(EntryA529F24* e, CInputStream& in) __asm__("_Z10Init52A28CP9Obj52A28CPh");  // 0x710052A28C
void InitEntryB529F24(EntryB529F24* e, CInputStream& in) __asm__("_Z10Init52A40CP9Obj52A40CPh");  // 0x710052A40C
void ReserveA529F24(ArrayA529F24* a, s64 count) __asm__("_Z21ReservePodElems52A8DCP12PodElemArrayILm16EEm");  // 0x710052A8DC
void ReserveB529F24(ArrayB529F24* a, s64 count) __asm__("Fn_710052A960");  // 0x710052A960

static inline s16 ReadCount529F24(CInputStream& in) {
    return (s16)in.ReadShortInline();
}

void LoadLists529F24(Lists529F24* self, CInputStream& in) __asm__("Fn_7100529F24");  // 0x7100529F24

// 0x7100529F24
void LoadLists529F24(Lists529F24* self, CInputStream& in) {
    self->mB.mData = nullptr;
    self->mB.mCount = 0;
    self->mB.mCapacity = 0;
    self->mA = {0, 0, nullptr};

    s16 n = ReadCount529F24(in);
    if (self->mA.mCapacity < (u32)(s32)n) {
        EntryA529F24* data = n ? (EntryA529F24*)operator new[]((s64)n * sizeof(EntryA529F24), "NA(0)", nullptr) : nullptr;
        EntryA529F24* old = self->mA.mData;
        if (self->mA.mCount != 0) {
            EntryA529F24* dst = data;  // cold
#pragma nounroll
            for (s64 left = self->mA.mCount * sizeof(EntryA529F24); left != 0; left -= sizeof(EntryA529F24))  // cold
                *dst++ = *old++;  // cold
            old = self->mA.mData;  // cold
        }
        HeapFree(old);
        self->mA.mData = data;
        self->mA.mCapacity = n;
    }
    for (s32 i = n; i >= 1; i--) {
        if (self->mA.mCount >= (s32)self->mA.mCapacity)
            ReserveA529F24(&self->mA, self->mA.mCapacity ? self->mA.mCapacity * 2 : 4);  // cold
        InitEntryA529F24(&self->mA.mData[self->mA.mCount++], in);
    }

    s16 m = ReadCount529F24(in);
    if (self->mB.mCapacity < (u32)(s32)m) {
        EntryB529F24* data = m ? (EntryB529F24*)operator new[]((s64)m * sizeof(EntryB529F24), "NA(0)", nullptr) : nullptr;
        EntryB529F24* old = self->mB.mData;
        if (self->mB.mCount != 0) {
            EntryB529F24* dst = data;  // cold
#pragma nounroll
            for (EntryB529F24* p = old; p != old + self->mB.mCount; p++, dst++) {  // cold
                dst->m00 = p->m00;  // cold
                dst->mCount = p->mCount;  // cold
                dst->mCapacity = p->mCapacity;  // cold
                dst->mData = p->mData;  // cold
                p->mCount = 0;  // cold
                p->mCapacity = 0;  // cold
                p->mData = nullptr;  // cold
            }
            old = self->mB.mData;  // cold
#pragma nounroll
            for (s64 i = 0; i < self->mB.mCount; i++)  // cold
                Free(old[i].mData);  // cold
            old = self->mB.mData;  // cold
        }
        HeapFree(old);
        self->mB.mData = data;
        self->mB.mCapacity = m;
    }
    for (s32 i = m; i >= 1; i--) {
        if (self->mB.mCount >= (s32)self->mB.mCapacity)
            ReserveB529F24(&self->mB, self->mB.mCapacity ? self->mB.mCapacity * 2 : 4);  // cold
        InitEntryB529F24(&self->mB.mData[self->mB.mCount++], in);
    }
}
