// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3A98[] __asm__("g_71017B3A98");
u64 Fn_71000EF51C(u64, void*) __asm__("Fn_71000EF51C");
u64 Fn_71000EF75C(u64, void*, f32) __asm__("Fn_71000EF75C");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_ResetChainNext(u64) __asm__("_Z14ResetChainNextP19GameMemoryChainNode");

struct ObjEF1E0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u16 mUnk14;  // 0x14
    u16 mUnk16;  // 0x16
    u16 mUnk18;  // 0x18
    u8 mPad1A[0xA];
    u32 mUnk24;  // 0x24
};

u32 Fn_71000EF1E0(ObjEF1E0* self, u64 a1, f64 f0) __asm__("Fn_71000EF1E0");

// 0x71000EF1E0
u32 Fn_71000EF1E0(ObjEF1E0* self, u64 a1, f64 f0) {
    u32 v0 = (u32)self->mUnk18;
    if (!((u64)v0 == 0)) {
        u64 t0 = (u64)((u64)(u64)self + (u64)v0);
        u64 v1 = At<u64>((void*)t0, 0x90);
        if (!(v1 == 0)) {
            u32 v2 = (u32)self->mUnk16;
            u64 t1 = (u64)((u64)(u64)self + (u64)v2);
            u64 v3 = At<u64>((void*)t1, 0x48);
            f64 l0 = f0;
            u64 l1 = v1;
            for (;;) {
                u32 v4 = (u32)At<u8>((void*)l1, 0x0);
                u64 t2 = (u64)&((u64*)(G_71017B3A98))[(u64)v4];
                u64 v5 = At<u64>((void*)t2, 0x0);
                u64 r0 = ((u64 (*)(void*, u64, u64))v5)((u8*)l1 + 0x1, v3, 0x0);
                if (r0 != 0) {
                    f64 nl0 = 0.0;
                    u64 nl1 = r0;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    f32 t3 = (f32)f0;
    u64 t4 = (u64)(((u64)a1 != 0x0ull) ? (u64)a1 : (u64)((u64)self + 0x24));
    u32 v6 = At<u32>((void*)t4, 0x0);
    u32 t5 = (u32)(0x3039u + v6 * 0x41C64E6Du);
    f32 t6 = t3 * 60.0f;
    At<u32>((void*)t4, 0x0) = t5;
    self->mUnk24 = t5;
    u32 v7 = (u32)self->mUnk14;
    u64 t7 = (u64)((u64)(u64)self + (u64)v7);
    u64 r1 = Fn_71000EF75C(t7, self, t6);
    u32 v8 = (u32)self->mUnk16;
    u64 t8 = (u64)((u64)(u64)self + (u64)v8);
    u64 v9 = (u64)(s16)At<u16>((void*)t8, 0x28);
    u64 t9 = (u64)(t8 + v9);
    u64 v10 = At<u64>((void*)t9, 0x20);
    u64 m13;
    if (v10 == 0) {
        m13 = r1;
    } else {
        u64 m10;
        u64 l2 = v10;
        for (;;) {
            u64 v11 = At<u64>((void*)l2, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            u64 r2 = ((u64 (*)(u64, f32))v12)(l2, t6);
            u64 v13 = At<u64>((void*)l2, 0x38);
            if (v13 != 0) {
                l2 = v13;
                continue;
            } else {
                m10 = r2;
                break;
            }
        }
        m13 = m10;
    }
    u32 v14 = (u32)self->mUnk18;
    if (!((u64)v14 == 0)) {
        u64 t10 = (u64)((u64)(u64)self + (u64)v14);
        u64 v15 = At<u64>((void*)t10, 0xC0);
        u64 m54;
        if (v15 != 0) {
            u32 v16 = (u32)self->mUnk16;
            u64 t11 = (u64)((u64)(u64)self + (u64)v16);
            u32 v17 = At<u32>((void*)t11, 0x4);
            if (((v17 >> 3) & 1) != 0) {
                u32 t12 = (u32)(v17 & 0xFFFFFFF7u);
                At<u32>((void*)t11, 0x4) = t12;
                u64 v18 = At<u64>((void*)t10, 0x78);
                u64 v19 = At<u64>((void*)t10, 0x80);
                At<u64>((void*)t10, 0x78) = v19;
                At<u64>((void*)t10, 0x80) = v18;
                At<u32>((void*)v19, 0x0) = 0x0;
                u64 v20 = At<u64>((void*)t10, 0x78);
                u64 v21 = At<u64>((void*)v20, 0x8);
                u64 m20;
                if (v21 != 0) {
                    u64 m17;
                    u64 l3 = m13;
                    u64 l4 = v21;
                    for (;;) {
                        At<u32>((void*)l4, 0x0) = 0x0;
                        u64 v22 = At<u64>((void*)t10, 0x78);
                        At<u64>((void*)v22, 0x8) = 0x0;
                        u64 v23 = At<u64>((void*)t10, 0x78);
                        u64 m16;
                        if (v23 == 0) {
                            m16 = l3;
                        } else {
                            Fn_ResetChainNext(v23);
                            u64 r4 = Fn_71000FBF14(v23);
                            m16 = r4;
                        }
                        At<u64>((void*)t10, 0x78) = l4;
                        u64 v24 = At<u64>((void*)l4, 0x8);
                        if (v24 == 0) {
                            m17 = m16;
                            break;
                        } else {
                            u64 nl3 = m16;
                            u64 nl4 = v24;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        }
                    }
                    m20 = m17;
                } else {
                    m20 = m13;
                }
                u32 v25 = (u32)self->mUnk14;
                u64 v26 = At<u64>((void*)t10, 0x70);
                At<u64>((void*)t10, 0x70) = 0x0;
                u64 t13 = (u64)(self) + (u64)v25;
                u64 v27 = At<u64>((void*)t13, 0x0);
                u64 m38;
                u64 m37;
                u64 m36;
                if (v27 == 0) {
                    u32 v28 = (u32)self->mUnk16;
                    u64 t14 = (u64)(t10 + 0xB8ull);
                    u64 t15 = (u64)((u64)(u64)self + (u64)v28);
                    m38 = t14;
                    m37 = t15;
                    m36 = 0x0;
                } else {
                    u64 m28;
                    u64 l5 = m20;
                    u64 l6 = 0x0;
                    u64 l7 = v27;
                    for (;;) {
                        u64 v29 = At<u64>((void*)l7, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x68);
                        u64 r5 = ((u64 (*)(u64, u64, u64))v30)(l7, t10, l6);
                        u64 v31 = At<u64>((void*)l7, 0x10);
                        if (v31 != 0) {
                            u64 nl5 = r5;
                            u64 nl6 = r5;
                            u64 nl7 = v31;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m28 = r5;
                            break;
                        }
                    }
                    u32 v32 = (u32)self->mUnk16;
                    u64 t16 = (u64)(t10 + 0xB8ull);
                    At<u64>((void*)t10, 0x70) = m28;
                    u64 t17 = (u64)((u64)(u64)self + (u64)v32);
                    u64 m34;
                    if (m28 == 0) {
                        m34 = 0x0;
                    } else {
                        u64 v33 = At<u64>((void*)t16, 0x0);
                        u64 t18 = (u64)(~v33);
                        u32 v34 = (u32)self->mUnk14;
                        u64 v35 = At<u64>((void*)t17, 0x30);
                        u64 v36 = At<u64>((void*)m28, 0x20);
                        u64 t19 = (u64)((u64)(u64)self + (u64)v34);
                        u64 r6 = ((u64 (*)(void*, u64, void*, u64, u64))v36)((u8*)m28 + 0x8, t19, (u8*)t10 + 0x78, t18, v35);
                        m34 = r6;
                    }
                    m38 = t16;
                    m37 = t17;
                    m36 = m34;
                }
                u64 v37 = At<u64>((void*)m38, 0x0);
                u64 v38 = At<u64>((void*)m37, 0x10);
                u64 t20 = (u64)(v38 & v37);
                if (!(t20 == m36)) {
                    u64 v39 = self->mUnk08;
                    u64 v40 = At<u64>((void*)v39, 0x10);
                    u64 t21 = (u64)(t20 & ~ m36);
                    u32 v41 = (u32)At<u16>((void*)v40, 0x8);
                    u64 t22 = (u64)(v40 + (u64)v41);
                    u64 v42 = At<u64>((void*)m37, 0x30);
                    u64 l8 = t21;
                    for (;;) {
                        u64 t23 = (u64)(u64)(l8 == 0 ? 64 : __builtin_clzll(l8));
                        u32 t24 = (u32)(0x3Fu - (u32)t23);
                        u64 t25 = (u64)(s32)t24;
                        u64 t26 = (u64)&((u64*)(t22))[(u64)(s32)t24];
                        u64 v43 = At<u64>((void*)t26, 0x0);
                        u64 t27 = (u64)&((u64*)(v42))[(u64)(s32)t24];
                        u64 v44 = At<u64>((void*)t27, 0x0);
                        if (v43 != v44) {
                            u64 t28 = (u64)&((u64*)(v42))[t25];
                            At<u64>((void*)t28, 0x0) = v43;
                        }
                        u64 t29 = (u64)(0x1ull << (t25 & 63));
                        u64 t30 = (u64)(l8 & ~ t29);
                        if ((u64)(l8 & (u64)~t29) != 0) {
                            l8 = t30;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v45 = At<u64>((void*)m37, 0x10);
                    u64 t31 = (u64)(v45 | t20);
                    At<u64>((void*)m37, 0x10) = t31;
                }
                if (!(v26 == 0)) {
                    u64 v46 = At<u64>((void*)v26, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    ((void (*)(u64, u64, u64))v47)(v26, JUNK_X(1), JUNK_X(2));
                }
            }
            u64 v48 = At<u64>((void*)t10, 0x70);
            if (!(v48 == 0)) {
                u64 v49 = At<u64>((void*)t10, 0xB8);
                u64 t32 = (u64)(~v49);
                u64 v50 = At<u64>((void*)v48, 0x18);
                ((void (*)(void*, u64, u64))v50)((u8*)v48 + 0x8, t32, JUNK_X(2));
            }
            u32 v51 = (u32)self->mUnk16;
            u64 t33 = (u64)((u64)(u64)self + (u64)v51);
            u64 v52 = At<u64>((void*)t10, 0x98);
            u64 v53 = At<u64>((void*)t33, 0x48);
            u64 v54 = At<u64>((void*)t33, 0x30);
            u64 l9 = v52;
            for (;;) {
                u32 v55 = (u32)At<u8>((void*)l9, 0x0);
                u64 t34 = (u64)&((u64*)(G_71017B3A98))[(u64)v55];
                u64 v56 = At<u64>((void*)t34, 0x0);
                u64 r9 = ((u64 (*)(void*, u64, u64))v56)((u8*)l9 + 0x1, v53, v54);
                if (r9 != 0) {
                    l9 = r9;
                    continue;
                } else {
                    break;
                }
            }
            u64 r10 = Fn_71000EF51C(t10, self);
            m54 = r10;
        } else {
            m54 = m13;
        }
        u32 v57 = At<u32>((void*)t10, 0x8);
        if ((s32)v57 >= (s32)0x1u) {
            u64 v58 = At<u64>((void*)t10, 0x10);
            u64 l10 = m54;
            u64 l11 = v58;
            u64 l12 = (u64)v57;
            u64 l13 = v58;
            for (;;) {
                u64 v59 = At<u64>((void*)t10, 0x38);
                u64 v60 = At<u64>((void*)v59, 0x0);
                u32 v61 = At<u32>((void*)l13, 0x0);
                u64 t35 = (u64)((u64)v61 & 0x3FFFFFFull);
                u64 t36 = (u64)&((u64*)(v60))[t35];
                u64 v62 = At<u64>((void*)t36, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x0);
                u64 r11 = ((u64 (*)(void*, void*, u64))v63)((u8*)v62 + 0xD, self, l11);
                u64 t37 = (u64)(l12 - 0x1ull);
                if (l12 == 0x1ull) {
                    break;
                } else {
                    u64 nl10 = r11;
                    u64 nl11 = (u64)((u64)l13 + 0x8);
                    u64 nl12 = t37;
                    u64 nl13 = (u64)((u64)l13 + 0x8);
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                }
            }
        }
        At<u32>((void*)t10, 0x8) = 0x0;
    }
    return 0x1;
}
