// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_Shared(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
Pair2 Fn_Single(void*) __asm__("Fn_7100545BF8");

struct Obj5459A8 {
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

Pair2 Fn_71005459A8(Obj5459A8* self) __asm__("Fn_71005459A8");

// 0x71005459A8
Pair2 Fn_71005459A8(Obj5459A8* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x14) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x14);  // cold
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
    u64 m108;
    u64 m109;
    if (t2 == 0) {
        m108 = 0x1;
        m109 = 0x0;
    } else {
        u64 m90;
        u64 m91;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x18) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x18), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x18);  // cold
                m24 = v8;  // cold
                m22 = r1;  // cold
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
            At<u16>(frame, 0x1C) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            u64 m31;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m26;  // cold
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(frame, 0x8);  // cold
                u32 v16 = (u32)At<u16>(frame, 0x1C);  // cold
                u32 v17 = self->mUnk38;  // cold
                m33 = v17;  // cold
                m36 = v16;  // cold
                m35 = v15;  // cold
                m31 = r2;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m33 = v13;
                m36 = v20;
                m35 = m26;
                m31 = m22;
            }
            u32 m37;
            if (m33 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m36;
            }
            u64 m74;
            u64 m78;
            u64 m79;
            if (m35 == 0x3441AA04u) {
                goto tail0b;
            }
            {
                if (m35 == 0xBA9B989Au) {
                    goto tail0;
                }
                if (!(m35 != 0xD7375AC4u)) {
                    goto tail0;
                }
                u64 v22 = At<u64>(self, 0x8);
                u64 m52;
                u64 m54;
                u64 m50;
                u64 m60;
                if (!(m37 != 0)) {
                    m52 = v22;
                    m54 = (u64)m37;
                    m50 = m31;
                    goto tail2;
                }
                {
                    u64 v23 = self->mUnk10;
                    u64 m42;
                    u64 l4 = (u64)m37;
                    u64 l5 = v22;
                    for (;;) {
                        u64 t7 = (u64)(v23 - l5);
                        u64 t8 = (u64)((l4 < t7) ? l4 : t7);
                        if (t8 == 0) {
                            u64 v24 = self->mUnk00;  // cold
                            u64 v25 = At<u64>((void*)v24, 0x20);  // cold
                            At<u64>(frame, 0x0) = l5;  // cold
                            At<u64>(frame, 0x8) = (u64)m37;  // cold
                            u64 r3 = ((u64 (*)(void*, u64))v25)(self, l4);  // cold
                            u64 v26 = At<u64>(frame, 0x0);  // cold
                            u64 v27 = At<u64>(frame, 0x8);  // cold
                            if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                m52 = v26;  // cold
                                m54 = v27;  // cold
                                m50 = r3;  // cold
                                goto tail2;  // cold
                            } else {
                                m42 = r3;  // cold
                                break;
                            }
                        } else {
                            u64 t9 = (u64)(t8 + l5);
                            u64 t10 = (u64)(l4 - t8);
                            if ((u8*)l4 == (u8*)t8) {
                                m52 = t9;
                                m54 = (u64)m37;
                                m50 = m31;
                                goto tail2;
                            } else {
                                u64 nl4 = t10;
                                u64 nl5 = t9;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                    m60 = m42;
                    goto tail3;
                }
                tail2:;
                {
                    u64 v28 = At<u64>(self, 0x30);
                    At<u64>(self, 0x8) = m52;
                    u64 t11 = (u64)(v28 + m54);
                    At<u64>(self, 0x30) = t11;
                    m60 = m50;
                }
                tail3:;
                m74 = m60;
                m78 = l1;
                m79 = l2;
                goto tail4;
            }
            tail0b:;
            {
                Pair2 p4 = Fn_Single(self);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m66;
                u64 m67;
                if (y4 != 0) {
                    u64 t12 = (u64)(l2 + r4);  // cold
                    u64 t13 = (u64)(-r4);  // cold
                    u64 t14 = (u64)(t12 - 0x1ull);  // cold
                    u64 t15 = (u64)((l1 > r4) ? l1 : r4);  // cold
                    u64 t16 = (u64)(t14 & t13);  // cold
                    u64 t17 = (u64)(t16 + y4);  // cold
                    m66 = t15;  // cold
                    m67 = t17;  // cold
                } else {
                    m66 = l1;
                    m67 = l2;
                }
                m74 = r4;
                m78 = m66;
                m79 = m67;
            }
            goto tail4;
            tail0:;
            {
                Pair2 p4 = Fn_Shared(self);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m66;
                u64 m67;
                if (y4 != 0) {
                    u64 t12 = (u64)(l2 + r4);  // cold
                    u64 t13 = (u64)(-r4);  // cold
                    u64 t14 = (u64)(t12 - 0x1ull);  // cold
                    u64 t15 = (u64)((l1 > r4) ? l1 : r4);  // cold
                    u64 t16 = (u64)(t14 & t13);  // cold
                    u64 t17 = (u64)(t16 + y4);  // cold
                    m66 = t15;  // cold
                    m67 = t17;  // cold
                } else {
                    m66 = l1;
                    m67 = l2;
                }
                m74 = r4;
                m78 = m66;
                m79 = m67;
            }
            tail4:;
            u32 t18 = (u32)((u32)l3 + 0x1u);
            if (t18 != t2) {
                u64 nl0 = m74;
                u64 nl1 = m78;
                u64 nl2 = m79;
                u64 nl3 = (u64)t18;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m90 = m78;
                m91 = m79;
                break;
            }
        }
        m108 = m90;
        m109 = m91;
    }
    return Pair2{m108, m109};
}
