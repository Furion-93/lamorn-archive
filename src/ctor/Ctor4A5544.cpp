// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710093F304(u64, u64) __asm__("Fn_710093F304");
u64 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4A5544 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x44];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Init4A5544(Obj4A5544* self, u8* a1);

// 0x71004A5544
u64 Init4A5544(Obj4A5544* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk04;
    u64 m135;
    if (v0 != 0) {
        u32 v1 = self->mUnk50;
        u32 v2 = self->mUnk54;
        u32 m16;
        u64 m8;
        if ((s32)v1 >= (s32)v2) {
            u32 t0 = (u32)(v2 << 1);
            u32 t1 = (u32)((v2 == 0x0u) ? 0x4u : t0);
            u64 t2 = (u64)(s32)t1;
            u64 r0 = Fn_ConfigArray_Reserve((u8*)self + 0x50, t2);
            u32 v3 = self->mUnk50;
            m16 = v3;
            m8 = r0;
        } else {
            m16 = v1;
            m8 = (u64)(u64)self;
        }
        u32 t3 = (u32)(m16 + 0x1u);
        u64 v4 = self->mUnk58;
        self->mUnk50 = t3;
        u32 v5 = At<u32>(a1, 0x0);
        u64 t4 = (u64)((u8*)v4) + ((u64)(s32)m16 << 2);
        At<u32>((void*)t4, 0x0) = v5;
        u64 v6 = self->mUnk58;
        self->mUnk60 = v6;
        m135 = m8;
    } else {
        u64 v7 = (u64)(s32)self->mUnk00;
        u64 m115;
        if ((u32)(u64)(u64)(u8*)v7 + 0x1 >= 0x11u) {
            self->mUnk04 = 0x1;
            u32 v8 = self->mUnk54;
            u64 m32;
            if (v8 < (u32)(u64)(u64)(u8*)v7 + 0x1) {
                u64 t5 = (u64)((u64)(u64)((u8*)v7 + 0x1) << 2);
                At<void*>(frame, 0x28) = (u8*)v7 + 0x1;
                u64 r1 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                u64 v9 = self->mUnk58;
                u64 v10 = (u64)(s32)self->mUnk50;
                u64 m20;
                if ((u32)v10 == 0) {
                    m20 = v9;
                } else {
                    u64 t6 = (u64)(v10 << 2);
                    u64 l0 = v9;
                    u64 l1 = t6;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v11 = At<u32>((void*)l0, 0x0);
                        u64 t7 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v11;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t7;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v12 = self->mUnk58;
                    m20 = v12;
                }
                u64 r2 = Fn_Free(m20);
                u64 v13 = At<u64>(frame, 0x28);
                self->mUnk58 = r1;
                self->mUnk54 = (u32)v13;
                m32 = r2;
            } else {
                m32 = (u64)(u64)self;
            }
            u64 v14 = (u64)(s32)self->mUnk08;
            u64 m58;
            if ((u32)v14 != 0) {
                At<void*>(frame, 0x8) = (u8*)self + 0x50;
                u64 t8 = (u64)(v14 << 2);
                u64 m47;
                u64 l3 = m32;
                u64 l4 = (u64)(u64)(u8*)self + 0xC;
                u64 l5 = t8;
                for (;;) {
                    u64 v15 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x28) = l5;
                    u64 r3 = Fn_710093F304(v15, l4);
                    u64 v16 = At<u64>(frame, 0x28);
                    u64 t9 = (u64)(v16 - 0x4ull);
                    if (v16 == 0x4ull) {
                        m47 = r3;
                        break;
                    } else {
                        u64 nl3 = r3;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        u64 nl5 = t9;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                m58 = m47;
            } else {
                m58 = m32;
            }
            u64 v17 = self->mUnk58;
            self->mUnk60 = v17;
            u32 v18 = (u32)self->mUnk04;
            u64 m95;
            if (v18 == 0) {
                u32 v19 = At<u32>(a1, 0x0);
                u64 v20 = (u64)(s32)self->mUnk08;
                u64 t10 = (u64)((u64)(u64)((u8*)self + 0x8) + (v20 << 2));
                At<u32>((void*)t10, 0x4) = v19;
                u32 v21 = self->mUnk08;
                u32 t11 = (u32)(v21 + 0x1u);
                self->mUnk08 = t11;
                m95 = m58;
            } else {
                u32 v22 = self->mUnk50;
                u32 v23 = self->mUnk54;
                u32 m85;
                u64 m77;
                if ((s32)v22 >= (s32)v23) {
                    u32 t12 = (u32)(v23 << 1);
                    u32 t13 = (u32)((v23 == 0x0u) ? 0x4u : t12);
                    u64 t14 = (u64)(s32)t13;
                    u64 r4 = Fn_ConfigArray_Reserve((u8*)self + 0x50, t14);
                    u32 v24 = self->mUnk50;
                    m85 = v24;
                    m77 = r4;
                } else {
                    m85 = v22;
                    m77 = m58;
                }
                u32 t15 = (u32)(m85 + 0x1u);
                u64 v25 = self->mUnk58;
                self->mUnk50 = t15;
                u32 v26 = At<u32>(a1, 0x0);
                u64 t16 = (u64)((u8*)v25) + ((u64)(s32)m85 << 2);
                At<u32>((void*)t16, 0x0) = v26;
                u64 v27 = self->mUnk58;
                self->mUnk60 = v27;
                m95 = m77;
            }
            m115 = m95;
        } else {
            u32 v28 = At<u32>(a1, 0x0);
            u64 v29 = (u64)(s32)self->mUnk08;
            u64 t17 = (u64)((u64)(u64)((u8*)self + 0x8) + (v29 << 2));
            At<u32>((void*)t17, 0x4) = v28;
            u32 v30 = self->mUnk08;
            u32 t18 = (u32)(v30 + 0x1u);
            self->mUnk08 = t18;
            m115 = (u64)(u64)self;
        }
        m135 = m115;
    }
    u32 v31 = self->mUnk00;
    u32 t19 = (u32)(v31 + 0x1u);
    self->mUnk00 = t19;
    return m135;
}
