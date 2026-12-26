// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71017B4928[] __asm__("g_71017B4928");
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 gBoxVtbl[] __asm__("g_71017F7418");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 cosf(f32) __asm__("cosf");
f32 sinf(f32) __asm__("sinf");

struct ObjC80D80;

struct RetC80D80 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC80D80 InitC80D80(ObjC80D80* self, u8* a1);

// 0x7100C80D80
RetC80D80 InitC80D80(ObjC80D80* self, u8* a1) {
    RetC80D80 ret;
    u64 r0 = AllocTagged(0x70, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>(r0, 0x10) = v1;
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    u8* v2 = At<u8*>(r0, 0x8);
    At<void*>(r0, 0) = gBoxVtbl;
    f32 v3 = At<f32>(kDegToRadCF, 0);
    f32 v4 = At<f32>(v2, 0x14);
    f32 v5 = At<f32>(v2, 0x18);
    f32 t8 = v5 * v3;
    f32 t9 = v4 * v3;
    f32 v6 = At<f32>(v2, 0x1C);
    f32 t10 = v6 * v3;
    f32 r1 = cosf(t9);
    f32 r2 = sinf(t9);
    f32 r3 = cosf(t8);
    f32 r4 = sinf(t8);
    f32 r5 = cosf(t10);
    f32 r6 = sinf(t10);
    f32 v7 = At<f32>(v2, 0x20);
    f32 v8 = At<f32>(v2, 0x24);
    f32 t11 = r3 * r5;
    f32 v9 = At<f32>(v2, 0x8);
    f32 v10 = At<f32>(v2, 0xC);
    f32 t12 = r2 * r6;
    f32 v11 = At<f32>(v2, 0x10);
    f32 t13 = r1 * r5;
    u32 v12 = (u32)At<u8>(v2, 0x28);
    At<void*>(r0, 0x18) = G_71017B4928;
    At<u8>(r0, 0x6C) = (u8)v12;
    ret.mUnk08 = r0;
    At<f32>(r0, 0x38) = v7;
    At<f32>(r0, 0x3C) = t11;
    f32 t14 = r3 * r6;
    f32 t15 = -(r6 * r1);
    At<f32>(r0, 0x68) = v11;
    ret.mUnk00 = 1;
    At<f32>(r0, 0x48) = v9;
    At<f32>(r0, 0x4C) = t14;
    f32 t16 = r2 * r4;
    f32 t17 = r1 * r4;
    f32 t18 = __builtin_elementwise_fma(r5, t16, t15);
    f32 t19 = __builtin_elementwise_fma(r5, t17, t12);
    f32 t20 = __builtin_elementwise_fma(r6, t16, t13);
    At<f32>(r0, 0x40) = t18;
    At<f32>(r0, 0x44) = t19;
    f32 t21 = -(r5 * r2);
    f32 t22 = __builtin_elementwise_fma(r6, t17, t21);
    At<f32>(r0, 0x50) = t20;
    At<f32>(r0, 0x54) = t22;
    f32 t23 = v8 * 0.0f;
    f32 t24 = v8 * 0.5f;
    f32 t25 = t23 * 0.5f;
    f32 t26 = v8 * -0.5f;
    At<f32>(r0, 0x20) = t25;
    At<f32>(r0, 0x24) = t24;
    At<f32>(r0, 0x28) = t25;
    At<f32>(r0, 0x2C) = t25;
    f32 t27 = r2 * r3;
    At<f32>(r0, 0x30) = t26;
    At<f32>(r0, 0x34) = t25;
    f32 t28 = r1 * r3;
    f32 t29 = -(r4);
    At<f32>(r0, 0x58) = v10;
    At<f32>(r0, 0x5C) = t29;
    At<f32>(r0, 0x60) = t27;
    At<f32>(r0, 0x64) = t28;
    ReleaseRef((void*)v1);
    return ret;
}
