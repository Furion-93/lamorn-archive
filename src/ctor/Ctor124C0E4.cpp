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
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710187C9A0 __asm__("g_710187C9A0");
u64 Fn_710011C2FC(u64, u64, u64, u64) __asm__("Fn_710011C2FC");
u64 Fn_FindFilteredLink29F1D0(void*, void*) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");
void Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj124C0E4 {
    u8 mPad0[0x118];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x59C];
    u64 mUnk6B8;  // 0x6B8
};

void Init124C0E4(Obj124C0E4* self, u8* a1, u8* a2, f32 f0);

// 0x710124C0E4
void Init124C0E4(Obj124C0E4* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x1100];
    u64 v0 = At<u64>(a2, 0x1A0);
    if (!(v0 == 0)) {
        u64 t0 = (u64)((u64)(u64)self + 0x2309ull);
        u32 v1 = At<u32>((void*)v0, 0x98);
        u32 v2 = (u32)At<u8>((void*)t0, 0x0);
        u32 t1 = (u32)(v1 & 0x40u);
        u32 t2 = (u32)((v2 != 0x0u) ? 1 : 0);
        if (t2 != (t1 >> 6)) {
            u64 v3 = At<u64>((void*)v0, 0x80);
            u32 t3 = (u32)(v1 & 0xFFFFFFBFu);
            u32 t4 = (u32)(t3 | (v2 << 6));
            At<u32>((void*)v0, 0x98) = t4;
            u32 m16;
            if (v3 == 0) {
                m16 = t4;
            } else {
                u64 l2 = v3;
                for (;;) {
                    u64 v4 = At<u64>((void*)l2, 0x18);
                    u64 v5 = At<u64>((void*)l2, 0x20);
                    u64 v6 = At<u64>((void*)l2, 0x28);
                    u64 t5 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 v7 = At<u64>((void*)t5, 0x0);
                        u64 t6 = (u64)((u8*)v7) + v5;
                        u64 v8 = At<u64>((void*)t6, 0x0);
                        m0 = v8;
                    }
                    u64 v9 = At<u64>((void*)l2, 0x10);
                    u32 t7 = (u32)((v2 != 0x0u) ? 1 : 0);
                    ((f32 (*)(u64, void*, u64, u64))m0)(t5, a1, 0x6, (u64)t7);
                    u64 xj0_0 = JUNK_X(0);
                    if (v9 != 0) {
                        u64 nl2 = v9;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v10 = At<u32>((void*)v0, 0x98);
                m16 = v10;
            }
            u64 v11 = G_710187C9A0;
            if (!(v11 == 0)) {
                At<u32>((void*)v11, 0x2E4) = m16;
            }
        }
        u64 v12 = At<u64>(a1, 0x10);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u64 t8 = (u64)((u8*)v13) + 0x7F5D0ull;
        u64 v14 = At<u64>((void*)t8, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x1A0);
        if (!(v15 == 0)) {
            u32 v16 = (u32)At<u8>((void*)v15, 0x98);
            if ((u32)(v16 & 0x60u) != 0) {
                u32 v17 = (u32)At<u8>((void*)t0, 0x0);
                u32 v18 = At<u32>((void*)v0, 0x98);
                u32 t9 = (u32)(v18 & 0x2u);
                u32 t10 = (u32)((v17 != 0x0u) ? 1 : 0);
                if (t10 != (t9 >> 1)) {
                    u64 v19 = At<u64>((void*)v0, 0x80);
                    u32 t11 = (u32)(v18 & 0xFFFFFFFDu);
                    u32 t12 = (u32)(t11 | (v17 << 1));
                    At<u32>((void*)v0, 0x98) = t12;
                    u32 m41;
                    if (v19 == 0) {
                        m41 = t12;
                    } else {
                        u64 l4 = v19;
                        for (;;) {
                            u64 v20 = At<u64>((void*)l4, 0x18);
                            u64 v21 = At<u64>((void*)l4, 0x20);
                            u64 v22 = At<u64>((void*)l4, 0x28);
                            u64 t13 = (u64)(v20 + (u64)((s64)v22 >> 1));
                            u64 m25;
                            if ((((u32)v22 >> 0) & 1) == 0) {
                                m25 = v21;
                            } else {
                                u64 v23 = At<u64>((void*)t13, 0x0);
                                u64 t14 = (u64)((u8*)v23) + v21;
                                u64 v24 = At<u64>((void*)t14, 0x0);
                                m25 = v24;
                            }
                            u64 v25 = At<u64>((void*)l4, 0x10);
                            u32 t15 = (u32)((v17 != 0x0u) ? 1 : 0);
                            ((u64 (*)(u64, void*, u64, u32))m25)(t13, a1, 0x1, (u64)t15);
                            if (v25 != 0) {
                                u64 nl4 = v25;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v26 = At<u32>((void*)v0, 0x98);
                        m41 = v26;
                    }
                    u64 v27 = G_710187C9A0;
                    if (!(v27 == 0)) {
                        At<u32>((void*)v27, 0x2E4) = m41;
                    }
                }
                u32 v28 = (u32)At<u8>((void*)t0, 0x1);
                void* m56;
                if (v28 == 0) {
                    At<u32>(frame, 0xB58) = 0x0;
                    At<u8>(frame, 0xB5C) = 0x0;
                    At<u32>(frame, 0xB60) = 0x0;
                    At<u64>(frame, 0x10E8) = 0x0;
                    At<u64>(frame, 0x10F0) = 0x0;
                    At<void*>(frame, 0x10F8) = (frame + 0xB64);
                    m56 = self;
                } else {
                    u64 v29 = self->mUnk6B8;
                    u64 v30 = (u64)(s32)self->mUnk118;
                    At<u32>(frame, 0xB58) = 0x0;
                    At<u8>(frame, 0xB5C) = 0x0;
                    At<u32>(frame, 0xB60) = 0x0;
                    At<u64>(frame, 0x10E8) = 0x0;
                    u64 t16 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x2Cu);
                    At<u64>(frame, 0x10F0) = 0x0;
                    At<void*>(frame, 0x10F8) = (frame + 0xB64);
                    Fn_710011C2FC((u64)(u64)(frame + 0xB58), (u64)(u64)(frame + 0xB64), v29, t16);
                    m56 = self;
                }
                if (!((u64)((u64)v0 + 0x158) == (u64)(u64)((frame + 0xB58)))) {
                    At<u32>((void*)v0, 0x158) = 0x0;
                    u64 v31 = (u64)(s32)At<u32>(frame, 0xB58);
                    u64 v32 = At<u64>((void*)v0, 0x6F8);
                    At<u32>((void*)v0, 0x160) = 0x0;
                    At<u32>((void*)v0, 0x6E8) = 0x0;
                    u64 v33 = At<u64>(frame, 0x10F8);
                    u64 t17 = (u64)(v33 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x2Cu);
                    Fn_710011C2FC((u64)((u64)v0 + 0x158), v32, v33, t17);
                }
                u32 v34 = (u32)At<u8>((void*)t0, 0x1);
                if (v34 == 0) {
                    At<u32>(frame, 0x5B0) = 0x0;
                    At<u8>(frame, 0x5B4) = 0x0;
                    At<u32>(frame, 0x5B8) = 0x0;
                    At<u64>(frame, 0xB40) = 0x0;
                    At<u64>(frame, 0xB48) = 0x0;
                    At<void*>(frame, 0xB50) = (frame + 0x5BC);
                } else {
                    u64 v35 = At<u64>((void*)m56, 0x17B0);
                    u64 v36 = (u64)(s32)At<u32>((void*)m56, 0x1210);
                    At<u32>(frame, 0x5B0) = 0x0;
                    At<u8>(frame, 0x5B4) = 0x0;
                    At<u32>(frame, 0x5B8) = 0x0;
                    At<u64>(frame, 0xB40) = 0x0;
                    u64 t18 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x2Cu);
                    At<u64>(frame, 0xB48) = 0x0;
                    At<void*>(frame, 0xB50) = (frame + 0x5BC);
                    Fn_710011C2FC((u64)(u64)(frame + 0x5B0), (u64)(u64)(frame + 0x5BC), v35, t18);
                }
                if (!((u64)((u64)v0 + 0x700) == (u64)(u64)((frame + 0x5B0)))) {
                    u64 v37 = At<u64>(frame, 0xB50);
                    At<u32>((void*)v0, 0x700) = 0x0;
                    u64 v38 = (u64)(s32)At<u32>(frame, 0x5B0);
                    At<u32>((void*)v0, 0x708) = 0x0;
                    At<u32>((void*)v0, 0xC90) = 0x0;
                    u64 v39 = At<u64>((void*)v0, 0xCA0);
                    u64 t19 = (u64)(v37 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x2Cu);
                    Fn_710011C2FC((u64)((u64)v0 + 0x700), v39, v37, t19);
                }
                u32 v40 = (u32)At<u8>((void*)t0, 0x0);
                if (!(v40 == 0)) {
                    u64 t20 = (u64)((u64)(u64)m56 + 0x17B8ull);
                    u64 t21 = (u64)(v0 + 0x17F8ull);
                    if (!((u8*)t21 == (u8*)t20)) {
                        At<u32>((void*)v0, 0x17F8) = 0x0;
                        u64 v41 = At<u64>((void*)v0, 0x1D98);
                        At<u32>((void*)v0, 0x1800) = 0x0;
                        At<u32>((void*)v0, 0x1D88) = 0x0;
                        u64 v42 = At<u64>((void*)m56, 0x1D58);
                        u64 v43 = (u64)(s32)At<u32>((void*)m56, 0x17B8);
                        u64 t22 = (u64)(v42 + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x2Cu);
                        Fn_710011C2FC(t21, v41, v42, t22);
                    }
                    u64 t23 = (u64)((u64)(u64)m56 + 0x1D60ull);
                    if (!((u8*)((u64)v0 + 0xCA8) == (u8*)t23)) {
                        At<u32>((void*)v0, 0xCA8) = 0x0;
                        u64 v44 = At<u64>((void*)v0, 0x1248);
                        At<u32>((void*)v0, 0xCB0) = 0x0;
                        At<u32>((void*)v0, 0x1238) = 0x0;
                        u64 v45 = At<u64>((void*)m56, 0x2300);
                        u64 v46 = (u64)(s32)At<u32>((void*)m56, 0x1D60);
                        u64 t24 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x2Cu);
                        Fn_710011C2FC((u64)((u64)v0 + 0xCA8), v44, v45, t24);
                    }
                    u32 v47 = At<u32>((void*)m56, 0x2310);
                    u32 t25 = (u32)(v47 - 0x1u);
                    u32 m116;
                    if (t25 > 0x1u) {
                        f32 v48 = At<f32>((void*)m56, 0x2314);
                        u32 m111;
                        if (!(v48 <= 0.0f)) {
                            u64 v49 = At<u64>(G_71013CB294, 0);
                            u64 v50 = At<u64>(G_71013CB294, 0x8);
                            u32 v51 = At<u32>(G_71013CB294, 0x10);
                            At<u64>((void*)v0, 0x20D8) = v49;
                            At<u64>((void*)v0, 0x20E0) = v50;
                            At<u32>((void*)v0, 0x20E8) = v51;
                            m111 = 0x0;
                        } else {
                            u64 r8 = Fn_FindFilteredLink29F1D0(a1, (u8*)m56 + 0xB0);
                            u32 m106;
                            if (r8 == 0) {
                                u64 v52 = At<u64>(G_71013CB294, 0);
                                u64 v53 = At<u64>(G_71013CB294, 0x8);
                                u32 v54 = At<u32>(G_71013CB294, 0x10);
                                At<u64>((void*)v0, 0x20D8) = v52;
                                At<u64>((void*)v0, 0x20E0) = v53;
                                At<u32>((void*)v0, 0x20E8) = v54;
                                m106 = 0x0;
                            } else {
                                u32 v55 = At<u32>((void*)r8, 0x2B0);
                                switch (v55) {
                                    case 2: {
                                        u32 t28 = (u32)(v55 - 0x4u);
                                        if (t28 >= 0x3u) {
                                            u32 v71 = At<u32>((void*)r8, 0x2D4);
                                            u64 v72 = At<u64>((void*)r8, 0x2C4);
                                            u64 v73 = At<u64>((void*)r8, 0x2CC);
                                            At<u32>((void*)v0, 0x20E8) = v71;
                                            At<u64>((void*)v0, 0x20E0) = v73;
                                            At<u64>((void*)v0, 0x20D8) = v72;
                                        } else {
                                            u64 v74 = At<u64>(G_71013CB294, 0);
                                            u64 v75 = At<u64>(G_71013CB294, 0x8);
                                            u32 v76 = At<u32>(G_71013CB294, 0x10);
                                            At<u64>((void*)v0, 0x20D8) = v74;
                                            At<u64>((void*)v0, 0x20E0) = v75;
                                            At<u32>((void*)v0, 0x20E8) = v76;
                                        }
                                        u32 v77 = (u32)At<u16>((void*)r8, 0x2D8);
                                        u32 t29 = (u32)(v77 & 0x1u);
                                        m106 = t29;
                                        break;
                                    }
                                    case 4: {
                                        u32 t26 = (u32)(v55 - 0x4u);
                                        if (t26 >= 0x3u) {
                                            u32 v56 = At<u32>((void*)r8, 0x2D4);
                                            u64 v57 = At<u64>((void*)r8, 0x2C4);
                                            u64 v58 = At<u64>((void*)r8, 0x2CC);
                                            At<u32>((void*)v0, 0x20E8) = v56;
                                            At<u64>((void*)v0, 0x20E0) = v58;
                                            At<u64>((void*)v0, 0x20D8) = v57;
                                        } else {
                                            u64 v59 = At<u64>(G_71013CB294, 0);
                                            u64 v60 = At<u64>(G_71013CB294, 0x8);
                                            u32 v61 = At<u32>(G_71013CB294, 0x10);
                                            At<u64>((void*)v0, 0x20D8) = v59;
                                            At<u64>((void*)v0, 0x20E0) = v60;
                                            At<u32>((void*)v0, 0x20E8) = v61;
                                        }
                                        u32 v77 = (u32)At<u16>((void*)r8, 0x2D8);
                                        u32 t29 = (u32)(v77 & 0x1u);
                                        m106 = t29;
                                        break;
                                    }
                                    case 6: {
                                        u32 t27 = (u32)(v55 - 0x4u);
                                        if (t27 >= 0x3u) {
                                            u32 v65 = At<u32>((void*)r8, 0x2D4);
                                            u64 v66 = At<u64>((void*)r8, 0x2C4);
                                            u64 v67 = At<u64>((void*)r8, 0x2CC);
                                            At<u32>((void*)v0, 0x20E8) = v65;
                                            At<u64>((void*)v0, 0x20E0) = v67;
                                            At<u64>((void*)v0, 0x20D8) = v66;
                                        } else {
                                            u64 v68 = At<u64>(G_71013CB294, 0);
                                            u64 v69 = At<u64>(G_71013CB294, 0x8);
                                            u32 v70 = At<u32>(G_71013CB294, 0x10);
                                            At<u64>((void*)v0, 0x20D8) = v68;
                                            At<u64>((void*)v0, 0x20E0) = v69;
                                            At<u32>((void*)v0, 0x20E8) = v70;
                                        }
                                        u32 v77 = (u32)At<u16>((void*)r8, 0x2D8);
                                        u32 t29 = (u32)(v77 & 0x1u);
                                        m106 = t29;
                                        break;
                                    }
                                    default: {
                                        u64 v62 = At<u64>(G_71013CB294, 0);
                                        u64 v63 = At<u64>(G_71013CB294, 0x8);
                                        u32 v64 = At<u32>(G_71013CB294, 0x10);
                                        At<u64>((void*)v0, 0x20D8) = v62;
                                        At<u64>((void*)v0, 0x20E0) = v63;
                                        At<u32>((void*)v0, 0x20E8) = v64;
                                        u32 v77 = (u32)At<u16>((void*)r8, 0x2D8);
                                        u32 t29 = (u32)(v77 & 0x1u);
                                        m106 = t29;
                                        break;
                                    }
                                }
                            }
                            m111 = m106;
                        }
                        m116 = m111;
                    } else {
                        u64 v78 = At<u64>((void*)m56, 0xB8);
                        u64 v79 = At<u64>((void*)m56, 0xC0);
                        u32 v80 = At<u32>((void*)m56, 0xC8);
                        At<u32>((void*)v0, 0x20E8) = v80;
                        At<u64>((void*)v0, 0x20E0) = v79;
                        At<u64>((void*)v0, 0x20D8) = v78;
                        m116 = 0x0;
                    }
                    u64 t30 = (u64)((u8*)v0) + 0x2140ull;
                    At<u8>((void*)t30, 0x0) = (u8)m116;
                    u32 v81 = At<u32>((void*)m56, 0x58);
                    At<u32>((void*)v0, 0x2138) = 0x0;
                    At<u32>((void*)v0, 0xA8) = v81;
                    u32 v82 = At<u32>((void*)m56, 0x6C);
                    At<u32>((void*)v0, 0xAC) = v82;
                    u32 v83 = (u32)At<u8>((void*)m56, 0x68);
                    if (v83 == 0) {
                        At<u8>((void*)v0, 0xBC) = 0x0;
                    } else {
                        u32 v84 = At<u32>((void*)m56, 0x64);
                        u64 v85 = At<u64>((void*)m56, 0x5C);
                        u32 v86 = (u32)At<u8>((void*)v0, 0xBC);
                        At<u64>((void*)v0, 0xB0) = v85;
                        At<u32>((void*)v0, 0xB8) = v84;
                        if (!(v86 != 0)) {
                            At<u8>((void*)v0, 0xBC) = 0x1;
                        }
                    }
                    u32 v87 = (u32)At<u8>((void*)m56, 0xAC);
                    if (v87 != 0) {
                        u32 v88 = At<u32>((void*)m56, 0xA8);
                        u32 v89 = (u32)At<u8>((void*)v0, 0xFC);
                        Fn_memmove((u8*)v0 + 0xC0, (u8*)m56 + 0x70, 0x38);
                        At<u32>((void*)v0, 0xF8) = v88;
                        if (!(v89 != 0)) {
                            At<u8>((void*)v0, 0xFC) = 0x1;
                        }
                    } else {
                        At<u8>((void*)v0, 0xFC) = 0x0;
                    }
                    At<u8>((void*)v0, 0x154) = 0x0;
                    At<u32>((void*)v0, 0x100) = 0xFFFFFFFF;
                    u64 t31 = (u64)(v0 + 0x1250ull);
                    At<u32>((void*)v0, 0x213C) = 0x0;
                    At<u8>((void*)v0, 0x114) = 0x0;
                    At<u32>(frame, 0x8) = 0x0;
                    At<u8>(frame, 0xC) = 0x0;
                    At<u32>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x598) = 0x0;
                    At<u64>(frame, 0x5A0) = 0x0;
                    At<void*>(frame, 0x5A8) = (frame + 0x14);
                    if (!(t31 == (u64)(u64)((frame + 0x8)))) {
                        u64 v90 = At<u64>((void*)v0, 0x17F0);
                        At<u32>((void*)v0, 0x1250) = 0x0;
                        At<u32>((void*)v0, 0x1258) = 0x0;
                        At<u32>((void*)v0, 0x17E0) = 0x0;
                        Fn_710011C2FC(t31, v90, (u64)(u64)(frame + 0x14), (u64)(u64)(frame + 0x14));
                        u64 v91 = At<u64>(frame, 0x5A0);
                        if (v91 != 0) {
                            u64 v92 = At<u64>(G_710182C358, 0);
                            u64 v93 = G_710182C348;
                            u64 t32 = (u64)(v91 - v93);
                            u64 t33 = (u64)(t32 >> 17);
                            u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
                            u64 t35 = (u64)((u8*)v92) + t34;
                            u64 v94 = At<u64>((void*)t35, 0x0);
                            u64 v95 = G_710182C368;
                            u64 t36 = (u64)((v94 == 0x0ull) ? v95 : v94);
                            if (!(t36 == 0)) {
                                u64 v96 = At<u64>((void*)t36, 0x0);
                                u64 v97 = At<u64>((void*)v96, 0x30);
                                ((u64 (*)(u64, u64))v97)(t36, v91);
                            }
                        }
                    }
                }
                u64 v98 = At<u64>(frame, 0xB48);
                if (v98 != 0) {
                    u64 v99 = At<u64>(G_710182C358, 0);
                    u64 v100 = G_710182C348;
                    u64 t37 = (u64)(v98 - v100);
                    u64 t38 = (u64)(t37 >> 17);
                    u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                    u64 t40 = (u64)((u8*)v99) + t39;
                    u64 v101 = At<u64>((void*)t40, 0x0);
                    u64 v102 = G_710182C368;
                    u64 t41 = (u64)((v101 == 0x0ull) ? v102 : v101);
                    if (!(t41 == 0)) {
                        u64 v103 = At<u64>((void*)t41, 0x0);
                        u64 v104 = At<u64>((void*)v103, 0x30);
                        ((u64 (*)(u64, u64, u64, f32))v104)(t41, v98, JUNK_X(2), JUNK_S(0));
                    }
                }
                u64 v105 = At<u64>(frame, 0x10F0);
                if (!(v105 == 0)) {
                    u64 v106 = At<u64>(G_710182C358, 0);
                    u64 v107 = G_710182C348;
                    u64 t42 = (u64)(v105 - v107);
                    u64 t43 = (u64)(t42 >> 17);
                    u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                    u64 t45 = (u64)((u8*)v106) + t44;
                    u64 v108 = At<u64>((void*)t45, 0x0);
                    u64 v109 = G_710182C368;
                    u64 t46 = (u64)((v108 == 0x0ull) ? v109 : v108);
                    if (!(t46 == 0)) {
                        u64 v110 = At<u64>((void*)t46, 0x0);
                        u64 v111 = At<u64>((void*)v110, 0x30);
                        ((u64 (*)(u64, u64, u64, f32))v111)(t46, v105, JUNK_X(2), JUNK_S(0));
                    }
                }
            }
        }
    }
}
