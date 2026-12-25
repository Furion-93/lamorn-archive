// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710005ECE0(void*, u64, void*, u64, u64) __asm__("Fn_710005ECE0");
u64 Fn_Init5EB6C(void*, u64, void*) __asm__("_Z9Init5EB6CP8Obj5EB6CmPh");

struct Obj5EEA8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_710005EEA8(Obj5EEA8* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_710005EEA8");

// 0x710005EEA8
u64 Fn_710005EEA8(Obj5EEA8* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 t1 = (u64)(v1 + (v1 << 2));
    u64 m7;
    void* m6;
    u64 m9;
    u64 m10;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
        m6 = a1;
        m9 = a3;
        m10 = a4;
    } else {
        u64 t2 = (u64)(t1 << 2);
        u32 v2 = At<u32>(a1, 0x0);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u32 m4;
        u64 m5;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t8 = (u64)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)(t5);
            if ((v3 < v2))  // warm 100
                t9 = (u64)((u64)((u64)(l1 + t6)));  // warm 100
            u64 t10 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t10;
                m4 = v3;
                m5 = t6;
                break;
            }
        }
        m7 = m0;
        m6 = a1;
        m9 = (u64)m4;
        m10 = m5;
    }
    u64 m102;
    if ((u8*)t0 == (u8*)m7) {
        u64 v4 = At<u64>((void*)m6, 0x0);
        u64 v5 = At<u64>((void*)m6, 0x8);
        At<u64>(frame, 0x0) = 0x100000000;
        At<u64>(frame, 0x8) = v4;
        u32 v6 = At<u32>((void*)m6, 0x10);
        At<u64>(frame, 0x10) = v5;
        At<u32>(frame, 0x18) = v6;
        u64 m17;
        if ((s32)(u32)v1 < (s32)0x1u) {
            m17 = v0;
        } else {
            u64 t11 = (u64)(t1 << 2);
            u64 t12 = (u64)(((unsigned __int128)(u64)t11 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t13 = (u64)(t12 >> 4);
            u32 v7 = At<u32>(frame, 0x8);
            u64 m11;
            u64 l2 = v0;
            u64 l3 = t13;
            u64 l4 = (u64)v6;
            for (;;) {
                u64 t14 = (u64)(l3 >> 1);
                u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t16 = (u64)(l3 + t15);
                u64 t17 = (u64)(l2 + t14 * 0x14ull);
                u32 v8 = At<u32>((void*)t17, 0x0);
                u64 t18 = (u64)((v8 < v7) ? t16 : t14);
                u64 t19 = (u64)((v8 < v7) ? (u64)(u64)((u8*)t17 + 0x14) : l2);
                if ((s64)t18 > (s64)0x0ull) {
                    u64 nl2 = t19;
                    u64 nl3 = t18;
                    u64 nl4 = t14;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m11 = t19;
                    break;
                }
            }
            m17 = m11;
        }
        u64 v9 = self->mUnk18;
        u64 m34;
        if ((u8*)t0 == (u8*)m17) {
            u64 t20 = (u64)(m17 - v0);
            u64 t21 = (u64)(t20 >> 2);
            u64 t22 = (u64)(v9 + t21 * 0x6666666666666668ull);
            Fn_710005ECE0(self, m17, (frame + 0x8), m9, m10);
            u64 r1 = Fn_Init5EB6C((u8*)self + 0x10, t22, (frame + 0x0));
            m34 = r1;
        } else {
            u32 v10 = At<u32>(frame, 0x8);
            u32 v11 = At<u32>((void*)m17, 0x0);
            u64 m28;
            if (v10 >= v11) {
                m28 = (u64)(u64)self;
            } else {
                u64 t23 = (u64)(m17 - v0);
                u64 t24 = (u64)(t23 >> 2);
                u64 t25 = (u64)(v9 + t24 * 0x6666666666666668ull);
                Fn_710005ECE0(self, m17, (frame + 0x8), m9, m10);
                u64 r3 = Fn_Init5EB6C((u8*)self + 0x10, t25, (frame + 0x0));
                m28 = r3;
            }
            m34 = m28;
        }
        m102 = m34;
    } else {
        u32 v12 = At<u32>((void*)m6, 0x0);
        u32 v13 = At<u32>((void*)m7, 0x0);
        u64 m96;
        if (v12 >= v13) {
            u64 v14 = self->mUnk18;
            u64 m65;
            if (v14 == 0) {
                u64 v15 = At<u64>((void*)m6, 0x0);
                u64 v16 = At<u64>((void*)m6, 0x8);
                At<u64>(frame, 0x0) = 0x100000000;
                At<u64>(frame, 0x8) = v15;
                u32 v17 = At<u32>((void*)m6, 0x10);
                At<u64>(frame, 0x10) = v16;
                At<u32>(frame, 0x18) = v17;
                u64 m42;
                if ((s32)(u32)v1 < (s32)0x1u) {
                    m42 = v0;
                } else {
                    u64 t26 = (u64)(t1 << 2);
                    u64 t27 = (u64)(((unsigned __int128)(u64)t26 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t28 = (u64)(t27 >> 4);
                    u32 v18 = At<u32>(frame, 0x8);
                    u64 m36;
                    u64 l5 = v0;
                    u64 l6 = t28;
                    u64 l7 = (u64)v17;
                    for (;;) {
                        u64 t29 = (u64)(l6 >> 1);
                        u64 t30 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                        u64 t31 = (u64)(l6 + t30);
                        u64 t32 = (u64)(l5 + t29 * 0x14ull);
                        u32 v19 = At<u32>((void*)t32, 0x0);
                        u64 t33 = (u64)((v19 < v18) ? t31 : t29);
                        u64 t34 = (u64)((v19 < v18) ? (u64)(u64)((u8*)t32 + 0x14) : l5);
                        if ((s64)t33 > (s64)0x0ull) {
                            u64 nl5 = t34;
                            u64 nl6 = t33;
                            u64 nl7 = t29;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m36 = t34;
                            break;
                        }
                    }
                    m42 = m36;
                }
                u64 v20 = self->mUnk18;
                u64 m59;
                if ((u8*)t0 == (u8*)m42) {
                    u64 t35 = (u64)(m42 - v0);
                    u64 t36 = (u64)(t35 >> 2);
                    u64 t37 = (u64)(v20 + t36 * 0x6666666666666668ull);
                    Fn_710005ECE0(self, m42, (frame + 0x8), m9, m10);
                    u64 r5 = Fn_Init5EB6C((u8*)self + 0x10, t37, (frame + 0x0));
                    m59 = r5;
                } else {
                    u32 v21 = At<u32>(frame, 0x8);
                    u32 v22 = At<u32>((void*)m42, 0x0);
                    u64 m53;
                    if (v21 >= v22) {
                        m53 = (u64)(u64)self;
                    } else {
                        u64 t38 = (u64)(m42 - v0);
                        u64 t39 = (u64)(t38 >> 2);
                        u64 t40 = (u64)(v20 + t39 * 0x6666666666666668ull);
                        Fn_710005ECE0(self, m42, (frame + 0x8), m9, m10);
                        u64 r7 = Fn_Init5EB6C((u8*)self + 0x10, t40, (frame + 0x0));
                        m53 = r7;
                    }
                    m59 = m53;
                }
                m65 = m59;
            } else {
                u64 t41 = (u64)(m7 - v0);
                u64 t42 = (u64)(t41 >> 2);
                u64 t43 = (u64)(v14 + t42 * 0x6666666666666668ull);
                u32 v23 = At<u32>((void*)t43, 0x4);
                u32 t44 = (u32)(v23 + 0x1u);
                At<u32>((void*)t43, 0x4) = t44;
                m65 = (u64)(u64)self;
            }
            m96 = m65;
        } else {
            u64 v24 = At<u64>((void*)m6, 0x0);
            u64 v25 = At<u64>((void*)m6, 0x8);
            At<u64>(frame, 0x0) = 0x100000000;
            At<u64>(frame, 0x8) = v24;
            u32 v26 = At<u32>((void*)m6, 0x10);
            At<u64>(frame, 0x10) = v25;
            At<u32>(frame, 0x18) = v26;
            u64 m73;
            if ((s32)(u32)v1 < (s32)0x1u) {
                m73 = v0;
            } else {
                u64 t45 = (u64)(t1 << 2);
                u64 t46 = (u64)(((unsigned __int128)(u64)t45 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t47 = (u64)(t46 >> 4);
                u32 v27 = At<u32>(frame, 0x8);
                u64 m67;
                u64 l8 = v0;
                u64 l9 = t47;
                u64 l10 = (u64)v26;
                for (;;) {
                    u64 t48 = (u64)(l9 >> 1);
                    u64 t49 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                    u64 t51 = (u64)(l8 + t48 * 0x14ull);
                    u32 v28 = At<u32>((void*)t51, 0x0);
                    u64 t52 = (u64)(t48);
                    if ((v28 < v27))  // warm 100
                        t52 = (u64)((u64)((u64)(l9 + t49)));  // warm 100
                    u64 t53 = (u64)((v28 < v27) ? (u64)(u64)((u8*)t51 + 0x14) : l8);
                    if ((s64)t52 > (s64)0x0ull) {
                        u64 nl8 = t53;
                        u64 nl9 = t52;
                        u64 nl10 = t48;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m67 = t53;
                        break;
                    }
                }
                m73 = m67;
            }
            u64 v29 = self->mUnk18;
            u64 m90;
            if ((u8*)t0 == (u8*)m73) {
                u64 t54 = (u64)(m73 - v0);
                u64 t55 = (u64)(t54 >> 2);
                u64 t56 = (u64)(v29 + t55 * 0x6666666666666668ull);
                Fn_710005ECE0(self, m73, (frame + 0x8), m9, m10);
                u64 r9 = Fn_Init5EB6C((u8*)self + 0x10, t56, (frame + 0x0));
                m90 = r9;
            } else {
                u32 v30 = At<u32>(frame, 0x8);
                u32 v31 = At<u32>((void*)m73, 0x0);
                u64 m84;
                if (v30 >= v31) {
                    m84 = (u64)(u64)self;
                } else {
                    u64 t57 = (u64)(m73 - v0);
                    u64 t58 = (u64)(t57 >> 2);
                    u64 t59 = (u64)(v29 + t58 * 0x6666666666666668ull);
                    Fn_710005ECE0(self, m73, (frame + 0x8), m9, m10);
                    u64 r11 = Fn_Init5EB6C((u8*)self + 0x10, t59, (frame + 0x0));
                    m84 = r11;
                }
                m90 = m84;
            }
            m96 = m90;
        }
        m102 = m96;
    }
    return m102;
}
