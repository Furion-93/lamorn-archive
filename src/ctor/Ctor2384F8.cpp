// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101833120[] __asm__("g_7101833120");
extern u64 G_7101850DF8 __asm__("g_7101850DF8");
Pair2 Fn_7100DD0C80(void*) __asm__("Fn_7100DD0C80");
Pair2 Fn_AudioSlot_StopNow(u64, u64, u64, u64) __asm__("_ZN9AudioSlot7StopNowEv");
void Fn_InitDCA1DC(u64, void*) __asm__("_Z10InitDCA1DCP9ObjDCA1DCPh");

struct Obj2384F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Get2384F8(Obj2384F8* self);

// 0x71002384F8
u32 Get2384F8(Obj2384F8* self) {
    alignas(16) u8 frame[0x30];
    Pair2 p0 = Fn_7100DD0C80(self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = (u64)(s32)At<u32>(G_7101833118, 0);
    void* m55;
    if ((u32)v0 == 0) {
        m55 = self;
    } else {
        u64 t0 = (u64)((u64)(u64)G_7101833118 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x3B8u);
        u64 t1 = (u64)(t0 + 0x8ull);
        void* m51;
        u64 l0 = y0;
        u64 l1 = 0x88;
        u64 l2 = 0x278;
        u64 l3 = t1;
        u64 l4 = (u64)(u64)G_7101833120;
        for (;;) {
            u32 v1 = At<u32>((void*)l4, 0x0);
            u32 v2 = (u32)At<u8>((void*)l4, 0x20);
            u64 m47;
            u64 m46;
            u64 m42;
            u64 m43;
            u64 m44;
            void* m45;
            if (((u32)(v1 + 0x1u) != 0) ? v2 == 0x0u : 1) {
                m47 = l4;
                m46 = l3;
                m42 = l0;
                m43 = l1;
                m44 = l2;
                m45 = self;
            } else {
                u64 v3 = At<u64>((void*)l4, 0x28);
                u64 v4 = self->mUnk00;
                u64 m41;
                u64 m40;
                u64 m37;
                u64 m38;
                u64 m39;
                if (!((u8*)v3 == (u8*)v4)) {
                    goto tail0;
                }
                {
                    u64 v5 = At<u64>((void*)l4, 0x30);
                    u64 v6 = self->mUnk08;
                    u64 m7;
                    u64 m6;
                    u64 m5;
                    if (v5 != v6) {
                        goto tail0;
                    } else {
                        goto tail1;
                    }
                    tail1:;
                    {
                        At<u64>(frame, 0x28) = l4;
                        At<u64>(frame, 0x8) = l3;
                        Pair2 p1 = Fn_AudioSlot_StopNow(l4, l0, JUNK_X(2), JUNK_X(3));
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u64 v7 = At<u64>(frame, 0x8);
                        u64 v8 = At<u64>(frame, 0x28);
                        m7 = v8;
                        m6 = v7;
                        m5 = y1;
                    }
                    m41 = m7;
                    m40 = m6;
                    m37 = m5;
                    m38 = 0x88;
                    m39 = 0x278;
                    goto tail3;
                }
                tail0:;
                {
                    u64 v9 = At<u64>((void*)l4, 0x18);
                    u64 v10 = At<u64>((void*)v9, 0x34);
                    u64 m36;
                    u64 m35;
                    u64 m32;
                    u64 m33;
                    u64 m34;
                    if (!(v10 == v4)) {
                        goto tail4;
                    }
                    {
                        u64 v11 = At<u64>((void*)v9, 0x3C);
                        u64 v12 = self->mUnk08;
                        u64 m16;
                        u64 m15;
                        u64 m14;
                        if (v11 != v12) {
                            goto tail4;
                        } else {
                            goto tail5;
                        }
                        tail5:;
                        {
                            At<u64>(frame, 0x28) = l4;
                            At<u64>(frame, 0x8) = l3;
                            Pair2 p2 = Fn_AudioSlot_StopNow(l4, l0, JUNK_X(2), JUNK_X(3));
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 v13 = At<u64>(frame, 0x8);
                            u64 v14 = At<u64>(frame, 0x28);
                            m16 = v14;
                            m15 = v13;
                            m14 = y2;
                        }
                        m36 = m16;
                        m35 = m15;
                        m32 = m14;
                        m33 = 0x88;
                        m34 = 0x278;
                        goto tail7;
                    }
                    tail4:;
                    {
                        u64 v15 = (u64)(s32)At<u32>((void*)v9, 0x50);
                        u64 m31;
                        u64 m30;
                        u64 m27;
                        u64 m28;
                        u64 m29;
                        if ((u32)v15 == 0) {
                            m31 = l4;
                            m30 = l3;
                            m27 = l0;
                            m28 = l1;
                            m29 = l2;
                        } else {
                            u64 v16 = At<u64>((void*)v9, 0x58);
                            u64 t2 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)(u32)l1);
                            u64 m26;
                            u64 m25;
                            u64 m22;
                            u64 m23;
                            u64 m24;
                            u64 l5 = v16;
                            for (;;) {
                                u64 v17 = (u64)(s32)At<u32>((void*)l5, 0x28);
                                if ((u32)v17 == 0) {
                                    goto tail8;
                                } else {
                                    u64 v18 = At<u64>((void*)l5, 0x30);
                                    u64 t3 = (u64)((u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)(u32)l2);
                                    u64 l6 = (u64)((u64)v18 + 0x20);
                                    u64 l7 = t3;
                                    for (;;) {
                                        u64 v19 = At<u64>((void*)l6, -0x10);
                                        if (v19 == v4) {
                                            u64 v20 = At<u64>((void*)l6, -0x8);
                                            u64 v21 = self->mUnk08;
                                            if (v20 != v21) {
                                                goto tail9;
                                            } else {
                                                At<u64>(frame, 0x28) = l4;
                                                At<u64>(frame, 0x8) = l3;
                                                Pair2 p3 = Fn_AudioSlot_StopNow(l4, l0, JUNK_X(2), JUNK_X(3));
                                                u64 r3 = p3.x;
                                                u64 y3 = p3.y;
                                                u64 v22 = At<u64>(frame, 0x8);
                                                u64 v23 = At<u64>(frame, 0x28);
                                                m26 = v23;
                                                m25 = v22;
                                                m22 = y3;
                                                m23 = 0x88;
                                                m24 = 0x278;
                                                goto brk1;
                                            }
                                        } else {
                                            goto tail9;
                                        }
                                        tail9:;
                                        {
                                            u64 v24 = At<u64>((void*)l6, 0x0);
                                            u64 v25 = At<u64>((void*)v24, 0x1C);
                                            if (v25 == v4) {
                                                u64 v26 = At<u64>((void*)v24, 0x24);
                                                u64 v27 = self->mUnk08;
                                                if (v26 != v27) {
                                                    goto tail11;
                                                } else {
                                                    At<u64>(frame, 0x28) = l4;
                                                    At<u64>(frame, 0x8) = l3;
                                                    Pair2 p4 = Fn_AudioSlot_StopNow(l4, l0, JUNK_X(2), JUNK_X(3));
                                                    u64 r4 = p4.x;
                                                    u64 y4 = p4.y;
                                                    u64 v28 = At<u64>(frame, 0x8);
                                                    u64 v29 = At<u64>(frame, 0x28);
                                                    m26 = v29;
                                                    m25 = v28;
                                                    m22 = y4;
                                                    m23 = 0x88;
                                                    m24 = 0x278;
                                                    goto brk1;
                                                }
                                            } else {
                                                goto tail11;
                                            }
                                            tail11:;
                                            {
                                                u64 t4 = (u64)(l7 - 0x278ull);
                                                if (l7 != 0x278ull) {
                                                    u64 nl6 = (u64)((u64)l6 + 0x278);
                                                    u64 nl7 = t4;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    goto tail8;
                                                }
                                            }
                                        }
                                    }
                                }
                                tail8:;
                                {
                                    if ((u64)((u64)l5 + 0x88) != t2) {
                                        l5 = (u64)((u64)l5 + 0x88);
                                        continue;
                                    } else {
                                        m26 = l4;
                                        m25 = l3;
                                        m22 = l0;
                                        m23 = l1;
                                        m24 = l2;
                                        break;
                                    }
                                }
                            }
                            brk1:;
                            m31 = m26;
                            m30 = m25;
                            m27 = m22;
                            m28 = m23;
                            m29 = m24;
                        }
                        m36 = m31;
                        m35 = m30;
                        m32 = m27;
                        m33 = m28;
                        m34 = m29;
                    }
                    tail7:;
                    m41 = m36;
                    m40 = m35;
                    m37 = m32;
                    m38 = m33;
                    m39 = m34;
                }
                tail3:;
                m47 = m41;
                m46 = m40;
                m42 = m37;
                m43 = m38;
                m44 = m39;
                m45 = self;
            }
            if ((u64)((u64)m47 + 0x3B8) != m46) {
                u64 nl0 = m42;
                u64 nl1 = m43;
                u64 nl2 = m44;
                u64 nl3 = m46;
                u64 nl4 = (u64)((u64)m47 + 0x3B8);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m51 = m45;
                break;
            }
        }
        m55 = m51;
    }
    u64 v30 = G_7101850DF8;
    u32 m59;
    if (v30 == 0) {
        goto tail14;
    }
    {
        u8 t5 = __atomic_load_n((u8*)((u8*)v30 + 0x343), __ATOMIC_ACQUIRE);
        if (!((((u32)t5 >> 0) & 1) != 0)) {
            u64 v31 = G_7101850DF8;
            Fn_InitDCA1DC(v31, m55);
            goto tail14;
        }
        m59 = 0x0;
        goto tail15;
    }
    tail14:;
    {
        m59 = 0x1;
    }
    tail15:;
    return m59;
}
