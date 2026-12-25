// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017ED2E0[] __asm__("g_71017ED2E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC6A4BC {
    u8 mData[1];
};

struct RetC6A4BC {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC6A4BC InitC6A4BC(ObjC6A4BC* self, u8* a1);

// 0x7100C6A4BC
RetC6A4BC InitC6A4BC(ObjC6A4BC* self, u8* a1) {
    RetC6A4BC ret;
    u64 r0 = Fn__ZnwmPKcPv(0x98, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x24) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017ED2E0;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)r0, 0x20) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x2C) = 0x0;
    At<u64>((void*)r0, 0x34) = 0x0;
    At<u64>((void*)r0, 0x3C) = 0x0;
    At<u64>((void*)r0, 0x44) = 0x0;
    At<u32>((void*)r0, 0x4C) = 0x0;
    u64 v2 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0x50) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = At<u64>((void*)r0, 0x8);
    At<u8>((void*)r0, 0x68) = 0x0;
    At<u32>((void*)r0, 0x6C) = 0x0;
    f32 v4 = At<f32>(G_71013BEA10, 0);
    f32 v5 = At<f32>((void*)v3, 0x150);
    f32 t12 = v5 + v4;
    At<f32>((void*)r0, 0x70) = t12;
    f32 v6 = At<f32>(G_71013BEF24, 0);
    f32 v7 = At<f32>((void*)v3, 0x158);
    f32 v8 = At<f32>(G_71013BED30, 0);
    f32 t13 = v7 * v6;
    f32 t14 = __builtin_fabsf(t13);
    f32 m6;
    if (t14 <= v8) {
        m6 = t13;
    } else {
        f32 v9 = At<f32>(G_71013BEE04, 0);
        f32 v10 = At<f32>(G_71013BEC34, 0);
        f32 t15 = t13 * v9;
        f32 t16 = __builtin_bit_cast(f32, (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15));
        f32 t17 = (f32)__builtin_bit_cast(s32, t16);
        f32 t18 = __builtin_elementwise_fma(t17, v10, t13);
        f32 t19 = t18 + v10;
        f32 v11 = At<f32>(G_71013BE478, 0);
        f32 v12 = At<f32>(G_71013BEB2C, 0);
        f32 t20 = t18 + v11;
        f32 t21 = t18 + v12;
        f32 t22 = v12 - t18;
        f32 t23 = (t22 >= 0.0f) ? t20 : t18;
        f32 t24 = (t21 >= 0.0f) ? t19 : t23;
        m6 = t24;
    }
    f32 t25 = m6 * m6;
    f32 v13 = At<f32>(G_71013BE5A4, 0);
    f32 v14 = At<f32>(G_71013BE69C, 0);
    f32 t26 = t25 * t25;
    f32 t27 = __builtin_elementwise_fma(t25, v13, 1.0f);
    f32 t28 = __builtin_elementwise_fma(t26, v14, t27);
    f32 t29 = t25 * t26;
    f32 v15 = At<f32>(G_71013BE6E4, 0);
    f32 t30 = __builtin_elementwise_fma(t29, v15, t28);
    f32 t31 = t25 * t29;
    f32 v16 = At<f32>(G_71013BEF78, 0);
    f32 t32 = __builtin_elementwise_fma(t31, v16, t30);
    At<f32>((void*)r0, 0x74) = t32;
    f32 v17 = At<f32>((void*)v3, 0x15C);
    f32 t33 = v17 * v6;
    f32 t34 = __builtin_fabsf(t33);
    f32 m8;
    f32 m11;
    if (t34 <= v8) {
        m8 = t33;
        m11 = t34;
    } else {
        f32 v18 = At<f32>(G_71013BEE04, 0);
        f32 v19 = At<f32>(G_71013BEC34, 0);
        f32 t35 = t33 * v18;
        f32 t36 = __builtin_bit_cast(f32, (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35));
        f32 t37 = (f32)__builtin_bit_cast(s32, t36);
        f32 t38 = __builtin_elementwise_fma(t37, v19, t33);
        f32 t39 = t38 + v19;
        f32 v20 = At<f32>(G_71013BE478, 0);
        f32 v21 = At<f32>(G_71013BEB2C, 0);
        f32 t40 = t38 + v20;
        f32 t41 = t38 + v21;
        f32 t42 = v21 - t38;
        f32 t43 = (t42 >= 0.0f) ? t40 : t38;
        f32 t44 = (t41 >= 0.0f) ? t39 : t43;
        m8 = t44;
        m11 = t40;
    }
    f32 t45 = m8 * m8;
    At<u64>((void*)r0, 0x80) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x88) = 0xFFFFFFFFFFFFFFFF;
    f32 t46 = __builtin_elementwise_fma(t45, v13, 1.0f);
    f32 t47 = t45 * t45;
    At<u32>((void*)r0, 0x90) = 0x1000000;
    At<u16>((void*)r0, 0x94) = 0x0;
    At<u32>((void*)r0, 0x7C) = 0x7F7FFFFF;
    ret.mUnk00 = 0x1;
    f32 t48 = __builtin_elementwise_fma(t47, v14, t46);
    f32 t49 = t45 * t47;
    ret.mUnk08 = r0;
    f32 t50 = t45 * t49;
    f32 t51 = __builtin_elementwise_fma(t49, v15, t48);
    f32 t52 = __builtin_elementwise_fma(t50, v16, t51);
    At<f32>((void*)r0, 0x78) = t52;
    u32 m14;
    u32 t54 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m14 = t54;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v22 = At<u64>((void*)v1, 0x0);  // cold
        u64 v23 = At<u64>((void*)v22, 0x8);  // cold
        ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v23)(v1, v23, t52, v16, t51, t49, 1.0f, v14, v15, m11);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
