// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_7100144F8C(u64, void*) __asm__("Fn_7100144F8C");
void Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init37F844(void*, u64) __asm__("_Z10Init37F844P9Obj37F844m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj37F5D4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init37F5D4(Obj37F5D4* self, u8* a1);

// 0x710037F5D4
u64 Init37F5D4(Obj37F5D4* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 v7 = (u64)(s32)self->mUnk00;
    u64 t3 = (u64)(v7 + (u64)(s32)t2);
    u64 r1 = Fn_Init37F844(self, t3);
    u64 m44;
    if ((s32)t2 < (s32)0x1u) {
        m44 = r1;
    } else {
        u64 t4 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
        u64 m35;
        u64 l0 = (u64)t2;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x4C) = 0x0;
            u32 m7;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x4C), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(frame, 0x4C);  // cold
                m7 = v9;  // cold
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m7 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m8;
            if (v14 == 0) {
                u32 t6 = (u32)__builtin_bswap32(m7);  // cold
                m8 = t6;  // cold
            } else {
                m8 = m7;
            }
            At<u32>(frame, 0x0) = m8;
            Fn_7100144F8C(t4, a1);
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u64>(frame, 0x14) = 0x0;
            At<u64>(frame, 0x1C) = 0x0;
            At<u32>(frame, 0x4C) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            At<void*>(frame, 0x30) = G_71013BF994;
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x40) = 0x0;
            u32 m15;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x4C), 0x4, 0x0);  // cold
                u32 v16 = At<u32>(frame, 0x4C);  // cold
                m15 = v16;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t7 = (u64)((u8*)v17) + v18;
                u32 v19 = At<u32>((void*)t7, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x4;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x4;
                m15 = v19;
            }
            u32 v21 = At<u32>(a1, 0x38);
            u32 m16;
            if (v21 == 0) {
                u32 t8 = (u32)__builtin_bswap32(m15);  // cold
                m16 = t8;  // cold
            } else {
                m16 = m15;
            }
            if ((s32)m16 >= (s32)0x1u) {
                u32 t9 = (u32)(m16 + 0x1u);
                u64 t10 = (u64)((u64)t9 + 0x10ull);
                u64 r5 = Fn__ZnamPKcPv(t10, G_71013B3A56, 0x0);
                At<void*>(frame, 0x30) = (u8*)r5 + 0x10;
                At<u64>(frame, 0x38) = r5;
                At<u64>((void*)r5, 0x0) = (u64)t9;
                u64 v22 = At<u64>(frame, 0x38);
                At<u32>((void*)v22, 0x8) = 0x1;
                At<u64>(frame, 0x40) = (u64)m16;
                u64 v23 = At<u64>(frame, 0x30);
                Fn_CInputStream_Read(a1, v23, (u64)m16, 0x0);
                u64 v24 = At<u64>(frame, 0x30);
                u64 t11 = (u64)((u8*)v24) + (u64)(u32)m16;
                At<u8>((void*)t11, 0x0) = 0x0;
            }
            u32 v25 = self->mUnk00;
            u32 v26 = self->mUnk04;
            u32 m30;
            if ((s32)v25 >= (s32)v26) {
                u32 t12 = (u32)(v26 << 1);  // cold
                u32 t13 = (u32)((v26 == 0x0u) ? 0x4u : t12);  // cold
                u64 t14 = (u64)(s32)t13;  // cold
                Fn_Init37F844(self, t14);  // cold
                u32 v27 = self->mUnk00;  // cold
                m30 = v27;  // cold
            } else {
                m30 = v25;
            }
            u64 v28 = self->mUnk08;
            u32 t15 = (u32)(m30 + 0x1u);
            self->mUnk00 = t15;
            u64 t16 = (u64)(v28 + (u64)(s64)(s32)m30 * (u64)(s64)(s32)0x48u);
            u64 r8 = Fn_memcpy(t16, (frame + 0x0), 0x30);
            u64 v29 = At<u64>(frame, 0x30);
            u32 t17 = (u32)((u32)l0 - 0x1u);
            At<u64>((void*)t16, 0x30) = v29;
            u64 v30 = At<u64>(frame, 0x38);
            At<u64>((void*)t16, 0x38) = v30;
            u64 v31 = At<u64>(frame, 0x40);
            At<u64>((void*)t16, 0x40) = v31;
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t17;
                continue;
            } else {
                m35 = r8;
                break;
            }
        }
        m44 = m35;
    }
    return m44;
}
