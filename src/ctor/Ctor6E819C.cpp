// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
Pair2 Fn_7100568890(void*) __asm__("Fn_7100568890");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj6E819C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71006E819C(Obj6E819C* self) __asm__("Fn_71006E819C");

// 0x71006E819C
Pair2 Fn_71006E819C(Obj6E819C* self) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x18) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x18), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x18);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m154;
    u64 m155;
    if (t2 == 0) {
        m154 = 0x1;
        m155 = 0x0;
    } else {
        u64 m136;
        u64 m137;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0x1C);  // warm 1
                m24 = v8;  // warm 1
                m22 = r1;  // warm 1
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x38) = 0x0;
            u32 m36;
            u32 m33;
            u32 m35;
            u64 m31;
            if (v14 == 0) {
                At<u32>(frame, 0x10) = m26;  // warm 3
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x38), 0x2, 0x0);  // warm 3
                u32 v15 = At<u32>(frame, 0x10);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x38);  // warm 3
                u32 v17 = self->mUnk38;  // warm 3
                m36 = v17;  // warm 3
                m33 = v16;  // warm 3
                m35 = v15;  // warm 3
                m31 = r2;  // warm 3
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m36 = v13;
                m33 = v20;
                m35 = m26;
                m31 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));  // warm 4
                m37 = t6;  // warm 4
            } else {
                m37 = m33;
            }
            u64 m114;
            u64 m112;
            u64 m111;
            u64 m120;
            u64 m113;
            u64 m124;
            u64 m125;
            u64 m101;
            if (m35 == 0x6115C5B4u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x3C) = 0x0;
                u32 m47;
                u32 m43;
                u64 m42;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x4, 0x0);  // warm 5
                    u32 v23 = At<u32>(frame, 0x3C);  // warm 5
                    u32 v24 = self->mUnk38;  // warm 5
                    m47 = v24;  // warm 5
                    m43 = v23;  // warm 5
                    m42 = r3;  // warm 5
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m47 = m36;
                    m43 = v27;
                    m42 = m31;
                }
                u32 m48;
                if (m47 == 0) {
                    u32 t8 = (u32)((u32)(m43) >> 24 | ((u32)(m43) >> 8 & 0xFF00) | ((u32)(m43) << 8 & 0xFF0000) | (u32)(m43) << 24);  // cold
                    m48 = t8;  // cold
                } else {
                    m48 = m43;
                }
                u64 m53;
                if (m48 == 0) {
                    m53 = m42;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m48);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (!(y4 == 0)) {
                        u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                        u64 t10 = (u64)(l2 + t9);
                        u64 t11 = (u64)((l1 > t9) ? l1 : t9);
                        u64 t12 = (u64)(t10 - 0x1ull);
                        u64 t13 = (u64)(-t9);
                        u64 t14 = (u64)(t12 & t13);
                        m114 = t14;
                        m112 = y4;
                        m111 = r4;
                        m113 = t11;
                        goto tail0;
                    }
                    m53 = r4;
                }
                m101 = m53;
            } else {
                u64 m91;
                if (m35 == 0x73371078u) {
                    Pair2 p5 = Fn_7100568890(self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (!(y5 == 0)) {
                        u64 t15 = (u64)(l2 + r5);
                        u64 t16 = (u64)(-r5);
                        u64 t17 = (u64)(t15 - 0x1ull);
                        u64 t18 = (u64)((l1 > r5) ? l1 : r5);
                        u64 t19 = (u64)(t17 & t16);
                        m114 = t19;
                        m112 = y5;
                        m111 = r5;
                        m113 = t18;
                        goto tail0;
                    }
                    m91 = r5;
                } else {
                    u64 v29 = At<u64>(self, 0x8);
                    u64 m76;
                    u64 m75;
                    u64 m71;
                    u64 m81;
                    if (!(m37 != 0)) {
                        m76 = v29;
                        m75 = (u64)m37;
                        m71 = m31;
                        goto tail1;
                    }
                    {
                        u64 v30 = self->mUnk10;
                        u64 m63;
                        u64 l4 = (u64)m37;
                        u64 l5 = v29;
                        for (;;) {
                            u64 t20 = (u64)(v30 - l5);
                            u64 t21 = (u64)((l4 < t20) ? l4 : t20);
                            if (t21 == 0) {
                                u64 v31 = self->mUnk00;  // warm 7
                                u64 v32 = At<u64>((void*)v31, 0x20);  // warm 7
                                At<u64>(frame, 0x8) = l5;  // warm 7
                                At<u64>(frame, 0x10) = (u64)m37;  // warm 7
                                u64 r6 = ((u64 (*)(void*, u64))v32)(self, l4);  // warm 7
                                u64 v33 = At<u64>(frame, 0x8);  // warm 7
                                u64 v34 = At<u64>(frame, 0x10);  // warm 7
                                if ((((u32)r6 >> 0) & 1) != 0) {  // warm 7
                                    m76 = v33;  // warm 7
                                    m75 = v34;  // warm 7
                                    m71 = r6;  // warm 7
                                    goto tail1;  // warm 7
                                } else {
                                    m63 = r6;  // warm 8
                                    break;
                                }
                            } else {
                                u64 t22 = (u64)(t21 + l5);
                                u64 t23 = (u64)(l4 - t21);
                                if ((u8*)l4 == (u8*)t21) {
                                    m76 = t22;
                                    m75 = (u64)m37;
                                    m71 = m31;
                                    goto tail1;
                                } else {
                                    u64 nl4 = t23;
                                    u64 nl5 = t22;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                        m81 = m63;
                        goto tail2;
                    }
                    tail1:;
                    {
                        At<u64>(self, 0x8) = m76;
                        u64 v35 = At<u64>(self, 0x30);
                        u64 t24 = (u64)(v35 + m75);
                        At<u64>(self, 0x30) = t24;
                        m81 = m71;
                    }
                    tail2:;
                    m91 = m81;
                }
                m101 = m91;
            }
            m120 = m101;
            m124 = l1;
            m125 = l2;
            goto tail3;
            tail0:;
            {
                u64 t25 = (u64)(m114 + m112);
                m120 = m111;
                m124 = m113;
                m125 = t25;
            }
            tail3:;
            u32 t26 = (u32)((u32)l3 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m120;
                u64 nl1 = m124;
                u64 nl2 = m125;
                u64 nl3 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m136 = m124;
                m137 = m125;
                break;
            }
        }
        m154 = m136;
        m155 = m137;
    }
    return Pair2{m154, m155};
}
