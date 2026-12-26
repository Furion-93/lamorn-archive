// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 Init649B98(void*, u64, u64, u64) __asm__("_Z10Init649B98P9Obj649B98mmm");
u64 PushPod14_7AC120(void*, u64) __asm__("_Z16PushPod14_7AC120P12PodElemArrayILm20EEPK7PodElemILm20EE");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj64997C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x14];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Fn_710064997C(Obj64997C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710064997C");

// 0x710064997C
u64 Fn_710064997C(Obj64997C* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((u64)a1 - v0);
    u64 t3 = (u64)(((__int128)(s64)t2 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t4 = (u64)((s64)t3 >> 3);
    u64 t5 = (u64)(t4 + (t3 >> 63));
    u64 t6 = (u64)((s64)t1 >> 3);
    u64 t7 = (u64)(t6 + (t1 >> 63));
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t8 = (u64)(v1 + (u64)(s32)(u32)t7);
    u32 v2 = (u32)self->mUnk04;
    self->mUnk00 = (u32)t8;
    u64 m172;
    u64 m182;
    if (v2 != 0) {
        m172 = self->mUnk28;
        goto tail0;
    }
    {
        u64 m67;
        u64 m132;
        if ((u32)t8 >= 2) {
            self->mUnk04 = 1;
            u32 v4 = self->mUnk24;
            u64 m18;
            if (v4 < (u32)t8) {
                u64 t9 = (u64)(t8 + (t8 << 2));
                u64 t10 = (u64)(t9 << 2);
                u64 r0 = AllocArrayTagged(t10, kAllocTag, 0);
                u64 v5 = self->mUnk28;
                u64 v6 = (u64)(s32)self->mUnk20;
                u64 m4;
                if ((u32)v6 != 0) {
                    u64 t11 = (u64)(v6 + (v6 << 2));
                    u64 t12 = (u64)(t11 << 2);
                    u64 l0 = v5;
                    u64 l1 = t12;
                    u64 l2 = r0;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l0, 0);
                        u64 v8 = At<u64>((void*)l0, 0x8);
                        u64 t13 = (u64)(l1 - 0x14ull);
                        At<u32>((void*)l2, 0x10) = At<u32>((void*)l0, 0x10);
                        At<u64>((void*)l2, 0) = v7;
                        At<u64>((void*)l2, 0x8) = v8;
                        if (l1 == 0x14ull) {
                            break;
                        }
                        l0 = (u64)((u64)l0 + 0x14);
                        l1 = t13;
                        l2 = (u64)((u64)l2 + 0x14);
                    }
                    m4 = self->mUnk28;
                } else {
                    m4 = v5;
                }
                u64 r1 = Free(m4);
                self->mUnk28 = r0;
                self->mUnk24 = (u32)t8;
                m18 = r1;
            } else {
                m18 = (u64)self;
            }
            u64 v11 = (u64)(s32)self->mUnk08;
            u64 m45;
            if ((u32)v11 != 0) {
                u64 t14 = (u64)(v11 + (v11 << 2));
                u64 t15 = (u64)(t14 << 2);
                u64 m34;
                u64 l3 = m18;
                u64 l4 = (u64)((u64)self + 0xC);
                u64 l5 = t15;
                for (;;) {
                    u64 r2 = PushPod14_7AC120((u8*)self + 0x20, l4);
                    u64 t16 = (u64)(l5 - 0x14ull);
                    if (l5 == 0x14ull) {
                        m34 = r2;
                        break;
                    } else {
                        l3 = r2;
                        l4 = (u64)((u64)l4 + 0x14);
                        l5 = t16;
                        continue;
                    }
                }
                m45 = m34;
            } else {
                m45 = m18;
            }
            u64 v12 = self->mUnk28;
            self->mUnk30 = v12;
            if (((u32)self->mUnk04) == 0) {
                m67 = m45;
                goto tail1;
            } else {
                m172 = v12;
                goto tail0;
            }
        } else {
            m67 = (u64)self;
            goto tail1;
        }
        tail1:;
        {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u64)a3 == (u64)a2)) {
                    u64 v14 = (u64)(s32)self->mUnk08;
                    if (!((s64)t5 > (s64)v14)) {
                        if (t5 != v14) {
                            u64 t17 = (u64)(v14 + (v14 << 2));
                            u64 t18 = (u64)(t5 * 0x14ull);
                            u64 t19 = (u64)(t18 - (t17 << 2));
                            u64 t20 = (u64)((u64)self + (t17 << 2));
                            u64 t21 = (u64)(t7 + (t7 << 2));
                            u64 t22 = (u64)(t20 - 8);
                            u64 t23 = (u64)(t21 << 2);
                            u64 l6 = t19;
                            u64 l7 = t22;
                            for (;;) {
                                u64 v15 = At<u64>((void*)l7, 0);
                                u64 v16 = At<u64>((void*)l7, 0x8);
                                u8* t24 = (u8*)((u64)(l7 + t23));
                                At<u32>(t24, 0x10) = At<u32>((void*)l7, 0x10);
                                At<u64>(t24, 0) = v15;
                                At<u64>(t24, 0x8) = v16;
                                if ((u64)((u64)l6 + 0x14) == 0) {
                                    break;
                                } else {
                                    l6 = (u64)((u64)l6 + 0x14);
                                    l7 = (u64)((u64)l7 - 0x14);
                                    continue;
                                }
                            }
                        }
                        if (!((u64)a2 == (u64)a3)) {
                            u64 t25 = (u64)((u64)self + t5 * 0x14ull);
                            u64 t26 = (u64)(t25 + 0xCull);
                            u64 l8 = a2;
                            u64 l9 = t26;
                            for (;;) {
                                u64 v18 = At<u64>((void*)l8, 0);
                                u64 v19 = At<u64>((void*)l8, 0x8);
                                At<u32>((void*)l9, 0x10) = At<u32>((void*)l8, 0x10);
                                At<u64>((void*)l9, 0) = v18;
                                At<u64>((void*)l9, 0x8) = v19;
                                if ((u64)l8 + 0x14 != (u64)a3) {
                                    l8 = (u64)((u64)l8 + 0x14);
                                    l9 = (u64)((u64)l9 + 0x14);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v21 = self->mUnk08;
                        u32 t27 = (u32)(v21 + (u32)t7);
                        self->mUnk08 = t27;
                    }
                }
            }
            m132 = m67;
        }
        m182 = m132;
        goto tail3;
    }
    tail0:;
    {
        u64 t28 = (u64)(m172 + t5 * 0x14ull);
        u64 r3 = Init649B98((u8*)self + 0x20, t28, t7, a2);
        self->mUnk30 = self->mUnk28;
        m182 = r3;
    }
    tail3:;
    return m182;
}
