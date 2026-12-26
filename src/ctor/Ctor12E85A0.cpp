// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101817D18[] __asm__("g_7101817D18");
extern u8 Vtable_7101817DC0[] __asm__("g_7101817DC0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71011CE968(void*, void*) __asm__("Fn_71011CE968");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12E85A0 {
    u8 mPad00[0x1C];
    f32 mUnk1C;  // 0x1C
};

struct Ret12E85A0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12E85A0 Init12E85A0(Obj12E85A0* self);

// 0x71012E85A0
Ret12E85A0 Init12E85A0(Obj12E85A0* self) {
    Ret12E85A0 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101817DC0;
    At<void*>((void*)r0, 0x10) = G_7101817D18;
    At<u64>((void*)r0, 0x18) = At<u64>(kNoRef, 0);
    At<u64>((void*)r0, 0x20) = At<u64>(kNoRef, 0x8);
    At<u32>((void*)r0, 0x28) = At<u32>(kNoRef, 0x10);
    At<u32>((void*)r0, 0x2C) = 0;
    Fn_71011CE968((u8*)self + 0x8, (u8*)r0 + 0x18);
    f32 v3 = self->mUnk1C;
    At<f32>((void*)r0, 0x2C) = v3;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v3);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v7 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v7)(r0, v7);  // cold
        return ret;  // cold
    }
    return ret;
}
