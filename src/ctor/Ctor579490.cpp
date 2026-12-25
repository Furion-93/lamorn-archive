// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB40[] __asm__("g_710182FB40");
void Fn_7100134078(u64) __asm__("Fn_7100134078");
void Fn_7100D63778(u64, u64, void*) __asm__("Fn_7100D63778");
void Fn_7100D63984(u64, u64, u32) __asm__("Fn_7100D63984");
void Fn_RecordVecD63844_Reserve(u64, u64, u64) __asm__("_ZN15RecordVecD638447ReserveEm");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, void*, u32) __asm__("memcpy");

struct Obj579490 {
    u8 mData[1];
};

u64 Fn_7100579490(Obj579490* self, u64 a1, u8* a2) __asm__("Fn_7100579490");

// 0x7100579490
u64 Fn_7100579490(Obj579490* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x68];
    if ((u32)((u32)(u64)(u64)self + 0x2u) != 0) {
        u64 v0 = At<u64>(G_710182FB40, 0x10);
        u64 m5;
        u64 m6;
        u32 m7;
        if (v0 == 0) {
            At<u32>(loc8, 0x8) = (u32)(u64)(u64)self;
            u64 r0 = Fn__ZnwmPKcPv(0x1C088, G_71013B3A56, 0x0);
            Fn_7100134078(r0);
            u32 v1 = At<u32>(loc8, 0x8);
            At<u64>(G_710182FB40, 0x10) = r0;
            m5 = (u64)(u32)a1;
            m6 = r0;
            m7 = v1;
        } else {
            m5 = a1;
            m6 = v0;
            m7 = (u32)(u64)(u64)self;
        }
        u64 t0 = (u64)(m6 + 0x4010ull);
        u64 t1 = (u64)(t0 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0x60u);
        u64 m239;
        if ((u32)((u32)m5 + 0x1u) == 0) {
            u32 v2 = At<u32>((void*)t1, 0x0);
            u64 m8;
            if (v2 == 0) {
                m8 = (u64)(u64)G_710182FB40;
            } else {
                u64 v3 = At<u64>((void*)t1, 0x58);
                m8 = v3;
            }
            m239 = m8;
        } else {
            u64 v4 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 m230;
            if ((u32)v4 == 0) {
                u64 v5 = (u64)Got_7101822E08;
                At<u64>(loc18, 0x0) = 0x0;
                At<u64>(loc18, 0x8) = v5;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 + 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>(loc18, 0x2C) = 0x0;
                At<u64>(loc18, 0x24) = 0x0;
                At<u64>(loc18, 0x1C) = 0x0;
                At<u64>(loc18, 0x14) = 0x0;
                At<u32>(loc18, 0x10) = (u32)m5;
                void* m13;
                if ((u64)a2 == 0) {
                    m13 = a2;
                } else {
                    u64 v6 = At<u64>(a2, 0x4);
                    u64 v7 = At<u64>(a2, 0xC);
                    At<u64>(loc18, 0x14) = v6;
                    At<u64>(loc18, 0x1C) = v7;
                    u64 v8 = At<u64>(a2, 0x14);
                    u64 v9 = At<u64>(a2, 0x1C);
                    At<u64>(loc18, 0x24) = v8;
                    At<u64>(loc18, 0x2C) = v9;
                    m13 = a2;
                }
                u32 v10 = (u32)At<u8>((void*)t1, 0x4);
                u64 v11 = (u64)(s32)At<u32>((void*)t1, 0x0);
                u32 v12 = At<u32>((void*)t1, 0x4C);
                u32 t6 = (u32)((v10 != 0x0u) ? v12 : 0x0u + 1);
                u32 m94;
                u64 m97;
                u64 m96;
                u64 m93;
                if ((u64)(u64)((u8*)v11 + 0x1) > (u64)(s32)t6) {
                    u32 t7 = (u32)(t6 << 1);
                    u32 t8 = (u32)((t7 > 0x1u) ? t7 : 0x0u + 1);
                    u64 t9 = (u64)(s32)t8;
                    u64 l0 = t9;
                    for (;;) {
                        u64 t10 = (u64)(l0 << 1);
                        if (l0 < (u64)(u64)((u8*)v11 + 0x1)) {
                            l0 = t10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_7100D63778(t1, l0, m13);
                    u32 v13 = At<u32>((void*)t1, 0x0);
                    u32 v14 = (u32)At<u8>((void*)t1, 0x4);
                    u64 v15 = (u64)Got_7101822E08;
                    u32 m47;
                    u64 m50;
                    u64 m49;
                    u64 m46;
                    if (v14 == 0) {
                        u32 t11 = (u32)(v13 + 0x1u);
                        u32 m36;
                        u64 m39;
                        u64 m38;
                        u64 m35;
                        if (t11 >= 0x2u) {
                            At<u64>(loc8, 0x0) = (u64)m7;
                            At<u64>(loc8, 0x8) = t0;
                            u64 t12 = (u64)(t0 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0x60u);
                            u64 t13 = (u64)(s32)t11;
                            At<u8>((void*)t1, 0x4) = 0x1;
                            u64 t14 = (u64)(t12 + 0x48ull);
                            Fn_RecordVecD63844_Reserve(t14, t13, (u32)0x0);
                            u64 v16 = (u64)(s32)At<u32>((void*)t12, 0x8);
                            if (!((u32)v16 == 0)) {
                                u64 t15 = (u64)(v16 << 6);
                                u64 t16 = (u64)(t12 + 0x10ull);
                                u64 t17 = (u64)(t15 - (v16 << 3));
                                u64 l1 = t16;
                                u64 l2 = t17;
                                for (;;) {
                                    Fn_7100D63984(t14, l1, 0x0);
                                    u64 t18 = (u64)(l2 - 0x38ull);
                                    if (l2 != 0x38ull) {
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x38;
                                        u64 nl2 = t18;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v17 = At<u64>(loc8, 0x0);
                            u64 v18 = At<u64>(loc8, 0x8);
                            u32 v19 = (u32)At<u8>((void*)t1, 0x4);
                            u64 t19 = (u64)(v18 + (u64)(u64)(u32)(u32)v17 * (u64)(u64)(u32)0x60u);
                            u64 v20 = At<u64>((void*)t19, 0x50);
                            At<u64>((void*)t19, 0x58) = v20;
                            u64 v21 = (u64)Got_7101822E08;
                            m36 = v19;
                            m39 = v17;
                            m38 = v18;
                            m35 = v21;
                        } else {
                            m36 = v14;
                            m39 = (u64)m7;
                            m38 = t0;
                            m35 = v15;
                        }
                        m47 = m36;
                        m50 = m39;
                        m49 = m38;
                        m46 = m35;
                    } else {
                        m47 = v14;
                        m50 = (u64)m7;
                        m49 = t0;
                        m46 = v15;
                    }
                    m94 = m47;
                    m97 = m50;
                    m96 = m49;
                    m93 = m46;
                } else {
                    u32 m83;
                    u64 m86;
                    u64 m85;
                    u64 m82;
                    if (v10 != 0) {
                        m83 = v10;
                        m86 = (u64)m7;
                        m85 = t0;
                        m82 = v5;
                    } else {
                        u32 t20 = (u32)((u32)v11 + 0x1u);
                        u32 m72;
                        u64 m75;
                        u64 m74;
                        u64 m71;
                        if (t20 >= 0x2u) {
                            At<u64>(loc8, 0x0) = (u64)m7;
                            At<u64>(loc8, 0x8) = t0;
                            u64 t21 = (u64)(t0 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0x60u);
                            u64 t22 = (u64)(s32)t20;
                            At<u8>((void*)t1, 0x4) = 0x1;
                            u64 t23 = (u64)(t21 + 0x48ull);
                            Fn_RecordVecD63844_Reserve(t23, t22, ((u64)(u64)m13));
                            u64 v22 = (u64)(s32)At<u32>((void*)t21, 0x8);
                            if (!((u32)v22 == 0)) {
                                u64 t24 = (u64)(v22 << 6);
                                u64 t25 = (u64)(t21 + 0x10ull);
                                u64 t26 = (u64)(t24 - (v22 << 3));
                                u64 l3 = t25;
                                u64 l4 = t26;
                                for (;;) {
                                    Fn_7100D63984(t23, l3, 0x0);
                                    u64 t27 = (u64)(l4 - 0x38ull);
                                    if (l4 != 0x38ull) {
                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x38;
                                        u64 nl4 = t27;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v23 = At<u64>(loc8, 0x0);
                            u64 v24 = At<u64>(loc8, 0x8);
                            u32 v25 = (u32)At<u8>((void*)t1, 0x4);
                            u64 t28 = (u64)(v24 + (u64)(u64)(u32)(u32)v23 * (u64)(u64)(u32)0x60u);
                            u64 v26 = At<u64>((void*)t28, 0x50);
                            At<u64>((void*)t28, 0x58) = v26;
                            u64 v27 = (u64)Got_7101822E08;
                            m72 = v25;
                            m75 = v23;
                            m74 = v24;
                            m71 = v27;
                        } else {
                            m72 = v10;
                            m75 = (u64)m7;
                            m74 = t0;
                            m71 = v5;
                        }
                        m83 = m72;
                        m86 = m75;
                        m85 = m74;
                        m82 = m71;
                    }
                    m94 = m83;
                    m97 = m86;
                    m96 = m85;
                    m93 = m82;
                }
                u64 m107;
                if (m94 != 0) {
                    u64 t29 = (u64)(m96 + (u64)(u64)(u32)(u32)m97 * (u64)(u64)(u32)0x60u);
                    u64 t30 = (u64)(t29 + 0x48ull);
                    Fn_7100D63984(t30, (u64)(u64)(loc18 + 0x0), 0x0);
                    u64 v28 = At<u64>((void*)t29, 0x50);
                    At<u64>((void*)t29, 0x58) = v28;
                    m107 = v28;
                } else {
                    u64 v29 = At<u64>(loc18, 0x0);
                    u64 v30 = At<u64>(loc18, 0x8);
                    u64 t31 = (u64)(m96 + (u64)(u64)(u32)(u32)m97 * (u64)(u64)(u32)0x60u);
                    At<u64>(loc18, 0x0) = 0x0;
                    At<u64>(loc18, 0x8) = m93;
                    u64 v31 = (u64)(s32)At<u32>((void*)t31, 0x8);
                    u64 t32 = (u64)((u64)(u64)((u8*)t31 + 0x10) + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x38u);
                    At<u64>((void*)t32, 0x0) = v29;
                    At<u64>((void*)t32, 0x8) = v30;
                    for (;;) {
                        u32 t33 = __atomic_load_n((u32*)((u8*)m93 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t34 = (u32)(t33 + 0x1u);
                        u32 t35 = t33;
                        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m93 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t36 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t37 = (u64)((u64)(u64)((u8*)t31 + 0x10) + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x38u);
                    u64 t38 = (u64)(t37 + 0x10ull);
                    Fn_memcpy(t38, (loc18 + 0x10), 0x24);
                    u32 v32 = At<u32>((void*)t31, 0x8);
                    u32 t39 = (u32)(v32 + 0x1u);
                    At<u32>((void*)t31, 0x8) = t39;
                    u64 v33 = At<u64>((void*)t1, 0x58);
                    m107 = v33;
                }
                u64 v34 = (u64)(s32)At<u32>((void*)t1, 0x0);
                u32 t40 = (u32)((u32)v34 + 0x1u);
                At<u32>((void*)t1, 0x0) = t40;
                u64 t41 = (u64)(m107 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x38u);
                u64 v35 = At<u64>(loc18, 0x8);
                u32 m109;
                for (;;) {
                    u32 t42 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t43 = (u32)(t42 - 0x1u);
                    u32 t44 = t42;
                    u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t45 != 0) {
                        continue;
                    } else {
                        m109 = t43;
                        break;
                    }
                }
                if (!((s32)m109 > (s32)0x0u)) {
                    u64 v36 = At<u64>(loc18, 0x8);
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    ((void (*)(u64))v38)(v36);
                }
                m230 = t41;
            } else {
                u64 v39 = At<u64>((void*)t1, 0x58);
                u64 t46 = (u64)(v4 << 6);
                u64 t47 = (u64)(t46 - (v4 << 3));
                u64 m221;
                u64 l5 = v39;
                u64 l6 = t47;
                for (;;) {
                    u32 v40 = At<u32>((void*)l5, 0x10);
                    if (v40 == (u32)m5) {
                        m221 = l5;
                        break;
                    } else {
                        u64 t48 = (u64)(l6 - 0x38ull);
                        if (l6 != 0x38ull) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x38;
                            u64 nl6 = t48;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            u64 v41 = (u64)Got_7101822E08;
                            At<u64>(loc18, 0x0) = 0x0;
                            At<u64>(loc18, 0x8) = v41;
                            for (;;) {
                                u32 t49 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t50 = (u32)(t49 + 0x1u);
                                u32 t51 = t49;
                                u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t52 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            At<u64>(loc18, 0x2C) = 0x0;
                            At<u64>(loc18, 0x24) = 0x0;
                            At<u64>(loc18, 0x1C) = 0x0;
                            At<u64>(loc18, 0x14) = 0x0;
                            At<u32>(loc18, 0x10) = (u32)m5;
                            void* m120;
                            if ((u64)(u64)a2 == 0) {
                                m120 = a2;
                            } else {
                                u64 v42 = At<u64>(a2, 0x4);
                                u64 v43 = At<u64>(a2, 0xC);
                                At<u64>(loc18, 0x14) = v42;
                                At<u64>(loc18, 0x1C) = v43;
                                u64 v44 = At<u64>(a2, 0x14);
                                u64 v45 = At<u64>(a2, 0x1C);
                                At<u64>(loc18, 0x24) = v44;
                                At<u64>(loc18, 0x2C) = v45;
                                m120 = a2;
                            }
                            u32 v46 = (u32)At<u8>((void*)t1, 0x4);
                            u64 v47 = (u64)(s32)At<u32>((void*)t1, 0x0);
                            u32 v48 = At<u32>((void*)t1, 0x4C);
                            u32 t53 = (u32)((v46 != 0x0u) ? v48 : 0x0u + 1);
                            u32 m201;
                            u64 m204;
                            u64 m203;
                            u64 m200;
                            if ((u64)(u64)((u8*)v47 + 0x1) > (u64)(s32)t53) {
                                u32 t54 = (u32)(t53 << 1);
                                u32 t55 = (u32)((t54 > 0x1u) ? t54 : 0x0u + 1);
                                u64 t56 = (u64)(s32)t55;
                                u64 l7 = t56;
                                for (;;) {
                                    u64 t57 = (u64)(l7 << 1);
                                    if (l7 < (u64)(u64)((u8*)v47 + 0x1)) {
                                        l7 = t57;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_7100D63778(t1, l7, m120);
                                u32 v49 = At<u32>((void*)t1, 0x0);
                                u32 v50 = (u32)At<u8>((void*)t1, 0x4);
                                u64 v51 = (u64)Got_7101822E08;
                                u32 m154;
                                u64 m157;
                                u64 m156;
                                u64 m153;
                                if (v50 == 0) {
                                    u32 t58 = (u32)(v49 + 0x1u);
                                    u32 m143;
                                    u64 m146;
                                    u64 m145;
                                    u64 m142;
                                    if (t58 >= 0x2u) {
                                        At<u64>(loc8, 0x0) = (u64)m7;
                                        At<u64>(loc8, 0x8) = t0;
                                        u64 t59 = (u64)(t0 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0x60u);
                                        u64 t60 = (u64)(s32)t58;
                                        At<u8>((void*)t1, 0x4) = 0x1;
                                        u64 t61 = (u64)(t59 + 0x48ull);
                                        Fn_RecordVecD63844_Reserve(t61, t60, (u32)0x0);
                                        u64 v52 = (u64)(s32)At<u32>((void*)t59, 0x8);
                                        if (!((u32)v52 == 0)) {
                                            u64 t62 = (u64)(v52 << 6);
                                            u64 t63 = (u64)(t59 + 0x10ull);
                                            u64 t64 = (u64)(t62 - (v52 << 3));
                                            u64 l8 = t63;
                                            u64 l9 = t64;
                                            for (;;) {
                                                Fn_7100D63984(t61, l8, 0x0);
                                                u64 t65 = (u64)(l9 - 0x38ull);
                                                if (l9 != 0x38ull) {
                                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x38;
                                                    u64 nl9 = t65;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v53 = At<u64>(loc8, 0x0);
                                        u64 v54 = At<u64>(loc8, 0x8);
                                        u32 v55 = (u32)At<u8>((void*)t1, 0x4);
                                        u64 t66 = (u64)(v54 + (u64)(u64)(u32)(u32)v53 * (u64)(u64)(u32)0x60u);
                                        u64 v56 = At<u64>((void*)t66, 0x50);
                                        At<u64>((void*)t66, 0x58) = v56;
                                        u64 v57 = (u64)Got_7101822E08;
                                        m143 = v55;
                                        m146 = v53;
                                        m145 = v54;
                                        m142 = v57;
                                    } else {
                                        m143 = v50;
                                        m146 = (u64)m7;
                                        m145 = t0;
                                        m142 = v51;
                                    }
                                    m154 = m143;
                                    m157 = m146;
                                    m156 = m145;
                                    m153 = m142;
                                } else {
                                    m154 = v50;
                                    m157 = (u64)m7;
                                    m156 = t0;
                                    m153 = v51;
                                }
                                m201 = m154;
                                m204 = m157;
                                m203 = m156;
                                m200 = m153;
                            } else {
                                u32 m190;
                                u64 m193;
                                u64 m192;
                                u64 m189;
                                if (v46 != 0) {
                                    m190 = v46;
                                    m193 = (u64)m7;
                                    m192 = t0;
                                    m189 = v41;
                                } else {
                                    u32 t67 = (u32)((u32)v47 + 0x1u);
                                    u32 m179;
                                    u64 m182;
                                    u64 m181;
                                    u64 m178;
                                    if (t67 >= 0x2u) {
                                        At<u64>(loc8, 0x0) = (u64)m7;
                                        At<u64>(loc8, 0x8) = t0;
                                        u64 t68 = (u64)(t0 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0x60u);
                                        u64 t69 = (u64)(s32)t67;
                                        At<u8>((void*)t1, 0x4) = 0x1;
                                        u64 t70 = (u64)(t68 + 0x48ull);
                                        Fn_RecordVecD63844_Reserve(t70, t69, ((u64)(u64)m120));
                                        u64 v58 = (u64)(s32)At<u32>((void*)t68, 0x8);
                                        if (!((u32)v58 == 0)) {
                                            u64 t71 = (u64)(v58 << 6);
                                            u64 t72 = (u64)(t68 + 0x10ull);
                                            u64 t73 = (u64)(t71 - (v58 << 3));
                                            u64 l10 = t72;
                                            u64 l11 = t73;
                                            for (;;) {
                                                Fn_7100D63984(t70, l10, 0x0);
                                                u64 t74 = (u64)(l11 - 0x38ull);
                                                if (l11 != 0x38ull) {
                                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x38;
                                                    u64 nl11 = t74;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v59 = At<u64>(loc8, 0x0);
                                        u64 v60 = At<u64>(loc8, 0x8);
                                        u32 v61 = (u32)At<u8>((void*)t1, 0x4);
                                        u64 t75 = (u64)(v60 + (u64)(u64)(u32)(u32)v59 * (u64)(u64)(u32)0x60u);
                                        u64 v62 = At<u64>((void*)t75, 0x50);
                                        At<u64>((void*)t75, 0x58) = v62;
                                        u64 v63 = (u64)Got_7101822E08;
                                        m179 = v61;
                                        m182 = v59;
                                        m181 = v60;
                                        m178 = v63;
                                    } else {
                                        m179 = v46;
                                        m182 = (u64)m7;
                                        m181 = t0;
                                        m178 = v41;
                                    }
                                    m190 = m179;
                                    m193 = m182;
                                    m192 = m181;
                                    m189 = m178;
                                }
                                m201 = m190;
                                m204 = m193;
                                m203 = m192;
                                m200 = m189;
                            }
                            u64 m214;
                            if (m201 != 0) {
                                u64 t76 = (u64)(m203 + (u64)(u64)(u32)(u32)m204 * (u64)(u64)(u32)0x60u);
                                u64 t77 = (u64)(t76 + 0x48ull);
                                Fn_7100D63984(t77, (u64)(u64)(loc18 + 0x0), 0x0);
                                u64 v64 = At<u64>((void*)t76, 0x50);
                                At<u64>((void*)t76, 0x58) = v64;
                                m214 = v64;
                            } else {
                                u64 v65 = At<u64>(loc18, 0x0);
                                u64 v66 = At<u64>(loc18, 0x8);
                                u64 t78 = (u64)(m203 + (u64)(u64)(u32)(u32)m204 * (u64)(u64)(u32)0x60u);
                                At<u64>(loc18, 0x0) = 0x0;
                                At<u64>(loc18, 0x8) = m200;
                                u64 v67 = (u64)(s32)At<u32>((void*)t78, 0x8);
                                u64 t79 = (u64)((u64)(u64)((u8*)t78 + 0x10) + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x38u);
                                At<u64>((void*)t79, 0x0) = v65;
                                At<u64>((void*)t79, 0x8) = v66;
                                for (;;) {
                                    u32 t80 = __atomic_load_n((u32*)((u8*)m200 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t81 = (u32)(t80 + 0x1u);
                                    u32 t82 = t80;
                                    u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m200 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t83 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t84 = (u64)((u64)(u64)((u8*)t78 + 0x10) + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x38u);
                                u64 t85 = (u64)(t84 + 0x10ull);
                                Fn_memcpy(t85, (loc18 + 0x10), 0x24);
                                u32 v68 = At<u32>((void*)t78, 0x8);
                                u32 t86 = (u32)(v68 + 0x1u);
                                At<u32>((void*)t78, 0x8) = t86;
                                u64 v69 = At<u64>((void*)t1, 0x58);
                                m214 = v69;
                            }
                            u64 v70 = (u64)(s32)At<u32>((void*)t1, 0x0);
                            u32 t87 = (u32)((u32)v70 + 0x1u);
                            At<u32>((void*)t1, 0x0) = t87;
                            u64 t88 = (u64)(m214 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x38u);
                            u64 v71 = At<u64>(loc18, 0x8);
                            u32 m216;
                            for (;;) {
                                u32 t89 = __atomic_load_n((u32*)((u8*)v71 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t90 = (u32)(t89 - 0x1u);
                                u32 t91 = t89;
                                u32 t92 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v71 + 0x8), &t91, t90, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t92 != 0) {
                                    continue;
                                } else {
                                    m216 = t90;
                                    break;
                                }
                            }
                            if ((s32)m216 > (s32)0x0u) {
                                m221 = t88;
                                break;
                            } else {
                                u64 v72 = At<u64>(loc18, 0x8);
                                u64 v73 = At<u64>((void*)v72, 0x0);
                                u64 v74 = At<u64>((void*)v73, 0x8);
                                ((void (*)(u64))v74)(v72);
                                m221 = t88;
                                break;
                            }
                        }
                    }
                }
                m230 = m221;
            }
            m239 = m230;
        }
        return m239;
    } else {
        return (u64)(u64)G_710182FB40;
    }
}
