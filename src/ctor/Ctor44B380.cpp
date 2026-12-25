// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_7100A4A820; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F8D48[] __asm__("g_71017F8D48");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
f32 Fn_710046DB10(u64) __asm__("Fn_710046DB10");
Result Fn_7100A4A820(u64, void*, u64, void*, void*, void*, void*, void*, void*, f32, u64) __asm__("Fn_7100A4A820");
void Fn_IdHandleParamsA4A8F4_C1ERK5Ob(void*, u64, void*, u64, u64, u64, u64, u64, u64, f32, f32) __asm__("_ZN20IdHandleParamsA4A8F4C1ERK5ObjIdRK9ResHandlejjjbbffb");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64, f32) __asm__("_ZnwmPKcPv");

struct Obj44B380 {
    u8 mData[1];
};

struct Ret44B380 {
    u8 mPad0[0x18];
};

Ret44B380 Fn_710044B380(Obj44B380* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710044B380");

// 0x710044B380
Ret44B380 Fn_710044B380(Obj44B380* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 frame[0x48];
    Ret44B380 ret;
    u64 t0 = (u64)(self) + 0x6F02D8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<u32>(frame, 0x3C) = (u32)a2;
    At<u8>(frame, 0x38) = (u8)(u32)a3;
    At<u8>(frame, 0x34) = (u8)(u32)a4;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x40);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x44);
    u64 m33;
    u64 m31;
    u64 m28;
    u64 m32;
    void* m30;
    if ((u32)v1 == 0) {
        u64 m2;
        u64 m0;
        u64 m3;
        if ((u32)v2 == 0) {
            m2 = 0x0;
            m0 = (u64)(u64)self;
            m3 = 0x0;
        } else {
            u64 t1 = (u64)(v2 << 4);
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
            m2 = r0;
            m0 = r0;
            m3 = r0;
        }
        At<u64>(frame, 0x20) = 0x0;
        m33 = (u64)(u64)G_7101825338;
        m31 = m2;
        m28 = m0;
        m32 = m3;
        m30 = a1;
    } else {
        u64 m6;
        u64 m4;
        if ((u32)v2 == 0) {
            m6 = 0x0;
            m4 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)(v2 << 4);
            u64 r1 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
            m6 = r1;
            m4 = r1;
        }
        u64 v3 = At<u64>((void*)v0, 0x48);
        u8* l0 = (u8*)(m6);
        u64 l1 = v3;
        u8* e2 = (u8*)((u64)(l0 + (v1) * 0x10));
        for (;;) {
            u64 v4 = At<u64>((void*)l1, 0x0);
            At<u64>(l0, 0x0) = v4;
            u64 v5 = At<u64>((void*)l1, 0x8);
            At<u64>(l0, 0x8) = v5;
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u8* nl0 = l0 + 0x10;
            if (nl0 != e2) {
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u32 v6 = At<u32>(a1, 0x0);
        u64 t8 = (u64)(m6 + (v1 << 4));
        u64 m26;
        u64 m21;
        u64 l3 = m4;
        u64 l4 = m6;
        for (;;) {
            u64 v7 = At<u64>((void*)l4, 0x0);
            u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v7, 0x8);
            u64 m20;
            u64 m19;
            if ((s32)(u32)v8 < (s32)0x1u) {
                m20 = v9;
                m19 = l3;
            } else {
                u64 t9 = (u64)(v8 + (v8 << 2));
                u64 t10 = (u64)(t9 << 2);
                u64 t11 = (u64)(((unsigned __int128)(u64)t10 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t12 = (u64)(t11 >> 4);
                u64 m14;
                u64 m13;
                u64 l5 = l3;
                u64 l6 = v9;
                u64 l7 = t12;
                for (;;) {
                    u64 t13 = (u64)(l7 >> 1);
                    u64 t14 = (u64)(l6 + t13 * 0x14ull);
                    u64 t15 = (u64)(~t13);
                    u64 t16 = (u64)(l7 + t15);
                    u32 v10 = At<u32>((void*)t14, 0x0);
                    u64 t17 = (u64)((v10 < v6) ? t16 : t13);
                    u64 t18 = (u64)((v10 < v6) ? (u64)((u64)t14 + 0x14) : l6);
                    if ((s64)t17 > (s64)0x0ull) {
                        u64 nl5 = t15;
                        u64 nl6 = t18;
                        u64 nl7 = t17;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m14 = t18;
                        m13 = t15;
                        break;
                    }
                }
                m20 = m14;
                m19 = m13;
            }
            u64 t19 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
            if (m20 == t19) {
                if ((u64)((u64)l4 + 0x10) == t8) {
                    At<u64>(frame, 0x20) = 0x0;
                    m26 = (u64)(u64)G_7101825338;
                    m21 = m19;
                    break;
                } else {
                    u64 nl3 = m19;
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            } else {
                u32 v11 = At<u32>((void*)m20, 0x0);
                if (v11 > v6) {
                    if ((u64)((u64)l4 + 0x10) == t8) {
                        At<u64>(frame, 0x20) = 0x0;
                        m26 = (u64)(u64)G_7101825338;
                        m21 = m19;
                        break;
                    } else {
                        u64 nl3 = m19;
                        u64 nl4 = (u64)((u64)l4 + 0x10);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                } else {
                    if (l4 == t8) {
                        At<u64>(frame, 0x20) = 0x0;
                        m26 = (u64)(u64)G_7101825338;
                        m21 = m19;
                        break;
                    } else {
                        u64 v12 = At<u64>((void*)l4, 0x8);
                        At<u64>(frame, 0x20) = v7;
                        m26 = v12;
                        m21 = m19;
                        break;
                    }
                }
            }
        }
        m33 = m26;
        m31 = m6;
        m28 = m21;
        m32 = t8;
        m30 = a1;
    }
    At<u64>(frame, 0x28) = m33;
    __atomic_add_fetch((u32*)((u8*)m33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m40;
    if ((u32)v1 == 0) {
        m40 = m28;
    } else {
        u64 m39;
        u64 l8 = m28;
        u64 l9 = m31;
        for (;;) {
            u64 v13 = At<u64>((void*)l9, 0x8);
            u32 m37;
            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m37 = t25;
            u64 m38;
            if ((s32)m37 <= (s32)0x0u) {
                u64 v14 = At<u64>((void*)l9, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                u64 r2 = ((u64 (*)(u64))v16)(v14);
                m38 = r2;
            } else {
                m38 = l8;
            }
            if ((u64)((u64)l9 + 0x10) != m32) {
                u64 nl8 = m38;
                u64 nl9 = (u64)((u64)l9 + 0x10);
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m39 = m38;
                break;
            }
        }
        m40 = m39;
    }
    u64 m43;
    if (m31 != 0) {
        u64 v17 = At<u64>(G_710182C348, 0x10);
        u64 v18 = At<u64>(G_710182C348, 0);
        u64 t28 = (u64)(m31 - v18);
        u64 t29 = (u64)(t28 >> 17);
        u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
        u64 t31 = (u64)((u8*)v17) + t30;
        u64 v19 = At<u64>((void*)t31, 0x0);
        u64 v20 = At<u64>(G_710182C348, 0x20);
        u64 t32 = (u64)((v19 == 0x0ull) ? v20 : v19);
        u64 m42;
        if (t32 == 0) {
            m42 = t32;
        } else {
            u64 v21 = At<u64>((void*)t32, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x30);
            u64 r3 = ((u64 (*)(u64, u64))v22)(t32, m31);
            m42 = r3;
        }
        m43 = m42;
    } else {
        m43 = m40;
    }
    u64 v23 = At<u64>(frame, 0x20);
    if (v23 == 0) {
        At<u64>(&ret, 0x0) = 0x0;
        At<void*>(&ret, 0x8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    } else {
        u64 v24 = At<u64>((void*)v23, 0x8);
        u64 v25 = (u64)(s32)At<u32>((void*)v23, 0x0);
        u64 t37 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x14u);
        u64 m60;
        u64 m59;
        if ((u32)v25 != 0) {
            u32 v26 = At<u32>((void*)m30, 0x0);
            u64 t38 = (u64)(v25 + (v25 << 2));
            u64 t39 = (u64)(t38 << 2);
            u64 m46;
            u64 l10 = 0x0;
            for (;;) {
                u64 t40 = (u64)((u8*)v24) + l10;
                u32 v27 = At<u32>((void*)t40, 0x0);
                if (v27 != v26) {
                    if (t39 != (u64)((u64)l10 + 0x14)) {
                        l10 = (u64)((u64)l10 + 0x14);
                        continue;
                    } else {
                        m46 = t37;
                        break;
                    }
                } else {
                    u64 t41 = (u64)(v24 + l10);
                    m46 = t41;
                    break;
                }
            }
            u64 m55;
            if ((s32)(u32)v25 < (s32)0x1u) {
                m55 = v24;
            } else {
                u64 t42 = (u64)(((unsigned __int128)(u64)t39 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t43 = (u64)(t42 >> 4);
                u64 m50;
                u64 l11 = m43;
                u64 l12 = v24;
                u64 l13 = t43;
                for (;;) {
                    u64 t44 = (u64)(l13 >> 1);
                    u64 t45 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                    u64 t46 = (u64)(l13 + t45);
                    u64 t47 = (u64)(l12 + t44 * 0x14ull);
                    u32 v28 = At<u32>((void*)t47, 0x0);
                    u64 t48 = (u64)((v28 < v26) ? t46 : t44);
                    u64 t49 = (u64)((v28 < v26) ? (u64)((u64)t47 + 0x14) : l12);
                    if ((s64)t48 > (s64)0x0ull) {
                        u64 nl11 = (u64)v28;
                        u64 nl12 = t49;
                        u64 nl13 = t48;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m50 = t49;
                        break;
                    }
                }
                m55 = m50;
            }
            m60 = m55;
            m59 = m46;
        } else {
            m60 = v24;
            m59 = v24;
        }
        if (t37 == m60) {
            At<u64>(&ret, 0x0) = 0x0;
            At<void*>(&ret, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        } else {
            u32 v29 = At<u32>((void*)m30, 0x0);
            u32 v30 = At<u32>((void*)m60, 0x0);
            if (v29 >= v30) {
                if (m59 == t37) {
                    At<u64>(&ret, 0x0) = 0x0;
                    At<void*>(&ret, 0x8) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    u64 v31 = At<u64>((void*)v23, 0x18);
                    if (v31 == 0) {
                        At<u64>(&ret, 0x0) = 0x0;
                        At<void*>(&ret, 0x8) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        u64 t62 = (u64)(m60 - v24);
                        u64 t63 = (u64)((s64)t62 >> 2);
                        u64 t64 = (u64)(t63 * 0xCCCCCCCCCCCCCCCDull);
                        u64 t65 = (u64)(v31 + (t64 << 3));
                        u32 v32 = At<u32>((void*)t65, 0x0);
                        u32 v33 = At<u32>((void*)t65, 0x4);
                        u64 t66 = (u64)(s32)v33;
                        At<u32>(frame, 0x1C) = (u32)t66;
                        if (v32 != 0x2u) {
                            if (v32 != 0x3u) {
                                At<u64>(&ret, 0x0) = 0x0;
                                At<void*>(&ret, 0x8) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                u64 v34 = At<u64>((void*)v23, 0x60);
                                u32 v35 = (u32)At<u8>(frame, 0x38);
                                u64 t71 = (u64)(v34 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x1E8u);
                                f32 v36 = At<f32>((void*)t71, 0x1D8);
                                f32 t72 = (v36 >= 0.0f) ? v36 : 0.0f;
                                At<f32>(frame, 0x18) = t72;
                                f32 m72;
                                if (v35 == 0) {
                                    u64 t73 = (u64)(v34 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x1E8u);
                                    u64 t74 = (u64)(t73 + 0x58ull);
                                    f32 r4 = Fn_710046DB10(t74);
                                    u64 t75 = (u64)(t73 + 0x28ull);
                                    f32 r5 = Fn_710046DB10(t75);
                                    u64 t76 = (u64)(t73 + 0xB8ull);
                                    f32 r6 = Fn_710046DB10(t76);
                                    u64 t77 = (u64)(t73 + 0x88ull);
                                    f32 r7 = Fn_710046DB10(t77);
                                    u64 t78 = (u64)(t73 + 0x118ull);
                                    f32 r8 = Fn_710046DB10(t78);
                                    u64 t79 = (u64)(t73 + 0xE8ull);
                                    f32 r9 = Fn_710046DB10(t79);
                                    u64 t80 = (u64)(t73 + 0x178ull);
                                    f32 r10 = Fn_710046DB10(t80);
                                    u64 t81 = (u64)(t73 + 0x148ull);
                                    f32 r11 = Fn_710046DB10(t81);
                                    f32 t82 = __builtin_fmaxf(r4, 0.0f);
                                    f32 t83 = (t82 < r5) ? r5 : t82;
                                    f32 t84 = (t83 < r6) ? r6 : t83;
                                    f32 t85 = (t84 < r7) ? r7 : t84;
                                    f32 t86 = (t85 < r8) ? r8 : t85;
                                    f32 t87 = (t86 < r9) ? r9 : t86;
                                    f32 t88 = (t87 < r10) ? r10 : t87;
                                    f32 t89 = (t88 < r11) ? r11 : t88;
                                    m72 = t89;
                                } else {
                                    f32 v37 = At<f32>((void*)t71, 0x1DC);
                                    f32 m69;
                                    if (v37 >= 0.0f) {
                                        m69 = v37;
                                    } else {
                                        u64 t90 = (u64)(v34 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x1E8u);
                                        u64 t91 = (u64)(t90 + 0x58ull);
                                        f32 r12 = Fn_710046DB10(t91);
                                        u64 t92 = (u64)(t90 + 0x28ull);
                                        f32 r13 = Fn_710046DB10(t92);
                                        u64 t93 = (u64)(t90 + 0xB8ull);
                                        f32 r14 = Fn_710046DB10(t93);
                                        u64 t94 = (u64)(t90 + 0x88ull);
                                        f32 r15 = Fn_710046DB10(t94);
                                        u64 t95 = (u64)(t90 + 0x118ull);
                                        f32 r16 = Fn_710046DB10(t95);
                                        u64 t96 = (u64)(t90 + 0xE8ull);
                                        f32 r17 = Fn_710046DB10(t96);
                                        u64 t97 = (u64)(t90 + 0x178ull);
                                        f32 r18 = Fn_710046DB10(t97);
                                        u64 t98 = (u64)(t90 + 0x148ull);
                                        f32 r19 = Fn_710046DB10(t98);
                                        f32 t99 = __builtin_fmaxf(r12, 0.0f);
                                        f32 t100 = (t99 < r13) ? r13 : t99;
                                        f32 t101 = (t100 < r14) ? r14 : t100;
                                        f32 t102 = (t101 < r15) ? r15 : t101;
                                        f32 t103 = (t102 < r16) ? r16 : t102;
                                        f32 t104 = (t103 < r17) ? r17 : t103;
                                        f32 t105 = (t104 < r18) ? r18 : t104;
                                        f32 t106 = (t105 < r19) ? r19 : t105;
                                        m69 = t106;
                                    }
                                    m72 = m69;
                                }
                                At<f32>(frame, 0x14) = m72;
                                u64 t107 = (u64)(v34 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x1E8u);
                                u32 v38 = (u32)At<u8>((void*)t107, 0x1E0);
                                At<u8>(frame, 0x10) = (u8)v38;
                                At<void*>(frame, 0x8) = (frame + 0x10);
                                new (&ret) Result(Fn_7100A4A820(m59, (frame + 0x20), t65, (frame + 0x1C), (frame + 0x3C), (frame + 0x38), (frame + 0x34), (frame + 0x18), (frame + 0x14), m72, (u64)At<void*>(frame, 0x8)));
                            }
                        } else {
                            u64 v39 = At<u64>((void*)v23, 0x50);
                            u32 v40 = (u32)At<u8>(frame, 0x38);
                            u64 t108 = (u64)(v39 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x188u);
                            f32 v41 = At<f32>((void*)t108, 0x178);
                            f32 t109 = (v41 >= 0.0f) ? v41 : 0.0f;
                            f32 m81;
                            f32 m82;
                            if (v40 == 0) {
                                u64 t110 = (u64)(v39 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x188u);
                                u64 t111 = (u64)(t110 + 0x58ull);
                                f32 r21 = Fn_710046DB10(t111);
                                u64 t112 = (u64)(t110 + 0x28ull);
                                f32 r22 = Fn_710046DB10(t112);
                                u64 t113 = (u64)(t110 + 0xB8ull);
                                f32 r23 = Fn_710046DB10(t113);
                                u64 t114 = (u64)(t110 + 0x88ull);
                                f32 r24 = Fn_710046DB10(t114);
                                f32 t115 = __builtin_fmaxf(r21, 0.0f);
                                f32 t116 = (t115 < r22) ? r22 : t115;
                                f32 t117 = (t116 < r23) ? r23 : t116;
                                f32 t118 = (t117 < r24) ? r24 : t117;
                                m81 = r24;
                                m82 = t118;
                            } else {
                                f32 v42 = At<f32>((void*)t108, 0x17C);
                                f32 m77;
                                f32 m78;
                                if (v42 >= 0.0f) {
                                    m77 = v41;
                                    m78 = v42;
                                } else {
                                    u64 t119 = (u64)(v39 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x188u);
                                    u64 t120 = (u64)(t119 + 0x58ull);
                                    f32 r25 = Fn_710046DB10(t120);
                                    u64 t121 = (u64)(t119 + 0x28ull);
                                    f32 r26 = Fn_710046DB10(t121);
                                    u64 t122 = (u64)(t119 + 0xB8ull);
                                    f32 r27 = Fn_710046DB10(t122);
                                    u64 t123 = (u64)(t119 + 0x88ull);
                                    f32 r28 = Fn_710046DB10(t123);
                                    f32 t124 = __builtin_fmaxf(r25, 0.0f);
                                    f32 t125 = (t124 < r26) ? r26 : t124;
                                    f32 t126 = (t125 < r27) ? r27 : t125;
                                    f32 t127 = (t126 < r28) ? r28 : t126;
                                    m77 = r28;
                                    m78 = t127;
                                }
                                m81 = m77;
                                m82 = m78;
                            }
                            u64 t128 = (u64)(v39 + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x188u);
                            u32 v43 = (u32)At<u8>((void*)t128, 0x180);
                            u64 r29 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0, m81);
                            u32 v44 = At<u32>(frame, 0x3C);
                            At<u32>((void*)r29, 0x8) = 0x1;
                            At<void*>((void*)r29, 0x0) = G_71017F8D48;
                            u32 v45 = (u32)At<u8>(frame, 0x34);
                            u32 v46 = At<u32>((void*)t65, 0x0);
                            u32 t129 = (u32)((v40 != 0x0u) ? 1 : 0);
                            Fn_IdHandleParamsA4A8F4_C1ERK5Ob((u8*)r29 + 0x10, m59, (frame + 0x20), (u64)v46, (u64)(u32)t66, (u64)v44, (u64)t129, (u64)v45, (u64)v43, t109, m82);
                            At<void*>(&ret, 0x0) = (u8*)r29 + 0x10;
                            At<u64>(&ret, 0x8) = r29;
                        }
                    }
                }
            } else {
                At<u64>(&ret, 0x0) = 0x0;
                At<void*>(&ret, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
        }
    }
    u64 v47 = At<u64>(frame, 0x28);
    u32 m115;
    u32 t135 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m115 = t135;
    if ((s32)m115 <= (s32)0x0u) {
        u64 v48 = At<u64>(frame, 0x28);
        u64 v49 = At<u64>((void*)v48, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x8);
        ((void (*)(u64, u64))v50)(v48, JUNK_X(1));
    }
    return ret;
}
