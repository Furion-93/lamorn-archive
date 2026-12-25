// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
Pair2 Fn_71007A7A5C(u64) __asm__("Fn_71007A7A5C");
Pair2 Fn_7100ACFF38(void*) __asm__("Fn_7100ACFF38");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjACFC70 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x10];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x1D4];
    u64 mUnk2C8;  // 0x2C8
    u8 mPad2D0[0x20];
    u8 mUnk2F0;  // 0x2F0
    u8 mPad2F1[0x7];
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x4];
    u64 mUnk300;  // 0x300
    u8 mPad308[0x28];
    u64 mUnk330;  // 0x330
};

u64 Fn_7100ACFC70(ObjACFC70* self) __asm__("Fn_7100ACFC70");

// 0x7100ACFC70
u64 Fn_7100ACFC70(ObjACFC70* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk330;
    u64 m4;
    if (v0 != 0) {
        self->mUnk330 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 r0 = ((u64 (*)(u64))v2)(v0);
        m4 = r0;
    } else {
        m4 = v0;
    }
    u64 v3 = self->mUnk300;
    u64 v4 = (u64)(s32)self->mUnk2F8;
    u64 m10;
    u64 m9;
    if ((u32)v4 != 0) {
        u64 t0 = (u64)(v4 << 6);
        u64 t1 = (u64)(t0 - (v4 << 3));
        u64 m7;
        u64 l0 = m4;
        u64 l1 = (u64)((u64)v3 + 0x18);
        u64 l2 = t1;
        for (;;) {
            u32 v5 = (u32)At<u8>((void*)l1, 0x18);
            u64 m6;
            if (v5 == 0) {
                m6 = l0;
            } else {
                u64 r1 = Fn_7100019F00(l1);
                m6 = r1;
            }
            u64 t2 = (u64)(l2 - 0x38ull);
            if (l2 != 0x38ull) {
                u64 nl0 = m6;
                u64 nl1 = (u64)((u64)l1 + 0x38);
                u64 nl2 = t2;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m7 = m6;
                break;
            }
        }
        u64 v6 = self->mUnk300;
        m10 = v6;
        m9 = m7;
    } else {
        m10 = v3;
        m9 = m4;
    }
    u64 m14;
    u64 m13;
    if (m10 != 0) {
        u64 v7 = At<u64>(G_710182C348, 0x10);
        u64 v8 = At<u64>(G_710182C348, 0);
        u64 t3 = (u64)(m10 - v8);
        u64 t4 = (u64)(t3 >> 17);
        u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
        u64 t6 = (u64)((u8*)v7) + t5;
        u64 v9 = At<u64>((void*)t6, 0x0);
        u64 v10 = At<u64>(G_710182C368, 0);
        u64 t7 = (u64)((v9 == 0x0ull) ? v10 : v9);
        u64 m12;
        u64 m11;
        if (t7 == 0) {
            m12 = m10;
            m11 = t7;
        } else {
            u64 v11 = At<u64>((void*)t7, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v12)(t7, m10);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m12 = y2;
            m11 = r2;
        }
        m14 = m12;
        m13 = m11;
    } else {
        m14 = m10;
        m13 = m9;
    }
    u32 v13 = (u32)self->mUnk2F0;
    u64 m15;
    if (v13 == 0) {
        m15 = m13;
    } else {
        u64 r3 = Fn_7100019F00((u64)((u64)self + 0x2D8));
        m15 = r3;
    }
    u64 v14 = self->mUnk2C8;
    u64 m19;
    u64 m20;
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t8 = (u64)(v14 - v16);
        u64 t9 = (u64)(t8 >> 17);
        u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
        u64 t11 = (u64)((u8*)v15) + t10;
        u64 v17 = At<u64>((void*)t11, 0x0);
        u64 v18 = At<u64>(G_710182C368, 0);
        u64 t12 = (u64)((v17 == 0x0ull) ? v18 : v17);
        u64 m17;
        u64 m18;
        if (t12 == 0) {
            m17 = t12;
            m18 = v14;
        } else {
            u64 v19 = At<u64>((void*)t12, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            Pair2 p4 = ((Pair2 (*)(u64, u64))v20)(t12, v14);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            m17 = r4;
            m18 = y4;
        }
        m19 = m17;
        m20 = m18;
    } else {
        m19 = m15;
        m20 = v14;
    }
    u32 v21 = self->mUnkF0;
    u64 m28;
    u64 m29;
    if ((s32)v21 >= (s32)0x1u) {
        u64 m25;
        u64 m26;
        u64 l3 = m19;
        u64 l4 = (u64)((u64)self + 0xF8);
        u64 l5 = 0x0;
        for (;;) {
            Pair2 p5 = Fn_71007A7A5C(l4);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            u64 v22 = (u64)(s32)self->mUnkF0;
            if ((s64)(u64)((u64)l5 + 0x1) >= (s64)v22) {
                m25 = r5;
                m26 = y5;
                break;
            } else {
                u64 nl3 = r5;
                u64 nl4 = (u64)((u64)l4 + 0x70);
                u64 nl5 = (u64)((u64)l5 + 0x1);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m28 = m25;
        m29 = m26;
    } else {
        m28 = m19;
        m29 = m20;
    }
    u64 v23 = self->mUnkC0;
    u64 v24 = self->mUnkC8;
    u64 m49;
    if (v23 != v24) {
        u64 m44;
        u64 l6 = m28;
        u64 l7 = m29;
        u64 l8 = v23;
        for (;;) {
            u64 v25 = At<u64>((void*)l8, 0x8);
            At<u64>(frame, 0x18) = l8;
            u64 v26 = At<u64>((void*)l8, 0x38);
            u64 m32;
            if (v26 != 0) {
                u64 v27 = At<u64>(frame, 0x18);
                At<u64>((void*)v27, 0x38) = 0x0;
                u64 v28 = At<u64>((void*)v26, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64, u64))v29)(v26, l7);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m32 = y6;
            } else {
                m32 = l7;
            }
            u64 v30 = At<u64>(frame, 0x18);
            Pair2 p7 = Fn_7100ACFF38((u8*)v30 + 0x10);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            u64 v31 = At<u64>(G_710182C348, 0);
            u64 t13 = (u64)(v30 - v31);
            u64 v32 = At<u64>(G_710182C348, 0x10);
            u64 t14 = (u64)(t13 >> 17);
            u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
            u64 t16 = (u64)((u8*)v32) + t15;
            u64 v33 = At<u64>((void*)t16, 0x0);
            u64 v34 = At<u64>(G_710182C368, 0);
            u64 t17 = (u64)((v33 == 0x0ull) ? v34 : v33);
            u64 m37;
            u64 m38;
            if (t17 == 0) {
                m37 = t17;
                m38 = y7;
            } else {
                u64 v35 = At<u64>((void*)t17, 0x0);
                u64 v36 = At<u64>(frame, 0x18);
                u64 v37 = At<u64>((void*)v35, 0x30);
                Pair2 p8 = ((Pair2 (*)(u64, u64))v37)(t17, v36);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                m37 = r8;
                m38 = y8;
            }
            u64 v38 = self->mUnkC8;
            if (v25 == v38) {
                m44 = m38;
                break;
            } else {
                u64 nl6 = m37;
                u64 nl7 = m38;
                u64 nl8 = v25;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m49 = m44;
    } else {
        m49 = m29;
    }
    u64 v39 = self->mUnk88;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    u64 m52;
    if (v39 == 0) {
        m52 = m49;
    } else {
        u64 v40 = At<u64>((void*)v39, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x8);
        Pair2 p9 = ((Pair2 (*)(u64, void*))v41)(v39, (u8*)self + 0x80);
        u64 r9 = p9.x;
        u64 y9 = p9.y;
        m52 = y9;
    }
    u64 v42 = self->mUnk48;
    self->mUnk88 = 0x0;
    u64 m54;
    u64 m53;
    if (v42 == 0) {
        m54 = m52;
        m53 = v42;
    } else {
        u64 v43 = At<u64>((void*)v42, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x8);
        Pair2 p10 = ((Pair2 (*)(u64, void*))v44)(v42, (u8*)self + 0x40);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m54 = y10;
        m53 = r10;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v45 = (u32)self->mUnk28;
    u64 m57;
    u64 m58;
    if (v45 != 0) {
        u64 v46 = self->mUnk30;
        u64 m55;
        u64 m56;
        if (v46 == 0) {
            m55 = v46;
            m56 = m54;
        } else {
            u64 v47 = At<u64>((void*)v46, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x8);
            Pair2 p11 = ((Pair2 (*)(u64, u64))v48)(v46, m54);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m55 = r11;
            m56 = y11;
        }
        m57 = m55;
        m58 = m56;
    } else {
        m57 = m53;
        m58 = m54;
    }
    u32 v49 = (u32)self->mUnk08;
    if (v49 != 0) {
        u64 v50 = self->mUnk10;
        if (v50 == 0) {
            return m57;
        } else {
            Fn_SharedArrays_D1Ev(v50);
            u64 v51 = At<u64>(G_710182C348, 0x10);
            u64 v52 = At<u64>(G_710182C348, 0);
            u64 t18 = (u64)(v50 - v52);
            u64 t19 = (u64)(t18 >> 17);
            u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
            u64 t21 = (u64)((u8*)v51) + t20;
            u64 v53 = At<u64>((void*)t21, 0x0);
            u64 v54 = At<u64>(G_710182C368, 0);
            u64 t22 = (u64)((v53 == 0x0ull) ? v54 : v53);
            if (t22 == 0) {
                return t22;
            } else {
                u64 v55 = At<u64>((void*)t22, 0x0);
                u64 v56 = At<u64>((void*)v55, 0x30);
                return ((u64 (*)(u64, u64, u64))v56)(t22, v50, v56);
            }
        }
    } else {
        return m57;
    }
}
