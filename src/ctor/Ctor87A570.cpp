// Reads the id of a shared pointer and assigns the object loaded for it (id 0: none). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyOwner[] __asm__("g_7101825338");
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj87A570 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_87A570 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_710087A570(Obj87A570* self, Arg1_87A570* a1, u64 a2) __asm__("Fn_710087A570");

// 0x710087A570
void Fn_710087A570(Obj87A570* self, Arg1_87A570* a1, u64 a2) {  // hot
    alignas(16) u8 frame[0x10];
    u32 inMemory = a1->mUnk29;
    At<u32>(frame, 0) = 0;
    u32 raw;
    if (inMemory == 0) {
        CInputStream_Read(a1, frame, 4, 0);  // cold
        raw = At<u32>(frame, 0);  // cold
    } else {
        u8* data = (u8*)a1->mUnk20;  // count 20000
        u64 pos = a1->mUnk08;  // count 20000
        u32 value = *(u32*)(data + pos);  // count 20000
        At<void*>(a1, 0x8) = (u8*)pos + 0x4;  // count 20000
        At<void*>(a1, 0x30) = (u8*)a1->mUnk30 + 0x4;  // count 20000
        raw = value;  // count 20000
    }
    alignas(4) u8 idBuf[4];
    if (a1->mUnk38 != 0) {
        At<u32>(idBuf, 0) = raw;  // cold
    } else {
        At<u32>(idBuf, 0) = (u32)__builtin_bswap32(raw);
    }
    u32 id = At<u32>(idBuf, 0);
    if (id == 0) {
        At<u64>(frame, 0) = 0;  // count 5
        At<void*>(frame, 0x8) = kEmptyOwner;  // count 5
        ADD_REF_COUNT(kEmptyOwner);  // count 5
    } else {
        new (frame) Result(LookupSharedById(a1, id, a2));  // count 2001
    }
    u64 object = At<u64>(frame, 0);
    u64 owner = At<u64>(frame, 0x8);
    ADD_REF_COUNT(owner);
    if (self->mUnk00 != object) {  // count 500
        if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {  // warm 1
            u64 old = self->mUnk08;  // warm 1
            ((void (*)(u64))VtableEntry(old, 0x8))(old);  // warm 1
        }
        self->mUnk00 = object;  // count 500
        self->mUnk08 = owner;  // count 500
        ADD_REF_COUNT(kEmptyOwner);  // count 500
        owner = (u64)kEmptyOwner;  // count 500
    }
    ReleaseRefWarm100((void*)owner);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {  // cold
        u64 held = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(held, 0x8))(held);  // cold
    }
}
