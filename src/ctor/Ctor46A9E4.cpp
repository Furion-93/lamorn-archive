// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710179F6E8[] __asm__("g_710179F6E8");
Pair2 ReadHeader(void*, void*) __asm__("Fn_71000FE854");
Pair2 Fn_710046AF7C(void*, void*) __asm__("Fn_710046AF7C");
Pair2 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
Pair2 Init46ABA8(void*, void*) __asm__("_Z10Init46ABA8P9Obj46ABA8Ph");
Pair2 Init46B240(void*, void*) __asm__("_Z10Init46B240P9Obj46B240Ph");
Pair2 ReadSpanRecords(void*, void*) __asm__("_Z15ReadSpanRecordsP12PodElemArrayILm32EER12CInputStream");
Pair2 RawMemset(void*, int, u64) __asm__("memset");

struct Obj46A9E4 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x40];
    u8 mUnk48;  // 0x48
};

struct Arg1_46A9E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

Pair2 Fn_710046A9E4(Obj46A9E4* self, Arg1_46A9E4* a1, u64 a2) __asm__("Fn_710046A9E4");

// 0x710046A9E4
Pair2 Fn_710046A9E4(Obj46A9E4* self, Arg1_46A9E4* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    self->mUnk00 = Vtable_710179F6E8;
    Pair2 p0 = RawMemset((u8*)self + 0x8, 0, 0x41);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = a1->mUnk30;
    u64 t0 = v0 + (u64)a2;
    u64 m90;
    u64 m91;
    if (v0 >= t0) {
        m90 = r0;
        m91 = y0;
    } else {
        u64 m79;
        u64 m80;
        for (;;) {
            Pair2 p1 = ReadHeader(frame, a1);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u32 t1 = (u32)__builtin_bswap32(At<u32>(frame, 0));
            u64 v2 = a1->mUnk30;
            u64 m44;
            u64 m45;
            if ((s32)t1 > (s32)0x54524952u) {
                u64 m12;
                u64 m13;
                if (t1 == 0x54524953u) {
                    Pair2 p2 = Init46B240((u8*)self + 0x18, a1);
                    m12 = p2.x;
                    m13 = p2.y;
                } else {
                    u64 m4;
                    u64 m5;
                    if (t1 != 0x56455254u) {
                        m4 = r1;
                        m5 = y1;
                    } else {
                        Pair2 p3 = Fn_710046AF7C((u8*)self + 0x8, a1);
                        m4 = p3.x;
                        m5 = p3.y;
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
                    Pair2 p4 = Init46ABA8((u8*)self + 0x38, a1);
                    m36 = p4.x;
                    m37 = p4.y;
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
                            Pair2 p5 = CInputStream_ReadBool(a1);  // cold
                            u64 r5 = p5.x;  // cold
                            self->mUnk48 = (u8)((u32)r5 & 1);  // cold
                            m20 = r5;  // cold
                            m21 = p5.y;  // cold
                        }
                        m28 = m20;  // cold
                        m29 = m21;  // cold
                    } else {
                        Pair2 p6 = ReadSpanRecords((u8*)self + 0x28, a1);
                        m28 = p6.x;
                        m29 = p6.y;
                    }
                    m36 = m28;
                    m37 = m29;
                }
                m44 = m36;
                m45 = m37;
            }
            u64 t3 = v2 + At<u64>(frame, 0x8);
            u64 v4 = a1->mUnk30;
            u64 v5 = a1->mUnk08;
            u64 t4 = v4 - t3;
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
                u64 v6 = a1->mUnk10;
                u64 m54;
                u64 m52;
                u64 m53;
                u64 l0 = t4;
                u64 l1 = v5;
                for (;;) {
                    u64 t5 = v6 - l1;
                    u64 t6 = (l0 < t5) ? l0 : t5;
                    if (t6 == 0) {
                        Pair2 p7 = ((Pair2 (*)(void*, u64))At<u64>((u8*)a1->mUnk00, 0x20))(a1, l0);  // cold
                        u64 r7 = p7.x;  // cold
                        u64 y7 = p7.y;  // cold
                        u64 v9 = a1->mUnk30;  // cold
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
                        u64 t7 = t6 + l1;
                        u64 t8 = l0 - t6;
                        if (l0 == t6) {
                            m63 = v4;
                            m62 = t7;
                            m59 = m44;
                            m60 = t8;
                            goto tail0;
                        } else {
                            l0 = t8;
                            l1 = t7;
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
                u64 t9 = m63 + t4;
                a1->mUnk08 = m62;
                a1->mUnk30 = t9;
                m73 = t9;
                m69 = m59;
                m70 = m60;
            }
            tail1:;
            if (m73 < t0) {
                continue;
            }
            m79 = m69;
            m80 = m70;
            break;
        }
        m90 = m79;
        m91 = m80;
    }
    return Pair2{m90, m91};
}
