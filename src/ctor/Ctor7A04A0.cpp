// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern ENGINE_API u8 Vtable_71017FE7B8[] __asm__("g_71017FE7B8");
extern u8 G_71017FE8F8[] __asm__("g_71017FE8F8");
void Fn_710056C2B4(void*, void*) __asm__("Fn_710056C2B4");
void Fn_71007A0634(void*, void*) __asm__("Fn_71007A0634");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7A04A0;

struct Ret7A04A0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret7A04A0 Init7A04A0(Obj7A04A0* self, u8* a1);

// 0x71007A04A0
Ret7A04A0 Init7A04A0(Obj7A04A0* self, u8* a1) {
    Ret7A04A0 ret;
    u64 r0 = AllocTagged(0x88, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x58) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017FE7B8;
    At<u64>((void*)r0, 0x64) = 0x3727C5AC3727C5AC;
    At<u32>((void*)r0, 0x6C) = 0x3727C5AC;
    u8* v2 = At<u8*>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x18) = (Vtable_71017FE7B8 + 0x58);
    At<u64>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x40) = 0;
    At<void*>((void*)r0, 0x20) = G_71017FE8F8;
    At<u8>((void*)r0, 0x30) = 1;
    At<void*>((void*)r0, 0x28) = (u8*)r0 + 0x18;
    At<u64>((void*)r0, 0x48) = 0;
    At<u64>((void*)r0, 0x50) = 0;
    At<u32>((void*)r0, 0x60) = 0;
    u32 t8 = (u32)(((u32)At<u8>(v2, 0x54)) ^ 1);
    At<u8>((void*)r0, 0x78) = 0;
    At<u8>((void*)r0, 0x70) = (u8)t8;
    At<u8>((void*)r0, 0x71) = 0;
    At<u64>((void*)r0, 0x80) = 0;
    Fn_710056C2B4((u8*)r0 + 0x78, v2 + 0x38);
    Fn_71007A0634((u8*)r0 + 0x20, At<u8*>((void*)r0, 0x8) + 0x8);
    u8* v5 = At<u8*>((void*)r0, 0x8);
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    f32 v6 = At<f32>(v5, 0x48);
    f32 v7 = At<f32>(v5, 0x4C);
    f32 v8 = At<f32>(v5, 0x50);
    f32 v9 = G_71013BEEAC;
    At<f32>((void*)r0, 0x64) = (v6 > 0.0f) ? v6 : v9;
    At<f32>((void*)r0, 0x68) = (v7 > 0.0f) ? v7 : v9;
    f32 t11 = (v8 > 0.0f) ? v8 : v9;
    At<f32>((void*)r0, 0x6C) = t11;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v11 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64, f32, f32, f32, f32))v11)(v1, v11, t11, v7, v8, v9);  // cold
        return ret;  // cold
    }
    return ret;
}
