// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj899770 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_899770 {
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

void Fn_7100899770(Obj899770* self, Arg1_899770* a1, u64 a2) __asm__("Fn_7100899770");

// 0x7100899770
void Fn_7100899770(Obj899770* self, Arg1_899770* a1, u64 a2) {  // hot 100000
    alignas(16) u8 frame[0x10];
    u32 v0 = a1->mUnk29;
    At<u32>(frame, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, frame, 4, 0);  // cold
        m6 = At<u32>(frame, 0);  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u8* v3 = (u8*)a1->mUnk08;
        u32 v4 = At<u32>(v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 v6 = a1->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m6);
    u64 v7 = (u64)Got_7101822E08;
    u32 t2 = m6;
    if (!(v6 != 0)) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    if (t2 == 0) {
        At<u64>(frame, 0) = 0;  // warm 300
        At<u64>(frame, 0x8) = v7;  // warm 300
        ADD_REF_COUNT(v7);  // warm 300
    } else {
        new (frame) Result(LookupSharedById(a1, (u64)t2, a2));
    }
    u64 v8 = At<u64>(frame, 0);
    u64 v9 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v9);
    u64 v10 = self->mUnk00;
    u64 m16;
    if (v10 == v8) {
        m16 = v9;
    } else {
        ReleaseRefAtWarm1((u8*)self + 0x8);
        self->mUnk00 = v8;
        self->mUnk08 = v9;
        ADD_REF_COUNT(v7);
        m16 = v7;
    }
    ReleaseRefWarm1((void*)m16);
    ReleaseRefAtWarm1((u8*)frame + 0x8);
}
