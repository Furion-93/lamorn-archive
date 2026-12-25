// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710040F878(void*, u64) __asm__("Fn_710040F878");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Reserve6FD2C0(void*, u64) __asm__("_Z13Reserve6FD2C0P12Vec3B_6FD2C0m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6FD0BC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u64 Init6FD0BC(Obj6FD0BC* self, u8* a1, u8* a2, u8* a3);

// 0x71006FD0BC
u64 Init6FD0BC(Obj6FD0BC* self, u8* a1, u8* a2, u8* a3) {
    u32 v0 = (u32)self->mUnk04;
    u64 m68;
    if (v0 != 0) {
        u32 v1 = self->mUnk18;
        u32 v2 = self->mUnk1C;
        u32 m6;
        if ((s32)v1 >= (s32)v2) {
            u32 t0 = (u32)(v2 << 1);
            u32 t1 = (u32)((v2 == 0x0u) ? 0x4u : t0);
            u64 t2 = (u64)(s32)t1;
            Fn_Reserve6FD2C0((u8*)self + 0x18, t2);
            u32 v3 = self->mUnk18;
            m6 = v3;
        } else {
            m6 = v1;
        }
        u64 v4 = self->mUnk20;
        u32 t3 = (u32)(m6 + 0x1u);
        self->mUnk18 = t3;
        u64 t4 = (u64)((u64)((s64)(u64)((u64)m6 << 32) >> 32) << 1);
        u64 t5 = (u64)(t4 + (u64)(s32)m6);
        u32 v5 = (u32)At<u8>(a2, 0x0);
        u32 v6 = (u32)At<u8>(a3, 0x0);
        u64 t6 = (u64)(v4 + t5);
        u32 v7 = (u32)At<u8>(a1, 0x0);
        At<u8>((void*)t6, 0x1) = (u8)v5;
        At<u8>((void*)t6, 0x2) = (u8)v6;
        At<u8>((void*)t6, 0x0) = (u8)v7;
        u64 v8 = self->mUnk20;
        self->mUnk28 = v8;
        m68 = v8;
    } else {
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 m58;
        if ((u32)(u64)((u64)v9 + 0x1) >= 0x5u) {
            self->mUnk04 = 0x1;
            u32 v10 = self->mUnk1C;
            u64 m16;
            if (v10 >= (u32)(u64)((u64)v9 + 0x1)) {
                m16 = (u64)(u64)self;
            } else {
                u64 t7 = (u64)((u64)((u64)v9 + 0x1) + ((u64)((u64)v9 + 0x1) << 1));
                u64 r1 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
                u64 v11 = self->mUnk20;
                u64 v12 = (u64)(s32)self->mUnk18;
                u64 m10;
                if ((u32)v12 != 0) {
                    u64 t8 = (u64)(v12 + (v12 << 1));
                    u64 l0 = v11;
                    u64 l1 = t8;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v13 = (u32)At<u16>((void*)l0, 0x0);
                        u64 t9 = (u64)(l1 - 0x3ull);
                        u32 v14 = (u32)At<u8>((void*)l0, 0x2);
                        At<u8>((void*)l2, 0x2) = (u8)v14;
                        At<u16>((void*)l2, 0x0) = (u16)v13;
                        if (l1 != 0x3ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x3);
                            u64 nl1 = t9;
                            u64 nl2 = (u64)((u64)l2 + 0x3);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v15 = self->mUnk20;
                    m10 = v15;
                } else {
                    m10 = v11;
                }
                u64 r2 = Fn_Free(m10);
                self->mUnk20 = r1;
                self->mUnk1C = (u32)(u64)((u64)v9 + 0x1);
                m16 = r2;
            }
            u64 v16 = (u64)(s32)self->mUnk08;
            if ((u32)v16 != 0) {
                u64 t10 = (u64)(v16 + (v16 << 1));
                u64 l3 = m16;
                u64 l4 = (u64)((u64)self + 0xC);
                u64 l5 = t10;
                for (;;) {
                    u64 r3 = Fn_710040F878((u8*)self + 0x18, l4);
                    u64 t11 = (u64)(l5 - 0x3ull);
                    if (l5 == 0x3ull) {
                        break;
                    } else {
                        u64 nl3 = r3;
                        u64 nl4 = (u64)((u64)l4 + 0x3);
                        u64 nl5 = t11;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
            }
            u64 v17 = self->mUnk20;
            self->mUnk28 = v17;
            u32 v18 = (u32)self->mUnk04;
            u64 m47;
            if (v18 == 0) {
                u32 v19 = (u32)At<u8>(a1, 0x0);
                u32 v20 = (u32)At<u8>(a2, 0x0);
                u64 v21 = (u64)(s32)self->mUnk08;
                u64 t12 = (u64)(v21 + (v21 << 1));
                u32 v22 = (u32)At<u8>(a3, 0x0);
                u64 t13 = (u64)((u64)((u64)self + 0x8) + t12);
                At<u8>((void*)t13, 0x4) = (u8)v19;
                At<u8>((void*)t13, 0x5) = (u8)v20;
                At<u8>((void*)t13, 0x6) = (u8)v22;
                u32 v23 = self->mUnk08;
                u32 t14 = (u32)(v23 + 0x1u);
                self->mUnk08 = t14;
                u64 v24 = self->mUnk28;
                m47 = v24;
            } else {
                u32 v25 = self->mUnk18;
                u32 v26 = self->mUnk1C;
                u32 m38;
                if ((s32)v25 >= (s32)v26) {
                    u32 t15 = (u32)(v26 << 1);
                    u32 t16 = (u32)((v26 == 0x0u) ? 0x4u : t15);
                    u64 t17 = (u64)(s32)t16;
                    Fn_Reserve6FD2C0((u8*)self + 0x18, t17);
                    u32 v27 = self->mUnk18;
                    m38 = v27;
                } else {
                    m38 = v25;
                }
                u64 v28 = self->mUnk20;
                u32 t18 = (u32)(m38 + 0x1u);
                self->mUnk18 = t18;
                u64 t19 = (u64)((u64)((s64)(u64)((u64)m38 << 32) >> 32) << 1);
                u64 t20 = (u64)(t19 + (u64)(s32)m38);
                u32 v29 = (u32)At<u8>(a2, 0x0);
                u32 v30 = (u32)At<u8>(a3, 0x0);
                u64 t21 = (u64)(v28 + t20);
                u32 v31 = (u32)At<u8>(a1, 0x0);
                At<u8>((void*)t21, 0x1) = (u8)v29;
                At<u8>((void*)t21, 0x2) = (u8)v30;
                At<u8>((void*)t21, 0x0) = (u8)v31;
                u64 v32 = self->mUnk20;
                self->mUnk28 = v32;
                m47 = v32;
            }
            m58 = m47;
        } else {
            u32 v33 = (u32)At<u8>(a1, 0x0);
            u32 v34 = (u32)At<u8>(a2, 0x0);
            u64 v35 = (u64)(s32)self->mUnk08;
            u64 t22 = (u64)(v35 + (v35 << 1));
            u32 v36 = (u32)At<u8>(a3, 0x0);
            u64 t23 = (u64)((u64)((u64)self + 0x8) + t22);
            At<u8>((void*)t23, 0x4) = (u8)v33;
            At<u8>((void*)t23, 0x5) = (u8)v34;
            At<u8>((void*)t23, 0x6) = (u8)v36;
            u32 v37 = self->mUnk08;
            u32 t24 = (u32)(v37 + 0x1u);
            self->mUnk08 = t24;
            u64 v38 = self->mUnk28;
            m58 = v38;
        }
        m68 = m58;
    }
    u64 v39 = (u64)(s32)self->mUnk00;
    u32 t25 = (u32)((u32)v39 + 0x1u);
    u64 t26 = (u64)(v39 + (v39 << 1));
    self->mUnk00 = t25;
    u64 t27 = (u64)(m68 + t26);
    return t27;
}
