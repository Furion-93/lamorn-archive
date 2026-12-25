// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71019FF774 __asm__("g_71019FF774");
extern u32 G_71019FF790 __asm__("g_71019FF790");
u64 Fn_71002C7F78(u64, u64, u64) __asm__("Fn_71002C7F78");
u64 Fn_71002C813C(u64, u64, void*) __asm__("Fn_71002C813C");
Pair2 Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj43FBB0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x27C];
    f32 mUnk2B4;  // 0x2B4
    u8 mPad2B8[0xC];
    u32 mUnk2C4;  // 0x2C4
};

void Init43FBB0(Obj43FBB0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710043FBB0
void Init43FBB0(Obj43FBB0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk2C4;
    u32 v1 = G_71013CB294;
    if (!(v0 == v1)) {
        u64 v2 = self->mUnk30;
        f32 v3 = At<f32>((void*)v2, 0x78);
        if (v3 > 0.0f) {
            self->mUnk2B4 = v3;
        } else {
            u64 v4 = At<u64>(a1, 0x10);
            u64 v5 = At<u64>((void*)v4, 0x8);
            u64 t0 = (u64)((u8*)v5) + 0x81C20ull;
            u64 v6 = At<u64>((void*)t0, 0x0);
            if (!(v6 == 0)) {
                u64 v7 = At<u64>((void*)v6, 0x78);
                u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x70);
                u64 t1 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
                u64 m6;
                if ((s32)(u32)v8 < (s32)0x1u) {
                    m6 = v7;
                } else {
                    u64 t2 = (u64)&((f32*)(v8))[v8];
                    u64 t3 = (u64)(t2 << 2);
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t5 = (u64)(t4 >> 4);
                    u64 m0;
                    u64 l0 = v7;
                    u64 l1 = t5;
                    for (;;) {
                        u64 t6 = (u64)(l1 >> 1);
                        u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t8 = (u64)(l1 + t7);
                        u64 t9 = (u64)(l0 + t6 * 0x14ull);
                        u32 v9 = At<u32>((void*)t9, 0x0);
                        u64 t10 = (u64)((v9 < v0) ? t8 : t6);
                        u64 t11 = (u64)((v9 < v0) ? (u64)((u64)t9 + 0x14) : l0);
                        if ((s64)t10 > (s64)0x0ull) {
                            u64 nl0 = t11;
                            u64 nl1 = t10;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m0 = t11;
                            break;
                        }
                    }
                    m6 = m0;
                }
                if (!(t1 == m6)) {
                    u32 v10 = At<u32>((void*)m6, 0x0);
                    if (v0 >= v10) {
                        u64 v11 = At<u64>((void*)v6, 0x88);
                        if (!(v11 == 0)) {
                            u64 t12 = (u64)(m6 - v7);
                            u64 t13 = (u64)((s64)t12 >> 2);
                            u64 t14 = (u64)(t13 * 0xCCCCCCCCCCCCCCCDull);
                            u64 t15 = (u64)(t14 << 3);
                            u64 t16 = (u64)((u8*)v11) + t15;
                            u64 v12 = (u64)(s32)At<u32>((void*)t16, 0x0);
                            u64 t17 = (u64)&((Stride<16>*)(v6))[v12];
                            u64 v13 = At<u64>((void*)t17, 0xA0);
                            if (!(v13 == 0)) {
                                u64 t18 = (u64)&((u64*)(v11))[t14];
                                u64 v14 = (u64)(s32)At<u32>((void*)t18, 0x4);
                                At<void*>(frame, 0x8) = a1;
                                At<void*>(frame, 0x10) = self;
                                u64 t19 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0xD0u);
                                f32 v15 = At<f32>((void*)t19, 0xC0);
                                self->mUnk2B4 = v15;
                                u64 v16 = At<u64>((void*)v6, 0x150);
                                u64 v17 = (u64)(s32)At<u32>((void*)v6, 0x148);
                                u64 t20 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x14u);
                                u64 m15;
                                if ((s32)(u32)v17 < (s32)0x1u) {
                                    m15 = v16;
                                } else {
                                    u64 t21 = (u64)&((f32*)(v17))[v17];
                                    u64 t22 = (u64)(t21 << 2);
                                    u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t24 = (u64)(t23 >> 4);
                                    u64 m9;
                                    u64 l3 = v16;
                                    u64 l4 = t24;
                                    for (;;) {
                                        u64 t25 = (u64)(l4 >> 1);
                                        u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                                        u64 t27 = (u64)(l4 + t26);
                                        u64 t28 = (u64)(l3 + t25 * 0x14ull);
                                        u32 v18 = At<u32>((void*)t28, 0x0);
                                        u64 t29 = (u64)((v18 < v0) ? t27 : t25);
                                        u64 t30 = (u64)((v18 < v0) ? (u64)((u64)t28 + 0x14) : l3);
                                        if ((s64)t29 > (s64)0x0ull) {
                                            u64 nl3 = t30;
                                            u64 nl4 = t29;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m9 = t30;
                                            break;
                                        }
                                    }
                                    m15 = m9;
                                }
                                u64 v19 = At<u64>(frame, 0x10);
                                if (!(t20 == m15)) {
                                    u32 v20 = At<u32>((void*)m15, 0x0);
                                    if (!(v0 < v20)) {
                                        u64 v21 = At<u64>((void*)v6, 0x160);
                                        if (!(v21 == 0)) {
                                            u64 t31 = (u64)(m15 - v16);
                                            u64 t32 = (u64)(t31 >> 2);
                                            u64 t33 = (u64)(t32 * 0x6666666666666668ull);
                                            u64 t34 = (u64)((u8*)v21) + t33;
                                            f32 v22 = At<f32>((void*)t34, 0x0);
                                            if (!(!(v22 == 1.0f))) {
                                                u32 v23 = At<u32>((void*)v19, 0x18);
                                                At<u8>(frame, 0x4C) = 0x0;
                                                At<u32>(frame, 0x18) = v23;
                                                u64 v24 = (u64)Got_7101822E08;
                                                u32 v25 = G_71019FF790;
                                                At<u64>(frame, 0x50) = 0x0;
                                                At<u64>(frame, 0x58) = v24;
                                                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v26 = At<u64>(frame, 0x10);
                                                u64 v27 = At<u64>((void*)v26, 0x10);
                                                u64 v28 = (u64)(s32)At<u32>((void*)v27, 0x30);
                                                u64 m37;
                                                if ((u32)v28 == 0) {
                                                    m37 = (u64)(u64)a1;
                                                } else {
                                                    u64 v29 = At<u64>((void*)v27, 0x38);
                                                    u64 t39 = (u64)(v28 << 6);
                                                    u64 m30;
                                                    u64 l14 = (u64)(u64)a1;
                                                    u64 l15 = v29;
                                                    u64 l17 = t39;
                                                    for (;;) {
                                                        u32 v30 = At<u32>((void*)l15, 0x0);
                                                        u64 m24;
                                                        if (v30 != v25) {
                                                            m24 = l14;
                                                        } else {
                                                            u64 v31 = At<u64>(frame, 0x8);
                                                            u64 v32 = At<u64>(frame, 0x10);
                                                            Pair2 p0 = Fn_FireConnection(v32, v31, l15, (frame + 0x50), (frame + 0x18));
                                                            u64 y0 = p0.y;
                                                            m24 = y0;
                                                        }
                                                        u64 t40 = (u64)(l17 - 0x40ull);
                                                        if (l17 != 0x40ull) {
                                                            u64 nl14 = m24;
                                                            u64 nl15 = (u64)((u64)l15 + 0x40);
                                                            u64 nl17 = t40;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            l17 = nl17;
                                                            continue;
                                                        } else {
                                                            m30 = m24;
                                                            break;
                                                        }
                                                    }
                                                    m37 = m30;
                                                }
                                                u64 v33 = At<u64>(frame, 0x58);
                                                u32 m39;
                                                u32 t42 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m39 = t42;
                                                u64 m45;
                                                if ((s32)m39 > (s32)0x0u) {
                                                    m45 = m37;
                                                } else {
                                                    u64 v34 = At<u64>(frame, 0x58);
                                                    u64 v35 = At<u64>((void*)v34, 0x0);
                                                    u64 v36 = At<u64>((void*)v35, 0x8);
                                                    Pair2 p1 = ((Pair2 (*)(u64, u64, u64))v36)(v34, m37, 0x0);
                                                    u64 y1 = p1.y;
                                                    m45 = y1;
                                                }
                                                u64 v37 = At<u64>(frame, 0x10);
                                                At<u8>(frame, 0x4C) = 0x0;
                                                u32 v38 = G_71019FF774;
                                                At<u64>(frame, 0x50) = 0x0;
                                                At<u64>(frame, 0x58) = v24;
                                                u32 v39 = At<u32>((void*)v37, 0x18);
                                                At<u32>(frame, 0x18) = v39;
                                                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v40 = At<u64>(frame, 0x10);
                                                u64 v41 = At<u64>((void*)v40, 0x10);
                                                u64 v42 = (u64)(s32)At<u32>((void*)v41, 0x30);
                                                u64 m54;
                                                if ((u32)v42 == 0) {
                                                    m54 = m45;
                                                } else {
                                                    u64 v43 = At<u64>((void*)v41, 0x38);
                                                    u64 t49 = (u64)(v42 << 6);
                                                    u64 m51;
                                                    u64 l24 = m45;
                                                    u64 l25 = v43;
                                                    u64 l26 = t49;
                                                    for (;;) {
                                                        u32 v44 = At<u32>((void*)l25, 0x0);
                                                        u64 m49;
                                                        if (v44 != v38) {
                                                            m49 = l24;
                                                        } else {
                                                            u64 v45 = At<u64>(frame, 0x8);
                                                            u64 v46 = At<u64>(frame, 0x10);
                                                            Pair2 p2 = Fn_FireConnection(v46, v45, l25, (frame + 0x50), (frame + 0x18));
                                                            u64 y2 = p2.y;
                                                            m49 = y2;
                                                        }
                                                        u64 t50 = (u64)(l26 - 0x40ull);
                                                        if (l26 != 0x40ull) {
                                                            u64 nl24 = m49;
                                                            u64 nl25 = (u64)((u64)l25 + 0x40);
                                                            u64 nl26 = t50;
                                                            l24 = nl24;
                                                            l25 = nl25;
                                                            l26 = nl26;
                                                            continue;
                                                        } else {
                                                            m51 = m49;
                                                            break;
                                                        }
                                                    }
                                                    m54 = m51;
                                                }
                                                u64 v47 = At<u64>(frame, 0x58);
                                                u32 m57;
                                                u32 t52 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m57 = t52;
                                                if (!((s32)m57 > (s32)0x0u)) {
                                                    u64 v48 = At<u64>(frame, 0x58);
                                                    u64 v49 = At<u64>((void*)v48, 0x0);
                                                    u64 v50 = At<u64>((void*)v49, 0x8);
                                                    ((u64 (*)(u64, u64, u64))v50)(v48, m54, 0x0);
                                                }
                                                u64 v51 = At<u64>(frame, 0x10);
                                                u32 v52 = At<u32>((void*)v51, 0x2B0);
                                                if (!(v52 == 0x4u)) {
                                                    At<u32>((void*)v51, 0x2B0) = 0x4;
                                                    if (!(v52 != 0x2u)) {
                                                        u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                                                        At<u32>(frame, 0x1C) = 0x0;
                                                        At<u16>(frame, 0x18) = 0x101;
                                                        u32 t55 = (u32)(v53 & 0xF8u);
                                                        if (t55 != 0xD8u) {
                                                            u64 v54 = At<u64>(frame, 0x8);
                                                            u64 v55 = At<u64>(frame, 0x10);
                                                            Fn_71002C7F78(v55, v54, 0x1);
                                                        } else {
                                                            u64 v56 = At<u64>(frame, 0x10);
                                                            u32 v57 = (u32)At<u16>((void*)v56, 0x2D8);
                                                            u32 t56 = (u32)(v57 & 0x30u);
                                                            if (t56 == 0x20u) {
                                                                u64 v58 = At<u64>(frame, 0x8);
                                                                u64 v59 = At<u64>(frame, 0x10);
                                                                u32 t57 = (u32)(v57 & 0xFFFFFBFFu);
                                                                At<u16>((void*)v59, 0x2D8) = (u16)t57;
                                                                Fn_71002C813C(v59, v58, (frame + 0x18));
                                                            } else {
                                                                u64 v60 = At<u64>(frame, 0x8);
                                                                u64 v61 = At<u64>(frame, 0x10);
                                                                Fn_71002C7F78(v61, v60, 0x1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
