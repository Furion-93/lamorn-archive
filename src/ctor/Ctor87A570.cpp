// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0") NOCAPTURE;
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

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
void Fn_710087A570(Obj87A570* self, Arg1_87A570* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = a1->mUnk29;
    At<u32>(frame, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, frame, 4, 0);  // cold
        m6 = At<u32>(frame, 0);  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u64 t0 = (u64)(v2) + v3;
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    if (t2 == 0) {
        At<u64>(frame, 0) = 0;  // cold
        At<void*>(frame, 0x8) = kEmptyOwner;  // cold
        ADD_REF_COUNT(kEmptyOwner);  // cold
    } else {
        new (frame) Result(LookupSharedById(a1, (u64)t2, a2));
    }
    u64 v7 = At<u64>(frame, 0);
    u64 v8 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v8);
    u64 v9 = self->mUnk00;
    u64 m16;
    if (v9 == v7) {
        m16 = v8;
    } else {
        if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {
            u64 v11 = self->mUnk08;  // cold
            ((void (*)(u64, u64))VtableEntry(v11, 0x8))(v11, 0);  // cold
        }
        self->mUnk00 = v7;
        self->mUnk08 = v8;
        ADD_REF_COUNT(kEmptyOwner);
        m16 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(m16) <= 0) {
        ((void (*)(u64, u64))VtableEntry(m16, 0x8))(m16, 0);  // cold
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v17 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64, u64))VtableEntry(v17, 0x8))(v17, 0);  // cold
    }
}
