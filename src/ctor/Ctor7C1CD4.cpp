// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_710018F940(u64, u64, void*) __asm__("Fn_710018F940") NOCAPTURE;
u64 Fn_71001B2D04(u64, void*, void*, void*, void*, f32) __asm__("Fn_71001B2D04") NOCAPTURE;
void Fn_Init47D3F4(void*) __asm__("_Z10Init47D3F4P9Obj47D3F4");
u64 Fn_Map65DE2C_Find(u64, u64) __asm__("_ZN9Map65DE2C4FindERKj");
void Fn_NotifierA26084_NotifyActive(void*) __asm__("_ZN14NotifierA2608412NotifyActiveEv");
u64 Fn_Owner7C2080_Find(u64, u64) __asm__("_ZN11Owner7C20804FindEPKj");

struct Obj7C1CD4 {
    u8 mData[1];
};

void Fn_71007C1CD4(Obj7C1CD4* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_71007C1CD4");

// 0x71007C1CD4
void Fn_71007C1CD4(Obj7C1CD4* self, u8* a1, u8* a2, u32 a3) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0x3C];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x81C20);
    if (!(v2 == 0)) {
        At<u64>(loc14, 0x2C) = 0x0;
        At<u64>(loc14, 0x34) = 0x0;
        Fn_710018F940(v2, 0x38, (loc14 + 0x2C));
        u64 v3 = At<u64>(loc14, 0x34);
        u64 v4 = (u64)(s32)At<u32>(loc14, 0x2C);
        u64 m47;
        if ((u32)v4 != 0) {
            u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
            if ((((u32)a3 >> 0) & 1) != 0) {
                u64 t1 = (u64)(v2 + 0xA228ull);
                u64 l0 = (u64)((u64)self + 0x90);
                u64 l1 = v3;
                for (;;) {
                    u64 r1 = Fn_Owner7C2080_Find(v2, l1);
                    if (!(r1 == 0)) {
                        u64 v5 = At<u64>((void*)v1, 0x7F5D8);
                        u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x0);
                        if (!((u32)v6 == 0)) {
                            u64 v7 = At<u64>((void*)v5, 0x8);
                            u64 t2 = (u64)((u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x258u);
                            u64 v8 = At<u64>((void*)r1, 0x30);
                            u64 l2 = t2;
                            u64 l3 = (u64)((u64)v7 + 0x70);
                            for (;;) {
                                u64 v9 = At<u64>((void*)l3, -0x70);
                                if (v9 == v8) {
                                    u64 v10 = At<u64>((void*)l3, -0x68);
                                    u64 v11 = At<u64>((void*)r1, 0x38);
                                    if (v10 != v11) {
                                        u64 t3 = (u64)(l2 - 0x258ull);
                                        if (l2 != 0x258ull) {
                                            u64 nl2 = t3;
                                            u64 nl3 = (u64)((u64)l3 + 0x258);
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        At<u64>(loc14, 0x1C) = 0x0;
                                        At<u64>(loc14, 0x24) = 0x0;
                                        At<u64>(loc14, 0xC) = 0x0;
                                        At<u64>(loc14, 0x14) = 0x0;
                                        f32 v12 = At<f32>((void*)l3, -0x20);
                                        f32 v13 = At<f32>((void*)l3, -0x10);
                                        f32 v14 = At<f32>((void*)l3, 0x0);
                                        At<f32>(loc14, 0x0) = v12;
                                        At<f32>(loc14, 0x4) = v13;
                                        At<f32>(loc14, 0x8) = v14;
                                        u64 r2 = Fn_71001B2D04(v2, (loc14 + 0x0), (loc14 + 0x24), (loc14 + 0x1C), (loc14 + 0xC), v12);
                                        if ((((u32)r2 >> 0) & 1) == 0) {
                                            break;
                                        } else {
                                            u64 v15 = At<u64>(loc14, 0xC);
                                            u64 v16 = At<u64>(a2, 0x0);
                                            if (v15 == v16) {
                                                u64 v17 = At<u64>(loc14, 0x14);
                                                u64 v18 = At<u64>(a2, 0x8);
                                                if (v17 != v18) {
                                                    break;
                                                } else {
                                                    u64 r3 = Fn_Map65DE2C_Find(t1, l1);
                                                    if (!(r3 == 0)) {
                                                        At<u32>((void*)r3, 0x0) = 0x6;
                                                    }
                                                    f32 v19 = At<f32>(self, 0x88);
                                                    if (!(v19 > 0.0f)) {
                                                        break;
                                                    } else {
                                                        Fn_Init47D3F4(a1);
                                                        At<u64>(self, 0x88) = 0x0;
                                                        u32 v20 = At<u32>(G_71013CB294, 0x10);
                                                        At<u32>((void*)l0, 0x10) = v20;
                                                        u64 v21 = At<u64>(G_71013CB294, 0);
                                                        u64 v22 = At<u64>(G_71013CB294, 0x8);
                                                        At<u64>((void*)l0, 0x0) = v21;
                                                        At<u64>((void*)l0, 0x8) = v22;
                                                        u64 v23 = At<u64>(a1, 0x10);
                                                        u64 v24 = At<u64>((void*)v23, 0x8);
                                                        u64 t4 = (u64)((u8*)v24) + 0x7F5D0ull;
                                                        u64 v25 = At<u64>((void*)t4, 0x0);
                                                        u32 v26 = At<u32>((void*)v25, 0x164);
                                                        u32 t5 = (u32)(v26 - 0x1u);
                                                        if (!((s32)v26 < (s32)0x1u)) {
                                                            At<u32>((void*)v25, 0x164) = t5;
                                                        }
                                                        Fn_NotifierA26084_NotifyActive(self);
                                                        break;
                                                    }
                                                }
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    u64 t6 = (u64)(l2 - 0x258ull);
                                    if (l2 != 0x258ull) {
                                        u64 nl2 = t6;
                                        u64 nl3 = (u64)((u64)l3 + 0x258);
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if ((u64)((u64)l1 + 0x14) != t0) {
                        l1 = (u64)((u64)l1 + 0x14);
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 t7 = (u64)(v2 + 0xA200ull);
                u64 t8 = (u64)(v2 + 0xA228ull);
                u64 l4 = (u64)((u64)self + 0x90);
                u64 l5 = 0x98;
                u64 l6 = v3;
                for (;;) {
                    u64 v27 = (u64)(s32)At<u32>((void*)t7, 0x0);
                    u64 v28 = At<u64>((void*)t7, 0x8);
                    u64 m18;
                    if ((s32)(u32)v27 < (s32)0x1u) {
                        m18 = v28;
                    } else {
                        u64 t9 = (u64)&((f32*)(v27))[v27];
                        u32 v29 = At<u32>((void*)l6, 0x0);
                        u64 t10 = (u64)(t9 << 2);
                        u64 t11 = (u64)(((unsigned __int128)(u64)t10 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t12 = (u64)(t11 >> 4);
                        u64 m12;
                        u64 l7 = v28;
                        u64 l8 = t12;
                        for (;;) {
                            u64 t13 = (u64)(l8 >> 1);
                            u64 t14 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                            u64 t16 = (u64)(l7 + t13 * 0x14ull);
                            u32 v30 = At<u32>((void*)t16, 0x0);
                            u64 t17 = (u64)(t13);
                            if ((v30 < v29))  // cold
                                t17 = (u64)((u64)((u64)(l8 + t14)));  // cold
                            u64 t18 = (u64)((v30 < v29) ? (u64)((u64)t16 + 0x14) : l7);
                            if ((s64)t17 > (s64)0x0ull) {
                                u64 nl7 = t18;
                                u64 nl8 = t17;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m12 = t18;
                                break;
                            }
                        }
                        m18 = m12;
                    }
                    u64 t19 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x14u);
                    u64 m33;
                    u64 m34;
                    if (t19 == m18) {
                        m33 = l4;
                        m34 = l5;
                    } else {
                        u32 v31 = At<u32>((void*)l6, 0x0);
                        u32 v32 = At<u32>((void*)m18, 0x0);
                        u64 m30;
                        u64 m31;
                        if (v31 >= v32) {
                            u64 v33 = At<u64>((void*)t7, 0x18);
                            u64 m27;
                            u64 m28;
                            if (v33 == 0) {
                                m27 = l4;
                                m28 = l5;
                            } else {
                                u64 t20 = (u64)(m18 - v28);
                                u64 v34 = At<u64>(a2, 0x0);
                                u64 t21 = (u64)((s64)t20 >> 2);
                                u64 t22 = (u64)(t21 * 0xCCCCCCCCCCCCCCCDull);
                                u64 t23 = (u64)(v33 + t22 * l5);
                                u64 v35 = At<u64>((void*)t23, 0x30);
                                u64 m25;
                                u64 m26;
                                if (v35 != v34) {
                                    m25 = l4;
                                    m26 = l5;
                                } else {
                                    u64 t24 = (u64)(v33 + t22 * l5);
                                    u64 v36 = At<u64>(a2, 0x8);
                                    u64 v37 = At<u64>((void*)t24, 0x38);
                                    u64 m23;
                                    u64 m24;
                                    if (v37 != v36) {
                                        m23 = l4;
                                        m24 = l5;
                                    } else {
                                        At<u64>(loc8, 0x0) = l4;
                                        u64 r6 = Fn_Map65DE2C_Find(t8, l6);
                                        if (!(r6 == 0)) {
                                            At<u32>((void*)r6, 0x0) = 0x6;
                                        }
                                        f32 v38 = At<f32>(self, 0x88);
                                        u64 v39 = At<u64>(loc8, 0x0);
                                        u64 m22;
                                        if (!(v38 > 0.0f)) {
                                            m22 = v39;
                                        } else {
                                            Fn_Init47D3F4(a1);
                                            u64 v40 = At<u64>(loc8, 0x0);
                                            u32 v41 = At<u32>(G_71013CB294, 0x10);
                                            At<u64>(self, 0x88) = 0x0;
                                            At<u32>((void*)v40, 0x10) = v41;
                                            u64 v42 = At<u64>(G_71013CB294, 0);
                                            u64 v43 = At<u64>(G_71013CB294, 0x8);
                                            At<u64>((void*)v40, 0x0) = v42;
                                            At<u64>((void*)v40, 0x8) = v43;
                                            u64 v44 = At<u64>(a1, 0x10);
                                            u64 v45 = At<u64>((void*)v44, 0x8);
                                            u64 t25 = (u64)((u8*)v45) + 0x7F5D0ull;
                                            u64 v46 = At<u64>((void*)t25, 0x0);
                                            u32 v47 = At<u32>((void*)v46, 0x164);
                                            u32 t26 = (u32)(v47 - 0x1u);
                                            if (!((s32)v47 < (s32)0x1u)) {
                                                At<u32>((void*)v46, 0x164) = t26;
                                            }
                                            Fn_NotifierA26084_NotifyActive(self);
                                            u64 v48 = At<u64>(loc8, 0x0);
                                            m22 = v48;
                                        }
                                        m23 = m22;
                                        m24 = 0x98;
                                    }
                                    m25 = m23;
                                    m26 = m24;
                                }
                                m27 = m25;
                                m28 = m26;
                            }
                            m30 = m27;
                            m31 = m28;
                        } else {
                            m30 = l4;
                            m31 = l5;
                        }
                        m33 = m30;
                        m34 = m31;
                    }
                    if ((u64)((u64)l6 + 0x14) == t0) {
                        break;
                    } else {
                        u64 nl4 = m33;
                        u64 nl5 = m34;
                        u64 nl6 = (u64)((u64)l6 + 0x14);
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
            u64 v49 = At<u64>(loc14, 0x34);
            m47 = v49;
        } else {
            m47 = v3;
        }
        if (m47 != 0) {
            u64 v50 = At<u64>(G_710182C348, 0x10);
            u64 v51 = At<u64>(G_710182C348, 0);
            u64 t27 = (u64)(m47 - v51);
            u64 t28 = (u64)(t27 >> 17);
            u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
            u64 t30 = (u64)((u8*)v50) + t29;
            u64 v52 = At<u64>((void*)t30, 0x0);
            u64 v53 = At<u64>(G_710182C348, 0x20);
            u64 t31 = (u64)((v52 == 0x0ull) ? v53 : v52);
            if (!(t31 == 0)) {
                u64 v54 = At<u64>((void*)t31, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x30);
                ((void (*)(u64, u64, f32))v55)(t31, m47, JUNK_S(0));
            }
        }
    }
}
