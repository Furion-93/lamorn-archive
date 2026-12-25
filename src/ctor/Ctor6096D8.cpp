// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadVector3(u64, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn_ReservePodElems60A080(void*, u64) __asm__("_Z21ReservePodElems60A080P12PodElemArrayILm16EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6096D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006096D8(Obj6096D8* self, u8* a1) __asm__("Fn_71006096D8");

// 0x71006096D8
u64 Fn_71006096D8(Obj6096D8* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x8);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    u64 m16;
    if (v8 >= t3) {
        m16 = m4;
    } else {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m10;
        u64 t5 = (u64)(v10 << 4);
        u8* e1 = (u8*)((u64)((u8*)v9 + (t5)));
        if ((u8*)v9 != e1) {
            u8* l0 = (u8*)(v9);  // cold
            u64 l2 = r1;  // cold
            for (;;) {  // cold
                u64 v11 = At<u64>(l0, 0x0);  // cold
                u64 v12 = At<u64>(l0, 0x8);  // cold
                At<u64>((void*)l2, 0x0) = v11;  // cold
                At<u64>((void*)l2, 0x8) = v12;  // cold
                u8* nl0 = l0 + 0x10;
                if (nl0 != e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk08;  // cold
            m10 = v13;  // cold
        } else {
            m10 = v9;
        }
        u64 m14;
        if (m10 != 0) {
            u64 v14 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v15 = At<u64>(G_710182C348, 0);  // cold
            u64 t7 = (u64)(m10 - v15);  // cold
            u64 t8 = (u64)(t7 >> 17);  // cold
            u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t10 = (u64)((u8*)v14) + t9;  // cold
            u64 v16 = At<u64>((void*)t10, 0x0);  // cold
            u64 v17 = At<u64>(G_710182C368, 0);  // cold
            u64 t11 = (u64)((v16 == 0x0ull) ? v17 : v16);  // cold
            u64 m12;  // cold
            if (t11 == 0) {  // cold
                m12 = t11;  // cold
            } else {
                u64 v18 = At<u64>((void*)t11, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x30);  // cold
                u64 r2 = ((u64 (*)(u64, u64))v19)(t11, m10);  // cold
                m12 = r2;  // cold
            }
            m14 = m12;  // cold
        } else {
            m14 = r1;
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
        m16 = m14;
    }
    u64 m40;
    if ((s32)t2 < (s32)0x1u) {
        m40 = m16;
    } else {
        u64 t12 = (u64)((u64)(u64)((frame + 0x8)) | 0x4ull);  // warm 10
        u64 m32;  // warm 10
        u64 l4 = (u64)t2;  // warm 10
        for (;;) {  // warm 10
            u32 v20 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0x0;
            u32 m19;
            if (v20 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);  // cold
                u32 v21 = At<u32>(frame, 0x1C);  // cold
                m19 = v21;  // cold
            } else {
                u64 v22 = At<u64>(a1, 0x20);
                u64 v23 = At<u64>(a1, 0x8);
                u64 t13 = (u64)((u8*)v22) + v23;
                u32 v24 = At<u32>((void*)t13, 0x0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                u64 v25 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v25 + 0x4;
                m19 = v24;
            }
            u32 v26 = At<u32>(a1, 0x38);
            u32 m20;
            if (v26 == 0) {
                u32 t14 = (u32)((u32)(m19) >> 24 | ((u32)(m19) >> 8 & 0xFF00) | ((u32)(m19) << 8 & 0xFF0000) | (u32)(m19) << 24);  // cold
                m20 = t14;  // cold
            } else {
                m20 = m19;
            }
            At<u32>(frame, 0x8) = m20;
            u64 r4 = Fn_ReadVector3(t12, a1);
            u32 v27 = self->mUnk00;
            u32 v28 = self->mUnk04;
            u64 v29 = At<u64>(frame, 0x8);
            u64 v30 = At<u64>(frame, 0x10);
            u32 m27;
            u64 m25;
            if ((s32)v27 >= (s32)v28) {
                u32 t15 = (u32)(v28 << 1);  // cold
                u32 t16 = (u32)((v28 == 0x0u) ? 0x4u : t15);  // cold
                u64 t17 = (u64)(s32)t16;  // cold
                u64 r5 = Fn_ReservePodElems60A080(self, t17);  // cold
                u32 v31 = self->mUnk00;  // cold
                m27 = v31;  // cold
                m25 = r5;  // cold
            } else {
                m27 = v27;
                m25 = r4;
            }
            u64 v32 = self->mUnk08;
            u32 t18 = (u32)(m27 + 0x1u);
            u32 t19 = (u32)((u32)l4 - 0x1u);
            self->mUnk00 = t18;
            u64 t20 = (u64)(v32 + ((u64)(s32)m27 << 4));
            At<u64>((void*)t20, 0x0) = v29;
            At<u64>((void*)t20, 0x8) = v30;
            if ((u32)l4 != 0x1u) {
                u64 nl4 = (u64)t19;
                l4 = nl4;
                continue;
            } else {
                m32 = m25;
                break;
            }
        }
        m40 = m32;  // warm 10
    }
    return m40;
}
