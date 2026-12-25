// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj3D4A70 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71003D4A70(Obj3D4A70* self, u8* a1) __asm__("Fn_71003D4A70");

// 0x71003D4A70
u64 Fn_71003D4A70(Obj3D4A70* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc18, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = At<u32>(loc18, 0x0);
        m6 = v1;
        m4 = r0;
        m5 = y0;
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
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    u64 m15;
    u64 m16;
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 2);
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v10 == 0) {
            m9 = v9;
        } else {
            u64 t5 = (u64)(v10 << 2);
            u64 l0 = v9;
            u64 l1 = t5;
            u64 l2 = r1;
            for (;;) {
                u32 v11 = At<u32>((void*)l0, 0x0);
                u64 t6 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v11;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t6;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk08;
            m9 = v12;
        }
        Pair2 p2 = Fn_Free(m9);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        self->mUnk08 = r1;
        self->mUnk04 = t3;
        m15 = r2;
        m16 = y2;
    } else {
        m15 = m4;
        m16 = m5;
    }
    u64 m31;
    if ((s32)t2 < (s32)0x1u) {
        m31 = m15;
    } else {
        u64 m24;
        u64 l3 = m15;
        u64 l4 = m16;
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v13 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m19;
            u64 m17;
            u64 m18;
            if (v13 == 0) {
                Pair2 p3 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u32 v14 = At<u32>(loc1C, 0x0);
                m19 = v14;
                m17 = r3;
                m18 = y3;
            } else {
                u64 v15 = At<u64>(a1, 0x20);
                u64 v16 = At<u64>(a1, 0x8);
                u64 t7 = (u64)((u8*)v15) + v16;
                u32 v17 = At<u32>((void*)t7, 0x0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
                u64 v18 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v18 + 0x4;
                m19 = v17;
                m17 = l3;
                m18 = l4;
            }
            u32 v19 = At<u32>(a1, 0x38);
            u32 m20;
            if (v19 == 0) {
                u32 t8 = (u32)__builtin_bswap32(m19);
                m20 = t8;
            } else {
                m20 = m19;
            }
            u32 v20 = self->mUnk00;
            u32 v21 = self->mUnk04;
            u32 m23;
            u64 m21;
            u64 m22;
            if ((s32)v20 >= (s32)v21) {
                u32 t9 = (u32)(v21 << 1);
                u32 t10 = (u32)((v21 == 0x0u) ? 0x4u : t9);
                u64 t11 = (u64)(s32)t10;
                Pair2 p4 = Fn_SoundVoiceHeap_Reserve(self, t11);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u32 v22 = self->mUnk00;
                m23 = v22;
                m21 = r4;
                m22 = y4;
            } else {
                m23 = v20;
                m21 = m17;
                m22 = m18;
            }
            u64 v23 = self->mUnk08;
            u32 t12 = (u32)(m23 + 0x1u);
            u32 t13 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t12;
            u64 t14 = (u64)((u8*)v23) + ((u64)(s32)m23 << 2);
            At<u32>((void*)t14, 0x0) = m20;
            if ((u32)l5 != 0x1u) {
                u64 nl3 = m21;
                u64 nl4 = m22;
                u64 nl5 = (u64)t13;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m24 = m21;
                break;
            }
        }
        m31 = m24;
    }
    return m31;
}
