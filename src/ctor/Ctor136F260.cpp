// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 86 % / 81 %, 0 different; notes only for s1 at EvaluateCurveRaw (takes s0 only) and x2 of
// Fn_7100811C20, a buffer in the frame at another offset (its contents agree)
// Stack arguments: the original passes 5 to Fn_710078A110; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
Result Fn_71006D9624(void*, void*, void*, void*) __asm__("Fn_71006D9624");
Result Fn_710078A110(void*, u64, u64, u64, u64, void*, void*, void*, f32, f32, u64, u64, u64, u64, u64) __asm__("Fn_710078A110");
Result Fn_7100811C20(void*, void*, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100811C20");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get788BC0(void*, u64) __asm__("_Z9Get788BC0P9Obj788BC0Ph");
Floats3f Fn_Get788EB0(u64, void*) __asm__("_Z9Get788EB0P9Obj788EB0Ph");
Floats3f Fn_Init452F3C(void*, void*, void*, void*, void*, void*, f32) __asm__("_Z10Init452F3CP9Obj452F3CPhmmmS1_f");
void Fn_Init789148(void*, void*, void*, void*, void*, void*, u64, f32) __asm__("_Z10Init789148P9Obj789148PhS1_S1_mS1_mf");
void Fn_Init7894A4(void*, void*, void*, void*, u64, void*, void*, void*, u64, u32, void*, void*, void*, f32, f32, f32) __asm__("_Z10Init7894A4P9Obj7894A4mPhS1_S1_S1_S1_S1_hhS1_S1_S1_ff");
Floats3f Fn_InitCD5BD0(void*, u64, u64, void*, void*, void*, void*, f32, f32) __asm__("_Z10InitCD5BD0P9ObjCD5BD0mmPhS1_S1_S1_");
Result Fn_MatrixAngles1F3140(u64) __asm__("_Z18MatrixAngles1F3140PK8Matrix34");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj136F260 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x44];
    u8 mUnk94;  // 0x94
    u8 mPad95[0xB];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0xF];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u8 mPadD0[0x4];
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0x198];
    f32 mUnk270;  // 0x270
    f32 mUnk274;  // 0x274
    u8 mPad278[0x8C];
    f32 mUnk304;  // 0x304
    f32 mUnk308;  // 0x308
    u8 mPad30C[0x24];
    f32 mUnk330;  // 0x330
    f32 mUnk334;  // 0x334
    f32 mUnk338;  // 0x338
    f32 mUnk33C;  // 0x33C
    f32 mUnk340;  // 0x340
    f32 mUnk344;  // 0x344
    u8 mPad348[0xE4];
    f32 mUnk42C;  // 0x42C
    u8 mPad430[0x20];
    f32 mUnk450;  // 0x450
    u8 mPad454[0x4];
    f32 mUnk458;  // 0x458
    f32 mUnk45C;  // 0x45C
    f32 mUnk460;  // 0x460
    f32 mUnk464;  // 0x464
    f32 mUnk468;  // 0x468
    u8 mUnk46C;  // 0x46C
    u8 mPad46D[0x3];
    f32 mUnk470;  // 0x470
    f32 mUnk474;  // 0x474
    f32 mUnk478;  // 0x478
    f32 mUnk47C;  // 0x47C
    f32 mUnk480;  // 0x480
    f32 mUnk484;  // 0x484
};

Floats4f Init136F260(Obj136F260* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710136F260
Floats4f Init136F260(Obj136F260* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 loc0[0xBC];
    alignas(4) u8 locBC[0x4];
    alignas(16) u8 locC0[0x200];
    f32 v0 = self->mUnk468;
    At<u32>(locC0, 0x150) = 0x0;
    At<u64>(locC0, 0x148) = 0x0;
    At<u64>(locC0, 0x13C) = 0x0;
    At<f32>(loc0, 0x88) = v0;
    At<u32>(locC0, 0x144) = 0x0;
    Fn_memcpy((locC0 + 0x10C), (u64)(u64)G_71013C0168, 0x30);
    u32 v1 = At<u32>(a3, 0x0);
    void* m47;
    void* m48;
    f32 m46;
    f32 m45;
    if ((u32)(v1 + 0x1u) == 0) {
        m47 = a1;
        m48 = a2;
        m46 = 0.0f;
        m45 = 0.0f;
    } else {
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        void* m43;
        f32 m42;
        f32 m41;
        if (v2 == 0) {
            m43 = a2;
            m42 = 0.0f;
            m41 = 0.0f;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x18);
            void* m39;
            f32 m38;
            f32 m37;
            if (v3 != v1) {
                m39 = a2;
                m38 = 0.0f;
                m37 = 0.0f;
            } else {
                u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t3 = (u32)(v4 & 0x6u);
                void* m35;
                f32 m34;
                f32 m33;
                if (t3 != 0x2u) {
                    m35 = a2;
                    m34 = 0.0f;
                    m33 = 0.0f;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x18);
                    u32 r1 = ((u32 (*)(u64))v6)(v2);
                    void* m31;
                    f32 m30;
                    f32 m29;
                    if (r1 != 0x7AA90231u) {
                        m31 = a2;
                        m30 = 0.0f;
                        m29 = 0.0f;
                    } else {
                        u64 v7 = At<u64>(a2, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x68);
                        u32 r2 = ((u32 (*)(void*))v8)(a2);
                        f32 m27;
                        f32 m26;
                        if ((u32)(r2 + 0x1u) == 0) {
                            m27 = 0.0f;
                            m26 = 0.0f;
                        } else {
                            u32 t4 = (u32)(r2 & 0x1FFFFu);
                            u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);
                            u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
                            u64 v9 = At<u64>((void*)t6, 0x0);
                            f32 m24;
                            f32 m23;
                            if (v9 == 0) {
                                m24 = 0.0f;
                                m23 = 0.0f;
                            } else {
                                u32 v10 = At<u32>((void*)v9, 0x18);
                                f32 m21;
                                f32 m20;
                                if (v10 != r2) {
                                    m21 = 0.0f;
                                    m20 = 0.0f;
                                } else {
                                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                                    u32 t7 = (u32)(v11 & 0x6u);
                                    f32 m18;
                                    f32 m17;
                                    if (t7 != 0x2u) {
                                        m18 = 0.0f;
                                        m17 = 0.0f;
                                    } else {
                                        u64 v12 = At<u64>((void*)v9, 0x38);
                                        Fn_memcpy((locC0 + 0x10C), v12, 0x30);
                                        f32 v13 = At<f32>((void*)v9, 0x394);
                                        At<f32>(loc0, 0x88) = v13;
                                        new ((locC0 + 0x13C)) Result(Fn_MatrixAngles1F3140((u64)(u64)(locC0 + 0x10C)));
                                        u64 v14 = (u64)(s32)At<u32>((void*)v9, 0x1D0);
                                        f32 m15;
                                        f32 m14;
                                        if ((u32)v14 == 0) {
                                            f32 v15 = self->mUnk450;
                                            f32 t8 = v15 * -10.0f;
                                            f32 v16 = At<f32>(G_71013BEF24, 0);
                                            f32 t9 = t8 * v16;
                                            f32 v17 = At<f32>(locC0, 0x13C);
                                            f32 t10 = v17 + t9;
                                            At<f32>(locC0, 0x13C) = t10;
                                            m15 = t10;
                                            m14 = 0.0f;
                                        } else {
                                            u64 v18 = At<u64>((void*)v9, 0x1D8);
                                            u64 t11 = (u64)(v14 << 4);
                                            f32 m7;
                                            f32 m6;
                                            u64 l0 = t11;
                                            u64 l1 = v18;
                                            for (;;) {
                                                u64 v19 = At<u64>((void*)l1, 0x0);
                                                u32 v20 = At<u32>((void*)v19, 0x8);
                                                if (v20 == 0x46u) {
                                                    u32 v21 = (u32)At<u8>((void*)v19, 0x330);
                                                    f32 v22 = At<f32>((void*)v19, 0xD8);
                                                    u64 t12 = (u64)((v21 == 0x0u) ? (u64)((u64)v19 + 0x300) : (u64)((u64)v19 + 0x32C));
                                                    f32 v23 = At<f32>((void*)t12, 0x0);
                                                    At<f32>(locC0, 0x13C) = v23;
                                                    m7 = v23;
                                                    m6 = v22;
                                                    break;
                                                } else {
                                                    u64 t13 = (u64)(l0 - 0x10ull);
                                                    if (l0 != 0x10ull) {
                                                        u64 nl0 = t13;
                                                        u64 nl1 = (u64)((u64)l1 + 0x10);
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        f32 m1;
                                                        f32 m0;
                                                        u64 l2 = t11;
                                                        u64 l3 = v18;
                                                        for (;;) {
                                                            u64 v24 = At<u64>((void*)l3, 0x0);
                                                            u32 v25 = At<u32>((void*)v24, 0x8);
                                                            if (v25 != 0x43u) {
                                                                u64 t14 = (u64)(l2 - 0x10ull);
                                                                if (l2 == 0x10ull) {
                                                                    f32 v26 = self->mUnk450;
                                                                    f32 t15 = v26 * -10.0f;
                                                                    f32 v27 = At<f32>(G_71013BEF24, 0);
                                                                    f32 t16 = t15 * v27;
                                                                    f32 v28 = At<f32>(locC0, 0x13C);
                                                                    f32 t17 = v28 + t16;
                                                                    At<f32>(locC0, 0x13C) = t17;
                                                                    m1 = t17;
                                                                    m0 = 0.0f;
                                                                    break;
                                                                } else {
                                                                    u64 nl2 = t14;
                                                                    u64 nl3 = (u64)((u64)l3 + 0x10);
                                                                    l2 = nl2;
                                                                    l3 = nl3;
                                                                    continue;
                                                                }
                                                            } else {
                                                                f32 v29 = At<f32>((void*)v24, 0xCC8);
                                                                At<f32>(locC0, 0x13C) = v29;
                                                                f32 v30 = At<f32>((void*)v24, 0x28);
                                                                m1 = v29;
                                                                m0 = v30;
                                                                break;
                                                            }
                                                        }
                                                        m7 = m1;
                                                        m6 = m0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m15 = m7;
                                            m14 = m6;
                                        }
                                        m18 = m15;
                                        m17 = m14;
                                    }
                                    m21 = m18;
                                    m20 = m17;
                                }
                                m24 = m21;
                                m23 = m20;
                            }
                            m27 = m24;
                            m26 = m23;
                        }
                        m31 = a2;
                        m30 = m27;
                        m29 = m26;
                    }
                    m35 = m31;
                    m34 = m30;
                    m33 = m29;
                }
                m39 = m35;
                m38 = m34;
                m37 = m33;
            }
            m43 = m39;
            m42 = m38;
            m41 = m37;
        }
        m47 = a1;
        m48 = m43;
        m46 = m42;
        m45 = m41;
    }
    Fn_memcpy((locC0 + 0xDC), (u64)(u64)G_71013C0168, 0x30);
    u32 v31 = At<u32>(a3, 0x0);
    At<u32>(locC0, 0xD8) = 0x0;
    At<u64>(locC0, 0xD0) = 0x0;
    At<u32>(locC0, 0xC8) = 0x0;
    At<u64>(locC0, 0xC0) = 0x0;
    f32 m140;
    f32 m141;
    f32 m142;
    u64 m145;
    u64 m147;
    u64 m146;
    if ((u32)(v31 + 0x1u) == 0) {
        m140 = 0.0f;
        m141 = 0.0f;
        m142 = 0.0f;
        m145 = 0x0;
        m147 = 0x0;
        m146 = 0x0;
    } else {
        u64 t18 = (u64)((u64)v31 & 0x1FFFFull);
        u64 t20 = (u64)&((Elem10*)((u8*)m47 + 0x570160))[t18];
        u64 v32 = At<u64>((void*)t20, 0x0);
        f32 m132;
        f32 m133;
        f32 m134;
        u64 m137;
        u64 m139;
        u64 m138;
        if (v32 == 0) {
            m132 = 0.0f;
            m133 = 0.0f;
            m134 = 0.0f;
            m137 = v32;
            m139 = 0x0;
            m138 = 0x0;
        } else {
            u32 v33 = At<u32>((void*)v32, 0x18);
            f32 m124;
            f32 m125;
            f32 m126;
            u32 m129;
            u64 m131;
            u64 m130;
            if (v33 != v31) {
                m124 = 0.0f;
                m125 = 0.0f;
                m126 = 0.0f;
                m129 = 0x0;
                m131 = 0x0;
                m130 = 0x0;
            } else {
                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                u32 t21 = (u32)(v34 & 0x6u);
                f32 m116;
                f32 m117;
                f32 m118;
                u32 m121;
                u64 m123;
                u64 m122;
                if (t21 != 0x2u) {
                    m116 = 0.0f;
                    m117 = 0.0f;
                    m118 = 0.0f;
                    m121 = 0x0;
                    m123 = 0x0;
                    m122 = 0x0;
                } else {
                    u64 v35 = At<u64>((void*)v32, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x18);
                    u32 r6 = ((u32 (*)(u64))v36)(v32);
                    f32 m108;
                    f32 m109;
                    f32 m110;
                    u32 m113;
                    u64 m115;
                    u64 m114;
                    if (r6 != 0x7AA90231u) {
                        f32 v37 = At<f32>(locC0, 0xD0);  // cold
                        f32 v38 = At<f32>(locC0, 0xD4);  // cold
                        f32 v39 = At<f32>(locC0, 0xD8);  // cold
                        m108 = v38;  // cold
                        m109 = v37;  // cold
                        m110 = v39;  // cold
                        m113 = 0x0;  // cold
                        m115 = 0x0;  // cold
                        m114 = 0x0;  // cold
                    } else {
                        u64 v40 = At<u64>((void*)v32, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0xA8);
                        u64 r7 = ((u64 (*)(u64, void*))v41)(v32, m47);
                        Fn_memcpy((locC0 + 0xDC), r7, 0x30);
                        u64 v42 = At<u64>((void*)v32, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x88);
                        Floats3f r9 = ((Floats3f (*)(u64, void*, void*))v43)(v32, m47, m48);
                        At<f32>(locC0, 0xD0) = r9.f0;
                        At<f32>(locC0, 0xD4) = r9.f1;
                        At<f32>(locC0, 0xD8) = r9.f2;
                        u64 v44 = At<u64>((void*)v32, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x10);
                        u32 r10 = ((u32 (*)(u64))v45)(v32);
                        u64 m56;
                        u64 m55;
                        if (r10 != 0x3FFFCCB4u) {
                            u64 v46 = At<u64>((void*)v32, 0x20);  // warm 1
                            u64 v47 = At<u64>((void*)v46, 0x38);  // warm 1
                            u64 v48 = At<u64>((void*)v47, 0x3C);  // warm 1
                            u32 v49 = At<u32>((void*)v47, 0x44);  // warm 1
                            At<u64>(locC0, 0xC0) = v48;  // warm 1
                            At<u32>(locC0, 0xC8) = v49;  // warm 1
                            m56 = v46;  // warm 1
                            m55 = 0x0;  // warm 1
                        } else {
                            Floats3f r11 = Fn_Get788EB0(v32, m47);
                            u64 v50 = At<u64>((void*)v32, 0x20);
                            At<f32>(locC0, 0xC0) = r11.f0;
                            At<f32>(locC0, 0xC4) = r11.f1;
                            At<f32>(locC0, 0xC8) = r11.f2;
                            m56 = v50;
                            m55 = v32;
                        }
                        u64 v51 = At<u64>((void*)m56, 0xF0);
                        u64 v52 = (u64)(s32)At<u32>((void*)m56, 0xE8);
                        u64 m68;
                        if ((u32)v52 == 0) {
                            u64 t22 = (u64)(v51 + (v52 << 2));
                            u64 m57;
                            if (v51 == t22) {
                                m57 = (u64)(u64)G_71013CE3C0;  // warm 2
                            } else {
                                u64 v53 = At<u64>((void*)m56, 0xB0);
                                u64 t23 = (u64)(v51 - v51);
                                u64 t24 = (u64)(v53 + t23);
                                m57 = t24;
                            }
                            m68 = m57;
                        } else {
                            u64 t25 = (u64)(v52 << 2);
                            u64 m61;
                            u64 l4 = v51;
                            u64 l5 = t25;
                            for (;;) {
                                u32 v54 = At<u32>((void*)l4, 0x0);
                                if (v54 == 0x4B348F82u) {
                                    u64 t26 = (u64)&((f32*)(v51))[v52];
                                    if (l4 == t26) {
                                        m61 = (u64)(u64)G_71013CE3C0;  // warm 3
                                        break;
                                    } else {
                                        u64 v55 = At<u64>((void*)m56, 0xB0);
                                        u64 t27 = (u64)(l4 - v51);
                                        u64 t28 = (u64)(v55 + t27);
                                        m61 = t28;
                                        break;
                                    }
                                } else {
                                    u64 t29 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                        u64 nl5 = t29;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m61 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m68 = m61;
                        }
                        u32 v56 = At<u32>((void*)m68, 0x0);
                        u64 m107;
                        if ((u32)(v56 + 0x1u) == 0) {
                            m107 = 0x0;  // warm 4
                        } else {
                            u64 t30 = (u64)((u64)v56 & 0x1FFFFull);
                            u64 t32 = (u64)&((Elem10*)((u8*)m47 + 0x570160))[t30];
                            u64 v57 = At<u64>((void*)t32, 0x0);
                            u64 m100;
                            if (v57 == 0) {
                                m100 = 0x0;  // warm 5
                            } else {
                                u32 v58 = At<u32>((void*)v57, 0x18);
                                u64 m93;
                                if (v58 != v56) {
                                    m93 = 0x0;  // warm 6
                                } else {
                                    u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                                    u32 t33 = (u32)(v59 & 0x6u);
                                    u64 m86;
                                    if (t33 != 0x2u) {
                                        m86 = 0x0;  // warm 7
                                    } else {
                                        u64 v60 = At<u64>((void*)v57, 0x0);
                                        u64 v61 = At<u64>((void*)v60, 0x10);
                                        u32 r12 = ((u32 (*)(u64))v61)(v57);
                                        u64 m79;
                                        if (r12 != 0x4B348F82u) {
                                            m79 = 0x0;  // warm 8
                                        } else {
                                            u64 v62 = At<u64>((void*)v57, 0x0);
                                            u64 v63 = At<u64>((void*)v62, 0x10);
                                            u32 r13 = ((u32 (*)(u64))v63)(v57);
                                            u64 m72;
                                            if (r13 != 0x4B348F82u) {
                                                m72 = 0x0;  // warm 9
                                            } else {
                                                m72 = v57;
                                            }
                                            m79 = m72;
                                        }
                                        m86 = m79;
                                    }
                                    m93 = m86;
                                }
                                m100 = m93;
                            }
                            m107 = m100;
                        }
                        u64 v64 = At<u64>((void*)v32, 0x20);
                        u64 r14 = Fn_Get788BC0(m47, v64);
                        m108 = r9.f1;
                        m109 = r9.f0;
                        m110 = r9.f2;
                        m113 = (u32)r14;
                        m115 = m107;
                        m114 = m55;
                    }
                    m116 = m108;
                    m117 = m109;
                    m118 = m110;
                    m121 = m113;
                    m123 = m115;
                    m122 = m114;
                }
                m124 = m116;
                m125 = m117;
                m126 = m118;
                m129 = m121;
                m131 = m123;
                m130 = m122;
            }
            m132 = m124;
            m133 = m125;
            m134 = m126;
            m137 = (u64)m129;
            m139 = m131;
            m138 = m130;
        }
        m140 = m132;
        m141 = m133;
        m142 = m134;
        m145 = m137;
        m147 = m139;
        m146 = m138;
    }
    f32 m151;
    if (!(f0 > 0.0f)) {
        m151 = 0.0f;
    } else {
        f32 v65 = self->mUnkB8;
        f32 v66 = self->mUnkBC;
        f32 t34 = m140 - v66;
        f32 v67 = self->mUnkC0;
        f32 t35 = m141 - v65;
        f32 t36 = m142 - v67;
        f32 t37 = t35 * t35;
        f32 t38 = __builtin_elementwise_fma(t34, t34, t37);
        f32 t39 = __builtin_elementwise_fma(t36, t36, t38);
        f32 m148;
        if (!(t39 > 0.0f)) {
            m148 = 0.0f;  // warm 10
        } else {
            v4f t40 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v68 = At<f64>(G_71013BF2E0, 0);
            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t40, 0);
            v4f t42 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
            f32 t50 = t39 * vgetq_lane_f32(t49, 0);
            m148 = t50;
        }
        f32 t51 = m148 / f0;
        m151 = t51;
    }
    u64 v69 = self->mUnk10;
    f32 v70 = At<f32>(G_71013BE4D4, 0);
    At<f32>(loc0, 0x68) = m141;
    At<f32>(loc0, 0x6C) = m140;
    At<f32>(loc0, 0xAC) = v70;
    f32 t52 = m46 * v70;
    f32 r15 = Fn_EvaluateCurveRaw((u8*)v69 + 0x78, 0x0, t52, 0.0f, 0.0f);
    u32 v71 = (u32)(s8)At<u8>((void*)v69, 0xA2);
    At<f32>(loc0, 0x84) = f0;
    f32 m172;
    if (v71 == 0x1u) {
        f32 v72 = At<f32>((void*)v69, 0x98);
        f32 v73 = At<f32>((void*)v69, 0x9C);
        f32 t53 = v72 - r15;
        f32 t54 = (t53 >= 0.0f) ? v72 : r15;
        f32 t55 = t54 - v73;
        f32 t56 = (t55 >= 0.0f) ? v73 : t54;
        m172 = t56;
    } else {
        f32 m166;
        if (v71 == 0x2u) {
            f32 v74 = At<f32>((void*)v69, 0x98);  // warm 11
            f32 v75 = At<f32>((void*)v69, 0x9C);  // warm 11
            f32 t57 = v75 - v74;  // warm 11
            f32 m160;  // warm 11
            if (!(t57 > 0.0f)) {  // warm 11
                m160 = v74;  // warm 11
            } else {
                f32 t58 = v75 + 1.1920928955078125e-07f;  // warm 12
                f32 m156;  // warm 12
                if (r15 > t58) {  // warm 12
                    f32 t59 = r15 - v75;  // warm 12
                    f32 t60 = t59 / t57;  // warm 12
                    u32 t61 = (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60);  // warm 12
                    u32 t62 = (u32)(t61 + 0x1u);  // warm 12
                    f32 t63 = (f32)(s32)t62;  // warm 12
                    f32 t64 = __builtin_elementwise_fma(-(t57), t63, r15);  // warm 12
                    m156 = t64;  // warm 12
                } else {
                    f32 t65 = v74 + -1.1920928955078125e-07f;  // warm 13
                    f32 m153;  // warm 13
                    if (!(r15 < t65)) {  // warm 13
                        m153 = r15;  // warm 13
                    } else {
                        f32 t66 = r15 - v74;  // warm 14
                        f32 t67 = t66 / t57;  // warm 14
                        u32 t68 = (u32)(t67 != t67 ? 0 : t67 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t67 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t67);  // warm 14
                        u32 t69 = (u32)(((s32)(t68 - 0x0u) < 0) ? -t68 : t68);  // warm 14
                        u32 t70 = (u32)(t69 + 0x1u);  // warm 14
                        f32 t71 = (f32)(s32)t70;  // warm 14
                        f32 t72 = __builtin_elementwise_fma(t57, t71, r15);  // warm 14
                        m153 = t72;  // warm 14
                    }
                    m156 = m153;  // warm 15
                }
                m160 = m156;  // warm 16
            }
            m166 = m160;  // warm 17
        } else {
            m166 = r15;
        }
        m172 = m166;
    }
    u64 v76 = self->mUnk10;
    f32 v77 = At<f32>(G_71013BEEAC, 0);
    At<f32>(loc0, 0x8C) = v77;
    f32 v78 = At<f32>((void*)v76, 0x208);
    f32 v79 = At<f32>((void*)v76, 0x20C);
    f32 t73 = v78 - v79;
    f32 t74 = (t73 >= 0.0f) ? v79 : v78;
    f32 t75 = (t73 >= 0.0f) ? v78 : v79;
    f32 t76 = __builtin_fabsf(t75 - t74);
    f32 m176;
    f32 m177;
    f32 m178;
    if (t76 < v77) {
        m176 = 1.0f;  // warm 18
        m177 = t75;  // warm 18
        m178 = t76;  // warm 18
    } else {
        f32 t77 = t74 - m151;
        f32 t78 = t75 - t74;
        f32 t79 = (t77 >= 0.0f) ? t74 : m151;
        f32 t80 = t79 - t75;
        f32 t81 = (t80 >= 0.0f) ? t75 : t79;
        f32 t82 = t81 - t74;
        f32 t83 = t82 / t78;
        m176 = t83;
        m177 = t81;
        m178 = t78;
    }
    f32 r16 = Fn_EvaluateCurveRaw((u8*)v76 + 0x48, 0x0, m176, m177, m178);
    u32 v80 = (u32)(s8)At<u8>((void*)v76, 0x72);
    At<f32>(loc0, 0x7C) = m151;
    f32 m196;
    if (v80 == 0x1u) {
        f32 v81 = At<f32>((void*)v76, 0x68);
        f32 v82 = At<f32>((void*)v76, 0x6C);
        f32 t84 = v81 - r16;
        f32 t85 = (t84 >= 0.0f) ? v81 : r16;
        f32 t86 = t85 - v82;
        f32 t87 = (t86 >= 0.0f) ? v82 : t85;
        m196 = t87;
    } else {
        f32 m191;
        if (v80 == 0x2u) {
            f32 v83 = At<f32>((void*)v76, 0x68);  // warm 19
            f32 v84 = At<f32>((void*)v76, 0x6C);  // warm 19
            f32 t88 = v84 - v83;  // warm 19
            f32 m187;  // warm 19
            if (!(t88 > 0.0f)) {  // warm 19
                m187 = v83;  // warm 19
            } else {
                f32 t89 = v84 + 1.1920928955078125e-07f;  // warm 20
                f32 m183;  // warm 20
                if (r16 > t89) {  // warm 20
                    f32 t90 = r16 - v84;  // warm 20
                    f32 t91 = t90 / t88;  // warm 20
                    u32 t92 = (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91);  // warm 20
                    u32 t93 = (u32)(t92 + 0x1u);  // warm 20
                    f32 t94 = (f32)(s32)t93;  // warm 20
                    f32 t95 = __builtin_elementwise_fma(-(t88), t94, r16);  // warm 20
                    m183 = t95;  // warm 20
                } else {
                    f32 t96 = v83 + -1.1920928955078125e-07f;  // warm 21
                    f32 m180;  // warm 21
                    if (!(r16 < t96)) {  // warm 21
                        m180 = r16;  // warm 21
                    } else {
                        f32 t97 = r16 - v83;  // warm 22
                        f32 t98 = t97 / t88;  // warm 22
                        u32 t99 = (u32)(t98 != t98 ? 0 : t98 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t98 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t98);  // warm 22
                        u32 t100 = (u32)(((s32)(t99 - 0x0u) < 0) ? -t99 : t99);  // warm 22
                        u32 t101 = (u32)(t100 + 0x1u);  // warm 22
                        f32 t102 = (f32)(s32)t101;  // warm 22
                        f32 t103 = __builtin_elementwise_fma(t88, t102, r16);  // warm 22
                        m180 = t103;  // warm 22
                    }
                    m183 = m180;  // warm 23
                }
                m187 = m183;  // warm 24
            }
            m191 = m187;  // warm 25
        } else {
            m191 = r16;
        }
        m196 = m191;
    }
    u64 v85 = self->mUnk10;
    f32 v86 = At<f32>((void*)v85, 0x214);
    f32 v87 = At<f32>((void*)v85, 0x210);
    f32 t104 = v86 - v87;
    f32 t105 = m196 * t104;
    f32 v88 = At<f32>((void*)v85, 0x218);
    f32 t106 = m172 + t105;
    f32 t107 = v88 - t106;
    f32 t108 = __builtin_elementwise_fma(t107, 0.0f, t106);
    f64 v89 = At<f64>(G_71013BF300, 0);
    v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t110 = vcombine_f32(vrsqrte_f32(vget_low_f32(t109)), vdup_n_f32(0));
    v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
    v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
    v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
    v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t114)), vdup_n_f32(0));
    v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
    u64 v90 = At<u64>(G_71013BE320, 0);
    u64 v91 = At<u64>(G_71013BE320, 0x8);
    v4f t117 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), t116, 0);
    At<u64>(loc0, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0);
    At<u64>(loc0, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 1);
    f32 v92 = At<f32>(locC0, 0x140);
    f32 t118 = v92 * 0.5f;
    f32 r17 = Fn_cosf(t118);
    f32 r18 = Fn_sinf(t118);
    u64 v93 = At<u64>(loc0, 0x90);
    u64 v94 = At<u64>(loc0, 0x98);
    f32 v95 = At<f32>(locC0, 0x13C);
    f32 t119 = r18 * __builtin_bit_cast(f32, (u32)v93);
    f32 t120 = r18 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 1);
    f32 t121 = r18 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 2);
    u64 v96 = self->mUnk10;
    f32 t122 = m45 + v95;
    f32 t123 = t119 * 0.0f;
    f32 t124 = t120 * 0.0f;
    f32 t125 = __builtin_elementwise_fma(t119, 0.0f, t124);
    f32 t126 = t121 * 0.0f;
    f32 t127 = __builtin_elementwise_fma(r17, 0.0f, t126);
    f32 t128 = __builtin_elementwise_fma(r17, 0.0f, t120);
    f32 t129 = __builtin_elementwise_fma(t121, -0.0f, t128);
    f32 t130 = r17 + t123;
    f32 t131 = t121 + t125;
    f32 t132 = t127 - t119;
    f32 t133 = __builtin_elementwise_fma(t120, -0.0f, t130);
    f32 t134 = t120 * t131;
    f32 t135 = __builtin_elementwise_fma(t132, r17, t134);
    f32 t136 = t119 * t131;
    f32 t137 = __builtin_elementwise_fma(t129, r17, t136);
    f32 t138 = t121 * t131;
    f32 t139 = __builtin_elementwise_fma(-(t132), t121, t137);
    f32 t140 = __builtin_elementwise_fma(-(t133), t119, t135);
    f32 t141 = __builtin_elementwise_fma(t133, r17, t138);
    f32 t142 = __builtin_elementwise_fma(t121, t129, t140);
    f32 t143 = __builtin_elementwise_fma(-(t129), t120, t141);
    f32 t144 = __builtin_elementwise_fma(t120, t133, t139);
    f32 t145 = __builtin_elementwise_fma(t119, t132, t143);
    At<f32>(locC0, 0x64) = t142;
    f32 v97 = At<f32>(loc0, 0xAC);
    At<f32>(locC0, 0x60) = t144;
    At<f32>(locC0, 0x68) = t145;
    f32 t146 = v95 * v97;
    f32 r19 = Fn_EvaluateCurveRaw((u8*)v96 + 0xA8, 0x0, t146, t145, t144);
    u32 v98 = (u32)(s8)At<u8>((void*)v96, 0xD2);
    f32 m222;
    f32 m224;
    if (v98 == 0x1u) {
        f32 v99 = At<f32>((void*)v96, 0xC8);
        f32 v100 = At<f32>((void*)v96, 0xCC);
        f32 t147 = v99 - r19;
        f32 v101 = At<f32>(loc0, 0x84);
        f32 t148 = (t147 >= 0.0f) ? v99 : r19;
        f32 t149 = t148 - v100;
        f32 t150 = (t149 >= 0.0f) ? v100 : t148;
        m222 = t150;
        m224 = v101;
    } else {
        f32 v102 = At<f32>(loc0, 0x84);
        f32 m216;
        f32 m218;
        if (v98 == 0x2u) {
            f32 v103 = At<f32>((void*)v96, 0xC8);  // warm 26
            f32 v104 = At<f32>((void*)v96, 0xCC);  // warm 26
            f32 t151 = v104 - v103;  // warm 26
            f32 m210;  // warm 26
            f32 m212;  // warm 26
            if (!(t151 > 0.0f)) {  // warm 26
                f32 v105 = At<f32>(loc0, 0x84);  // warm 26
                m210 = v103;  // warm 26
                m212 = v105;  // warm 26
            } else {
                f32 t152 = v104 + 1.1920928955078125e-07f;  // warm 27
                f32 m205;  // warm 27
                f32 m207;  // warm 27
                if (r19 > t152) {  // warm 27
                    f32 t153 = r19 - v104;  // warm 27
                    f32 v106 = At<f32>(loc0, 0x84);  // warm 27
                    f32 t154 = t153 / t151;  // warm 27
                    u32 t155 = (u32)(t154 != t154 ? 0 : t154 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t154 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t154);  // warm 27
                    u32 t156 = (u32)(t155 + 0x1u);  // warm 27
                    f32 t157 = (f32)(s32)t156;  // warm 27
                    f32 t158 = __builtin_elementwise_fma(-(t151), t157, r19);  // warm 27
                    m205 = t158;  // warm 27
                    m207 = v106;  // warm 27
                } else {
                    f32 v107 = At<f32>(loc0, 0x84);  // warm 28
                    f32 t159 = v103 + -1.1920928955078125e-07f;  // warm 28
                    f32 m202;  // warm 28
                    if (!(r19 < t159)) {  // warm 28
                        m202 = r19;  // warm 28
                    } else {
                        f32 t160 = r19 - v103;  // warm 29
                        f32 t161 = t160 / t151;  // warm 29
                        u32 t162 = (u32)(t161 != t161 ? 0 : t161 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t161 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t161);  // warm 29
                        u32 t163 = (u32)(((s32)(t162 - 0x0u) < 0) ? -t162 : t162);  // warm 29
                        u32 t164 = (u32)(t163 + 0x1u);  // warm 29
                        f32 t165 = (f32)(s32)t164;  // warm 29
                        f32 t166 = __builtin_elementwise_fma(t151, t165, r19);  // warm 29
                        m202 = t166;  // warm 29
                    }
                    m205 = m202;  // warm 30
                    m207 = v107;  // warm 30
                }
                m210 = m205;  // warm 31
                m212 = m207;  // warm 31
            }
            m216 = m210;  // warm 32
            m218 = m212;  // warm 32
        } else {
            m216 = r19;
            m218 = v102;
        }
        m222 = m216;
        m224 = m218;
    }
    f32 v108 = self->mUnk450;
    f32 v109 = At<f32>(G_71013BEF24, 0);
    f32 t167 = v108 * 10.0f;
    f32 v110 = At<f32>(loc0, 0xAC);
    f32 t168 = t167 * v109;
    f32 t169 = t122 + t168;
    At<f32>(locC0, 0xC) = t169;
    f32 v111 = self->mUnk338;
    f32 t170 = v111 * v110;
    new ((locC0 + 0x90)) Result(Fn_7100811C20((u8*)self + 0x348, m47, (locC0 + 0xDC), (locC0 + 0x60), (locC0 + 0xD0), (locC0 + 0xC), t170, t108, m222));
    f32 v112 = At<f32>(locC0, 0xE4);
    u32 t171 = (u32)((u32)m145 & 0x1u);
    f32 v113 = At<f32>(locC0, 0xF4);
    u64 v114 = self->mUnk10;
    u64 v115 = self->mUnk18;
    f32 v116 = At<f32>(locC0, 0x104);
    u64 v117 = self->mUnk28;
    At<f32>(locC0, 0xC) = v112;
    At<f32>(locC0, 0x10) = v113;
    f32 v118 = At<f32>((void*)v114, 0x3C);
    At<f32>(locC0, 0x14) = v116;
    u64 v119 = self->mUnk38;
    u64 v120 = self->mUnk48;
    At<u8>(loc0, 0x20) = (u8)t171;
    At<u8>(loc0, 0x18) = 0x1;
    At<void*>(loc0, 0x8) = (u8*)self + 0x58;
    At<void*>(loc0, 0x10) = a3;
    At<void*>(loc0, 0x0) = (locC0 + 0x90);
    new ((locC0 + 0x60)) Result(Fn_710078A110(m47, v115, v117, v119, v120, (locC0 + 0xC0), (locC0 + 0xD0), (locC0 + 0xC), v118, m224, (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8), (u64)At<void*>(loc0, 0x10), (u64)At<u8>(loc0, 0x18), (u64)At<u8>(loc0, 0x20)));
    Fn_memcpy((locC0 + 0x90), (u64)(u64)(locC0 + 0x60), 0x30);
    f32 v121 = At<f32>(locC0, 0x118);
    f32 v122 = At<f32>(locC0, 0x9C);
    f32 t172 = v121 - v122;
    f32 v123 = At<f32>(locC0, 0x128);
    f32 v124 = At<f32>(locC0, 0xAC);
    f32 v125 = At<f32>(locC0, 0x138);
    f32 v126 = At<f32>(locC0, 0x90);
    f32 t173 = v123 - v124;
    f32 v127 = At<f32>(locC0, 0xBC);
    f32 v128 = At<f32>(locC0, 0x98);
    f32 v129 = At<f32>(locC0, 0xA8);
    f32 v130 = At<f32>(locC0, 0xA4);
    f32 v131 = At<f32>(locC0, 0x94);
    f32 t174 = v125 - v127;
    f32 v132 = At<f32>(locC0, 0xA0);
    f32 v133 = At<f32>(locC0, 0xB8);
    f32 v134 = At<f32>(locC0, 0xB4);
    f32 t175 = t173 * v132;
    f32 t176 = __builtin_elementwise_fma(t172, v126, t175);
    f32 v135 = At<f32>(locC0, 0xB0);
    f32 t177 = __builtin_elementwise_fma(t174, v135, t176);
    f32 t178 = t173 * v129;
    f32 t179 = __builtin_elementwise_fma(t172, v128, t178);
    f32 t180 = t173 * v130;
    f32 t181 = __builtin_elementwise_fma(t172, v131, t180);
    f32 v136 = self->mUnk458;
    f32 t182 = __builtin_elementwise_fma(t174, v133, t179);
    f32 t183 = __builtin_elementwise_fma(t174, v134, t181);
    f32 m234;
    if (v136 < 0.0f) {
        f32 v137 = self->mUnkD4;  // warm 33
        f32 v138 = At<f32>(locC0, 0x140);  // warm 33
        f32 t184 = __builtin_fabsf(v137 - v138);  // warm 33
        f32 v139 = At<f32>(G_71013BED30, 0);  // warm 33
        f32 t185 = (v137 < v138) ? -1.0f : 1.0f;  // warm 33
        f32 m226;  // warm 33
        f32 m227;  // warm 33
        if (t184 > v139) {  // warm 33
            f32 v140 = At<f32>(G_71013BE478, 0);  // warm 33
            f32 t186 = -(t185);  // warm 33
            f32 t187 = v140 - t184;  // warm 33
            m226 = t186;  // warm 33
            m227 = t187;  // warm 33
        } else {
            m226 = t185;  // warm 34
            m227 = t184;  // warm 34
        }
        f32 t188 = m226 * m227;  // warm 35
        f32 v141 = self->mUnk270;  // warm 35
        f32 v142 = At<f32>(locC0, 0x13C);  // warm 35
        f32 t189 = v141 - v142;  // warm 35
        f32 v143 = At<f32>(locC0, 0x144);  // warm 35
        f32 v144 = self->mUnk338;  // warm 35
        f32 v145 = self->mUnk460;  // warm 35
        f32 v146 = self->mUnk464;  // warm 35
        f32 t190 = t183 - v145;  // warm 35
        f32 t191 = t182 - v146;  // warm 35
        f32 t192 = v144 - v143;  // warm 35
        f32 v147 = self->mUnk45C;  // warm 35
        f32 t193 = t177 - v147;  // warm 35
        f32 t194 = t193 * t193;  // warm 35
        f32 t195 = __builtin_elementwise_fma(t190, t190, t194);  // warm 35
        f32 t196 = __builtin_elementwise_fma(t191, t191, t195);  // warm 35
        f32 m229;  // warm 35
        if (!(t196 > 0.0f)) {  // warm 35
            m229 = 0.0f;  // warm 35
        } else {
            v4f t197 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 36
            f64 v148 = At<f64>(G_71013BF2E0, 0);  // warm 36
            v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t196, vdupq_n_f32(0), 0), 0), t197, 0);  // warm 36
            v4f t199 = vcombine_f32(vget_low_f32(vmaxq_f32(t198, vreinterpretq_f32_f64(vsetq_lane_f64(v148, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 36
            v4f t200 = vcombine_f32(vrsqrte_f32(vget_low_f32(t199)), vdup_n_f32(0));  // warm 36
            v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));  // warm 36
            v4f t202 = vcombine_f32(vrsqrts_f32(vget_low_f32(t199), vget_low_f32(t201)), vdup_n_f32(0));  // warm 36
            v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t202)), vdup_n_f32(0));  // warm 36
            v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));  // warm 36
            v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t199), vget_low_f32(t204)), vdup_n_f32(0));  // warm 36
            v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));  // warm 36
            f32 t207 = t196 * vgetq_lane_f32(t206, 0);  // warm 36
            m229 = t207;  // warm 36
        }
        f32 v149 = At<f32>(loc0, 0xAC);  // warm 37
        f32 t208 = t188 * v149;  // warm 37
        f32 t209 = t189 * v149;  // warm 37
        f32 t210 = t192 * v149;  // warm 37
        f32 t211 = __builtin_fabsf(t208);  // warm 37
        f32 t212 = __builtin_fabsf(t209);  // warm 37
        f32 t213 = __builtin_fabsf(t210);  // warm 37
        f32 t214 = t211 / 180.0f;  // warm 37
        f32 t215 = t212 / 180.0f;  // warm 37
        f32 t216 = t213 * 0.25f;  // warm 37
        f32 t217 = m229 * 0.25f;  // warm 37
        f32 t218 = t216 - t217;  // warm 37
        f32 t219 = (t218 >= 0.0f) ? t216 : t217;  // warm 37
        f32 t220 = t215 - t219;  // warm 37
        f32 t221 = (t220 >= 0.0f) ? t215 : t219;  // warm 37
        f32 t222 = t214 - t221;  // warm 37
        f32 t223 = (t222 >= 0.0f) ? t214 : t221;  // warm 37
        f32 t224 = t223 + 0.25f;  // warm 37
        self->mUnk458 = t224;  // warm 37
        m234 = t224;  // warm 37
    } else {
        m234 = v136;
    }
    f32 v150 = self->mUnkB0;
    f32 t225 = v150 + m224;
    f32 v151 = At<f32>(loc0, 0x8C);
    self->mUnkB0 = t225;
    self->mUnkB4 = v150;
    f32 t226 = 0.0f - m234;
    f32 t227 = (t226 >= 0.0f) ? m234 : 0.0f;
    f32 t228 = (t226 >= 0.0f) ? 0.0f : m234;
    f32 t229 = __builtin_fabsf(t228 - t227);
    f32 m241;
    if (t229 < v151) {
        m241 = 1.0f;  // warm 38
    } else {
        f32 t230 = t227 - t225;
        f32 t231 = t228 - t227;
        f32 t232 = (t230 >= 0.0f) ? t227 : t225;
        f32 t233 = t232 - t228;
        f32 t234 = (t233 >= 0.0f) ? t228 : t232;
        f32 t235 = t234 - t227;
        f32 t236 = t235 / t231;
        m241 = t236;
    }
    f32 t237 = 0.0f - m241;
    f32 v152 = At<f32>(G_71013BED30, 0);
    f32 v153 = At<f32>(G_71013BE9B0, 0);
    f32 t238 = (t237 >= 0.0f) ? 0.0f : m241;
    f32 t239 = t238 + -1.0f;
    f32 t240 = t238 * v153;
    f32 t241 = (t239 >= 0.0f) ? v153 : t240;
    f32 t242 = __builtin_fabsf(t241);
    f32 m245;
    if (t242 <= v152) {
        m245 = t241;
    } else {
        f32 v154 = At<f32>(G_71013BEE04, 0);
        f32 t243 = t241 * v154;
        f32 v155 = At<f32>(G_71013BEC34, 0);
        f32 v156 = At<f32>(G_71013BEB2C, 0);
        f32 v157 = At<f32>(G_71013BE478, 0);
        f32 t244 = __builtin_bit_cast(f32, (u32)(t243 != t243 ? 0 : t243 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t243 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t243));
        f32 t245 = (f32)__builtin_bit_cast(s32, t244);
        f32 t246 = __builtin_elementwise_fma(t245, v155, t241);
        f32 t247 = t246 + v156;
        f32 t248 = v156 - t246;
        f32 t249 = t246 + v157;
        f32 t250 = t246 + v155;
        f32 t251 = (t248 >= 0.0f) ? t249 : t246;
        f32 t252 = (t247 >= 0.0f) ? t250 : t251;
        m245 = t252;
    }
    f32 t253 = m245 * m245;
    At<u32>(locC0, 0x5C) = 0x0;
    f32 v158 = At<f32>(G_71013BEC3C, 0);
    f32 v159 = At<f32>(G_71013BEF7C, 0);
    f32 v160 = At<f32>(G_71013BE8FC, 0);
    f32 t254 = m245 * t253;
    f32 t255 = m245 * v158;
    At<f32>(loc0, 0x48) = v159;
    At<f32>(loc0, 0x4C) = v158;
    f32 v161 = At<f32>(G_71013BE9B4, 0);
    f32 t256 = t253 * t254;
    f32 t257 = __builtin_elementwise_fma(t254, v159, t255);
    f32 v162 = self->mUnk33C;
    At<f32>(loc0, 0x40) = v161;
    At<f32>(loc0, 0x44) = v160;
    f32 t258 = t253 * t256;
    f32 t259 = __builtin_elementwise_fma(t256, v160, t257);
    f32 t260 = __builtin_elementwise_fma(t258, v161, t259);
    f32 v163 = self->mUnk340;
    f32 v164 = At<f32>(locC0, 0x13C);
    f32 v165 = At<f32>(locC0, 0x140);
    f32 t261 = v164 - v162;
    f32 t262 = __builtin_fabsf(v165 - v163);
    f32 t263 = t260 * t261;
    f32 t264 = v162 + t263;
    f32 t265 = (v165 < v163) ? -1.0f : 1.0f;
    At<f32>(locC0, 0x54) = t264;
    f32 m250;
    f32 m251;
    if (t262 > v152) {
        f32 v166 = At<f32>(G_71013BE478, 0);  // warm 39
        f32 t266 = -(t265);  // warm 39
        f32 t267 = v166 - t262;  // warm 39
        m250 = t266;  // warm 39
        m251 = t267;  // warm 39
    } else {
        m250 = t265;
        m251 = t262;
    }
    f32 t268 = m250 * m251;
    f32 v167 = At<f32>(loc0, 0xAC);
    At<f32>(loc0, 0x38) = t242;
    At<f32>(loc0, 0x3C) = t241;
    At<f32>(loc0, 0x60) = t182;
    At<f32>(loc0, 0x64) = v152;
    At<f32>(loc0, 0x34) = v153;
    At<f32>(loc0, 0x50) = m241;
    f32 t269 = t268 * v167;
    f32 v168 = self->mUnk330;
    At<f32>(loc0, 0x5C) = t183;
    f32 t270 = (v136 < 0.0f) ? t269 : v168;
    f32 t271 = t270 / 360.0f;
    f32 t272 = __builtin_bit_cast(f32, (u32)(t271 != t271 ? 0 : t271 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t271 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t271));
    f32 t273 = (f32)__builtin_bit_cast(s32, t272);
    f32 t274 = __builtin_elementwise_fma(t273, 360.0f, t269);
    f32 t275 = __builtin_fabsf(t274 - t270);
    f32 m255;
    if (t275 > 180.0f) {
        f32 m253;  // warm 40
        f32 l6 = t274;  // warm 40
        for (;;) {  // warm 40
            f32 t276 = (l6 < t270) ? 360.0f : -360.0f;  // warm 40
            f32 t277 = l6 + t276;  // warm 40
            f32 t278 = __builtin_fabsf(t277 - t270);  // warm 40
            if (!(t278 > 180.0f)) {  // warm 40
                m253 = t277;  // warm 40
                break;
            } else {
                l6 = t277;  // warm 41
                continue;
            }
        }
        m255 = m253;  // warm 42
    } else {
        m255 = t274;
    }
    f32 t279 = t260 * m255;
    f32 v169 = At<f32>(G_71013BEE04, 0);
    self->mUnk330 = m255;
    f32 v170 = self->mUnk334;
    self->mUnk270 = t264;
    self->mUnk304 = t264;
    self->mUnk308 = t264;
    f32 t280 = t279 * v109;
    At<f32>(loc0, 0x70) = v169;
    f32 t281 = v163 + t280;
    f32 t282 = t281 * v169;
    f32 v171 = At<f32>(loc0, 0xAC);
    f32 t283 = t264 * v171;
    f32 t284 = __builtin_bit_cast(f32, (u32)(t282 != t282 ? 0 : t282 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t282 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t282));
    f32 t285 = t283 + -15.0f;
    f32 t286 = (f32)__builtin_bit_cast(s32, t284);
    f32 t287 = t285 / 35.0f;
    f32 v172 = At<f32>(G_71013BE478, 0);
    f32 t288 = __builtin_elementwise_fma(-(t286), v172, t281);
    At<f32>(loc0, 0x74) = v172;
    f32 t289 = t288 + v172;
    f32 t290 = 0.0f - t287;
    f32 t291 = (t288 < 0.0f) ? t289 : t288;
    f32 v173 = At<f32>(locC0, 0x144);
    f32 v174 = self->mUnk344;
    At<f32>(locC0, 0x58) = t291;
    self->mUnkD4 = t291;
    f32 t292 = (t290 >= 0.0f) ? 0.0f : t287;
    f32 t293 = v173 - v174;
    f32 t294 = t260 * t293;
    f32 t295 = v174 + t294;
    f32 t296 = t292 + -1.0f;
    self->mUnk338 = t295;
    f32 t297 = t292 * 60.0f;
    f32 t298 = (t296 >= 0.0f) ? 60.0f : t297;
    self->mUnk274 = t298;
    new ((locC0 + 0x90)) Result(Fn_71001F3570((locC0 + 0x54), G_71013BFA7C));
    f32 v175 = At<f32>(locC0, 0x98);
    u32 t299 = __builtin_bit_cast(u32, v175);
    v4f m268;
    f32 m267;
    f32 m269;
    if ((u32)(0x7F800000u & (u32)~t299) == 0) {
        m268 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m267 = 0.0f;
        m269 = 0.0f;
    } else {
        f32 v176 = At<f32>(locC0, 0xB8);
        u32 t300 = __builtin_bit_cast(u32, v176);
        v4f m264;
        f32 m263;
        f32 m265;
        if ((u32)(0x7F800000u & (u32)~t300) == 0) {
            m264 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m263 = 0.0f;
            m265 = 0.0f;
        } else {
            f32 t301 = __builtin_elementwise_fma(v175, v175, 0.0f);
            f32 v177 = At<f32>(G_71013BE960, 0);
            f32 t302 = __builtin_elementwise_fma(v176, v176, t301);
            v4f m260;
            f32 m259;
            f32 m261;
            if (!(t302 >= v177)) {
                m260 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m259 = 0.0f;
                m261 = 0.0f;
            } else {
                v4f t303 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v175, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t304 = __builtin_bit_cast(f64, (u64)t300);
                v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t303), vget_low_f32(t303)), vdup_n_f32(0));
                v4f t306 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t304, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t303), 1));
                v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t304, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t304, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t308 = vcombine_f32(vget_low_f32(vaddq_f32(t307, t305)), vdup_n_f32(0));
                v4f t309 = vcombine_f32(vpadd_f32(vget_low_f32(t308), vget_low_f32(t308)), vdup_n_f32(0));
                v4f t310 = vcombine_f32(vrsqrte_f32(vget_low_f32(t309)), vdup_n_f32(0));
                v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
                v4f t312 = vcombine_f32(vrsqrts_f32(vget_low_f32(t309), vget_low_f32(t311)), vdup_n_f32(0));
                v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
                v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t313), vget_low_f32(t313)), vdup_n_f32(0));
                v4f t315 = vcombine_f32(vrsqrts_f32(vget_low_f32(t309), vget_low_f32(t314)), vdup_n_f32(0));
                v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t313), vget_low_f32(t315)), vdup_n_f32(0));
                v4f t317 = vmulxq_laneq_f32(t306, t316, 0);
                f32 t318 = vgetq_lane_f32(t317, 2);
                f32 t319 = vgetq_lane_f32(t317, 1);
                m260 = t317;
                m259 = t319;
                m261 = t318;
            }
            m264 = m260;
            m263 = m259;
            m265 = m261;
        }
        m268 = m264;
        m267 = m263;
        m269 = m265;
    }
    self->mUnkC4 = vgetq_lane_f32(m268, 0);
    self->mUnkC8 = m267;
    u64 v178 = self->mUnk10;
    self->mUnkCC = m269;
    u32 v179 = At<u32>((void*)v178, 0xE8);
    f32 m271;
    if (v179 == 0) {
        m271 = 0.0f;
    } else {
        u64 v180 = At<u64>((void*)v178, 0xF0);
        f32 v181 = At<f32>((void*)v180, 0x0);
        m271 = v181;
    }
    u32 v182 = At<u32>((void*)v178, 0x88);
    f32 m273;
    if (v182 == 0) {
        m273 = 0.0f;
    } else {
        u64 v183 = At<u64>((void*)v178, 0x90);
        f32 v184 = At<f32>((void*)v183, 0x0);
        m273 = v184;
    }
    f32 v185 = At<f32>(loc0, 0xAC);
    f32 t320 = v170 * v185;
    f32 t321 = m45 * v185;
    f32 t322 = m271 - m273;
    u32 v186 = At<u32>((void*)v178, 0xB8);
    f32 t323 = (t322 >= 0.0f) ? m273 : m271;
    f32 m275;
    if (v186 == 0) {
        m275 = 0.0f;
    } else {
        u64 v187 = At<u64>((void*)v178, 0xC0);
        f32 v188 = At<f32>((void*)v187, 0x0);
        m275 = v188;
    }
    At<f32>(loc0, 0x54) = t321;
    f32 t324 = t321 - t320;
    f32 t325 = t323 - m275;
    f32 t326 = (t325 >= 0.0f) ? m275 : t323;
    f32 t327 = t326 * v109;
    At<f32>(locC0, 0x50) = t327;
    f32 m276;
    if (v179 == 0) {
        m276 = 0.0f;
    } else {
        u32 t328 = (u32)(v179 - 0x1u);
        u64 v189 = At<u64>((void*)v178, 0xF0);
        u64 t329 = (u64)((u64)(s64)(s32)t328 * (u64)(s64)(s32)0x1Cu);
        u64 t330 = (u64)((u8*)v189) + t329;
        f32 v190 = At<f32>((void*)t330, 0x0);
        m276 = v190;
    }
    f32 t331 = __builtin_elementwise_fma(t324, t260, t320);
    f32 m278;
    if (v182 == 0) {
        m278 = 0.0f;
    } else {
        u32 t332 = (u32)(v182 - 0x1u);
        u64 v191 = At<u64>((void*)v178, 0x90);
        u64 t333 = (u64)((u64)(s64)(s32)t332 * (u64)(s64)(s32)0x1Cu);
        u64 t334 = (u64)((u8*)v191) + t333;
        f32 v192 = At<f32>((void*)t334, 0x0);
        m278 = v192;
    }
    u64 v193 = At<u64>(loc0, 0x90);
    u64 v194 = At<u64>(loc0, 0x98);
    f32 t335 = t331 * v109;
    f32 t336 = m276 - m278;
    f32 t337 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), 2);
    f32 t338 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), 1);
    f32 t339 = (t336 >= 0.0f) ? m276 : m278;
    At<f32>(loc0, 0x80) = t338;
    f32 m281;
    if (v186 == 0) {
        m281 = 0.0f;
    } else {
        u32 t340 = (u32)(v186 - 0x1u);
        u64 v195 = At<u64>((void*)v178, 0xC0);
        u64 t341 = (u64)((u64)(s64)(s32)t340 * (u64)(s64)(s32)0x1Cu);
        u64 t342 = (u64)((u8*)v195) + t341;
        f32 v196 = At<f32>((void*)t342, 0x0);
        m281 = v196;
    }
    f32 t343 = t339 - m281;
    At<f32>(loc0, 0x78) = v109;
    At<u8>(locC0, 0x64) = 0x0;
    f32 t344 = (t343 >= 0.0f) ? t339 : m281;
    f32 v197 = At<f32>((void*)v178, 0x3C);
    f32 t345 = t344 * v109;
    At<f32>(locC0, 0x4C) = t345;
    Fn_Init7894A4((u8*)self + 0x300, m47, (u8*)self + 0xD0, (u8*)self + 0x8C, m147, (locC0 + 0xD0), (locC0 + 0x148), (u8*)self + 0xC4, 0x1, 0x0, (locC0 + 0x50), (locC0 + 0x4C), (locC0 + 0x60), m224, v197, t343);
    f32 v198 = At<f32>(loc0, 0x68);
    f32 v199 = At<f32>(loc0, 0x6C);
    self->mUnkC0 = m142;
    u64 v200 = self->mUnk10;
    At<f32>(loc0, 0x6C) = t335;
    self->mUnkB8 = v198;
    self->mUnkBC = v199;
    f32 v201 = At<f32>(locC0, 0x54);
    f32 t346 = t335 + v201;
    At<f32>(locC0, 0x48) = t346;
    f32 v202 = At<f32>(loc0, 0x7C);
    Fn_Init789148((u8*)self + 0x348, (u8*)v200 + 0x78, (u8*)v200 + 0xA8, (u8*)v200 + 0x48, (u8*)v200 + 0x8, (locC0 + 0x48), m146, v202);
    f32 v203 = At<f32>(locC0, 0x58);
    f32 t347 = v203 * 0.5f;
    f32 r26 = Fn_cosf(t347);
    f32 r27 = Fn_sinf(t347);
    u64 v204 = At<u64>(loc0, 0x90);
    u64 v205 = At<u64>(loc0, 0x98);
    f32 v206 = At<f32>(loc0, 0x80);
    At<f32>(loc0, 0x68) = t337;
    f32 t348 = __builtin_bit_cast(f32, (u32)v204) * r27;
    f32 t349 = v206 * r27;
    f32 t350 = t337 * r27;
    f32 t351 = __builtin_elementwise_fma(r26, 0.0f, t349);
    f32 t352 = t350 * 0.0f;
    f32 t353 = __builtin_elementwise_fma(r26, 0.0f, t352);
    f32 t354 = t348 * 0.0f;
    f32 t355 = t349 * 0.0f;
    f32 t356 = __builtin_elementwise_fma(t348, 0.0f, t355);
    f32 t357 = __builtin_elementwise_fma(t350, -0.0f, t351);
    f32 t358 = t353 - t348;
    f32 t359 = r26 + t354;
    f32 t360 = t350 + t356;
    f32 t361 = __builtin_elementwise_fma(t349, -0.0f, t359);
    f32 t362 = t349 * t360;
    f32 t363 = __builtin_elementwise_fma(t358, r26, t362);
    f32 t364 = t348 * t360;
    f32 t365 = __builtin_elementwise_fma(t357, r26, t364);
    f32 t366 = __builtin_elementwise_fma(-(t358), t350, t365);
    f32 t367 = __builtin_elementwise_fma(-(t361), t348, t363);
    f32 t368 = __builtin_elementwise_fma(t349, t361, t366);
    f32 t369 = __builtin_elementwise_fma(t350, t357, t367);
    f32 t370 = t350 * t360;
    f32 t371 = __builtin_elementwise_fma(t361, r26, t370);
    f32 t372 = __builtin_elementwise_fma(-(t357), t349, t371);
    f32 t373 = __builtin_elementwise_fma(t348, t358, t372);
    At<f32>(locC0, 0x3C) = t368;
    At<f32>(locC0, 0x40) = t369;
    At<f32>(locC0, 0x44) = t373;
    Floats3f r28 = Fn_Init452F3C((u8*)self + 0x348, m47, (locC0 + 0xDC), (locC0 + 0x3C), (locC0 + 0x48), a3, m224);
    f32 v207 = self->mUnk464;
    At<f32>(loc0, 0x58) = v207;
    f32 v208 = At<f32>(locC0, 0x54);
    f32 v209 = At<f32>(loc0, 0xAC);
    u64 v210 = self->mUnk10;
    f32 v211 = self->mUnk45C;
    f32 v212 = self->mUnk460;
    f32 t374 = v208 * v209;
    f32 r29 = Fn_EvaluateCurveRaw((u8*)v210 + 0x78, 0x0, t374, v209, r28.f2);
    u32 v213 = (u32)(s8)At<u8>((void*)v210, 0xA2);
    f32 m307;
    if (v213 == 0x1u) {
        f32 v214 = At<f32>((void*)v210, 0x98);
        f32 v215 = At<f32>((void*)v210, 0x9C);
        f32 t375 = v214 - r29;
        f32 t376 = (t375 >= 0.0f) ? v214 : r29;
        f32 t377 = t376 - v215;
        f32 t378 = (t377 >= 0.0f) ? v215 : t376;
        m307 = t378;
    } else {
        f32 m301;
        if (v213 == 0x2u) {
            f32 v216 = At<f32>((void*)v210, 0x98);  // warm 43
            f32 v217 = At<f32>((void*)v210, 0x9C);  // warm 43
            f32 t379 = v217 - v216;  // warm 43
            f32 m295;  // warm 43
            if (!(t379 > 0.0f)) {  // warm 43
                m295 = v216;  // warm 43
            } else {
                f32 t380 = v217 + 1.1920928955078125e-07f;  // warm 44
                f32 m290;  // warm 44
                if (r29 > t380) {  // warm 44
                    f32 t381 = r29 - v217;  // warm 44
                    f32 t382 = t381 / t379;  // warm 44
                    u32 t383 = (u32)(t382 != t382 ? 0 : t382 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t382 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t382);  // warm 44
                    u32 t384 = (u32)(t383 + 0x1u);  // warm 44
                    f32 t385 = (f32)(s32)t384;  // warm 44
                    f32 t386 = __builtin_elementwise_fma(-(t379), t385, r29);  // warm 44
                    m290 = t386;  // warm 44
                } else {
                    f32 t387 = v216 + -1.1920928955078125e-07f;  // warm 45
                    f32 m286;  // warm 45
                    if (!(r29 < t387)) {  // warm 45
                        m286 = r29;  // warm 45
                    } else {
                        f32 t388 = r29 - v216;  // warm 46
                        f32 t389 = t388 / t379;  // warm 46
                        u32 t390 = (u32)(t389 != t389 ? 0 : t389 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t389 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t389);  // warm 46
                        u32 t391 = (u32)(((s32)(t390 - 0x0u) < 0) ? -t390 : t390);  // warm 46
                        u32 t392 = (u32)(t391 + 0x1u);  // warm 46
                        f32 t393 = (f32)(s32)t392;  // warm 46
                        f32 t394 = __builtin_elementwise_fma(t379, t393, r29);  // warm 46
                        m286 = t394;  // warm 46
                    }
                    m290 = m286;  // warm 47
                }
                m295 = m290;  // warm 48
            }
            m301 = m295;  // warm 49
        } else {
            m301 = r29;
        }
        m307 = m301;
    }
    u64 v218 = self->mUnk10;
    f32 v219 = At<f32>(loc0, 0x8C);
    f32 v220 = At<f32>((void*)v218, 0x208);
    f32 v221 = At<f32>((void*)v218, 0x20C);
    f32 t395 = v220 - v221;
    f32 t396 = (t395 >= 0.0f) ? v221 : v220;
    f32 t397 = (t395 >= 0.0f) ? v220 : v221;
    f32 t398 = __builtin_fabsf(t397 - t396);
    f32 m309;
    f32 m311;
    if (t398 < v219) {
        m309 = 1.0f;
        m311 = t397;
    } else {
        f32 v222 = At<f32>(loc0, 0x7C);
        f32 t399 = t397 - t396;
        f32 t400 = t396 - v222;
        f32 t401 = (t400 >= 0.0f) ? t396 : v222;
        f32 t402 = t401 - t397;
        f32 t403 = (t402 >= 0.0f) ? t397 : t401;
        f32 t404 = t403 - t396;
        f32 t405 = t404 / t399;
        m309 = t405;
        m311 = t403;
    }
    f32 v223 = At<f32>(loc0, 0x5C);
    f32 t406 = 1.0f - t260;
    f32 t407 = t177 * t260;
    f32 t408 = v223 * t260;
    f32 v224 = At<f32>(loc0, 0x60);
    f32 t409 = v224 * t260;
    f32 r30 = Fn_EvaluateCurveRaw((u8*)v218 + 0x48, 0x0, m309, v224, m311);
    u32 v225 = (u32)(s8)At<u8>((void*)v218, 0x72);
    f32 m329;
    if (v225 == 0x1u) {
        f32 v226 = At<f32>((void*)v218, 0x68);
        f32 v227 = At<f32>((void*)v218, 0x6C);
        f32 t410 = v226 - r30;
        f32 t411 = (t410 >= 0.0f) ? v226 : r30;
        f32 t412 = t411 - v227;
        f32 t413 = (t412 >= 0.0f) ? v227 : t411;
        m329 = t413;
    } else {
        f32 m324;
        if (v225 == 0x2u) {
            f32 v228 = At<f32>((void*)v218, 0x68);  // warm 50
            f32 v229 = At<f32>((void*)v218, 0x6C);  // warm 50
            f32 t414 = v229 - v228;  // warm 50
            f32 m320;  // warm 50
            if (!(t414 > 0.0f)) {  // warm 50
                m320 = v228;  // warm 50
            } else {
                f32 t415 = v229 + 1.1920928955078125e-07f;  // warm 51
                f32 m316;  // warm 51
                if (r30 > t415) {  // warm 51
                    f32 t416 = r30 - v229;  // warm 51
                    f32 t417 = t416 / t414;  // warm 51
                    u32 t418 = (u32)(t417 != t417 ? 0 : t417 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t417 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t417);  // warm 51
                    u32 t419 = (u32)(t418 + 0x1u);  // warm 51
                    f32 t420 = (f32)(s32)t419;  // warm 51
                    f32 t421 = __builtin_elementwise_fma(-(t414), t420, r30);  // warm 51
                    m316 = t421;  // warm 51
                } else {
                    f32 t422 = v228 + -1.1920928955078125e-07f;  // warm 52
                    f32 m313;  // warm 52
                    if (!(r30 < t422)) {  // warm 52
                        m313 = r30;  // warm 52
                    } else {
                        f32 t423 = r30 - v228;  // warm 53
                        f32 t424 = t423 / t414;  // warm 53
                        u32 t425 = (u32)(t424 != t424 ? 0 : t424 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t424 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t424);  // warm 53
                        u32 t426 = (u32)(((s32)(t425 - 0x0u) < 0) ? -t425 : t425);  // warm 53
                        u32 t427 = (u32)(t426 + 0x1u);  // warm 53
                        f32 t428 = (f32)(s32)t427;  // warm 53
                        f32 t429 = __builtin_elementwise_fma(t414, t428, r30);  // warm 53
                        m313 = t429;  // warm 53
                    }
                    m316 = m313;  // warm 54
                }
                m320 = m316;  // warm 55
            }
            m324 = m320;  // warm 56
        } else {
            m324 = r30;
        }
        m329 = m324;
    }
    f32 v230 = At<f32>(loc0, 0x58);
    f32 t430 = __builtin_elementwise_fma(v211, t406, t407);
    f32 t431 = __builtin_elementwise_fma(v212, t406, t408);
    u64 v231 = self->mUnk10;
    f32 t432 = __builtin_elementwise_fma(v230, t406, t409);
    f32 v232 = At<f32>((void*)v231, 0x214);
    f32 v233 = At<f32>((void*)v231, 0x210);
    f32 t433 = v232 - v233;
    f32 t434 = m329 * t433;
    f32 v234 = At<f32>((void*)v231, 0x218);
    f32 t435 = m307 + t434;
    f32 t436 = v234 - t435;
    f32 t437 = __builtin_elementwise_fma(t436, 0.0f, t435);
    f32 v235 = At<f32>(locC0, 0x58);
    f32 t438 = v235 * 0.5f;
    f32 r31 = Fn_cosf(t438);
    f32 r32 = Fn_sinf(t438);
    u64 v236 = At<u64>(loc0, 0x90);
    u64 v237 = At<u64>(loc0, 0x98);
    f32 v238 = At<f32>(loc0, 0x80);
    f32 t439 = __builtin_bit_cast(f32, (u32)v236) * r32;
    f32 v239 = At<f32>(loc0, 0x68);
    f32 t440 = v238 * r32;
    f32 t441 = v239 * r32;
    f32 t442 = __builtin_elementwise_fma(r31, 0.0f, t440);
    u64 v240 = self->mUnk10;
    f32 t443 = t439 * 0.0f;
    f32 t444 = t440 * 0.0f;
    f32 t445 = __builtin_elementwise_fma(t439, 0.0f, t444);
    f32 t446 = t441 * 0.0f;
    f32 t447 = __builtin_elementwise_fma(r31, 0.0f, t446);
    f32 t448 = __builtin_elementwise_fma(t441, -0.0f, t442);
    f32 t449 = r31 + t443;
    f32 t450 = t441 + t445;
    f32 t451 = t447 - t439;
    f32 v241 = At<f32>(locC0, 0x54);
    f32 t452 = __builtin_elementwise_fma(t440, -0.0f, t449);
    f32 t453 = t439 * t450;
    f32 t454 = __builtin_elementwise_fma(t448, r31, t453);
    f32 t455 = t440 * t450;
    f32 t456 = __builtin_elementwise_fma(t451, r31, t455);
    f32 t457 = t441 * t450;
    f32 t458 = __builtin_elementwise_fma(-(t451), t441, t454);
    f32 t459 = __builtin_elementwise_fma(t452, r31, t457);
    f32 t460 = __builtin_elementwise_fma(-(t452), t439, t456);
    f32 t461 = __builtin_elementwise_fma(-(t448), t440, t459);
    f32 t462 = __builtin_elementwise_fma(t440, t452, t458);
    f32 t463 = __builtin_elementwise_fma(t441, t448, t460);
    f32 v242 = At<f32>(loc0, 0x6C);
    f32 t464 = __builtin_elementwise_fma(t439, t451, t461);
    f32 t465 = v242 + v241;
    At<f32>(locC0, 0xC) = t462;
    At<f32>(locC0, 0x10) = t463;
    f32 v243 = At<f32>(loc0, 0xAC);
    At<f32>(locC0, 0x14) = t464;
    f32 t466 = v241 * v243;
    f32 r33 = Fn_EvaluateCurveRaw((u8*)v240 + 0xA8, 0x0, t466, t464, t462);
    u32 v244 = (u32)(s8)At<u8>((void*)v240, 0xD2);
    f32 m352;
    if (v244 == 0x1u) {
        f32 v245 = At<f32>((void*)v240, 0xC8);
        f32 v246 = At<f32>((void*)v240, 0xCC);
        f32 t467 = v245 - r33;
        f32 t468 = (t467 >= 0.0f) ? v245 : r33;
        f32 t469 = t468 - v246;
        f32 t470 = (t469 >= 0.0f) ? v246 : t468;
        m352 = t470;
    } else {
        f32 m347;
        if (v244 == 0x2u) {
            f32 v247 = At<f32>((void*)v240, 0xC8);  // warm 57
            f32 v248 = At<f32>((void*)v240, 0xCC);  // warm 57
            f32 t471 = v248 - v247;  // warm 57
            f32 m342;  // warm 57
            if (!(t471 > 0.0f)) {  // warm 57
                m342 = v247;  // warm 57
            } else {
                f32 t472 = v248 + 1.1920928955078125e-07f;  // warm 58
                f32 m338;  // warm 58
                if (r33 > t472) {  // warm 58
                    f32 t473 = r33 - v248;  // warm 58
                    f32 t474 = t473 / t471;  // warm 58
                    u32 t475 = (u32)(t474 != t474 ? 0 : t474 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t474 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t474);  // warm 58
                    u32 t476 = (u32)(t475 + 0x1u);  // warm 58
                    f32 t477 = (f32)(s32)t476;  // warm 58
                    f32 t478 = __builtin_elementwise_fma(-(t471), t477, r33);  // warm 58
                    m338 = t478;  // warm 58
                } else {
                    f32 t479 = v247 + -1.1920928955078125e-07f;  // warm 59
                    f32 m335;  // warm 59
                    if (!(r33 < t479)) {  // warm 59
                        m335 = r33;  // warm 59
                    } else {
                        f32 t480 = r33 - v247;  // warm 60
                        f32 t481 = t480 / t471;  // warm 60
                        u32 t482 = (u32)(t481 != t481 ? 0 : t481 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t481 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t481);  // warm 60
                        u32 t483 = (u32)(((s32)(t482 - 0x0u) < 0) ? -t482 : t482);  // warm 60
                        u32 t484 = (u32)(t483 + 0x1u);  // warm 60
                        f32 t485 = (f32)(s32)t484;  // warm 60
                        f32 t486 = __builtin_elementwise_fma(t471, t485, r33);  // warm 60
                        m335 = t486;  // warm 60
                    }
                    m338 = m335;  // warm 61
                }
                m342 = m338;  // warm 62
            }
            m347 = m342;  // warm 63
        } else {
            m347 = r33;
        }
        m352 = m347;
    }
    f32 v249 = self->mUnk450;
    f32 t487 = v249 * 10.0f;
    f32 v250 = At<f32>(loc0, 0x78);
    f32 t488 = t487 * v250;
    f32 v251 = At<f32>(loc0, 0xAC);
    f32 t489 = t465 + t488;
    At<f32>(locC0, 0x0) = t489;
    f32 v252 = self->mUnk338;
    f32 t490 = v252 * v251;
    new ((locC0 + 0x60)) Result(Fn_7100811C20((u8*)self + 0x348, m47, (locC0 + 0xDC), (locC0 + 0xC), (locC0 + 0xD0), (locC0 + 0x0), t490, t437, m352));
    f32 v253 = At<f32>(locC0, 0xE4);
    u32 t491 = (u32)((u32)m145 & 0x1u);
    f32 v254 = At<f32>(locC0, 0xF4);
    u64 v255 = self->mUnk10;
    u64 v256 = self->mUnk18;
    f32 v257 = At<f32>(locC0, 0x104);
    At<f32>(locC0, 0x0) = v253;
    At<f32>(locC0, 0x4) = v254;
    f32 v258 = At<f32>((void*)v255, 0x3C);
    f32 v259 = At<f32>(loc0, 0x84);
    At<f32>(locC0, 0x8) = v257;
    u64 v260 = self->mUnk28;
    u64 v261 = self->mUnk38;
    u64 v262 = self->mUnk48;
    At<u8>(loc0, 0x20) = (u8)t491;
    At<u8>(loc0, 0x18) = 0x1;
    At<void*>(loc0, 0x8) = (u8*)self + 0x58;
    At<void*>(loc0, 0x10) = a3;
    At<void*>(loc0, 0x0) = (locC0 + 0x60);
    new ((locC0 + 0xC)) Result(Fn_710078A110(m47, v256, v260, v261, v262, (locC0 + 0xC0), (locC0 + 0xD0), (locC0 + 0x0), v258, v259, (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8), (u64)At<void*>(loc0, 0x10), (u64)At<u8>(loc0, 0x18), (u64)At<u8>(loc0, 0x20)));
    Fn_memcpy((locC0 + 0x60), (u64)(u64)(locC0 + 0xC), 0x30);
    f32 v263 = At<f32>(locC0, 0x60);
    f32 t492 = t430 * v263;
    f32 v264 = At<f32>(locC0, 0x68);
    f32 v265 = At<f32>(locC0, 0x70);
    f32 t493 = t430 * v265;
    f32 v266 = At<f32>(locC0, 0x64);
    f32 v267 = At<f32>(locC0, 0x80);
    f32 v268 = At<f32>(locC0, 0x84);
    f32 t494 = t430 * v267;
    f32 t495 = t431 * v266;
    f32 t496 = t431 * v268;
    f32 t497 = t432 * v264;
    f32 v269 = At<f32>(locC0, 0x74);
    f32 t498 = t431 * v269;
    f32 v270 = At<f32>(G_71013BEE0C, 0);
    f32 t499 = t492 + t497;
    f32 v271 = At<f32>(locC0, 0x78);
    f32 t500 = t432 * v271;
    f32 t501 = t493 + t500;
    f32 v272 = At<f32>(locC0, 0x88);
    f32 t502 = t432 * v272;
    f32 t503 = t501 + t498;
    f32 t504 = t494 + t502;
    f32 t505 = t499 + t495;
    f32 t506 = t504 + t496;
    f32 t507 = __builtin_fabsf(t505);
    f32 m367;
    f32 m368;
    if (!(t507 < v270)) {
        f32 v273 = At<f32>(locC0, 0x6C);
        f32 v274 = At<f32>(locC0, 0x7C);
        f32 v275 = At<f32>(locC0, 0x8C);
        At<f32>(locC0, 0xC) = v273;
        At<f32>(locC0, 0x10) = v274;
        f32 t508 = t505 + v273;
        f32 t509 = t503 + v274;
        u64 v276 = self->mUnk18;
        u64 v277 = self->mUnk28;
        At<f32>(locC0, 0x14) = v275;
        At<f32>(locC0, 0x0) = t508;
        At<f32>(locC0, 0x4) = t509;
        f32 t510 = t506 + v275;
        At<f32>(locC0, 0x8) = t510;
        Floats3f r37 = Fn_InitCD5BD0(m47, v276, v277, (locC0 + 0xC), (locC0 + 0x0), a3, (loc0 + 0xB0), t510, t509);
        At<f32>(locC0, 0x6C) = r37.f0;
        f32 v278 = At<f32>(locC0, 0x68);
        At<f32>(locC0, 0x7C) = r37.f1;
        f32 v279 = At<f32>(locC0, 0x88);
        At<f32>(locC0, 0x8C) = r37.f2;
        m367 = v278;
        m368 = v279;
    } else {
        f32 t511 = __builtin_fabsf(t503);
        f32 m361;
        f32 m362;
        if (!(t511 < v270)) {
            f32 v280 = At<f32>(locC0, 0x6C);
            f32 v281 = At<f32>(locC0, 0x7C);
            f32 v282 = At<f32>(locC0, 0x8C);
            At<f32>(locC0, 0xC) = v280;
            At<f32>(locC0, 0x10) = v281;
            f32 t512 = t505 + v280;
            f32 t513 = t503 + v281;
            u64 v283 = self->mUnk18;
            u64 v284 = self->mUnk28;
            At<f32>(locC0, 0x14) = v282;
            At<f32>(locC0, 0x0) = t512;
            At<f32>(locC0, 0x4) = t513;
            f32 t514 = t506 + v282;
            At<f32>(locC0, 0x8) = t514;
            Floats3f r38 = Fn_InitCD5BD0(m47, v283, v284, (locC0 + 0xC), (locC0 + 0x0), a3, (loc0 + 0xB0), t514, t513);
            At<f32>(locC0, 0x6C) = r38.f0;
            f32 v285 = At<f32>(locC0, 0x68);
            At<f32>(locC0, 0x7C) = r38.f1;
            f32 v286 = At<f32>(locC0, 0x88);
            At<f32>(locC0, 0x8C) = r38.f2;
            m361 = v285;
            m362 = v286;
        } else {
            f32 t515 = __builtin_fabsf(t506);
            f32 m355;
            f32 m356;
            if (t515 < v270) {
                m355 = v264;
                m356 = v272;
            } else {
                f32 v287 = At<f32>(locC0, 0x6C);
                f32 v288 = At<f32>(locC0, 0x7C);
                f32 v289 = At<f32>(locC0, 0x8C);
                At<f32>(locC0, 0xC) = v287;
                At<f32>(locC0, 0x10) = v288;
                f32 t516 = t505 + v287;
                f32 t517 = t503 + v288;
                u64 v290 = self->mUnk18;
                u64 v291 = self->mUnk28;
                At<f32>(locC0, 0x14) = v289;
                At<f32>(locC0, 0x0) = t516;
                At<f32>(locC0, 0x4) = t517;
                f32 t518 = t506 + v289;
                At<f32>(locC0, 0x8) = t518;
                Floats3f r39 = Fn_InitCD5BD0(m47, v290, v291, (locC0 + 0xC), (locC0 + 0x0), a3, (loc0 + 0xB0), t518, t517);
                At<f32>(locC0, 0x6C) = r39.f0;
                f32 v292 = At<f32>(locC0, 0x68);
                At<f32>(locC0, 0x7C) = r39.f1;
                f32 v293 = At<f32>(locC0, 0x88);
                At<f32>(locC0, 0x8C) = r39.f2;
                m355 = v292;
                m356 = v293;
            }
            m361 = m355;
            m362 = m356;
        }
        m367 = m361;
        m368 = m362;
    }
    u32 t519 = __builtin_bit_cast(u32, m367);
    v4f m389;
    f32 m387;
    f32 m388;
    if ((u32)(0x7F800000u & (u32)~t519) == 0) {
        m389 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 64
        m387 = 0.0f;  // warm 64
        m388 = 0.0f;  // warm 64
    } else {
        u32 t520 = __builtin_bit_cast(u32, m368);
        v4f m383;
        f32 m381;
        f32 m382;
        if ((u32)(0x7F800000u & (u32)~t520) == 0) {
            m383 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m381 = 0.0f;
            m382 = 0.0f;
        } else {
            f32 t521 = __builtin_elementwise_fma(m367, m367, 0.0f);
            f32 t522 = __builtin_elementwise_fma(m368, m368, t521);
            f32 v294 = At<f32>(G_71013BE960, 0);
            v4f m377;
            f32 m375;
            f32 m376;
            if (!(t522 >= v294)) {
                m377 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m375 = 0.0f;
                m376 = 0.0f;
            } else {
                v4f t523 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m367, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t524 = __builtin_bit_cast(f64, (u64)t520);
                v4f t525 = vcombine_f32(vmul_f32(vget_low_f32(t523), vget_low_f32(t523)), vdup_n_f32(0));
                v4f t526 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t524, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t523), 1));
                v4f t527 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t524, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t524, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t528 = vcombine_f32(vget_low_f32(vaddq_f32(t527, t525)), vdup_n_f32(0));
                v4f t529 = vcombine_f32(vpadd_f32(vget_low_f32(t528), vget_low_f32(t528)), vdup_n_f32(0));
                v4f t530 = vcombine_f32(vrsqrte_f32(vget_low_f32(t529)), vdup_n_f32(0));
                v4f t531 = vcombine_f32(vmul_f32(vget_low_f32(t530), vget_low_f32(t530)), vdup_n_f32(0));
                v4f t532 = vcombine_f32(vrsqrts_f32(vget_low_f32(t529), vget_low_f32(t531)), vdup_n_f32(0));
                v4f t533 = vcombine_f32(vmul_f32(vget_low_f32(t530), vget_low_f32(t532)), vdup_n_f32(0));
                v4f t534 = vcombine_f32(vmul_f32(vget_low_f32(t533), vget_low_f32(t533)), vdup_n_f32(0));
                v4f t535 = vcombine_f32(vrsqrts_f32(vget_low_f32(t529), vget_low_f32(t534)), vdup_n_f32(0));
                v4f t536 = vcombine_f32(vmul_f32(vget_low_f32(t533), vget_low_f32(t535)), vdup_n_f32(0));
                v4f t537 = vmulxq_laneq_f32(t526, t536, 0);
                f32 t538 = vgetq_lane_f32(t537, 2);
                f32 t539 = vgetq_lane_f32(t537, 1);
                m377 = t537;
                m375 = t539;
                m376 = t538;
            }
            m383 = m377;
            m381 = m375;
            m382 = m376;
        }
        m389 = m383;
        m387 = m381;
        m388 = m382;
    }
    f32 v295 = self->mUnk468;
    self->mUnkC4 = vgetq_lane_f32(m389, 0);
    self->mUnkC8 = m387;
    self->mUnkCC = m388;
    f32 v296 = At<f32>(loc0, 0x88);
    f32 v297 = At<f32>(locC0, 0x6C);
    f32 t540 = v296 - v295;
    f32 v298 = At<f32>(locC0, 0x7C);
    f32 v299 = At<f32>(locC0, 0x8C);
    f32 v300 = At<f32>(locC0, 0x118);
    f32 t541 = __builtin_elementwise_fma(t540, t260, v295);
    f32 v301 = At<f32>(locC0, 0x128);
    f32 v302 = At<f32>(loc0, 0x70);
    f32 v303 = At<f32>(loc0, 0x74);
    f32 v304 = At<f32>(locC0, 0x138);
    u64 v305 = At<u64>((void*)m48, 0x38);
    f32 t542 = t541 * v302;
    f32 t543 = __builtin_bit_cast(f32, (u32)(t542 != t542 ? 0 : t542 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t542 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t542));
    f32 t544 = (f32)__builtin_bit_cast(s32, t543);
    f32 t545 = __builtin_elementwise_fma(-(t544), v303, t541);
    f32 t546 = t545 + v303;
    f32 t547 = (t545 < 0.0f) ? t546 : t545;
    new ((locC0 + 0xC)) Result(Fn_MatrixAngles1F3140(v305));
    f32 v306 = At<f32>(loc0, 0x64);
    u32 v307 = (u32)self->mUnk46C;
    if (v307 != 0) {
        f32 v308 = At<f32>(loc0, 0x38);
        f32 m392;
        if (!(v308 <= v306)) {
            f32 v309 = At<f32>(loc0, 0x3C);
            f32 v310 = At<f32>(loc0, 0x70);
            f32 t548 = v309 * v310;
            f32 v311 = At<f32>(G_71013BEC34, 0);
            f32 v312 = At<f32>(G_71013BEB2C, 0);
            f32 t549 = __builtin_bit_cast(f32, (u32)(t548 != t548 ? 0 : t548 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t548 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t548));
            f32 t550 = (f32)__builtin_bit_cast(s32, t549);
            f32 t551 = __builtin_elementwise_fma(t550, v311, v309);
            f32 v313 = At<f32>(loc0, 0x74);
            f32 t552 = t551 + v312;
            f32 t553 = v312 - t551;
            f32 t554 = t551 + v313;
            f32 t555 = t551 + v311;
            f32 t556 = (t553 >= 0.0f) ? t554 : t551;
            f32 t557 = (t552 >= 0.0f) ? t555 : t556;
            m392 = t557;
        } else {
            f32 v314 = At<f32>(loc0, 0x3C);
            m392 = v314;
        }
        f32 v315 = self->mUnk478;
        f32 t558 = v315 + -1.0f;
        f32 v316 = At<f32>(loc0, 0x8C);
        f32 t559 = (t558 >= 0.0f) ? 1.0f : v315;
        f32 t560 = (t558 >= 0.0f) ? v315 : 1.0f;
        f32 t561 = __builtin_fabsf(t560 - t559);
        f32 m396;
        if (t561 < v316) {
            m396 = 1.0f;
        } else {
            f32 t562 = m392 * m392;
            f32 v317 = At<f32>(loc0, 0x4C);
            f32 t563 = t560 - t559;
            f32 t564 = m392 * t562;
            f32 t565 = m392 * v317;
            f32 v318 = At<f32>(loc0, 0x48);
            f32 t566 = t562 * t564;
            f32 t567 = __builtin_elementwise_fma(t564, v318, t565);
            f32 v319 = At<f32>(loc0, 0x44);
            f32 t568 = t562 * t566;
            f32 t569 = __builtin_elementwise_fma(t566, v319, t567);
            f32 v320 = At<f32>(loc0, 0x40);
            f32 t570 = __builtin_elementwise_fma(t568, v320, t569);
            f32 t571 = t559 - t570;
            f32 t572 = (t571 >= 0.0f) ? t559 : t570;
            f32 t573 = t572 - t560;
            f32 t574 = (t573 >= 0.0f) ? t560 : t572;
            f32 t575 = t574 - t559;
            f32 t576 = t575 / t563;
            m396 = t576;
        }
        self->mUnk470 = m396;
        new ((locC0 + 0xC)) Result(Fn_71006D9624(self, m48, (locC0 + 0x10C), (locC0 + 0x60)));
        f32 v321 = At<f32>(locC0, 0x18);
        f32 v322 = At<f32>(locC0, 0x6C);
        f32 t577 = __builtin_fabsf(v321 - v322);
        f32 v323 = At<f32>(locC0, 0x28);
        f32 v324 = At<f32>(locC0, 0x38);
        f32 v325 = At<f32>(locC0, 0x7C);
        f32 v326 = At<f32>(locC0, 0x8C);
        if (!(t577 < v270)) {
            u64 v327 = self->mUnk18;
            u64 v328 = self->mUnk28;
            At<f32>(locC0, 0x0) = v322;
            At<f32>(locC0, 0x4) = v325;
            At<f32>(locC0, 0x8) = v326;
            At<f32>(loc0, 0xB0) = v321;
            At<f32>(loc0, 0xB4) = v323;
            At<f32>(loc0, 0xB8) = v324;
            Floats3f r42 = Fn_InitCD5BD0(m47, v327, v328, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v321, v323);
            u64 v329 = At<u64>(locC0, 0xC);
            At<f32>(locC0, 0x6C) = r42.f0;
            At<f32>(locC0, 0x7C) = r42.f1;
            At<f32>(locC0, 0x8C) = r42.f2;
            At<u64>(locC0, 0x60) = v329;
            u32 v330 = At<u32>(locC0, 0x14);
            At<u32>(locC0, 0x68) = v330;
            u64 v331 = At<u64>(locC0, 0x1C);
            At<u64>(locC0, 0x70) = v331;
            u32 v332 = At<u32>(locC0, 0x24);
            At<u32>(locC0, 0x78) = v332;
            u64 v333 = At<u64>(locC0, 0x2C);
            At<u64>(locC0, 0x80) = v333;
            u32 v334 = At<u32>(locC0, 0x34);
            At<u32>(locC0, 0x88) = v334;
        } else {
            f32 t578 = __builtin_fabsf(v323 - v325);
            if (!(t578 < v270)) {
                u64 v335 = self->mUnk18;
                u64 v336 = self->mUnk28;
                At<f32>(locC0, 0x0) = v322;
                At<f32>(locC0, 0x4) = v325;
                At<f32>(locC0, 0x8) = v326;
                At<f32>(loc0, 0xB0) = v321;
                At<f32>(loc0, 0xB4) = v323;
                At<f32>(loc0, 0xB8) = v324;
                Floats3f r43 = Fn_InitCD5BD0(m47, v335, v336, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v321, v323);
                u64 v337 = At<u64>(locC0, 0xC);
                At<f32>(locC0, 0x6C) = r43.f0;
                At<f32>(locC0, 0x7C) = r43.f1;
                At<f32>(locC0, 0x8C) = r43.f2;
                At<u64>(locC0, 0x60) = v337;
                u32 v338 = At<u32>(locC0, 0x14);
                At<u32>(locC0, 0x68) = v338;
                u64 v339 = At<u64>(locC0, 0x1C);
                At<u64>(locC0, 0x70) = v339;
                u32 v340 = At<u32>(locC0, 0x24);
                At<u32>(locC0, 0x78) = v340;
                u64 v341 = At<u64>(locC0, 0x2C);
                At<u64>(locC0, 0x80) = v341;
                u32 v342 = At<u32>(locC0, 0x34);
                At<u32>(locC0, 0x88) = v342;
            } else {
                f32 t579 = __builtin_fabsf(v324 - v326);
                if (t579 < v270) {
                    Fn_memcpy((locC0 + 0x60), (u64)(u64)(locC0 + 0xC), 0x30);  // warm 65
                } else {
                    u64 v343 = self->mUnk18;
                    u64 v344 = self->mUnk28;
                    At<f32>(locC0, 0x0) = v322;
                    At<f32>(locC0, 0x4) = v325;
                    At<f32>(locC0, 0x8) = v326;
                    At<f32>(loc0, 0xB0) = v321;
                    At<f32>(loc0, 0xB4) = v323;
                    At<f32>(loc0, 0xB8) = v324;
                    Floats3f r45 = Fn_InitCD5BD0(m47, v343, v344, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v321, v323);
                    u64 v345 = At<u64>(locC0, 0xC);
                    At<f32>(locC0, 0x6C) = r45.f0;
                    At<f32>(locC0, 0x7C) = r45.f1;
                    At<f32>(locC0, 0x8C) = r45.f2;
                    At<u64>(locC0, 0x60) = v345;
                    u32 v346 = At<u32>(locC0, 0x14);
                    At<u32>(locC0, 0x68) = v346;
                    u64 v347 = At<u64>(locC0, 0x1C);
                    At<u64>(locC0, 0x70) = v347;
                    u32 v348 = At<u32>(locC0, 0x24);
                    At<u32>(locC0, 0x78) = v348;
                    u64 v349 = At<u64>(locC0, 0x2C);
                    At<u64>(locC0, 0x80) = v349;
                    u32 v350 = At<u32>(locC0, 0x34);
                    At<u32>(locC0, 0x88) = v350;
                }
            }
        }
    } else {
        f32 v351 = self->mUnk450;
        f32 t580 = v351 * -10.0f;
        f32 v352 = At<f32>(loc0, 0x78);
        f32 t581 = t580 * v352;
        f32 v353 = At<f32>(locC0, 0xC);
        f32 v354 = At<f32>(locC0, 0x10);
        f32 t582 = v353 + t581;
        f32 v355 = At<f32>(loc0, 0xAC);
        f32 t583 = t582 * v355;
        f32 v356 = At<f32>(locC0, 0x13C);
        f32 v357 = At<f32>(locC0, 0x140);
        f32 t584 = __builtin_fabsf(v354 - v357);
        f32 t585 = v356 * v355;
        f32 v358 = At<f32>(loc0, 0x54);
        f32 t586 = v358 + t585;
        f32 t587 = (v354 < v357) ? -1.0f : 1.0f;
        f32 t588 = __builtin_fabsf(t583 - t586);
        f32 m418;
        f32 m419;
        if (t584 > v306) {
            f32 v359 = At<f32>(loc0, 0x74);  // warm 66
            f32 t589 = -(t587);  // warm 66
            f32 t590 = v359 - t584;  // warm 66
            m418 = t589;  // warm 66
            m419 = t590;  // warm 66
        } else {
            m418 = t587;
            m419 = t584;
        }
        f32 t591 = m418 * m419;
        f32 v360 = At<f32>(loc0, 0xAC);
        f32 v361 = At<f32>(locC0, 0x14);
        f32 t592 = t591 * v360;
        f32 t593 = v361 * v360;
        f32 v362 = At<f32>(locC0, 0x144);
        f32 t594 = __builtin_fabsf(t592);
        f32 t595 = v362 * v360;
        f32 t596 = t588 - t594;
        f32 t597 = __builtin_fabsf(t593 - t595);
        f32 t598 = (t596 >= 0.0f) ? t588 : t594;
        f32 t599 = t598 - t597;
        f32 t600 = (t599 >= 0.0f) ? t598 : t597;
        f32 v363 = At<f32>(G_71013BEC88, 0);
        if (t600 < v363) {
            f32 t601 = t583 - t586;
            f32 t602 = t593 - t595;
            self->mUnk46C = 0x1;
            f32 v364 = At<f32>(locC0, 0x54);
            f32 v365 = At<f32>(G_71013BE74C, 0);
            f32 v366 = At<f32>(locC0, 0x58);
            f32 t603 = v297 - v300;
            f32 t604 = v298 - v301;
            f32 t605 = v299 - v304;
            f32 t606 = __builtin_fabsf(v354 - v366);
            f32 t607 = v364 * v365;
            f32 t608 = t583 + t607;
            f32 t609 = (v354 < v366) ? -1.0f : 1.0f;
            f32 m420;
            f32 m422;
            if (t606 > v306) {
                f32 v367 = At<f32>(loc0, 0x74);  // warm 67
                f32 t610 = -(t609);  // warm 67
                f32 t611 = v367 - t606;  // warm 67
                m420 = t610;  // warm 67
                m422 = t611;  // warm 67
            } else {
                m420 = t609;
                m422 = t606;
            }
            f32 t612 = m420 * m422;
            f32 v368 = At<f32>(loc0, 0xAC);
            f32 t613 = t608 / t601;
            f32 v369 = At<f32>(loc0, 0x8C);
            f32 v370 = At<f32>(locC0, 0x5C);
            self->mUnk47C = t603;
            self->mUnk480 = t604;
            self->mUnk484 = t605;
            f32 t614 = t612 * v368;
            f32 t615 = v370 * v368;
            f32 t616 = t593 - t615;
            f32 t617 = __builtin_fabsf(t613);
            f32 t618 = t614 / t592;
            f32 t619 = (t588 < v369) ? v363 : t617;
            f32 t620 = __builtin_fabsf(t618);
            f32 t621 = (t594 < v369) ? v363 : t620;
            f32 t622 = t619 - t621;
            f32 t623 = (t622 >= 0.0f) ? t619 : t621;
            f32 t624 = t616 / t602;
            f32 t625 = __builtin_fabsf(t624);
            f32 t626 = (t597 < v369) ? v363 : t625;
            f32 t627 = t623 - t626;
            f32 v371 = self->mUnk458;
            f32 t628 = (t627 >= 0.0f) ? t623 : t626;
            f32 t629 = t628 * v363;
            self->mUnk474 = t629;
            f32 t630 = 0.0f - v371;
            f32 t631 = (t630 >= 0.0f) ? v371 : 0.0f;
            f32 t632 = (t630 >= 0.0f) ? 0.0f : v371;
            f32 t633 = __builtin_fabsf(t632 - t631);
            f32 m423;
            if (t633 < v369) {
                m423 = 1.0f;
            } else {
                f32 v372 = self->mUnkB4;
                f32 t634 = t632 - t631;
                f32 t635 = t631 - v372;
                f32 t636 = (t635 >= 0.0f) ? t631 : v372;
                f32 t637 = t636 - t632;
                f32 t638 = (t637 >= 0.0f) ? t632 : t636;
                f32 t639 = t638 - t631;
                f32 t640 = t639 / t634;
                m423 = t640;
            }
            f32 t641 = 0.0f - m423;
            f32 v373 = At<f32>(loc0, 0x34);
            f32 t642 = (t641 >= 0.0f) ? 0.0f : m423;
            f32 t643 = t642 + -1.0f;
            f32 t644 = t642 * v373;
            f32 t645 = (t643 >= 0.0f) ? v373 : t644;
            f32 t646 = __builtin_fabsf(t645);
            f32 m428;
            if (t646 <= v306) {
                m428 = t645;
            } else {
                f32 v374 = At<f32>(loc0, 0x70);
                f32 t647 = t645 * v374;
                f32 v375 = At<f32>(G_71013BEC34, 0);
                f32 v376 = At<f32>(G_71013BEB2C, 0);
                f32 t648 = __builtin_bit_cast(f32, (u32)(t647 != t647 ? 0 : t647 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t647 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t647));
                f32 t649 = (f32)__builtin_bit_cast(s32, t648);
                f32 t650 = __builtin_elementwise_fma(t649, v375, t645);
                f32 t651 = t650 + v375;
                f32 v377 = At<f32>(loc0, 0x74);
                f32 t652 = t650 + v376;
                f32 t653 = v376 - t650;
                f32 t654 = t650 + v377;
                f32 t655 = (t653 >= 0.0f) ? t654 : t650;
                f32 t656 = (t652 >= 0.0f) ? t651 : t655;
                m428 = t656;
            }
            f32 t657 = m428 * m428;
            f32 v378 = At<f32>(loc0, 0x48);
            f32 v379 = At<f32>(loc0, 0x4C);
            f32 t658 = m428 * v379;
            f32 t659 = m428 * t657;
            f32 t660 = __builtin_elementwise_fma(t659, v378, t658);
            f32 t661 = t657 * t659;
            f32 v380 = At<f32>(loc0, 0x44);
            f32 t662 = __builtin_elementwise_fma(t661, v380, t660);
            f32 t663 = t657 * t661;
            f32 v381 = At<f32>(loc0, 0x40);
            f32 t664 = __builtin_elementwise_fma(t663, v381, t662);
            self->mUnk478 = t664;
            f32 v382 = At<f32>(loc0, 0x38);
            f32 m438;
            if (!(v382 <= v306)) {
                f32 v383 = At<f32>(loc0, 0x3C);
                f32 v384 = At<f32>(loc0, 0x70);
                f32 t665 = v383 * v384;
                f32 v385 = At<f32>(G_71013BEC34, 0);
                f32 v386 = At<f32>(G_71013BEB2C, 0);
                f32 t666 = __builtin_bit_cast(f32, (u32)(t665 != t665 ? 0 : t665 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t665 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t665));
                f32 t667 = (f32)__builtin_bit_cast(s32, t666);
                f32 t668 = __builtin_elementwise_fma(t667, v385, v383);
                f32 v387 = At<f32>(loc0, 0x74);
                f32 t669 = t668 + v386;
                f32 t670 = v386 - t668;
                f32 t671 = t668 + v387;
                f32 t672 = t668 + v385;
                f32 t673 = (t670 >= 0.0f) ? t671 : t668;
                f32 t674 = (t669 >= 0.0f) ? t672 : t673;
                m438 = t674;
            } else {
                f32 v388 = At<f32>(loc0, 0x3C);
                m438 = v388;
            }
            f32 v389 = self->mUnk478;
            f32 t675 = v389 + -1.0f;
            f32 v390 = At<f32>(loc0, 0x8C);
            f32 t676 = (t675 >= 0.0f) ? 1.0f : v389;
            f32 t677 = (t675 >= 0.0f) ? v389 : 1.0f;
            f32 t678 = __builtin_fabsf(t677 - t676);
            f32 m441;
            if (t678 < v390) {
                m441 = 1.0f;
            } else {
                f32 t679 = m438 * m438;
                f32 v391 = At<f32>(loc0, 0x4C);
                f32 t680 = t677 - t676;
                f32 t681 = m438 * t679;
                f32 t682 = m438 * v391;
                f32 v392 = At<f32>(loc0, 0x48);
                f32 t683 = t679 * t681;
                f32 t684 = __builtin_elementwise_fma(t681, v392, t682);
                f32 v393 = At<f32>(loc0, 0x44);
                f32 t685 = t679 * t683;
                f32 t686 = __builtin_elementwise_fma(t683, v393, t684);
                f32 v394 = At<f32>(loc0, 0x40);
                f32 t687 = __builtin_elementwise_fma(t685, v394, t686);
                f32 t688 = t676 - t687;
                f32 t689 = (t688 >= 0.0f) ? t676 : t687;
                f32 t690 = t689 - t677;
                f32 t691 = (t690 >= 0.0f) ? t677 : t689;
                f32 t692 = t691 - t676;
                f32 t693 = t692 / t680;
                m441 = t693;
            }
            self->mUnk470 = m441;
            new ((locC0 + 0xC)) Result(Fn_71006D9624(self, m48, (locC0 + 0x10C), (locC0 + 0x60)));
            f32 v395 = At<f32>(locC0, 0x18);
            f32 v396 = At<f32>(locC0, 0x6C);
            f32 t694 = __builtin_fabsf(v395 - v396);
            f32 v397 = At<f32>(locC0, 0x28);
            f32 v398 = At<f32>(locC0, 0x38);
            f32 v399 = At<f32>(locC0, 0x7C);
            f32 v400 = At<f32>(locC0, 0x8C);
            if (!(t694 < v270)) {
                u64 v401 = self->mUnk18;
                u64 v402 = self->mUnk28;
                At<f32>(locC0, 0x0) = v396;
                At<f32>(locC0, 0x4) = v399;
                At<f32>(locC0, 0x8) = v400;
                At<f32>(loc0, 0xB0) = v395;
                At<f32>(loc0, 0xB4) = v397;
                At<f32>(loc0, 0xB8) = v398;
                Floats3f r47 = Fn_InitCD5BD0(m47, v401, v402, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v395, v397);
                u64 v403 = At<u64>(locC0, 0xC);
                At<f32>(locC0, 0x6C) = r47.f0;
                At<f32>(locC0, 0x7C) = r47.f1;
                At<f32>(locC0, 0x8C) = r47.f2;
                At<u64>(locC0, 0x60) = v403;
                u32 v404 = At<u32>(locC0, 0x14);
                At<u32>(locC0, 0x68) = v404;
                u64 v405 = At<u64>(locC0, 0x1C);
                At<u64>(locC0, 0x70) = v405;
                u32 v406 = At<u32>(locC0, 0x24);
                At<u32>(locC0, 0x78) = v406;
                u64 v407 = At<u64>(locC0, 0x2C);
                At<u64>(locC0, 0x80) = v407;
                u32 v408 = At<u32>(locC0, 0x34);
                At<u32>(locC0, 0x88) = v408;
            } else {
                f32 t695 = __builtin_fabsf(v397 - v399);
                if (!(t695 < v270)) {
                    u64 v409 = self->mUnk18;
                    u64 v410 = self->mUnk28;
                    At<f32>(locC0, 0x0) = v396;
                    At<f32>(locC0, 0x4) = v399;
                    At<f32>(locC0, 0x8) = v400;
                    At<f32>(loc0, 0xB0) = v395;
                    At<f32>(loc0, 0xB4) = v397;
                    At<f32>(loc0, 0xB8) = v398;
                    Floats3f r48 = Fn_InitCD5BD0(m47, v409, v410, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v395, v397);
                    u64 v411 = At<u64>(locC0, 0xC);
                    At<f32>(locC0, 0x6C) = r48.f0;
                    At<f32>(locC0, 0x7C) = r48.f1;
                    At<f32>(locC0, 0x8C) = r48.f2;
                    At<u64>(locC0, 0x60) = v411;
                    u32 v412 = At<u32>(locC0, 0x14);
                    At<u32>(locC0, 0x68) = v412;
                    u64 v413 = At<u64>(locC0, 0x1C);
                    At<u64>(locC0, 0x70) = v413;
                    u32 v414 = At<u32>(locC0, 0x24);
                    At<u32>(locC0, 0x78) = v414;
                    u64 v415 = At<u64>(locC0, 0x2C);
                    At<u64>(locC0, 0x80) = v415;
                    u32 v416 = At<u32>(locC0, 0x34);
                    At<u32>(locC0, 0x88) = v416;
                } else {
                    f32 t696 = __builtin_fabsf(v398 - v400);
                    if (t696 < v270) {
                        Fn_memcpy((locC0 + 0x60), (u64)(u64)(locC0 + 0xC), 0x30);  // warm 68
                    } else {
                        u64 v417 = self->mUnk18;
                        u64 v418 = self->mUnk28;
                        At<f32>(locC0, 0x0) = v396;
                        At<f32>(locC0, 0x4) = v399;
                        At<f32>(locC0, 0x8) = v400;
                        At<f32>(loc0, 0xB0) = v395;
                        At<f32>(loc0, 0xB4) = v397;
                        At<f32>(loc0, 0xB8) = v398;
                        Floats3f r50 = Fn_InitCD5BD0(m47, v417, v418, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v395, v397);
                        u64 v419 = At<u64>(locC0, 0xC);
                        At<f32>(locC0, 0x6C) = r50.f0;
                        At<f32>(locC0, 0x7C) = r50.f1;
                        At<f32>(locC0, 0x8C) = r50.f2;
                        At<u64>(locC0, 0x60) = v419;
                        u32 v420 = At<u32>(locC0, 0x14);
                        At<u32>(locC0, 0x68) = v420;
                        u64 v421 = At<u64>(locC0, 0x1C);
                        At<u64>(locC0, 0x70) = v421;
                        u32 v422 = At<u32>(locC0, 0x24);
                        At<u32>(locC0, 0x78) = v422;
                        u64 v423 = At<u64>(locC0, 0x2C);
                        At<u64>(locC0, 0x80) = v423;
                        u32 v424 = At<u32>(locC0, 0x34);
                        At<u32>(locC0, 0x88) = v424;
                    }
                }
            }
        } else {
            f32 v425 = At<f32>(loc0, 0x50);
            f32 t697 = v425 + -1.0f;
            f32 v426 = At<f32>(loc0, 0x8C);
            f32 t698 = __builtin_fabsf(t697);
            if (!(!(t698 < v426))) {
                f32 t699 = t583 - t586;
                f32 t700 = t593 - t595;
                self->mUnk46C = 0x1;
                f32 v427 = At<f32>(locC0, 0x54);
                f32 v428 = At<f32>(G_71013BE74C, 0);
                f32 v429 = At<f32>(locC0, 0x58);
                f32 t701 = v297 - v300;
                f32 t702 = v298 - v301;
                f32 t703 = v299 - v304;
                f32 t704 = __builtin_fabsf(v354 - v429);
                f32 t705 = v427 * v428;
                f32 t706 = t583 + t705;
                f32 t707 = (v354 < v429) ? -1.0f : 1.0f;
                f32 m465;
                f32 m467;
                if (t704 > v306) {
                    f32 v430 = At<f32>(loc0, 0x74);  // warm 69
                    f32 t708 = -(t707);  // warm 69
                    f32 t709 = v430 - t704;  // warm 69
                    m465 = t708;  // warm 69
                    m467 = t709;  // warm 69
                } else {
                    m465 = t707;
                    m467 = t704;
                }
                f32 t710 = m465 * m467;
                f32 v431 = At<f32>(loc0, 0xAC);
                f32 t711 = t706 / t699;
                f32 v432 = At<f32>(loc0, 0x8C);
                f32 v433 = At<f32>(locC0, 0x5C);
                self->mUnk47C = t701;
                self->mUnk480 = t702;
                self->mUnk484 = t703;
                f32 t712 = t710 * v431;
                f32 t713 = v433 * v431;
                f32 t714 = t593 - t713;
                f32 t715 = __builtin_fabsf(t711);
                f32 t716 = t712 / t592;
                f32 t717 = (t588 < v432) ? v363 : t715;
                f32 t718 = __builtin_fabsf(t716);
                f32 t719 = (t594 < v432) ? v363 : t718;
                f32 t720 = t717 - t719;
                f32 t721 = (t720 >= 0.0f) ? t717 : t719;
                f32 t722 = t714 / t700;
                f32 t723 = __builtin_fabsf(t722);
                f32 t724 = (t597 < v432) ? v363 : t723;
                f32 t725 = t721 - t724;
                f32 v434 = self->mUnk458;
                f32 t726 = (t725 >= 0.0f) ? t721 : t724;
                f32 t727 = t726 * v363;
                self->mUnk474 = t727;
                f32 t728 = 0.0f - v434;
                f32 t729 = (t728 >= 0.0f) ? v434 : 0.0f;
                f32 t730 = (t728 >= 0.0f) ? 0.0f : v434;
                f32 t731 = __builtin_fabsf(t730 - t729);
                f32 m468;
                if (t731 < v432) {
                    m468 = 1.0f;
                } else {
                    f32 v435 = self->mUnkB4;
                    f32 t732 = t730 - t729;
                    f32 t733 = t729 - v435;
                    f32 t734 = (t733 >= 0.0f) ? t729 : v435;
                    f32 t735 = t734 - t730;
                    f32 t736 = (t735 >= 0.0f) ? t730 : t734;
                    f32 t737 = t736 - t729;
                    f32 t738 = t737 / t732;
                    m468 = t738;
                }
                f32 t739 = 0.0f - m468;
                f32 v436 = At<f32>(loc0, 0x34);
                f32 t740 = (t739 >= 0.0f) ? 0.0f : m468;
                f32 t741 = t740 + -1.0f;
                f32 t742 = t740 * v436;
                f32 t743 = (t741 >= 0.0f) ? v436 : t742;
                f32 t744 = __builtin_fabsf(t743);
                f32 m473;
                if (t744 <= v306) {
                    m473 = t743;
                } else {
                    f32 v437 = At<f32>(loc0, 0x70);
                    f32 t745 = t743 * v437;
                    f32 v438 = At<f32>(G_71013BEC34, 0);
                    f32 v439 = At<f32>(G_71013BEB2C, 0);
                    f32 t746 = __builtin_bit_cast(f32, (u32)(t745 != t745 ? 0 : t745 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t745 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t745));
                    f32 t747 = (f32)__builtin_bit_cast(s32, t746);
                    f32 t748 = __builtin_elementwise_fma(t747, v438, t743);
                    f32 t749 = t748 + v438;
                    f32 v440 = At<f32>(loc0, 0x74);
                    f32 t750 = t748 + v439;
                    f32 t751 = v439 - t748;
                    f32 t752 = t748 + v440;
                    f32 t753 = (t751 >= 0.0f) ? t752 : t748;
                    f32 t754 = (t750 >= 0.0f) ? t749 : t753;
                    m473 = t754;
                }
                f32 t755 = m473 * m473;
                f32 v441 = At<f32>(loc0, 0x48);
                f32 v442 = At<f32>(loc0, 0x4C);
                f32 t756 = m473 * v442;
                f32 t757 = m473 * t755;
                f32 t758 = __builtin_elementwise_fma(t757, v441, t756);
                f32 t759 = t755 * t757;
                f32 v443 = At<f32>(loc0, 0x44);
                f32 t760 = __builtin_elementwise_fma(t759, v443, t758);
                f32 t761 = t755 * t759;
                f32 v444 = At<f32>(loc0, 0x40);
                f32 t762 = __builtin_elementwise_fma(t761, v444, t760);
                self->mUnk478 = t762;
                f32 v445 = At<f32>(loc0, 0x38);
                f32 m483;
                if (!(v445 <= v306)) {
                    f32 v446 = At<f32>(loc0, 0x3C);
                    f32 v447 = At<f32>(loc0, 0x70);
                    f32 t763 = v446 * v447;
                    f32 v448 = At<f32>(G_71013BEC34, 0);
                    f32 v449 = At<f32>(G_71013BEB2C, 0);
                    f32 t764 = __builtin_bit_cast(f32, (u32)(t763 != t763 ? 0 : t763 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t763 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t763));
                    f32 t765 = (f32)__builtin_bit_cast(s32, t764);
                    f32 t766 = __builtin_elementwise_fma(t765, v448, v446);
                    f32 v450 = At<f32>(loc0, 0x74);
                    f32 t767 = t766 + v449;
                    f32 t768 = v449 - t766;
                    f32 t769 = t766 + v450;
                    f32 t770 = t766 + v448;
                    f32 t771 = (t768 >= 0.0f) ? t769 : t766;
                    f32 t772 = (t767 >= 0.0f) ? t770 : t771;
                    m483 = t772;
                } else {
                    f32 v451 = At<f32>(loc0, 0x3C);
                    m483 = v451;
                }
                f32 v452 = self->mUnk478;
                f32 t773 = v452 + -1.0f;
                f32 v453 = At<f32>(loc0, 0x8C);
                f32 t774 = (t773 >= 0.0f) ? 1.0f : v452;
                f32 t775 = (t773 >= 0.0f) ? v452 : 1.0f;
                f32 t776 = __builtin_fabsf(t775 - t774);
                f32 m486;
                if (t776 < v453) {
                    m486 = 1.0f;
                } else {
                    f32 t777 = m483 * m483;
                    f32 v454 = At<f32>(loc0, 0x4C);
                    f32 t778 = t775 - t774;
                    f32 t779 = m483 * t777;
                    f32 t780 = m483 * v454;
                    f32 v455 = At<f32>(loc0, 0x48);
                    f32 t781 = t777 * t779;
                    f32 t782 = __builtin_elementwise_fma(t779, v455, t780);
                    f32 v456 = At<f32>(loc0, 0x44);
                    f32 t783 = t777 * t781;
                    f32 t784 = __builtin_elementwise_fma(t781, v456, t782);
                    f32 v457 = At<f32>(loc0, 0x40);
                    f32 t785 = __builtin_elementwise_fma(t783, v457, t784);
                    f32 t786 = t774 - t785;
                    f32 t787 = (t786 >= 0.0f) ? t774 : t785;
                    f32 t788 = t787 - t775;
                    f32 t789 = (t788 >= 0.0f) ? t775 : t787;
                    f32 t790 = t789 - t774;
                    f32 t791 = t790 / t778;
                    m486 = t791;
                }
                self->mUnk470 = m486;
                new ((locC0 + 0xC)) Result(Fn_71006D9624(self, m48, (locC0 + 0x10C), (locC0 + 0x60)));
                f32 v458 = At<f32>(locC0, 0x18);
                f32 v459 = At<f32>(locC0, 0x6C);
                f32 t792 = __builtin_fabsf(v458 - v459);
                f32 v460 = At<f32>(locC0, 0x28);
                f32 v461 = At<f32>(locC0, 0x38);
                f32 v462 = At<f32>(locC0, 0x7C);
                f32 v463 = At<f32>(locC0, 0x8C);
                if (!(t792 < v270)) {
                    u64 v464 = self->mUnk18;
                    u64 v465 = self->mUnk28;
                    At<f32>(locC0, 0x0) = v459;
                    At<f32>(locC0, 0x4) = v462;
                    At<f32>(locC0, 0x8) = v463;
                    At<f32>(loc0, 0xB0) = v458;
                    At<f32>(loc0, 0xB4) = v460;
                    At<f32>(loc0, 0xB8) = v461;
                    Floats3f r52 = Fn_InitCD5BD0(m47, v464, v465, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v458, v460);
                    u64 v466 = At<u64>(locC0, 0xC);
                    At<f32>(locC0, 0x6C) = r52.f0;
                    At<f32>(locC0, 0x7C) = r52.f1;
                    At<f32>(locC0, 0x8C) = r52.f2;
                    At<u64>(locC0, 0x60) = v466;
                    u32 v467 = At<u32>(locC0, 0x14);
                    At<u32>(locC0, 0x68) = v467;
                    u64 v468 = At<u64>(locC0, 0x1C);
                    At<u64>(locC0, 0x70) = v468;
                    u32 v469 = At<u32>(locC0, 0x24);
                    At<u32>(locC0, 0x78) = v469;
                    u64 v470 = At<u64>(locC0, 0x2C);
                    At<u64>(locC0, 0x80) = v470;
                    u32 v471 = At<u32>(locC0, 0x34);
                    At<u32>(locC0, 0x88) = v471;
                } else {
                    f32 t793 = __builtin_fabsf(v460 - v462);
                    if (!(t793 < v270)) {
                        u64 v472 = self->mUnk18;
                        u64 v473 = self->mUnk28;
                        At<f32>(locC0, 0x0) = v459;
                        At<f32>(locC0, 0x4) = v462;
                        At<f32>(locC0, 0x8) = v463;
                        At<f32>(loc0, 0xB0) = v458;
                        At<f32>(loc0, 0xB4) = v460;
                        At<f32>(loc0, 0xB8) = v461;
                        Floats3f r53 = Fn_InitCD5BD0(m47, v472, v473, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v458, v460);
                        u64 v474 = At<u64>(locC0, 0xC);
                        At<f32>(locC0, 0x6C) = r53.f0;
                        At<f32>(locC0, 0x7C) = r53.f1;
                        At<f32>(locC0, 0x8C) = r53.f2;
                        At<u64>(locC0, 0x60) = v474;
                        u32 v475 = At<u32>(locC0, 0x14);
                        At<u32>(locC0, 0x68) = v475;
                        u64 v476 = At<u64>(locC0, 0x1C);
                        At<u64>(locC0, 0x70) = v476;
                        u32 v477 = At<u32>(locC0, 0x24);
                        At<u32>(locC0, 0x78) = v477;
                        u64 v478 = At<u64>(locC0, 0x2C);
                        At<u64>(locC0, 0x80) = v478;
                        u32 v479 = At<u32>(locC0, 0x34);
                        At<u32>(locC0, 0x88) = v479;
                    } else {
                        f32 t794 = __builtin_fabsf(v461 - v463);
                        if (t794 < v270) {
                            Fn_memcpy((locC0 + 0x60), (u64)(u64)(locC0 + 0xC), 0x30);  // warm 70
                        } else {
                            u64 v480 = self->mUnk18;
                            u64 v481 = self->mUnk28;
                            At<f32>(locC0, 0x0) = v459;
                            At<f32>(locC0, 0x4) = v462;
                            At<f32>(locC0, 0x8) = v463;
                            At<f32>(loc0, 0xB0) = v458;
                            At<f32>(loc0, 0xB4) = v460;
                            At<f32>(loc0, 0xB8) = v461;
                            Floats3f r55 = Fn_InitCD5BD0(m47, v480, v481, (locC0 + 0x0), (loc0 + 0xB0), a3, (locBC + 0x0), v458, v460);
                            u64 v482 = At<u64>(locC0, 0xC);
                            At<f32>(locC0, 0x6C) = r55.f0;
                            At<f32>(locC0, 0x7C) = r55.f1;
                            At<f32>(locC0, 0x8C) = r55.f2;
                            At<u64>(locC0, 0x60) = v482;
                            u32 v483 = At<u32>(locC0, 0x14);
                            At<u32>(locC0, 0x68) = v483;
                            u64 v484 = At<u64>(locC0, 0x1C);
                            At<u64>(locC0, 0x70) = v484;
                            u32 v485 = At<u32>(locC0, 0x24);
                            At<u32>(locC0, 0x78) = v485;
                            u64 v486 = At<u64>(locC0, 0x2C);
                            At<u64>(locC0, 0x80) = v486;
                            u32 v487 = At<u32>(locC0, 0x34);
                            At<u32>(locC0, 0x88) = v487;
                        }
                    }
                }
            }
        }
    }
    Fn_memcpy((u8*)a3 + 0x48, (u64)(u64)(locC0 + 0x60), 0x30);
    f32 v488 = At<f32>(locC0, 0x6C);
    f32 v489 = At<f32>(locC0, 0x7C);
    At<f32>(a3, 0x18) = v488;
    At<f32>(a3, 0x1C) = v489;
    f32 v490 = At<f32>(locC0, 0x8C);
    u32 v491 = (u32)At<u8>(a3, 0x24);
    At<f32>(a3, 0x20) = v490;
    if (!(v491 != 0)) {
        At<u8>(a3, 0x24) = 0x1;
    }
    f32 v492 = self->mUnk42C;
    f32 v493 = At<f32>(locC0, 0x68);
    f32 t795 = v492 * v493;
    f32 v494 = At<f32>(locC0, 0x78);
    f32 v495 = At<f32>(locC0, 0x88);
    f32 t796 = v492 * v494;
    f32 t797 = v492 * v495;
    u32 v496 = (u32)At<u8>(a3, 0x34);
    f32 t798 = v488 + t795;
    f32 t799 = v489 + t796;
    f32 t800 = v490 + t797;
    At<f32>(a3, 0x28) = t798;
    At<f32>(a3, 0x2C) = t799;
    At<f32>(a3, 0x30) = t800;
    if (!(v496 != 0)) {
        At<u8>(a3, 0x34) = 0x1;
    }
    f32 v497 = At<f32>(locC0, 0x60);
    At<f32>(a3, 0x78) = t547;
    f32 v498 = At<f32>(locC0, 0x10C);
    f32 t801 = __builtin_fabsf(v497 - v498);
    f32 v499 = At<f32>(G_71013BEF18, 0);
    f32 m586;
    f32 m587;
    f32 m589;
    if (!(t801 < v499)) {
        m586 = v490;
        m587 = v495;
        m589 = v489;
    } else {
        f32 v500 = At<f32>(locC0, 0x64);
        f32 v501 = At<f32>(locC0, 0x110);
        f32 t802 = __builtin_fabsf(v500 - v501);
        f32 m578;
        f32 m579;
        f32 m580;
        if (!(t802 < v499)) {
            m578 = v490;
            m579 = v495;
            m580 = v489;
        } else {
            f32 v502 = At<f32>(locC0, 0x114);
            f32 t803 = __builtin_fabsf(v493 - v502);
            f32 m571;
            f32 m572;
            f32 m573;
            if (!(t803 < v499)) {
                m571 = v490;
                m572 = v495;
                m573 = v489;
            } else {
                f32 v503 = At<f32>(locC0, 0x118);
                f32 t804 = __builtin_fabsf(v488 - v503);
                f32 m564;
                f32 m565;
                f32 m566;
                if (!(t804 < v499)) {
                    m564 = v490;
                    m565 = v495;
                    m566 = v489;
                } else {
                    f32 v504 = At<f32>(locC0, 0x70);
                    f32 v505 = At<f32>(locC0, 0x11C);
                    f32 t805 = __builtin_fabsf(v504 - v505);
                    f32 m557;
                    f32 m558;
                    f32 m559;
                    if (!(t805 < v499)) {
                        m557 = v490;
                        m558 = v495;
                        m559 = v489;
                    } else {
                        f32 v506 = At<f32>(locC0, 0x74);
                        f32 v507 = At<f32>(locC0, 0x120);
                        f32 t806 = __builtin_fabsf(v506 - v507);
                        f32 m551;
                        f32 m552;
                        f32 m553;
                        if (!(t806 < v499)) {
                            m551 = v490;
                            m552 = v495;
                            m553 = v489;
                        } else {
                            f32 v508 = At<f32>(locC0, 0x124);
                            f32 t807 = __builtin_fabsf(v494 - v508);
                            f32 m546;
                            f32 m547;
                            f32 m548;
                            if (!(t807 < v499)) {
                                m546 = v490;
                                m547 = v495;
                                m548 = v489;
                            } else {
                                f32 v509 = At<f32>(locC0, 0x128);
                                f32 t808 = __builtin_fabsf(v489 - v509);
                                f32 m541;
                                f32 m542;
                                f32 m543;
                                if (!(t808 < v499)) {
                                    m541 = v490;
                                    m542 = v495;
                                    m543 = t808;
                                } else {
                                    f32 v510 = At<f32>(locC0, 0x80);
                                    f32 v511 = At<f32>(locC0, 0x12C);
                                    f32 t809 = __builtin_fabsf(v510 - v511);
                                    f32 m536;
                                    f32 m537;
                                    f32 m538;
                                    if (!(t809 < v499)) {
                                        m536 = v490;
                                        m537 = v495;
                                        m538 = t809;
                                    } else {
                                        f32 v512 = At<f32>(locC0, 0x84);
                                        f32 v513 = At<f32>(locC0, 0x130);
                                        f32 t810 = __builtin_fabsf(v512 - v513);
                                        f32 m532;
                                        f32 m533;
                                        f32 m534;
                                        if (!(t810 < v499)) {
                                            m532 = v490;
                                            m533 = v495;
                                            m534 = t810;
                                        } else {
                                            f32 v514 = At<f32>(locC0, 0x134);
                                            f32 t811 = __builtin_fabsf(v495 - v514);
                                            f32 m528;
                                            f32 m529;
                                            f32 m530;
                                            if (!(t811 < v499)) {
                                                m528 = v490;
                                                m529 = t811;
                                                m530 = v514;
                                            } else {
                                                f32 v515 = At<f32>(loc0, 0x88);
                                                f32 v516 = At<f32>(loc0, 0x8C);
                                                f32 t812 = __builtin_fabsf(t547 - v515);
                                                f32 m525;
                                                f32 m526;
                                                if (!(t812 < v516)) {
                                                    m525 = v490;
                                                    m526 = t812;
                                                } else {
                                                    f32 v517 = At<f32>(locC0, 0x138);
                                                    f32 t813 = __builtin_fabsf(v490 - v517);
                                                    if (!(!(t813 < v499))) {
                                                        u32 v518 = (u32)At<u8>(a3, 0x84);
                                                        u32 t814 = (u32)(v518 | 0x8u);
                                                        At<u8>(a3, 0x84) = (u8)t814;
                                                    }
                                                    m525 = t813;
                                                    m526 = v517;
                                                }
                                                m528 = m525;
                                                m529 = m526;
                                                m530 = v516;
                                            }
                                            m532 = m528;
                                            m533 = m529;
                                            m534 = m530;
                                        }
                                        m536 = m532;
                                        m537 = m533;
                                        m538 = m534;
                                    }
                                    m541 = m536;
                                    m542 = m537;
                                    m543 = m538;
                                }
                                m546 = m541;
                                m547 = m542;
                                m548 = m543;
                            }
                            m551 = m546;
                            m552 = m547;
                            m553 = m548;
                        }
                        m557 = m551;
                        m558 = m552;
                        m559 = m553;
                    }
                    m564 = m557;
                    m565 = m558;
                    m566 = m559;
                }
                m571 = m564;
                m572 = m565;
                m573 = m566;
            }
            m578 = m571;
            m579 = m572;
            m580 = m573;
        }
        m586 = m578;
        m587 = m579;
        m589 = m580;
    }
    self->mUnk94 = 0x0;
    self->mUnkA0 = 0x0;
    return {m586, m587, m589, v499};
}
