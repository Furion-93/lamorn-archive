// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u64 G_71019E09B0 __asm__("g_71019E09B0");
extern u32 G_71019E09C0 __asm__("g_71019E09C0");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
Floats3f Fn_7100642210(void*, u64) __asm__("Fn_7100642210");
Floats4f Fn_710071BE00(void*, void*, u64) __asm__("Fn_710071BE00");
void Fn_7100CCD904(u64, void*, void*, u64, f32) __asm__("Fn_7100CCD904");
void Fn_710123F008(u64, void*, void*) __asm__("Fn_710123F008");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveTargetDF31EC16(void*, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj1202654 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x54];
    f32 mUnk12C;  // 0x12C
    u8 mUnk130;  // 0x130
    u8 mPad131[0xF];
    f32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    f32 mUnk148;  // 0x148
    u8 mPad14C[0x34];
    u64 mUnk180;  // 0x180
};

void Init1202654(Obj1202654* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101202654
void Init1202654(Obj1202654* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc4[0x3C];
    u32 v0 = (u32)self->mUnk130;
    f32 m0;
    if (v0 == 0) {
        m0 = f0;
    } else {
        f32 v1 = self->mUnk12C;
        self->mUnk130 = 0x1;
        f32 t0 = v1 + f0;
        self->mUnk12C = t0;
        m0 = t0;
    }
    u32 v2 = self->mUnkD0;
    void* m435;
    if (((v2 >> 31) & 1) == 0) {
        u32 t1 = (u32)((v2 > 0x3u) ? 1 : 0);
        if (((t1 >> 0) & 1) == 0) {
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u64 v3 = self->mUnk180;
            u64 v4 = At<u64>((void*)v3, 0x0);
            if (!(v4 == 0)) {
                u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x28);
                f32 m37;
                if ((u32)v5 != 0) {
                    u64 v6 = At<u64>((void*)v4, 0x30);
                    u64 t2 = (u64)(v5 << 3);
                    f32 m19;
                    f32 l0 = m0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = a2;
                    u64 l10 = v6;
                    u64 l11 = t2;
                    u64 l12 = a3;
                    u64 l13 = a4;
                    u64 l14 = a5;
                    u64 l15 = a6;
                    u64 l16 = a7;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l10, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u8 t3 = __atomic_load_n((u8*)((u8*)v8 + 0x178), __ATOMIC_ACQUIRE);
                        f32 m2;
                        f32 m3;
                        f32 m4;
                        f32 m5;
                        f32 m6;
                        f32 m7;
                        f32 m8;
                        f32 m9;
                        u64 m10;
                        u64 m12;
                        u64 m13;
                        u64 m14;
                        u64 m15;
                        u64 m16;
                        u64 m17;
                        if ((((u32)t3 >> 0) & 1) != 0) {
                            u64 r0 = Fn_710022F6C0(v8);
                            m2 = 0.0f;
                            m3 = 0.0f;
                            m4 = 0.0f;
                            m5 = 0.0f;
                            m6 = 0.0f;
                            m7 = 0.0f;
                            m8 = 0.0f;
                            m9 = 0.0f;
                            m10 = r0;
                            m12 = 0x0;
                            m13 = 0x0;
                            m14 = 0x0;
                            m15 = 0x0;
                            m16 = 0x0;
                            m17 = 0x0;
                        } else {
                            m2 = l0;
                            m3 = l1;
                            m4 = l2;
                            m5 = l3;
                            m6 = l4;
                            m7 = l5;
                            m8 = l6;
                            m9 = l7;
                            m10 = v8;
                            m12 = l9;
                            m13 = l12;
                            m14 = l13;
                            m15 = l14;
                            m16 = l15;
                            m17 = l16;
                        }
                        u64 t4 = (u64)(l11 - 0x8ull);
                        if (l11 == 0x8ull) {
                            m19 = m2;
                            break;
                        } else {
                            f32 nl0 = m2;
                            f32 nl1 = m3;
                            f32 nl2 = m4;
                            f32 nl3 = m5;
                            f32 nl4 = m6;
                            f32 nl5 = m7;
                            f32 nl6 = m8;
                            f32 nl7 = m9;
                            u64 nl8 = m10;
                            u64 nl9 = m12;
                            u64 nl10 = (u64)((u64)l10 + 0x8);
                            u64 nl11 = t4;
                            u64 nl12 = m13;
                            u64 nl13 = m14;
                            u64 nl14 = m15;
                            u64 nl15 = m16;
                            u64 nl16 = m17;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        }
                    }
                    m37 = m19;
                } else {
                    m37 = m0;
                }
                u64 v9 = At<u64>((void*)v4, 0x8);
                if (v9 != 0) {
                    u64 v10 = At<u64>((void*)v3, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    ((void (*)(u64, u64, f32))v12)(v10, 0x2, m37);
                    At<u64>((void*)v3, 0x7C) = 0x0;
                    At<u64>((void*)v3, 0x84) = 0x0;
                    At<u64>((void*)v3, 0x8C) = 0x0;
                }
            }
        }
    } else {
        if (((0x1u >> 0) & 1) != 0) {
            goto tail3;
        } else {
            goto tail0;
        }
        tail3:;
        {
            u64 v13 = self->mUnk180;
            u64 v14 = At<u64>((void*)v13, 0x0);
            if (!(v14 == 0)) {
                u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x28);
                f32 m148;
                if ((u32)v15 != 0) {
                    u64 v16 = At<u64>((void*)v14, 0x30);
                    u64 t5 = (u64)(v15 << 3);
                    f32 m130;
                    f32 l17 = m0;
                    f32 l18 = f1;
                    f32 l19 = f2;
                    f32 l20 = f3;
                    f32 l21 = f4;
                    f32 l22 = f5;
                    f32 l23 = f6;
                    f32 l24 = f7;
                    u64 l25 = (u64)(u64)self;
                    u64 l26 = a2;
                    u64 l27 = v16;
                    u64 l28 = t5;
                    u64 l29 = a3;
                    u64 l30 = a4;
                    u64 l31 = a5;
                    u64 l32 = a6;
                    u64 l33 = a7;
                    for (;;) {
                        u64 v17 = At<u64>((void*)l27, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u8 t6 = __atomic_load_n((u8*)((u8*)v18 + 0x178), __ATOMIC_ACQUIRE);
                        f32 m113;
                        f32 m114;
                        f32 m115;
                        f32 m116;
                        f32 m117;
                        f32 m118;
                        f32 m119;
                        f32 m120;
                        u64 m121;
                        u64 m123;
                        u64 m124;
                        u64 m125;
                        u64 m126;
                        u64 m127;
                        u64 m128;
                        if ((((u32)t6 >> 0) & 1) != 0) {
                            u64 r2 = Fn_710022F6C0(v18);
                            m113 = 0.0f;
                            m114 = 0.0f;
                            m115 = 0.0f;
                            m116 = 0.0f;
                            m117 = 0.0f;
                            m118 = 0.0f;
                            m119 = 0.0f;
                            m120 = 0.0f;
                            m121 = r2;
                            m123 = 0x0;
                            m124 = 0x0;
                            m125 = 0x0;
                            m126 = 0x0;
                            m127 = 0x0;
                            m128 = 0x0;
                        } else {
                            m113 = l17;
                            m114 = l18;
                            m115 = l19;
                            m116 = l20;
                            m117 = l21;
                            m118 = l22;
                            m119 = l23;
                            m120 = l24;
                            m121 = v18;
                            m123 = l26;
                            m124 = l29;
                            m125 = l30;
                            m126 = l31;
                            m127 = l32;
                            m128 = l33;
                        }
                        u64 t7 = (u64)(l28 - 0x8ull);
                        if (l28 == 0x8ull) {
                            m130 = m113;
                            break;
                        } else {
                            f32 nl17 = m113;
                            f32 nl18 = m114;
                            f32 nl19 = m115;
                            f32 nl20 = m116;
                            f32 nl21 = m117;
                            f32 nl22 = m118;
                            f32 nl23 = m119;
                            f32 nl24 = m120;
                            u64 nl25 = m121;
                            u64 nl26 = m123;
                            u64 nl27 = (u64)((u64)l27 + 0x8);
                            u64 nl28 = t7;
                            u64 nl29 = m124;
                            u64 nl30 = m125;
                            u64 nl31 = m126;
                            u64 nl32 = m127;
                            u64 nl33 = m128;
                            l17 = nl17;
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            l30 = nl30;
                            l31 = nl31;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        }
                    }
                    m148 = m130;
                } else {
                    m148 = m0;
                }
                u64 v19 = At<u64>((void*)v14, 0x8);
                if (v19 != 0) {
                    u64 v20 = At<u64>((void*)v13, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x30);
                    ((void (*)(u64, u64, f32))v22)(v20, 0x2, m148);
                    At<u64>((void*)v13, 0x7C) = 0x0;
                    At<u64>((void*)v13, 0x84) = 0x0;
                    At<u64>((void*)v13, 0x8C) = 0x0;
                }
            }
        }
    }
    m435 = a1;
    goto tail5;
    tail0:;
    {
        u64 t8 = (u64)(a1) + 0x6F0298ull;
        u64 v23 = At<u64>((void*)t8, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x8);
        u32 v25 = (u32)At<u8>((void*)v24, 0x134);
        u64 v26 = At<u64>((void*)v24, 0x190);
        if ((v25 == 0x0u) ? v26 == 0x0ull : 0) {
            u64 v27 = self->mUnk20;
            u32 v28 = At<u32>((void*)v27, 0x18);
            u64 r4 = Fn_ResolveTargetDF31EC16(a1, (u64)v28);
            if (!(r4 == 0)) {
                u32 v29 = G_71019E09C0;
                u32 m252;
                if ((s32)v29 < (s32)0x1u) {
                    m252 = 0x811C9DC5;
                } else {
                    u64 v30 = G_71019E09B0;
                    u32 m247;
                    u64 l34 = v30;
                    u64 l35 = 0x811C9DC5;
                    u64 l36 = (u64)v29;
                    for (;;) {
                        u32 v31 = (u32)At<u8>((void*)l34, 0x0);
                        u32 t9 = (u32)((u32)l36 - 0x1u);
                        u32 t10 = (u32)((u32)l35 ^ v31);
                        u32 t11 = (u32)(t10 * 0x1000193u);
                        if ((u32)l36 != 0x1u) {
                            u64 nl34 = (u64)((u64)l34 + 0x1);
                            u64 nl35 = (u64)t11;
                            u64 nl36 = (u64)t9;
                            l34 = nl34;
                            l35 = nl35;
                            l36 = nl36;
                            continue;
                        } else {
                            m247 = t11;
                            break;
                        }
                    }
                    m252 = m247;
                }
                u64 v32 = At<u64>((void*)r4, 0x8);
                u64 v33 = At<u64>((void*)v32, 0x18);
                u64 v34 = At<u64>((void*)v33, 0x18);
                u64 v35 = At<u64>((void*)v34, 0x8);
                u32 v36 = (u32)At<u16>((void*)v35, 0x0);
                if (!((u64)v36 == 0)) {
                    u64 l37 = (u64)v36;
                    u64 l38 = (u64)((u64)v34 + 0x10);
                    u64 l39 = (u64)((u64)v35 + 0x8);
                    for (;;) {
                        u32 v37 = At<u32>((void*)l39, 0x0);
                        if (v37 == m252) {
                            u32 v38 = At<u32>((void*)l38, 0x0);
                            if ((u32)(v38 + 0x1u) == 0) {
                                break;
                            } else {
                                new ((loc4 + 0x0)) Result(Fn_NodeMatrixA7714(r4, (u64)v38));
                                f32 v39 = At<f32>(loc4, 0xC);
                                f32 v40 = At<f32>(loc4, 0x1C);
                                At<f32>(loc4, 0x30) = v39;
                                At<f32>(loc4, 0x34) = v40;
                                f32 v41 = At<f32>(loc4, 0x2C);
                                u32 v42 = self->mUnkD4;
                                At<f32>(loc4, 0x38) = v41;
                                Floats3f r6 = Fn_7100642210(a1, (u64)v42);
                                f32 v43 = self->mUnk148;
                                f32 m254;
                                if (!(v43 >= 0.0f)) {
                                    m254 = 0.0f;
                                } else {
                                    f32 v44 = self->mUnk140;
                                    f32 t12 = v43 - v44;
                                    f32 t13 = t12 / v43;
                                    f32 t14 = 1.0f - t13;
                                    f32 t15 = (t14 >= 0.0f) ? t13 : 1.0f;
                                    m254 = t15;
                                }
                                f32 t16 = 1.0f - m254;
                                f32 t17 = r6.f0 * m254;
                                u64 v45 = self->mUnk180;
                                f32 t18 = r6.f1 * m254;
                                f32 t19 = r6.f2 * m254;
                                f32 t20 = __builtin_elementwise_fma(v39, t16, t17);
                                f32 t21 = __builtin_elementwise_fma(v40, t16, t18);
                                f32 t22 = __builtin_elementwise_fma(v41, t16, t19);
                                At<f32>(loc4, 0x0) = t20;
                                At<f32>(loc4, 0x4) = t21;
                                At<f32>(loc4, 0x8) = t22;
                                Fn_710123F008(v45, (loc4 + 0x30), (loc4 + 0x0));
                                break;
                            }
                        } else {
                            u64 t23 = (u64)(l37 - 0x1ull);
                            if (l37 != 0x1ull) {
                                u64 nl37 = t23;
                                u64 nl38 = (u64)((u64)l38 + 0x4);
                                u64 nl39 = (u64)((u64)l39 + 0x4);
                                l37 = nl37;
                                l38 = nl38;
                                l39 = nl39;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        } else {
            u64 v46 = self->mUnk180;
            u64 v47 = At<u64>((void*)v46, 0x0);
            if (!(v47 == 0)) {
                u64 v48 = (u64)(s32)At<u32>((void*)v47, 0x28);
                f32 m333;
                if ((u32)v48 != 0) {
                    u64 v49 = At<u64>((void*)v47, 0x30);
                    u64 t24 = (u64)(v48 << 3);
                    f32 m315;
                    f32 l40 = m0;
                    f32 l41 = f1;
                    f32 l42 = f2;
                    f32 l43 = f3;
                    f32 l44 = f4;
                    f32 l45 = f5;
                    f32 l46 = f6;
                    f32 l47 = f7;
                    u64 l48 = (u64)(u64)self;
                    u64 l49 = a2;
                    u64 l50 = v49;
                    u64 l51 = t24;
                    u64 l52 = a3;
                    u64 l53 = a4;
                    u64 l54 = a5;
                    u64 l55 = a6;
                    u64 l56 = a7;
                    for (;;) {
                        u64 v50 = At<u64>((void*)l50, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x0);
                        u8 t25 = __atomic_load_n((u8*)((u8*)v51 + 0x178), __ATOMIC_ACQUIRE);
                        f32 m298;
                        f32 m299;
                        f32 m300;
                        f32 m301;
                        f32 m302;
                        f32 m303;
                        f32 m304;
                        f32 m305;
                        u64 m306;
                        u64 m308;
                        u64 m309;
                        u64 m310;
                        u64 m311;
                        u64 m312;
                        u64 m313;
                        if ((((u32)t25 >> 0) & 1) != 0) {
                            u64 r8 = Fn_710022F6C0(v51);
                            m298 = 0.0f;
                            m299 = 0.0f;
                            m300 = 0.0f;
                            m301 = 0.0f;
                            m302 = 0.0f;
                            m303 = 0.0f;
                            m304 = 0.0f;
                            m305 = 0.0f;
                            m306 = r8;
                            m308 = 0x0;
                            m309 = 0x0;
                            m310 = 0x0;
                            m311 = 0x0;
                            m312 = 0x0;
                            m313 = 0x0;
                        } else {
                            m298 = l40;
                            m299 = l41;
                            m300 = l42;
                            m301 = l43;
                            m302 = l44;
                            m303 = l45;
                            m304 = l46;
                            m305 = l47;
                            m306 = v51;
                            m308 = l49;
                            m309 = l52;
                            m310 = l53;
                            m311 = l54;
                            m312 = l55;
                            m313 = l56;
                        }
                        u64 t26 = (u64)(l51 - 0x8ull);
                        if (l51 == 0x8ull) {
                            m315 = m298;
                            break;
                        } else {
                            f32 nl40 = m298;
                            f32 nl41 = m299;
                            f32 nl42 = m300;
                            f32 nl43 = m301;
                            f32 nl44 = m302;
                            f32 nl45 = m303;
                            f32 nl46 = m304;
                            f32 nl47 = m305;
                            u64 nl48 = m306;
                            u64 nl49 = m308;
                            u64 nl50 = (u64)((u64)l50 + 0x8);
                            u64 nl51 = t26;
                            u64 nl52 = m309;
                            u64 nl53 = m310;
                            u64 nl54 = m311;
                            u64 nl55 = m312;
                            u64 nl56 = m313;
                            l40 = nl40;
                            l41 = nl41;
                            l42 = nl42;
                            l43 = nl43;
                            l44 = nl44;
                            l45 = nl45;
                            l46 = nl46;
                            l47 = nl47;
                            l48 = nl48;
                            l49 = nl49;
                            l50 = nl50;
                            l51 = nl51;
                            l52 = nl52;
                            l53 = nl53;
                            l54 = nl54;
                            l55 = nl55;
                            l56 = nl56;
                            continue;
                        }
                    }
                    m333 = m315;
                } else {
                    m333 = m0;
                }
                u64 v52 = At<u64>((void*)v47, 0x8);
                if (v52 != 0) {
                    u64 v53 = At<u64>((void*)v46, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x30);
                    ((void (*)(u64, u32, f32))v55)(v53, 0x2, m333);
                    At<u64>((void*)v46, 0x7C) = 0x0;
                    At<u64>((void*)v46, 0x84) = 0x0;
                    At<u64>((void*)v46, 0x8C) = 0x0;
                }
            }
        }
        m435 = a1;
    }
    tail5:;
    u32 v56 = self->mUnkD4;
    u64 v57 = self->mUnk180;
    Floats4f r10 = Fn_710071BE00((loc4 + 0x0), m435, (u64)v56);
    u64 v58 = self->mUnk20;
    u64 v59 = At<u64>((void*)v58, 0x90);
    u64 t27 = (u64)(v59 + 0x3ECFull);
    u32 v60 = (u32)At<u8>((void*)t27, 0x0);
    u32 v61 = (u32)At<u8>((void*)t27, 0x1);
    u32 t28 = (u32)(((v60 != 0x0u) ? v61 == 0x0u : 0) ? 1 : 0);
    Fn_7100CCD904(v57, m435, (loc4 + 0x0), (u64)t28, f0);
}
