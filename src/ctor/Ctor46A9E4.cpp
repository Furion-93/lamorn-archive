// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F6E8[] __asm__("g_710179F6E8");
Pair2 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
Pair2 Fn_710046AF7C(void*, void*) __asm__("Fn_710046AF7C");
Pair2 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
Pair2 Fn_Init46ABA8(void*, void*) __asm__("_Z10Init46ABA8P9Obj46ABA8Ph");
Pair2 Fn_Init46B240(void*, void*) __asm__("_Z10Init46B240P9Obj46B240Ph");
Pair2 Fn_ReadSpanRecords(void*, void*) __asm__("_Z15ReadSpanRecordsP12PodElemArrayILm32EER12CInputStream");
Pair2 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj46A9E4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u8 mUnk48;  // 0x48
};

Pair2 Fn_710046A9E4(Obj46A9E4* self, u8* a1, u64 a2) __asm__("Fn_710046A9E4");

// 0x710046A9E4
Pair2 Fn_710046A9E4(Obj46A9E4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    self->mUnk00 = G_710179F6E8;
    Pair2 p0 = Fn_memset((u8*)self + 0x8, 0x0, 0x41);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = At<u64>(a1, 0x30);
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m90;
    u64 m91;
    if (v0 >= t0) {
        m90 = r0;
        m91 = y0;
    } else {
        u64 m79;
        u64 m80;
        for (;;) {
            Pair2 p1 = Fn_71000FE854((frame + 0x0), a1);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u32 v1 = At<u32>(frame, 0x0);
            u32 t1 = (u32)__builtin_bswap32(v1);
            u64 v2 = At<u64>(a1, 0x30);
            u64 m44;
            u64 m45;
            if ((s32)t1 > (s32)0x54524952u) {
                u64 m12;
                u64 m13;
                if (t1 == 0x54524953u) {
                    Pair2 p2 = Fn_Init46B240((u8*)self + 0x18, a1);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m12 = r2;
                    m13 = y2;
                } else {
                    u64 m4;
                    u64 m5;
                    if (t1 != 0x56455254u) {
                        m4 = r1;
                        m5 = y1;
                    } else {
                        Pair2 p3 = Fn_710046AF7C((u8*)self + 0x8, a1);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m4 = r3;
                        m5 = y3;
                    }
                    m12 = m4;
                    m13 = m5;
                }
                m44 = m12;
                m45 = m13;
            } else {
                u64 m36;
                u64 m37;
                if (t1 == 0x4D54524Cu) {
                    Pair2 p4 = Fn_Init46ABA8((u8*)self + 0x38, a1);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m36 = r4;
                    m37 = y4;
                } else {
                    u64 m28;
                    u64 m29;
                    if (t1 != 0x54524545u) {
                        u64 m20;  // cold
                        u64 m21;  // cold
                        if (t1 != 0x4D495343u) {  // cold
                            m20 = r1;  // cold
                            m21 = y1;  // cold
                        } else {
                            Pair2 p5 = Fn_CInputStream_ReadBool(a1);  // cold
                            u64 r5 = p5.x;  // cold
                            u64 y5 = p5.y;  // cold
                            u32 t2 = (u32)((u32)r5 & 0x1u);  // cold
                            self->mUnk48 = (u8)t2;  // cold
                            m20 = r5;  // cold
                            m21 = y5;  // cold
                        }
                        m28 = m20;  // cold
                        m29 = m21;  // cold
                    } else {
                        Pair2 p6 = Fn_ReadSpanRecords((u8*)self + 0x28, a1);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m28 = r6;
                        m29 = y6;
                    }
                    m36 = m28;
                    m37 = m29;
                }
                m44 = m36;
                m45 = m37;
            }
            u64 v3 = At<u64>(frame, 0x8);
            u64 t3 = (u64)(v2 + v3);
            u64 v4 = At<u64>(a1, 0x30);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t4 = (u64)(v4 - t3);
            u64 m63;
            u64 m62;
            u64 m73;
            u64 m59;
            u64 m69;
            u64 m60;
            u64 m70;
            if (!((u8*)v4 != (u8*)t3)) {
                m63 = v4;
                m62 = v5;
                m59 = m44;
                m60 = m45;
                goto tail0;
            }
            {
                u64 v6 = At<u64>(a1, 0x10);
                u64 m54;
                u64 m52;
                u64 m53;
                u64 l0 = t4;
                u64 l1 = v5;
                for (;;) {
                    u64 t5 = (u64)(v6 - l1);
                    u64 t6 = (u64)((l0 < t5) ? l0 : t5);
                    if (t6 == 0) {
                        u64 v7 = At<u64>(a1, 0x0);  // cold
                        u64 v8 = At<u64>((void*)v7, 0x20);  // cold
                        Pair2 p7 = ((Pair2 (*)(void*, u64))v8)(a1, l0);  // cold
                        u64 r7 = p7.x;  // cold
                        u64 y7 = p7.y;  // cold
                        u64 v9 = At<u64>(a1, 0x30);  // cold
                        if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                            m63 = v9;  // cold
                            m62 = l1;  // cold
                            m59 = r7;  // cold
                            m60 = y7;  // cold
                            goto tail0;  // cold
                        } else {
                            m54 = v9;  // cold
                            m52 = r7;  // cold
                            m53 = y7;  // cold
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(t6 + l1);
                        u64 t8 = (u64)(l0 - t6);
                        if (l0 == t6) {
                            m63 = v4;
                            m62 = t7;
                            m59 = m44;
                            m60 = t8;
                            goto tail0;
                        } else {
                            u64 nl0 = t8;
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
                m73 = m54;
                m69 = m52;
                m70 = m53;
                goto tail1;
            }
            tail0:;
            {
                u64 t9 = (u64)(m63 + t4);
                At<u64>(a1, 0x8) = m62;
                At<u64>(a1, 0x30) = t9;
                m73 = t9;
                m69 = m59;
                m70 = m60;
            }
            tail1:;
            if (m73 < t0) {
                continue;
            } else {
                m79 = m69;
                m80 = m70;
                break;
            }
        }
        m90 = m79;
        m91 = m80;
    }
    return Pair2{m90, m91};
}
