// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003E19C0(void*, void*) __asm__("Fn_71003E19C0") NOCAPTURE;
u64 Fn_71003E26E0(void*, u64) __asm__("Fn_71003E26E0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_b5_Dtor3E2064(u64) __asm__("_ZN2b510Dtor3E2064D1Ev");

struct Obj3E0624 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71003E0624(Obj3E0624* self, u8* a1) __asm__("Fn_71003E0624");

// 0x71003E0624
u64 Fn_71003E0624(Obj3E0624* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(loc10, 0x0);
        m6 = v1;
        m4 = r0;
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
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    u32 m47;
    u64 m45;
    if (v8 < (u32)t4) {
        u64 t5 = (u64)(t4 + (t4 << 1));
        u64 t6 = (u64)(t5 << 3);
        u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m27;
        u32 m28;
        u64 m26;
        if ((u32)v10 != 0) {
            At<u32>(locC, 0x0) = t2;
            u64 t7 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);
            u64 l0 = v9;
            u64 l1 = r1;
            for (;;) {
                u32 v11 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v11;
                u32 v12 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l1, 0x8) = v12;
                u32 v13 = At<u32>((void*)l0, 0xC);
                At<u32>((void*)l1, 0xC) = v13;
                u64 v14 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v14;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                if ((u64)(u64)((u8*)l0 + 0x18) != t7) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = self->mUnk08;
            u64 v16 = (u64)(s32)self->mUnk00;
            u64 m20;
            u64 m19;
            if ((u32)v16 == 0) {
                m20 = v15;
                m19 = r1;
            } else {
                u64 t8 = (u64)(v16 + (v16 << 1));
                u64 t9 = (u64)(t8 << 3);
                u64 m12;
                u64 l2 = (u64)(u64)(u8*)v15 + 0x8;
                u64 l3 = t9;
                for (;;) {
                    u64 r2 = Fn_b5_Dtor3E2064(l2);
                    u64 t10 = (u64)(l3 - 0x18ull);
                    if (l3 != 0x18ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m12 = r2;
                        break;
                    }
                }
                u64 v17 = self->mUnk08;
                m20 = v17;
                m19 = m12;
            }
            u32 v18 = At<u32>(locC, 0x0);
            m27 = m20;
            m28 = v18;
            m26 = m19;
        } else {
            m27 = v9;
            m28 = t2;
            m26 = r1;
        }
        u64 m39;
        if (m27 != 0) {
            u64 t15 = (u64)HeapOwner((void*)m27);
            u64 m33;
            if (t15 == 0) {
                m33 = t15;
            } else {
                u64 v23 = At<u64>((void*)t15, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x30);
                u64 r3 = ((u64 (*)(u64, u64))v24)(t15, m27);
                m33 = r3;
            }
            m39 = m33;
        } else {
            m39 = m26;
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m47 = m28;
        m45 = m39;
    } else {
        m47 = t2;
        m45 = m4;
    }
    u64 m72;
    if ((s32)m47 >= (s32)0x1u) {
        u64 m62;
        u64 l5 = (u64)m47;
        bool again;
#pragma nounroll
        do {
            u32 v25 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x1C) = 0x0;
            u32 m49;
            if (v25 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x1C), 0x4, 0x0);
                u32 v26 = At<u32>(loc10, 0x1C);
                m49 = v26;
            } else {
                u64 v27 = At<u64>(a1, 0x20);
                u64 v28 = At<u64>(a1, 0x8);
                u64 t16 = (u64)((u8*)v27) + v28;
                u32 v29 = At<u32>((void*)t16, 0x0);
                At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                u64 v30 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v30 + 0x4;
                m49 = v29;
            }
            u32 v31 = At<u32>(a1, 0x38);
            u32 m50;
            if (v31 == 0) {
                u32 t17 = (u32)__builtin_bswap32(m49);
                m50 = t17;
            } else {
                m50 = m49;
            }
            At<u32>(loc10, 0x0) = m50;
            At<u64>(loc10, 0x8) = 0x0;
            At<u64>(loc10, 0x10) = 0x0;
            u64 r5 = Fn_71003E19C0((loc10 + 0x8), a1);
            u32 v32 = self->mUnk00;
            u32 v33 = self->mUnk04;
            u32 m57;
            u64 m55;
            if ((s32)v32 >= (s32)v33) {
                u32 t18 = (u32)(v33 << 1);
                u32 t19 = (u32)((v33 == 0x0u) ? 0x4u : t18);
                u64 t20 = (u64)(s32)t19;
                u64 r6 = Fn_71003E26E0(self, t20);
                u32 v34 = self->mUnk00;
                m57 = v34;
                m55 = r6;
            } else {
                m57 = v32;
                m55 = r5;
            }
            u64 v35 = self->mUnk08;
            u32 t21 = (u32)(m57 + 0x1u);
            u32 t22 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t21;
            u64 t23 = (u64)(v35 + (u64)(s64)(s32)m57 * (u64)(s64)(s32)0x18u);
            u32 v36 = At<u32>(loc10, 0x0);
            At<u32>((void*)t23, 0x0) = v36;
            u32 v37 = At<u32>(loc10, 0x8);
            At<u32>((void*)t23, 0x8) = v37;
            u32 v38 = At<u32>(loc10, 0xC);
            At<u32>((void*)t23, 0xC) = v38;
            u64 v39 = At<u64>(loc10, 0x10);
            At<u64>((void*)t23, 0x10) = v39;
            again = !((u32)l5 == 0x1u);
            m62 = m55;
            u64 nl5 = (u64)t22;
            l5 = nl5;
        } while (again);
        m72 = m62;
    } else {
        m72 = m45;
    }
    return m72;
}
