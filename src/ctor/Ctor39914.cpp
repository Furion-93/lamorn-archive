// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_InsertRecords0C(void*, u64, u64, u64) __asm__("_Z15InsertRecords0CP16HeapRecordVectorI8Record0CEPS0_lPKS0_");
Pair2 Fn_ReservePacked12HeapArray(u64, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj39914 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x244];
    u32 mUnk250;  // 0x250
    u32 mUnk254;  // 0x254
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
};

u64 Fn_7100039914(Obj39914* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100039914");

// 0x7100039914
u64 Fn_7100039914(Obj39914* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk260;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t2 = (u64)((u64)a1 - v0);
    u64 t3 = (u64)(((__int128)(s64)t2 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t4 = (u64)((s64)t3 >> 1);
    u64 t5 = (u64)(t4 + (t3 >> 63));
    u64 t6 = (u64)((s64)t1 >> 1);
    u64 t7 = (u64)(t6 + (t1 >> 63));
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t8 = (u64)(v1 + (u64)(s32)(u32)t7);
    u32 v2 = (u32)self->mUnk04;
    self->mUnk00 = (u32)t8;
    u64 m204;
    u64 m214;
    if (v2 != 0) {
        u64 v3 = self->mUnk258;
        m204 = v3;
        goto tail0;
    }
    {
        u64 m104;
        u64 m164;
        if ((u32)t8 >= 0x31u) {
            self->mUnk04 = 0x1;
            u32 v4 = self->mUnk254;
            u64 m36;
            u64 m37;
            if (v4 < (u32)t8) {
                u64 t9 = (u64)&((u16*)(t8))[t8];
                u64 t10 = (u64)(t9 << 2);
                u64 r0 = Fn__ZnamPKcPv(t10, G_71013B3A56, 0x0);
                u64 v5 = self->mUnk258;
                u64 v6 = (u64)(s32)self->mUnk250;
                u64 m3;
                if ((u32)v6 != 0) {
                    u64 t11 = (u64)&((u16*)(v6))[v6];
                    u64 t12 = (u64)(t11 << 2);
                    u64 l0 = v5;
                    u8* l2 = (u8*)r0;
                    u8* e1 = (u8*)((u64)(l2 + (t12)));
                    for (;;) {
                        u64 v7 = At<u64>((void*)l0, 0x0);
                        u32 v8 = At<u32>((void*)l0, 0x8);
                        At<u32>(l2, 0x8) = v8;
                        At<u64>(l2, 0x0) = v7;
                        u8* nl2 = l2 + 0xC;
                        if (nl2 != e1) {
                            u64 nl0 = (u64)((u64)l0 + 0xC);
                            l0 = nl0;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = self->mUnk258;
                    m3 = v9;
                } else {
                    m3 = v5;
                }
                u64 m22;
                u64 m23;
                if (m3 != 0) {
                    u64 v10 = At<u64>(G_710182C348, 0x10);
                    u64 v11 = At<u64>(G_710182C348, 0);
                    u64 t14 = (u64)(m3 - v11);
                    u64 t15 = (u64)(t14 >> 17);
                    u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
                    u64 t17 = (u64)((u8*)v10) + t16;
                    u64 v12 = At<u64>((void*)t17, 0x0);
                    u64 v13 = G_710182C368;
                    u64 t18 = (u64)((v12 == 0x0ull) ? v13 : v12);
                    u64 m12;
                    u64 m13;
                    if (t18 == 0) {
                        m12 = r0;
                        m13 = m3;
                    } else {
                        u64 v14 = At<u64>((void*)t18, 0x0);
                        At<u64>(frame, 0x28) = r0;
                        u64 v15 = At<u64>((void*)v14, 0x30);
                        Pair2 p1 = ((Pair2 (*)(u64, u64))v15)(t18, m3);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u64 v16 = At<u64>(frame, 0x28);
                        m12 = v16;
                        m13 = y1;
                    }
                    m22 = m12;
                    m23 = m13;
                } else {
                    m22 = r0;
                    m23 = m3;
                }
                self->mUnk258 = m22;
                self->mUnk254 = (u32)t8;
                m36 = m22;
                m37 = m23;
            } else {
                m36 = (u64)(u64)self;
                m37 = a1;
            }
            u64 v17 = (u64)(s32)self->mUnk08;
            u64 m80;
            if ((u32)v17 == 0) {
                m80 = m36;
            } else {
                u64 t19 = (u64)&((u16*)(v17))[v17];
                u64 t20 = (u64)(t19 << 2);
                u64 m63;
                u64 l3 = m36;
                u64 l4 = m37;
                u64 l5 = 0xC;
                u64 l6 = (u64)((u64)self + 0xC);
                u64 l7 = (u64)((u64)self + 0x250);
                u64 l8 = t20;
                for (;;) {
                    u32 v18 = self->mUnk250;
                    u32 v19 = self->mUnk254;
                    u32 m55;
                    u64 m58;
                    u64 m54;
                    u64 m52;
                    u64 m53;
                    u64 m57;
                    if ((s32)v18 >= (s32)v19) {
                        u32 t21 = (u32)(v19 << 1);
                        At<u64>(frame, 0x28) = l7;
                        u32 t22 = (u32)((v19 == 0x0u) ? 0x4u : t21);
                        At<u64>(frame, 0x8) = l8;
                        u64 t23 = (u64)(s32)t22;
                        Pair2 p2 = Fn_ReservePacked12HeapArray(l7, t23);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 v20 = At<u64>(frame, 0x28);
                        u64 v21 = At<u64>(frame, 0x8);
                        u32 v22 = At<u32>((void*)v20, 0x0);
                        m55 = v22;
                        m58 = v21;
                        m54 = 0xC;
                        m52 = r2;
                        m53 = y2;
                        m57 = v20;
                    } else {
                        m55 = v18;
                        m58 = l8;
                        m54 = l5;
                        m52 = l3;
                        m53 = l4;
                        m57 = l7;
                    }
                    u64 v23 = self->mUnk258;
                    u32 t24 = (u32)(m55 + 0x1u);
                    u64 t25 = (u64)(m58 - 0xCull);
                    self->mUnk250 = t24;
                    u64 v24 = At<u64>((void*)l6, 0x0);
                    u32 v25 = At<u32>((void*)l6, 0x8);
                    u64 t26 = (u64)(v23 + (u64)(s64)(s32)m55 * (u64)(s64)(s32)(u32)m54);
                    At<u32>((void*)t26, 0x8) = v25;
                    At<u64>((void*)t26, 0x0) = v24;
                    if (m58 != 0xCull) {
                        u64 nl3 = m52;
                        u64 nl4 = m53;
                        u64 nl5 = m54;
                        u64 nl6 = (u64)((u64)l6 + 0xC);
                        u64 nl7 = m57;
                        u64 nl8 = t25;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m63 = m52;
                        break;
                    }
                }
                m80 = m63;
            }
            u64 v26 = self->mUnk258;
            self->mUnk260 = v26;
            u32 v27 = (u32)self->mUnk04;
            if (v27 == 0) {
                m104 = m80;
                goto tail1;
            } else {
                m204 = v26;
                goto tail0;
            }
        } else {
            m104 = (u64)(u64)self;
            goto tail1;
        }
        tail1:;
        {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u8*)a3 == (u8*)a2)) {
                    u64 v28 = (u64)(s32)self->mUnk08;
                    if (!((s64)t5 > (s64)v28)) {
                        if (t5 != v28) {
                            u64 t27 = (u64)&((u16*)(v28))[v28];
                            u64 t28 = (u64)(t5 * 0xCull);
                            u64 t29 = (u64)(t28 - (t27 << 2));
                            u64 t30 = (u64)((u64)(u64)self + (t27 << 2));
                            u64 t31 = (u64)&((u16*)(t7))[t7];
                            u64 t32 = (u64)(t31 << 2);
                            u64 l9 = t29;
                            u64 l10 = t30;
                            for (;;) {
                                u64 v29 = At<u64>((void*)l10, 0x0);
                                u64 t33 = (u64)(l10 + t32);
                                u32 v30 = At<u32>((void*)l10, 0x8);
                                At<u32>((void*)t33, 0x8) = v30;
                                At<u64>((void*)t33, 0x0) = v29;
                                if ((u64)((u64)l9 + 0xC) == 0) {
                                    break;
                                } else {
                                    u64 nl9 = (u64)((u64)l9 + 0xC);
                                    u64 nl10 = (u64)((u64)l10 - 0xC);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                }
                            }
                        }
                        if (!((u64)a2 == (u64)a3)) {
                            u64 t34 = (u64)((u64)(u64)self + t5 * 0xCull);
                            u64 t35 = (u64)(t34 + 0xCull);
                            u64 l11 = a2;
                            u64 l12 = t35;
                            for (;;) {
                                u64 v31 = At<u64>((void*)l11, 0x0);
                                u32 v32 = At<u32>((void*)l11, 0x8);
                                At<u32>((void*)l12, 0x8) = v32;
                                At<u64>((void*)l12, 0x0) = v31;
                                if ((u64)((u64)l11 + 0xC) != (u64)a3) {
                                    u64 nl11 = (u64)((u64)l11 + 0xC);
                                    u64 nl12 = (u64)((u64)l12 + 0xC);
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v33 = self->mUnk08;
                        u32 t36 = (u32)(v33 + (u32)t7);
                        self->mUnk08 = t36;
                    }
                }
            }
            m164 = m104;
        }
        m214 = m164;
        goto tail3;
    }
    tail0:;
    {
        u64 t37 = (u64)(m204 + t5 * 0xCull);
        u64 r3 = Fn_InsertRecords0C((u8*)self + 0x250, t37, t7, a2);
        u64 v34 = self->mUnk258;
        self->mUnk260 = v34;
        m214 = r3;
    }
    tail3:;
    return m214;
}
