// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 FindNamed(void*, void*, u64, u64, void*) __asm__("Fn_7100356C68");
void DestroyNameArg(void*) __asm__("Fn_7100588AC0");
void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
Result Fn_71009181A0() __asm__("Fn_71009181A0");
Result Fn_7100918270(void*, void*, void*) __asm__("Fn_7100918270");

struct Obj917DAC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret917DAC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret917DAC Init917DAC(Obj917DAC* self, u8* a1);

// 0x7100917DAC
Ret917DAC Init917DAC(Obj917DAC* self, u8* a1) {
    alignas(16) u8 loc10[0x90];
    alignas(16) u8 loc0[0x10];
    Ret917DAC ret;
    new (loc10 + 0x30) Result(Fn_71009181A0());
    u8* v0 = (u8*)self->mUnk30;
    Fn_71005F2330(At<u8*>(loc10, 0x30) + 0x8, v0 + 0x8);
    u8* v2 = (u8*)self->mUnk30;
    u8* v4 = At<u8*>(loc10, 0x30);
    At<f32>(v4, 0x58) = At<f32>(v2, 0x38);
    f32 v6 = At<f32>((u8*)self->mUnk30, 0x3C);
    u64 v7 = (u64)Got_7101822E08;
    At<f32>(v4, 0x5C) = v6;
    At<u64>(loc10, 0x20) = 0;
    At<u64>(loc10, 0x28) = v7;
    ADD_REF_COUNT(v7);
    At<void*>(loc10, 0x10) = Vtable_71017BDB50;
    u64 r2 = FindNamed(self, (u8*)a1 + 0x38, 0xBFEF464B, 0x9042A665, loc10 + 0x10);
    DestroyNameArg(loc10 + 0x10);
    u64 r4 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r2);
    if (r4 != 0) {
        u8* v8 = At<u8*>(r4, 0);
        new (loc10 + 0x10) Result(((Result (*)(u64, void*))At<u64>(v8, 0x68))(r4, a1));
        u64 v10 = At<u64>(loc10, 0x20);
        if (v10 != At<u64>(loc10, 0x10)) {
            ReleaseRefAtWarm1((u8*)loc10 + 0x28);
            u64 v16 = At<u64>(loc10, 0x10);
            u64 v17 = At<u64>(loc10, 0x18);
            At<u64>(loc10, 0x10) = 0;
            At<u64>(loc10, 0x18) = v7;
            At<u64>(loc10, 0x20) = v16;
            At<u64>(loc10, 0x28) = v17;
            ADD_REF_COUNT(v7);
        }
        ReleaseRefAtWarm1((u8*)loc10 + 0x18);
    }
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = v7;
    ADD_REF_COUNT(v7);
    At<void*>(loc10, 0) = Vtable_71017BDB50;
    u64 r8 = FindNamed(self, (u8*)a1 + 0x38, 0x68A12168, 0x9042A665, loc10);
    DestroyNameArg(loc10);
    u64 r10 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r8);
    if (r10 != 0) {
        u8* v22 = At<u8*>(r10, 0);
        new (loc10) Result(((Result (*)(u64, void*))At<u64>(v22, 0x68))(r10, a1));
        u64 v24 = At<u64>(loc10, 0x10);
        if (v24 != At<u64>(loc10, 0)) {
            ReleaseRefAtWarm1((u8*)loc10 + 0x18);
            u64 v30 = At<u64>(loc10, 0);
            u64 v31 = At<u64>(loc10, 0x8);
            At<u64>(loc10, 0) = 0;
            At<u64>(loc10, 0x8) = v7;
            At<u64>(loc10, 0x10) = v30;
            At<u64>(loc10, 0x18) = v31;
            ADD_REF_COUNT(v7);
        }
        ReleaseRefAtWarm1((u8*)loc10 + 0x8);
    }
    u64 v36 = At<u64>(loc10, 0x30);
    u64 v37 = At<u64>(loc10, 0x38);
    At<u64>(loc0, 0) = v36;
    At<u64>(loc0, 0x8) = v37;
    ADD_REF_COUNT(v37);
    new (loc10) Result(Fn_7100918270(loc0, loc10 + 0x20, loc10 + 0x10));
    u64 v38 = At<u64>(loc10, 0);
    u64 v39 = At<u64>(loc10, 0x8);
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 0x8) = v7;
    ret.mUnk00 = v38;
    ret.mUnk08 = v39;
    ADD_REF_COUNT(v7);
    u64 v40 = At<u64>(loc10, 0x8);
    if ((s32)DROP_REF_COUNT(v40) <= 0) {
        u64 v41 = At<u64>(loc10, 0x8);  // warm 1
        u8* v42 = At<u8*>(v41, 0);  // warm 1
        u64 r15 = ((u64 (*)(u64))At<u64>(v42, 0x8))(v41);  // warm 1
    }
    u64 v44 = At<u64>(loc0, 0x8);
    if ((s32)DROP_REF_COUNT(v44) <= 0) {
        u64 v45 = At<u64>(loc0, 0x8);  // warm 10
        u8* v46 = At<u8*>(v45, 0);  // warm 10
        u64 r16 = ((u64 (*)(u64))At<u64>(v46, 0x8))(v45);  // warm 10
    }
    u64 v48 = At<u64>(loc10, 0x18);
    if ((s32)DROP_REF_COUNT(v48) <= 0) {
        u64 v49 = At<u64>(loc10, 0x18);  // cold
        u8* v50 = At<u8*>(v49, 0);  // cold
        u64 r17 = ((u64 (*)(u64))At<u64>(v50, 0x8))(v49);  // cold
    }
    u64 v52 = At<u64>(loc10, 0x28);
    if ((s32)DROP_REF_COUNT(v52) <= 0) {
        u64 v53 = At<u64>(loc10, 0x28);  // cold
        u8* v54 = At<u8*>(v53, 0);  // cold
        u64 r18 = ((u64 (*)(u64))At<u64>(v54, 0x8))(v53);  // cold
    }
    u64 v56 = At<u64>(loc10, 0x38);
    if ((s32)DROP_REF_COUNT(v56) <= 0) {
        u64 v57 = At<u64>(loc10, 0x38);  // warm 1
        u8* v58 = At<u8*>(v57, 0);  // warm 1
        u64 r19 = ((u64 (*)(u64))At<u64>(v58, 0x8))(v57);  // warm 1
    }
    return ret;
}
