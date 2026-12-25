// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
void Fn_ReserveScratch12(u64, u64) __asm__("_Z16ReserveScratch12P13ScratchVectorI9Scratch12Em");
u64 Fn_ReserveScratchPtrsA(u64, u64) __asm__("_Z19ReserveScratchPtrsAP13ScratchVectorIPvEm");

struct Obj17F6E8 {
    u8 mData[1];
};

u64 Fn_710017F6E8(Obj17F6E8* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_710017F6E8");

// 0x710017F6E8
u64 Fn_710017F6E8(Obj17F6E8* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u64 m76;
    if ((u64)a1 == 0) {
        m76 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x30u);
        u64 t1 = (u64)(t0 + 0x248ull);
        At<u32>(a1, 0x0) = 0x400;
        u64 v0 = (u64)(s32)At<u32>((void*)t1, 0x8);
        u64 v1 = (u64)(s32)At<u32>((void*)t1, 0xC);
        u64 m27;
        if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
            u32 t2 = (u32)((u32)v1 << 1);
            u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
            u64 t4 = (u64)(s32)t3;
            u64 l0 = t4;
            for (;;) {
                u64 t5 = (u64)(l0 << 1);
                if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                    l0 = t5;
                    continue;
                } else {
                    break;
                }
            }
            u64 t6 = (u64)&((u16*)(l0))[l0];
            u64 t7 = (u64)(t6 << 2);
            u64 m16;
            if (t7 == 0) {
                m16 = 0x0;
            } else {
                u64 v2 = At<u64>((void*)t1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                u64 v4 = At<u64>((void*)v2, 0x10);
                u64 t8 = (u64)(t7 + v4);
                u64 t9 = (u64)(t8 + 0x7ull);
                u64 m9;
                if (t9 > v3) {
                    u64 t10 = (u64)(t7 + 0xFull);
                    u64 m1;
                    if (t10 > v3) {
                        At<u64>((void*)v2, 0x8) = t10;
                        m1 = t10;
                    } else {
                        m1 = v3;
                    }
                    u64 r0 = Fn_AllocScratch(m1);
                    u64 m2;
                    if (r0 == 0) {
                        m2 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        At<u64>((void*)r0, 0x0) = v5;
                        At<u64>((void*)v2, 0x0) = r0;
                        u64 t11 = (u64)(r0 + 0x8ull);
                        u64 t12 = (u64)(t7 - r0);
                        u64 t13 = (u64)(t11 + 0x7ull);
                        u64 t14 = (u64)(t13 & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t15 = (u64)(t12 + t14);
                        At<u64>((void*)v2, 0x10) = t15;
                        m2 = t14;
                    }
                    m9 = m2;
                } else {
                    u64 v6 = At<u64>((void*)v2, 0x0);
                    u64 t16 = (u64)(v6 + v4);
                    u64 t17 = (u64)(t7 - v6);
                    u64 t18 = (u64)(t16 + 0x7ull);
                    u64 t19 = (u64)(t18 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t20 = (u64)(t17 + t19);
                    At<u64>((void*)v2, 0x10) = t20;
                    m9 = t19;
                }
                m16 = m9;
            }
            u64 v7 = (u64)(s32)At<u32>((void*)t1, 0x8);
            if (!((u32)v7 == 0)) {
                u64 v8 = At<u64>((void*)t1, 0x10);
                u64 t21 = (u64)&((u16*)(v7))[v7];
                u64 t22 = (u64)(t21 << 2);
                u64 l1 = t22;
                u64 l2 = m16;
                u64 l3 = v8;
                for (;;) {
                    u64 v9 = At<u64>((void*)l3, 0x0);
                    u64 t23 = (u64)(l1 - 0xCull);
                    u32 v10 = At<u32>((void*)l3, 0x8);
                    At<u32>((void*)l2, 0x8) = v10;
                    At<u64>((void*)l2, 0x0) = v9;
                    if (l1 != 0xCull) {
                        u64 nl1 = t23;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0xC;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u64>((void*)t1, 0x10) = m16;
            At<u32>((void*)t1, 0xC) = (u32)l0;
            m27 = (u64)(u32)l0;
        } else {
            m27 = v1;
        }
        u64 v11 = (u64)(s32)At<u32>((void*)t1, 0x20);
        u64 v12 = (u64)(s32)At<u32>((void*)t1, 0x24);
        u64 t24 = (u64)(t1 + 0x18ull);
        u64 m56;
        u64 m53;
        if ((u64)(u64)((u8*)v11 + 0x1) > v12) {
            u32 t25 = (u32)((u32)v12 << 1);
            u32 t26 = (u32)((t25 > 0x1u) ? t25 : 0x0u + 1);
            u64 t27 = (u64)(s32)t26;
            u64 l4 = t27;
            for (;;) {
                u64 t28 = (u64)(l4 << 1);
                if (l4 < (u64)(u64)((u8*)v11 + 0x1)) {
                    l4 = t28;
                    continue;
                } else {
                    break;
                }
            }
            u64 t29 = (u64)(l4 << 3);
            u64 m45;
            u64 m43;
            if (t29 == 0) {
                m45 = 0x0;
                m43 = t24;
            } else {
                u64 v13 = At<u64>((void*)t24, 0x0);
                u64 t30 = (u64)(t29 | 0x7ull);
                u64 v14 = At<u64>((void*)v13, 0x8);
                u64 v15 = At<u64>((void*)v13, 0x10);
                u64 t31 = (u64)(t30 + v15);
                u64 m38;
                u64 m36;
                if (t31 > v14) {
                    u64 t32 = (u64)(t29 + 0xFull);
                    At<u64>(frame, 0x8) = t24;
                    u64 m29;
                    if (t32 > v14) {
                        At<u64>((void*)v13, 0x8) = t32;
                        m29 = t32;
                    } else {
                        m29 = v14;
                    }
                    u64 r1 = Fn_AllocScratch(m29);
                    u64 m31;
                    u64 m30;
                    if (r1 == 0) {
                        u64 v16 = At<u64>(frame, 0x8);
                        m31 = 0x0;
                        m30 = v16;
                    } else {
                        u64 v17 = At<u64>((void*)v13, 0x0);
                        At<u64>((void*)r1, 0x0) = v17;
                        At<u64>((void*)v13, 0x0) = r1;
                        u64 v18 = At<u64>(frame, 0x8);
                        u64 t33 = (u64)(r1 + 0x8ull);
                        u64 t34 = (u64)(t29 - r1);
                        u64 t35 = (u64)(t33 + 0x7ull);
                        u64 t36 = (u64)(t35 & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t37 = (u64)(t34 + t36);
                        At<u64>((void*)v13, 0x10) = t37;
                        m31 = t36;
                        m30 = v18;
                    }
                    m38 = m31;
                    m36 = m30;
                } else {
                    u64 v19 = At<u64>((void*)v13, 0x0);
                    u64 t38 = (u64)(v19 + v15);
                    u64 t39 = (u64)(t29 - v19);
                    u64 t40 = (u64)(t38 + 0x7ull);
                    u64 t41 = (u64)(t40 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t42 = (u64)(t39 + t41);
                    At<u64>((void*)v13, 0x10) = t42;
                    m38 = t41;
                    m36 = t24;
                }
                m45 = m38;
                m43 = m36;
            }
            u64 v20 = (u64)(s32)At<u32>((void*)t1, 0x20);
            if (!((u32)v20 == 0)) {
                u64 v21 = At<u64>((void*)t1, 0x28);
                u64 t43 = (u64)(v20 << 3);
                u64 l5 = t43;
                u64 l6 = m45;
                u64 l7 = v21;
                for (;;) {
                    u64 v22 = At<u64>((void*)l7, 0x0);
                    u64 t44 = (u64)(l5 - 0x8ull);
                    At<u64>((void*)l6, 0x0) = v22;
                    if (l5 != 0x8ull) {
                        u64 nl5 = t44;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v23 = At<u32>((void*)t1, 0xC);
            At<u64>((void*)t1, 0x28) = m45;
            At<u32>((void*)t1, 0x24) = (u32)l4;
            m56 = (u64)v23;
            m53 = m43;
        } else {
            m56 = m27;
            m53 = t24;
        }
        u32 v24 = At<u32>((void*)t1, 0x8);
        u32 m64;
        u64 m62;
        if ((s32)v24 >= (s32)(u32)m56) {
            u32 t45 = (u32)((u32)m56 << 1);
            u32 t46 = (u32)(((u32)m56 == 0x0u) ? 0x4u : t45);
            u64 t47 = (u64)(s32)t46;
            Fn_ReserveScratch12(t1, t47);
            u32 v25 = At<u32>((void*)t1, 0x8);
            m64 = v25;
            m62 = m53;
        } else {
            m64 = v24;
            m62 = m53;
        }
        u64 v26 = At<u64>((void*)t1, 0x10);
        u32 t48 = (u32)(m64 + 0x1u);
        At<u32>((void*)t1, 0x8) = t48;
        u64 t49 = (u64)(v26 + (u64)(s64)(s32)m64 * (u64)(s64)(s32)0xCu);
        u64 v27 = At<u64>(a2, 0x0);
        u32 v28 = At<u32>(a2, 0x8);
        At<u32>((void*)t49, 0x8) = v28;
        At<u64>((void*)t49, 0x0) = v27;
        u32 v29 = At<u32>((void*)t1, 0x20);
        u32 v30 = At<u32>((void*)t1, 0x24);
        u32 m71;
        u64 m69;
        if ((s32)v29 >= (s32)v30) {
            u32 t50 = (u32)(v30 << 1);
            u32 t51 = (u32)((v30 == 0x0u) ? 0x4u : t50);
            u64 t52 = (u64)(s32)t51;
            u64 r3 = Fn_ReserveScratchPtrsA(m62, t52);
            u32 v31 = At<u32>((void*)t1, 0x20);
            m71 = v31;
            m69 = r3;
        } else {
            m71 = v29;
            m69 = m62;
        }
        u32 t53 = (u32)(m71 + 0x1u);
        At<u32>((void*)t1, 0x20) = t53;
        u64 v32 = At<u64>((void*)t1, 0x28);
        u64 t54 = (u64)&((u64*)(v32))[(u64)(s32)m71];
        At<void*>((void*)t54, 0x0) = a1;
        m76 = m69;
    }
    return m76;
}
