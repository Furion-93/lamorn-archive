// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj72A010 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_72A010 {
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

void Fn_710072A010(Obj72A010* self, Arg1_72A010* a1, u64 a2) __asm__("Fn_710072A010");

// 0x710072A010
void Fn_710072A010(Obj72A010* self, Arg1_72A010* a1, u64 a2) {  // hot 1000000
    alignas(16) u8 frame[0x10];
    u32 v0 = a1->mUnk29;
    At<u32>(frame, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, frame, 4, 0);  // cold
        m6 = At<u32>(frame, 0);  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u32 v4 = *(u32*)((u8*)(v2) + v3);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    alignas(4) u8 memm6[4];
    if (a1->mUnk38 != 0) {
        At<u32>(memm6, 0) = m6;
    } else {  // cold
        At<u32>(memm6, 0) = (u32)__builtin_bswap32(m6);  // cold
    }
    u32 t2 = At<u32>(memm6, 0);
    if (t2 == 0) {
        At<u64>(frame, 0) = 0;  // count 5000
        At<void*>(frame, 0x8) = kEmptyOwner;  // count 5000
        ADD_REF_COUNT(kEmptyOwner);  // count 5000
    } else {
        new (frame) Result(LookupSharedById(a1, (u64)t2, a2));
    }
    u64 v7 = At<u64>(frame, 0);
    u64 v8 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v8);
    u64 v9 = self->mUnk00;
    u64 m16;
    if (v9 != v7) {
        if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {  // warm 10000
            u64 v11 = self->mUnk08;  // count 400
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // count 400
        }
        self->mUnk00 = v7;  // warm 10000
        self->mUnk08 = v8;  // warm 10000
        ADD_REF_COUNT(kEmptyOwner);  // warm 10000
        m16 = (u64)kEmptyOwner;  // warm 10000
    } else {
        m16 = v8;
    }
    ReleaseRefWarm1((void*)m16);
    if ((s32)DROP_REF_COUNT(At<u64>((u8*)frame + 0x8, 0)) <= 0) {
        u64 rel0 = At<u64>((u8*)frame + 0x8, 0);  // count 1
        ((void (*)(u64))VtableEntry(rel0, 0x8))(rel0);  // count 1
    }
}
