// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor1206224.py), 98 % / 93 % covered, 700
// states (NaNs with different payloads included), no notes; 21 of 22 executed mutants differ, the other reads the same
// -1 one byte later (+0x1E3C). Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=0x10=1:0 tools/equiv.py
// 0x7101206224 --real --no-step-in
// FADD fixed the operand order at +0x410 (which of two NaNs is kept). Void: the only caller, a vtable call at 0x7100C3D814, ignores x0.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// an addition in source operand order (NaN propagation picks the first operand; clang commutes a + b)
[[gnu::always_inline]] inline f32 FADD(f32 a, f32 b) {
    f32 r;
    __asm__("fadd %s0, %s1, %s2" : "=w"(r) : "w"(a), "w"(b));
    return r;
}

struct Floats2f {
    f32 f0, f1;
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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4C4[] __asm__("g_71013BE4C4") __attribute__((aligned(4)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE73C[] __asm__("g_71013BE73C") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED34[] __asm__("g_71013BED34") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE08[] __asm__("g_71013BEE08") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BEF80[] __asm__("g_71013BEF80") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2C8[] __asm__("g_71013BF2C8") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF490[] __asm__("g_71013BF490") __attribute__((aligned(8)));
extern u8 G_71013BF590[] __asm__("g_71013BF590") __attribute__((aligned(8)));
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_7100058FC0(u64, u64, u64) __asm__("Fn_7100058FC0");
u64 Fn_71000591E0(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000591E0");
Result Fn_7100059C70(u64, u64, u64, u64) __asm__("Fn_7100059C70");
Result Fn_7100193D20(u64) __asm__("Fn_7100193D20");
Floats2f Fn_71007E036C(u64, u64, f32, f32, f32, f32) __asm__("Fn_71007E036C");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats2f Fn_GetC23448(u64, u64, f32, f32, f32, f32) __asm__("_Z9GetC23448P9ObjC23448m");
Floats2f Fn_GetFA06A0(u64, u64, f32, f32, f32, f32) __asm__("_Z9GetFA06A0P9ObjFA06A0Ph");
u64 Fn_Init1207A54(void*, void*, f32, f32) __asm__("_Z11Init1207A54P10Obj1207A54mff");
u64 Fn_Init3C5ED0(void*, u64, f32) __asm__("_Z10Init3C5ED0P9Obj3C5ED0Phf");
u64 Fn_Init58E00(u64, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z9Init58E00P8Obj58E00PhS1_S1_");

struct Obj1206224 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2FC];
    u32 mUnk334;  // 0x334
    u8 mPad338[0x20];
    f32 mUnk358;  // 0x358
    f32 mUnk35C;  // 0x35C
    u32 mUnk360;  // 0x360
    f32 mUnk364;  // 0x364
    f32 mUnk368;  // 0x368
    u8 mPad36C[0x10];
    f32 mUnk37C;  // 0x37C
    u8 mPad380[0x10];
    f32 mUnk390;  // 0x390
    u8 mUnk394;  // 0x394
    u8 mPad395[0x3];
    u64 mUnk398;  // 0x398
    u8 mPad3A0[0xB];
    u8 mUnk3AB;  // 0x3AB
    u8 mPad3AC[0x1];
    u8 mUnk3AD;  // 0x3AD
    u8 mPad3AE[0x1];
    u8 mUnk3AF;  // 0x3AF
};

void Init1206224(Obj1206224* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101206224
void Init1206224(Obj1206224* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0xF8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk3AB;
    u64 m1229;
    if ((t0 == 0xD8u) ? v1 == 0x0u : 1) {
        m1229 = (u64)(u64)self;
        goto tail0;
    } else {
        u64 v2 = self->mUnk20;
        u64 r0 = Fn_71000591E0(a1, f0, f1, f2, f3, f4, f5, f6, f7);
        if ((u32)((u32)r0 & 0xFFu) == 0) {
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m3;
            u64 m9;
            if ((u32)v4 == 0) {
                m3 = v3;
                goto tail2;
            }
            {
                u64 t1 = (u64)(v4 << 2);
                u64 l0 = v3;
                u64 l1 = t1;
                for (;;) {
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    if (v5 == 0xF29B7124u) {
                        m3 = l0;
                        goto tail2;
                    } else {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m9 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t3 = (u64)&((f32*)(v3))[v4];
                u64 m6;
                if ((u8*)m3 == (u8*)t3) {
                    m6 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v6 = At<u64>((void*)v2, 0xB0);
                    u64 t4 = (u64)(m3 - v3);
                    u64 t5 = (u64)(v6 + t4);
                    m6 = t5;
                }
                m9 = m6;
            }
            tail3:;
            u32 v7 = At<u32>((void*)m9, 0x0);
            u32 m31;
            u64 m15;
            u64 m24;
            if ((u32)(v7 + 0x1u) == 0) {
                m15 = r0;  // cold
                goto tail4;  // cold
            }
            {
                u64 t6 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t7 = (u64)((u64)a1 + (t6 << 4));
                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                u64 v8 = At<u64>((void*)t8, 0x0);
                if (v8 == 0) {
                    m15 = r0;  // cold
                    goto tail4;  // cold
                }
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (v9 != v7) {
                    m15 = r0;  // cold
                    goto tail4;  // cold
                }
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t9 = (u32)(v10 & 0x6u);
                if (t9 != 0x2u) {
                    m15 = r0;  // cold
                    goto tail4;  // cold
                }
                u64 v11 = At<u64>((void*)v8, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x10);
                u64 r1 = ((u64 (*)(u64))v12)(v8);
                if ((u32)r1 != 0xF29B7124u) {
                    m15 = r1;  // cold
                    goto tail4;  // cold
                }
                u64 v13 = At<u64>((void*)v8, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x10);
                u64 r2 = ((u64 (*)(u64))v14)(v8);
                if ((u32)r2 != 0xF29B7124u) {
                    m15 = r2;  // cold
                    goto tail4;  // cold
                }
                u32 v15 = At<u32>((void*)v8, 0x178);
                u32 t10 = (u32)(((u32)(v15 + 0x1u) != 0) ? 1 : 0);
                m31 = t10;
                m24 = r2;
                goto tail6;
            }
            tail4:;
            {
                m31 = 0x0;
                m24 = m15;
            }
            tail6:;
            u64 v16 = At<u64>((void*)v2, 0xF0);
            u64 v17 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m37;
            u64 m43;
            if ((u32)v17 == 0) {
                m37 = v16;
                goto tail7;
            }
            {
                u64 t11 = (u64)(v17 << 2);
                u64 l2 = v16;
                u64 l3 = t11;
                for (;;) {
                    u32 v18 = At<u32>((void*)l2, 0x0);
                    if (v18 == 0x1D25A83Bu) {
                        m37 = l2;
                        goto tail7;
                    } else {
                        u64 t12 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t12;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m43 = (u64)(u64)G_71013CE3C0;
                goto tail8;
            }
            tail7:;
            {
                u64 t13 = (u64)&((f32*)(v16))[v17];
                u64 m40;
                if (m37 == t13) {
                    m40 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v19 = At<u64>((void*)v2, 0xB0);
                    u64 t14 = (u64)(m37 - v16);
                    u64 t15 = (u64)(v19 + t14);
                    m40 = t15;
                }
                m43 = m40;
            }
            tail8:;
            u32 v20 = At<u32>((void*)m43, 0x0);
            u32 m65;
            u64 m49;
            u64 m58;
            if ((u32)(v20 + 0x1u) == 0) {
                m49 = m24;
                goto tail9;
            }
            {
                u64 t16 = (u64)((u64)v20 & 0x1FFFFull);
                u64 t17 = (u64)((u64)a1 + (t16 << 4));
                u64 t18 = (u64)((u8*)t17) + 0x570160ull;
                u64 v21 = At<u64>((void*)t18, 0x0);
                if (v21 == 0) {
                    m49 = m24;
                    goto tail9;
                }
                u32 v22 = At<u32>((void*)v21, 0x18);
                if (v22 != v20) {
                    m49 = m24;
                    goto tail9;
                }
                u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                u32 t19 = (u32)(v23 & 0x6u);
                if (t19 != 0x2u) {
                    m49 = m24;
                    goto tail9;
                }
                u64 v24 = At<u64>((void*)v21, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x10);
                u64 r3 = ((u64 (*)(u64))v25)(v21);
                if ((u32)r3 != 0x1D25A83Bu) {
                    m49 = r3;
                    goto tail9;
                }
                u64 v26 = At<u64>((void*)v21, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x10);
                u64 r4 = ((u64 (*)(u64))v27)(v21);
                if ((u32)r4 != 0x1D25A83Bu) {
                    m49 = r4;
                    goto tail9;
                }
                u32 v28 = At<u32>((void*)v21, 0xD0);
                u32 t20 = (u32)((v28 == 0x0u) ? 1 : 0);
                m65 = t20;
                m58 = r4;
                goto tail11;
            }
            tail9:;
            {
                m65 = 0x0;
                m58 = m49;
            }
            tail11:;
            u64 v29 = At<u64>((void*)v2, 0xF0);
            u64 v30 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m71;
            u64 m77;
            if ((u32)v30 == 0) {
                m71 = v29;
                goto tail12;
            }
            {
                u64 t21 = (u64)(v30 << 2);
                u64 l4 = v29;
                u64 l5 = t21;
                for (;;) {
                    u32 v31 = At<u32>((void*)l4, 0x0);
                    if (v31 == 0x1D25A83Bu) {
                        m71 = l4;
                        goto tail12;
                    } else {
                        u64 t22 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t22;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m77 = (u64)(u64)G_71013CE3C0;
                goto tail13;
            }
            tail12:;
            {
                u64 t23 = (u64)&((f32*)(v29))[v30];
                u64 m74;
                if (m71 == t23) {
                    m74 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v32 = At<u64>((void*)v2, 0xB0);
                    u64 t24 = (u64)(m71 - v29);
                    u64 t25 = (u64)(v32 + t24);
                    m74 = t25;
                }
                m77 = m74;
            }
            tail13:;
            u32 v33 = At<u32>((void*)m77, 0x0);
            u32 m99;
            u64 m83;
            u64 m92;
            if ((u32)(v33 + 0x1u) == 0) {
                m83 = m58;
                goto tail14;
            }
            {
                u64 t26 = (u64)((u64)v33 & 0x1FFFFull);
                u64 t27 = (u64)((u64)a1 + (t26 << 4));
                u64 t28 = (u64)((u8*)t27) + 0x570160ull;
                u64 v34 = At<u64>((void*)t28, 0x0);
                if (v34 == 0) {
                    m83 = m58;
                    goto tail14;
                }
                u32 v35 = At<u32>((void*)v34, 0x18);
                if (v35 != v33) {
                    m83 = m58;
                    goto tail14;
                }
                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                u32 t29 = (u32)(v36 & 0x6u);
                if (t29 != 0x2u) {
                    m83 = m58;
                    goto tail14;
                }
                u64 v37 = At<u64>((void*)v34, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x10);
                u64 r5 = ((u64 (*)(u64))v38)(v34);
                if ((u32)r5 != 0x1D25A83Bu) {
                    m83 = r5;
                    goto tail14;
                }
                u64 v39 = At<u64>((void*)v34, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x10);
                u64 r6 = ((u64 (*)(u64))v40)(v34);
                if ((u32)r6 != 0x1D25A83Bu) {
                    m83 = r6;
                    goto tail14;
                }
                u32 v41 = At<u32>((void*)v34, 0xD0);
                u32 t30 = (u32)((((s32)v41 <= (s32)0x3u) ? (u32)(v41 + 0x1u) == 0 : 1) ? 1 : 0);
                m99 = t30;
                m92 = r6;
                goto tail16;
            }
            tail14:;
            {
                m99 = 0x1;
                m92 = m83;
            }
            tail16:;
            u32 t31 = (u32)(m65 | m99);
            u32 t32 = (u32)(m31 & t31);
            if (t32 != 0x1u) {
                m1229 = m92;
                goto tail0;
            } else {
                Fn_Init3C5ED0(self, a1, f0);
                return;
            }
        } else {
            u32 v42 = (u32)self->mUnk394;
            f32 v43 = self->mUnk390;
            u32 v44 = (u32)self->mUnk3AB;
            f32 t33 = (v42 == 0x0u) ? f0 : v43;
            u64 m1198;
            if (v44 == 0) {
                m1198 = r0;
            } else {
                u64 v45 = self->mUnk20;
                u64 v46 = At<u64>((void*)v45, 0xF0);
                u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
                u64 m104;
                u64 m110;
                if ((u32)v47 == 0) {
                    m104 = v46;
                    goto tail17;
                }
                {
                    u64 t34 = (u64)(v47 << 2);
                    u64 l6 = v46;
                    u64 l7 = t34;
                    for (;;) {
                        u32 v48 = At<u32>((void*)l6, 0x0);
                        if (v48 == 0xF29B7124u) {
                            m104 = l6;
                            goto tail17;
                        } else {
                            u64 t35 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t35;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m110 = (u64)(u64)G_71013CE3C0;
                    goto tail18;
                }
                tail17:;
                {
                    u64 t36 = (u64)&((f32*)(v46))[v47];
                    u64 m107;
                    if (m104 == t36) {
                        m107 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v49 = At<u64>((void*)v45, 0xB0);
                        u64 t37 = (u64)(m104 - v46);
                        u64 t38 = (u64)(v49 + t37);
                        m107 = t38;
                    }
                    m110 = m107;
                }
                tail18:;
                u32 v50 = At<u32>((void*)m110, 0x0);
                f32 m164;
                f32 m163;
                u32 m172;
                u32 m171;
                if ((u32)(v50 + 0x1u) == 0) {
                    goto tail19;
                }
                {
                    u64 t39 = (u64)((u64)v50 & 0x1FFFFull);
                    u64 t40 = (u64)((u64)a1 + (t39 << 4));
                    u64 t41 = (u64)((u8*)t40) + 0x570160ull;
                    u64 v51 = At<u64>((void*)t41, 0x0);
                    if (v51 == 0) {
                        goto tail19;
                    }
                    u32 v52 = At<u32>((void*)v51, 0x18);
                    if (v52 != v50) {
                        goto tail19;
                    }
                    u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                    u32 t42 = (u32)(v53 & 0x6u);
                    if (t42 != 0x2u) {
                        goto tail19;
                    }
                    u64 v54 = At<u64>((void*)v51, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x10);
                    u64 r8 = ((u64 (*)(u64, f32))v55)(v51, v43);
                    if ((u32)r8 != 0xF29B7124u) {
                        goto tail19;
                    }
                    u64 v56 = At<u64>((void*)v51, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x10);
                    u64 r9 = ((u64 (*)(u64))v57)(v51);
                    if ((u32)r9 != 0xF29B7124u) {
                        goto tail19;
                    }
                    u32 v58 = At<u32>((void*)v51, 0x178);
                    if ((u32)(v58 + 0x1u) != 0) {
                        goto tail25;
                    } else {
                        goto tail19;
                    }
                    tail25:;
                    {
                    }
                    m164 = 0.0f;
                    m163 = 0.0f;
                    m172 = 0x0;
                    m171 = v58;
                    goto tail27;
                }
                tail19:;
                {
                    u64 v59 = At<u64>((void*)v45, 0xF0);
                    u64 v60 = (u64)(s32)At<u32>((void*)v45, 0xE8);
                    u64 m128;
                    u64 m134;
                    if ((u32)v60 == 0) {
                        m128 = v59;
                        goto tail28;
                    }
                    {
                        u64 t43 = (u64)(v60 << 2);
                        u64 l8 = v59;
                        u64 l9 = t43;
                        for (;;) {
                            u32 v61 = At<u32>((void*)l8, 0x0);
                            if (v61 == 0x97E16E10u) {
                                m128 = l8;
                                goto tail28;
                            } else {
                                u64 t44 = (u64)(l9 - 0x4ull);
                                if (l9 != 0x4ull) {
                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                    u64 nl9 = t44;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m134 = (u64)(u64)G_71013CE3C0;
                        goto tail29;
                    }
                    tail28:;
                    {
                        u64 t45 = (u64)&((f32*)(v59))[v60];
                        u64 m131;
                        if (m128 == t45) {
                            m131 = (u64)(u64)G_71013CE3C0;  // cold
                        } else {
                            u64 v62 = At<u64>((void*)v45, 0xB0);
                            u64 t46 = (u64)(m128 - v59);
                            u64 t47 = (u64)(v62 + t46);
                            m131 = t47;
                        }
                        m134 = m131;
                    }
                    tail29:;
                    u32 v63 = At<u32>((void*)m134, 0x0);
                    f32 m154;
                    f32 m151;
                    if ((u32)(v63 + 0x1u) == 0) {
                        goto tail30;  // cold
                    }
                    {
                        u64 t48 = (u64)((u64)v63 & 0x1FFFFull);
                        u64 t49 = (u64)((u64)a1 + (t48 << 4));
                        u64 t50 = (u64)((u8*)t49) + 0x570160ull;
                        u64 v64 = At<u64>((void*)t50, 0x0);
                        if (v64 == 0) {
                            goto tail30;  // cold
                        }
                        u32 v65 = At<u32>((void*)v64, 0x18);
                        if (v65 != v63) {
                            goto tail30;  // cold
                        }
                        u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                        u32 t51 = (u32)(v66 & 0x6u);
                        if (t51 != 0x2u) {
                            goto tail30;  // cold
                        }
                        u64 v67 = At<u64>((void*)v64, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x10);
                        u64 r10 = ((u64 (*)(u64, f32))v68)(v64, JUNK_S(0));
                        if ((u32)r10 != 0x97E16E10u) {
                            goto tail30;  // cold
                        }
                        u64 v69 = At<u64>((void*)v64, 0x0);
                        u64 v70 = At<u64>((void*)v69, 0x10);
                        u64 r11 = ((u64 (*)(u64))v70)(v64);
                        if ((u32)r11 != 0x97E16E10u) {
                            goto tail30;  // cold
                        }
                        Floats2f r12 = Fn_71007E036C(v64, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        m154 = r12.f0;
                        m151 = r12.f1;
                        goto tail35;
                    }
                    tail30:;
                    {
                        m154 = 0.0f;
                        m151 = 0.0f;
                    }
                    tail35:;
                    m164 = m154;
                    m163 = m151;
                    m172 = 0x1;
                    m171 = 0xFFFFFFFF;
                }
                tail27:;
                f32 t52 = m164 * m164;
                f32 t53 = __builtin_elementwise_fma(m163, m163, t52);
                v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t53);
                At<u64>(loc0, 0x8) = 0x0;
                At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0);
                At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 1);
                f32 m176;
                if (!(t53 > 0.0f)) {
                    m176 = 0.0f;
                } else {
                    v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t54, 0);
                    f64 v71 = At<f64>(G_71013BF2E0, 0);
                    v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t56, t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t56, t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t62)), vdup_n_f32(0));
                    f32 t64 = t53 * vgetq_lane_f32(t63, 0);
                    m176 = t64;
                }
                u64 v72 = self->mUnk30;
                Floats4f r13 = Fn_EvaluateCurveRaw((u8*)v72 + 0x8, 0x0, m176, JUNK_S(1), JUNK_S(2), 0.0f);
                u32 v73 = (u32)(s8)At<u8>((void*)v72, 0x32);
                f32 m198;
                f32 m199;
                f32 m197;
                if (v73 == 0x1u) {
                    f32 v74 = At<f32>((void*)v72, 0x28);
                    f32 v75 = At<f32>((void*)v72, 0x2C);
                    f32 t65 = v74 - r13.f0;
                    f32 t66 = (t65 >= 0.0f) ? v74 : r13.f0;
                    f32 t67 = t66 - v75;
                    f32 t68 = (t67 >= 0.0f) ? v75 : t66;
                    m198 = t67;
                    m199 = r13.f3;
                    m197 = t68;
                } else {
                    f32 m192;
                    f32 m193;
                    f32 m191;
                    if (v73 == 0x2u) {
                        f32 v76 = At<f32>((void*)v72, 0x28);  // cold
                        f32 v77 = At<f32>((void*)v72, 0x2C);  // cold
                        f32 t69 = v77 - v76;  // cold
                        f32 m186;  // cold
                        f32 m187;  // cold
                        f32 m185;  // cold
                        if (!(t69 > 0.0f)) {  // cold
                            m186 = v77;  // cold
                            m187 = r13.f3;  // cold
                            m185 = v76;  // cold
                        } else {
                            f32 t70 = v77 + 1.1920928955078125e-07f;  // cold
                            f32 m182;  // cold
                            f32 m181;  // cold
                            if (r13.f0 > t70) {  // cold
                                f32 t71 = r13.f0 - v77;  // cold
                                f32 t72 = t71 / t69;  // cold
                                u32 t73 = (u32)(t72 != t72 ? 0 : t72 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t72 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t72);  // cold
                                u32 t74 = (u32)(t73 + 0x1u);  // cold
                                f32 t75 = (f32)(s32)t74;  // cold
                                f32 t76 = __builtin_elementwise_fma(-(t69), t75, r13.f0);  // cold
                                m182 = v77;  // cold
                                m181 = t76;  // cold
                            } else {
                                f32 t77 = v76 + -1.1920928955078125e-07f;  // cold
                                f32 m178;  // cold
                                if (!(r13.f0 < t77)) {  // cold
                                    m178 = r13.f0;  // cold
                                } else {
                                    f32 t78 = r13.f0 - v76;  // cold
                                    f32 t79 = t78 / t69;  // cold
                                    u32 t80 = (u32)(t79 != t79 ? 0 : t79 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t79 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t79);  // cold
                                    u32 t81 = (u32)(((s32)(t80 - 0x0u) < 0) ? -t80 : t80);  // cold
                                    u32 t82 = (u32)(t81 + 0x1u);  // cold
                                    f32 t83 = (f32)(s32)t82;  // cold
                                    f32 t84 = __builtin_elementwise_fma(t69, t83, r13.f0);  // cold
                                    m178 = t84;  // cold
                                }
                                m182 = t77;  // cold
                                m181 = m178;  // cold
                            }
                            m186 = m182;  // cold
                            m187 = t70;  // cold
                            m185 = m181;  // cold
                        }
                        m192 = m186;  // cold
                        m193 = m187;  // cold
                        m191 = m185;  // cold
                    } else {
                        m192 = r13.f2;
                        m193 = r13.f3;
                        m191 = r13.f0;
                    }
                    m198 = m192;
                    m199 = m193;
                    m197 = m191;
                }
                u64 v78 = self->mUnk30;
                f32 v79 = At<f32>((void*)v78, 0x188);
                f32 v80 = self->mUnk364;
                f32 v81 = self->mUnk37C;
                f32 t85 = v79 * v80;
                f32 r14 = ((f32 (*)(void*, u64, f32, f32, f32, f32))Fn_EvaluateCurveRaw)((u8*)v78 + 0x38, 0x0, m176, v80, m198, m199);
                u32 v82 = (u32)(s8)At<u8>((void*)v78, 0x62);
                f32 m219;
                v4f m224;
                f32 m223;
                if (v82 == 0x1u) {
                    f32 v83 = At<f32>((void*)v78, 0x58);
                    f32 v84 = At<f32>((void*)v78, 0x5C);
                    f32 t86 = v83 - r14;
                    u64 v85 = At<u64>(loc0, 0x10);
                    u64 v86 = At<u64>(loc0, 0x18);
                    f32 t87 = (t86 >= 0.0f) ? v83 : r14;
                    f32 t88 = t87 - v84;
                    f32 t89 = (t88 >= 0.0f) ? v84 : t87;
                    m219 = t89;
                    m224 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86)));
                    m223 = 0.0f;
                } else {
                    u64 v87 = At<u64>(loc0, 0x10);
                    u64 v88 = At<u64>(loc0, 0x18);
                    f32 m213;
                    f32 m217;
                    if (v82 == 0x2u) {
                        f32 v89 = At<f32>((void*)v78, 0x58);  // cold
                        f32 v90 = At<f32>((void*)v78, 0x5C);  // cold
                        f32 t90 = v90 - v89;  // cold
                        f32 m208;  // cold
                        f32 m211;  // cold
                        if (!(t90 > 0.0f)) {  // cold
                            m208 = v89;  // cold
                            m211 = 0.0f;  // cold
                        } else {
                            f32 t91 = v90 + 1.1920928955078125e-07f;  // cold
                            f32 m204;  // cold
                            if (r14 > t91) {  // cold
                                f32 t92 = r14 - v90;  // cold
                                f32 t93 = t92 / t90;  // cold
                                u32 t94 = (u32)(t93 != t93 ? 0 : t93 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t93 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t93);  // cold
                                u32 t95 = (u32)(t94 + 0x1u);  // cold
                                f32 t96 = (f32)(s32)t95;  // cold
                                f32 t97 = __builtin_elementwise_fma(-(t90), t96, r14);  // cold
                                m204 = t97;  // cold
                            } else {
                                f32 t98 = v89 + -1.1920928955078125e-07f;  // cold
                                f32 m201;  // cold
                                if (!(r14 < t98)) {  // cold
                                    m201 = r14;  // cold
                                } else {
                                    f32 t99 = r14 - v89;  // cold
                                    f32 t100 = t99 / t90;  // cold
                                    u32 t101 = (u32)(t100 != t100 ? 0 : t100 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t100 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t100);  // cold
                                    u32 t102 = (u32)(((s32)(t101 - 0x0u) < 0) ? -t101 : t101);  // cold
                                    u32 t103 = (u32)(t102 + 0x1u);  // cold
                                    f32 t104 = (f32)(s32)t103;  // cold
                                    f32 t105 = __builtin_elementwise_fma(t90, t104, r14);  // cold
                                    m201 = t105;  // cold
                                }
                                m204 = m201;  // cold
                            }
                            m208 = m204;  // cold
                            m211 = t91;  // cold
                        }
                        m213 = m208;  // cold
                        m217 = m211;  // cold
                    } else {
                        m213 = r14;
                        m217 = 0.0f;
                    }
                    m219 = m213;
                    m224 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88)));
                    m223 = m217;
                }
                u64 v91 = self->mUnk30;
                f32 t106 = m197 * t85;
                f32 v92 = self->mUnk368;
                u32 t107 = __builtin_bit_cast(u32, m164);
                f32 v93 = At<f32>((void*)v91, 0x18C);
                f32 t108 = v93 * v92;
                f32 t109 = m219 * t108;
                f32 m235;
                f32 m236;
                v4f m237;
                if ((u32)(0x7F800000u & (u32)~t107) == 0) {
                    m235 = 0.0f;
                    m236 = 0.0f;
                    m237 = vsetq_lane_f32(m223, vdupq_n_f32(0), 0);
                } else {
                    u32 t110 = __builtin_bit_cast(u32, m163);
                    u32 t111 = (u32)(t110 & 0x7F800000u);
                    f32 m232;
                    f32 m233;
                    v4f m234;
                    if (t111 == 0x7F800000u) {
                        m232 = 0.0f;
                        m233 = 0.0f;
                        m234 = vsetq_lane_f32(m223, vdupq_n_f32(0), 0);
                    } else {
                        f32 t112 = m163 * m163;
                        f32 t113 = __builtin_elementwise_fma(m164, m164, t112);
                        f32 v94 = At<f32>(G_71013BE960, 0);
                        f32 m229;
                        f32 m230;
                        v4f m231;
                        if (!(t113 >= v94)) {
                            m229 = 0.0f;
                            m230 = 0.0f;
                            m231 = vsetq_lane_f32(m223, vdupq_n_f32(0), 0);
                        } else {
                            u64 v95 = At<u64>(loc0, 0x0);
                            u64 v96 = At<u64>(loc0, 0x8);
                            f32 m226;
                            v4f m228;
                            if (!(__builtin_bit_cast(f32, (u32)v95) > 0.0f)) {
                                m226 = 0.0f;
                                m228 = vsetq_lane_f32(m223, vdupq_n_f32(0), 0);
                            } else {
                                f64 v97 = At<f64>(G_71013BF2E0, 0);
                                v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 0), m224, 0);
                                v4f t115 = vcombine_f32(vget_low_f32(vmaxq_f32(t114, vreinterpretq_f32_f64(vsetq_lane_f64(v97, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t116 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t115)), vdup_n_f32(0));
                                v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t116)), vdup_n_f32(0));
                                v4f t118 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t115, t117)), vdup_n_f32(0));
                                v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t118)), vdup_n_f32(0));
                                v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t119)), vdup_n_f32(0));
                                v4f t121 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t115, t120)), vdup_n_f32(0));
                                v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t121)), vdup_n_f32(0));
                                f32 t123 = __builtin_bit_cast(f32, (u32)v95) * vgetq_lane_f32(t122, 0);
                                m226 = t123;
                                m228 = t120;
                            }
                            f32 t124 = 1.0f / m226;
                            f32 t125 = m164 * t124;
                            f32 t126 = m163 * t124;
                            m229 = t125;
                            m230 = t126;
                            m231 = m228;
                        }
                        m232 = m229;
                        m233 = m230;
                        m234 = m231;
                    }
                    m235 = m232;
                    m236 = m233;
                    m237 = m234;
                }
                f32 t127 = v81 * t106;
                f32 t128 = t109 * m235;
                f32 v98 = At<f32>(self, 0x318);
                f32 t129 = t109 * m236;
                f32 t130 = t33 * t128;
                f32 t131 = t33 * t129;
                f32 t132 = FADD(t130, v98);
                f32 v99 = At<f32>(self, 0x31C);
                f32 t133 = t131 + v99;
                At<f32>(self, 0x318) = t132;
                f32 t134 = t132 * t132;
                At<f32>(self, 0x31C) = t133;
                f32 t135 = __builtin_elementwise_fma(t133, t133, t134);
                f32 m240;
                v4f m241;
                v4f m239;
                v4f m242;
                if (!(t135 > 0.0f)) {
                    m240 = 0.0f;
                    m241 = vsetq_lane_f32(v99, vdupq_n_f32(0), 0);
                    m239 = vsetq_lane_f32(t134, vdupq_n_f32(0), 0);
                    m242 = vsetq_lane_f32(m236, vdupq_n_f32(0), 0);
                } else {
                    f64 v100 = At<f64>(G_71013BF2E0, 0);
                    v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), m224, 0);
                    v4f t137 = vcombine_f32(vget_low_f32(vmaxq_f32(t136, vreinterpretq_f32_f64(vsetq_lane_f64(v100, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t138 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t137)), vdup_n_f32(0));
                    v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t138)), vdup_n_f32(0));
                    v4f t140 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t137, t139)), vdup_n_f32(0));
                    v4f t141 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t140)), vdup_n_f32(0));
                    v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t141, t141)), vdup_n_f32(0));
                    v4f t143 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t137, t142)), vdup_n_f32(0));
                    v4f t144 = vcombine_f32(vget_low_f32(vmulq_f32(t141, t143)), vdup_n_f32(0));
                    f32 t145 = t135 * vgetq_lane_f32(t144, 0);
                    m240 = t145;
                    m241 = t141;
                    m239 = t144;
                    m242 = t142;
                }
                f32 m861;
                v4f m862;
                v4f m864;
                v4f m865;
                v4f m866;
                u64 m1177;
                u64 m851;
                if (m240 > t127) {
                    f32 v101 = At<f32>((void*)v91, 0x188);
                    f32 v102 = self->mUnk364;
                    f32 t146 = v101 * v102;
                    f32 v103 = self->mUnk37C;
                    f32 t147 = t146 * v103;
                    f32 r15 = ((f32 (*)(void*, u64, f32, f32, f32, f32))Fn_EvaluateCurveRaw)((u8*)v91 + 0x8, 0x0, 1.0f, v103, vgetq_lane_f32(m241, 0), 0.0f);
                    u32 v104 = (u32)(s8)At<u8>((void*)v91, 0x32);
                    f32 m261;
                    if (v104 == 0x1u) {
                        f32 v105 = At<f32>((void*)v91, 0x28);
                        f32 v106 = At<f32>((void*)v91, 0x2C);
                        f32 t148 = v105 - r15;
                        f32 t149 = (t148 >= 0.0f) ? v105 : r15;
                        f32 t150 = t149 - v106;
                        f32 t151 = (t150 >= 0.0f) ? v106 : t149;
                        m261 = t151;
                    } else {
                        f32 m255;
                        if (v104 == 0x2u) {
                            f32 v107 = At<f32>((void*)v91, 0x28);  // cold
                            f32 v108 = At<f32>((void*)v91, 0x2C);  // cold
                            f32 t152 = v108 - v107;  // cold
                            f32 m250;  // cold
                            if (!(t152 > 0.0f)) {  // cold
                                m250 = v107;  // cold
                            } else {
                                f32 t153 = v108 + 1.1920928955078125e-07f;  // cold
                                f32 m246;  // cold
                                if (r15 > t153) {  // cold
                                    f32 t154 = r15 - v108;  // cold
                                    f32 t155 = t154 / t152;  // cold
                                    u32 t156 = (u32)(t155 != t155 ? 0 : t155 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t155 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t155);  // cold
                                    u32 t157 = (u32)(t156 + 0x1u);  // cold
                                    f32 t158 = (f32)(s32)t157;  // cold
                                    f32 t159 = __builtin_elementwise_fma(-(t152), t158, r15);  // cold
                                    m246 = t159;  // cold
                                } else {
                                    f32 t160 = v107 + -1.1920928955078125e-07f;  // cold
                                    f32 m243;  // cold
                                    if (!(r15 < t160)) {  // cold
                                        m243 = r15;  // cold
                                    } else {
                                        f32 t161 = r15 - v107;  // cold
                                        f32 t162 = t161 / t152;  // cold
                                        u32 t163 = (u32)(t162 != t162 ? 0 : t162 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t162 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t162);  // cold
                                        u32 t164 = (u32)(((s32)(t163 - 0x0u) < 0) ? -t163 : t163);  // cold
                                        u32 t165 = (u32)(t164 + 0x1u);  // cold
                                        f32 t166 = (f32)(s32)t165;  // cold
                                        f32 t167 = __builtin_elementwise_fma(t152, t166, r15);  // cold
                                        m243 = t167;  // cold
                                    }
                                    m246 = m243;  // cold
                                }
                                m250 = m246;  // cold
                            }
                            m255 = m250;  // cold
                        } else {
                            m255 = r15;
                        }
                        m261 = m255;
                    }
                    u64 v109 = self->mUnk30;
                    f32 t168 = m240 - t127;
                    f32 t169 = t147 * m261;
                    f32 v110 = At<f32>((void*)v109, 0x190);
                    u32 v111 = At<u32>(self, 0x318);
                    f32 t170 = __builtin_elementwise_fma(-(v110), t168, m240);
                    f32 t171 = 0.0f - t170;
                    f32 t172 = (t171 >= 0.0f) ? 0.0f : t170;
                    f32 t173 = t172 - t169;
                    f32 t174 = (t173 >= 0.0f) ? t169 : t172;
                    f32 m275;
                    f32 m278;
                    f32 m276;
                    f32 m277;
                    if ((u32)(0x7F800000u & (u32)~v111) == 0) {
                        goto tail37;  // cold
                    }
                    {
                        u32 v112 = At<u32>(self, 0x31C);
                        u32 t175 = (u32)(v112 & 0x7F800000u);
                        if (t175 == 0x7F800000u) {
                            goto tail37;  // cold
                        }
                        f32 t176 = __builtin_bit_cast(f32, v111);
                        f32 t177 = __builtin_bit_cast(f32, v112);
                        f32 t178 = t177 * t177;
                        f32 t179 = __builtin_elementwise_fma(t176, t176, t178);
                        f32 v113 = At<f32>(G_71013BE960, 0);
                        f32 m270;
                        f32 m271;
                        if (!(t179 >= v113)) {
                            m270 = 0.0f;
                            m271 = 0.0f;
                        } else {
                            f32 t180 = t176 * t176;
                            f32 t181 = __builtin_elementwise_fma(t177, t177, t180);
                            f32 m267;
                            if (!(t181 > 0.0f)) {
                                m267 = 0.0f;
                            } else {
                                u64 v114 = At<u64>(loc0, 0x10);
                                u64 v115 = At<u64>(loc0, 0x18);
                                f64 v116 = At<f64>(G_71013BF2E0, 0);
                                v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
                                v4f t183 = vcombine_f32(vget_low_f32(vmaxq_f32(t182, vreinterpretq_f32_f64(vsetq_lane_f64(v116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t184 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t183)), vdup_n_f32(0));
                                v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t184)), vdup_n_f32(0));
                                v4f t186 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t183, t185)), vdup_n_f32(0));
                                v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t186)), vdup_n_f32(0));
                                v4f t188 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t187)), vdup_n_f32(0));
                                v4f t189 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t183, t188)), vdup_n_f32(0));
                                v4f t190 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t189)), vdup_n_f32(0));
                                f32 t191 = t181 * vgetq_lane_f32(t190, 0);
                                m267 = t191;
                            }
                            f32 t192 = 1.0f / m267;
                            f32 t193 = t192 * t176;
                            f32 t194 = t192 * t177;
                            m270 = t193;
                            m271 = t194;
                        }
                        m275 = m270;
                        m278 = m271;
                        m276 = t176;
                        m277 = t177;
                        goto tail38;
                    }
                    tail37:;
                    {
                        m275 = 0.0f;
                        m278 = 0.0f;
                        m276 = t172;
                        m277 = t173;
                    }
                    tail38:;
                    f32 t195 = t174 * m275;
                    f32 t196 = t174 * m278;
                    At<f32>(self, 0x318) = t195;
                    At<f32>(self, 0x31C) = t196;
                    u64 m553;
                    if (((m172 >> 0) & 1) != 0) {
                        goto tail39;
                    } else {
                        m861 = t196;
                        m862 = vsetq_lane_f32(t195, vdupq_n_f32(0), 0);
                        m864 = vsetq_lane_f32(m276, vdupq_n_f32(0), 0);
                        m865 = vsetq_lane_f32(m277, vdupq_n_f32(0), 0);
                        m866 = vsetq_lane_f32(m278, vdupq_n_f32(0), 0);
                        goto tail36;
                    }
                    tail39:;
                    {
                        u32 v117 = self->mUnk334;
                        u64 v118 = self->mUnk20;
                        f32 m312;
                        f32 m310;
                        if (!((s32)v117 <= (s32)0x0u)) {
                            goto tail41;
                        }
                        {
                            u64 v119 = At<u64>((void*)v118, 0xF0);
                            u64 v120 = (u64)(s32)At<u32>((void*)v118, 0xE8);
                            u64 m284;
                            u64 m290;
                            if ((u32)v120 == 0) {
                                m284 = v119;
                                goto tail42;
                            }
                            {
                                u64 t197 = (u64)(v120 << 2);
                                u64 l10 = v119;
                                u64 l11 = t197;
                                for (;;) {
                                    u32 v121 = At<u32>((void*)l10, 0x0);
                                    if (v121 == 0x97E16E10u) {
                                        m284 = l10;
                                        goto tail42;
                                    } else {
                                        u64 t198 = (u64)(l11 - 0x4ull);
                                        if (l11 != 0x4ull) {
                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                            u64 nl11 = t198;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m290 = (u64)(u64)G_71013CE3C0;
                                goto tail43;
                            }
                            tail42:;
                            {
                                u64 t199 = (u64)&((f32*)(v119))[v120];
                                u64 m287;
                                if (m284 == t199) {
                                    m287 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v122 = At<u64>((void*)v118, 0xB0);
                                    u64 t200 = (u64)(m284 - v119);
                                    u64 t201 = (u64)(v122 + t200);
                                    m287 = t201;
                                }
                                m290 = m287;
                            }
                            tail43:;
                            u32 v123 = At<u32>((void*)m290, 0x0);
                            if ((u32)(v123 + 0x1u) == 0) {
                                goto tail41;
                            }
                            u64 t202 = (u64)((u64)v123 & 0x1FFFFull);
                            u64 t203 = (u64)((u64)a1 + (t202 << 4));
                            u64 t204 = (u64)((u8*)t203) + 0x570160ull;
                            u64 v124 = At<u64>((void*)t204, 0x0);
                            if (v124 == 0) {
                                goto tail41;
                            }
                            u32 v125 = At<u32>((void*)v124, 0x18);
                            if (v125 != v123) {
                                goto tail41;
                            }
                            u32 v126 = (u32)At<u8>((void*)v124, 0x1C);
                            u32 t205 = (u32)(v126 & 0x6u);
                            if (t205 != 0x2u) {
                                goto tail41;
                            }
                            u64 v127 = At<u64>((void*)v124, 0x0);
                            u64 v128 = At<u64>((void*)v127, 0x10);
                            u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v128)(v124, t196, t195, m276, m277, m278, JUNK_S(5), JUNK_S(6));
                            if ((u32)r16 != 0x97E16E10u) {
                                goto tail41;
                            }
                            u64 v129 = At<u64>((void*)v124, 0x0);
                            u64 v130 = At<u64>((void*)v129, 0x10);
                            u64 r17 = ((u64 (*)(u64))v130)(v124);
                            f32 m297;
                            f32 m296;
                            if ((u32)r17 != 0x97E16E10u) {
                                m297 = 0.0f;
                                m296 = 0.0f;
                            } else {
                                Floats2f r18 = Fn_GetFA06A0(v124, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                m297 = r18.f0;
                                m296 = r18.f1;
                            }
                            m312 = m297;
                            m310 = m296;
                            goto tail45;
                        }
                        tail41:;
                        {
                            m312 = 0.0f;
                            m310 = 0.0f;
                        }
                        tail45:;
                        At<u32>(loc28, 0xC) = 0x0;
                        At<u32>(loc28, 0x3C) = 0x0;
                        u64 r19 = Fn_Init58E00(a1, v118, (loc28 + 0xC), (loc28 + 0x3C), 0.0f, 0.0f, 0.0f, 0.0f);
                        f32 m332;
                        f32 m333;
                        f32 m335;
                        f32 m336;
                        f32 m337;
                        f32 m334;
                        if ((((u32)r19 >> 0) & 1) != 0) {
                            f32 v131 = At<f32>(loc28, 0x3C);  // cold
                            f32 v132 = At<f32>(G_71013BEEAC, 0);  // cold
                            f32 t206 = 0.0f - v131;  // cold
                            f32 t207 = (t206 >= 0.0f) ? v131 : 0.0f;  // cold
                            f32 t208 = (t206 >= 0.0f) ? 0.0f : v131;  // cold
                            f32 t209 = __builtin_fabsf(t208 - t207);  // cold
                            f32 m322;  // cold
                            f32 m326;  // cold
                            if (t209 < v132) {  // cold
                                f32 v133 = At<f32>(G_71013BE9B0, 0);  // cold
                                m322 = v133;  // cold
                                m326 = 0.0f;  // cold
                            } else {
                                f32 v134 = At<f32>(loc28, 0xC);  // cold
                                f32 t210 = t208 - t207;  // cold
                                f32 t211 = t207 - v134;  // cold
                                f32 t212 = (t211 >= 0.0f) ? t207 : v134;  // cold
                                f32 t213 = t212 - t208;  // cold
                                f32 t214 = (t213 >= 0.0f) ? t208 : t212;  // cold
                                f32 t215 = t214 - t207;  // cold
                                f32 v135 = At<f32>(G_71013BE9B0, 0);  // cold
                                f32 t216 = t215 / t210;  // cold
                                f32 t217 = t216 * v135;  // cold
                                m322 = t217;  // cold
                                m326 = t213;  // cold
                            }
                            f32 t218 = __builtin_fabsf(m322);  // cold
                            f32 v136 = At<f32>(G_71013BED30, 0);  // cold
                            f32 m327;  // cold
                            f32 m331;  // cold
                            if (t218 <= v136) {  // cold
                                m327 = m322;  // cold
                                m331 = m326;  // cold
                            } else {
                                f32 v137 = At<f32>(G_71013BEE04, 0);  // cold
                                f32 v138 = At<f32>(G_71013BEC34, 0);  // cold
                                f32 t219 = m322 * v137;  // cold
                                f32 t220 = __builtin_bit_cast(f32, (u32)(t219 != t219 ? 0 : t219 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t219 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t219));  // cold
                                f32 t221 = (f32)__builtin_bit_cast(s32, t220);  // cold
                                f32 t222 = __builtin_elementwise_fma(t221, v138, m322);  // cold
                                f32 t223 = t222 + v138;  // cold
                                f32 v139 = At<f32>(G_71013BE478, 0);  // cold
                                f32 v140 = At<f32>(G_71013BEB2C, 0);  // cold
                                f32 t224 = t222 + v139;  // cold
                                f32 t225 = t222 + v140;  // cold
                                f32 t226 = v140 - t222;  // cold
                                f32 t227 = (t226 >= 0.0f) ? t224 : t222;  // cold
                                f32 t228 = (t225 >= 0.0f) ? t223 : t227;  // cold
                                m327 = t228;  // cold
                                m331 = t225;  // cold
                            }
                            f32 t229 = m327 * m327;  // cold
                            f32 v141 = At<f32>(G_71013BEC3C, 0);  // cold
                            f32 v142 = At<f32>(G_71013BEF7C, 0);  // cold
                            f32 t230 = m327 * v141;  // cold
                            f32 t231 = m327 * t229;  // cold
                            f32 t232 = __builtin_elementwise_fma(t231, v142, t230);  // cold
                            f32 t233 = t229 * t231;  // cold
                            f32 v143 = At<f32>(G_71013BE8FC, 0);  // cold
                            f32 t234 = __builtin_elementwise_fma(t233, v143, t232);  // cold
                            f32 t235 = t229 * t233;  // cold
                            f32 v144 = At<f32>(G_71013BE9B4, 0);  // cold
                            f32 t236 = __builtin_elementwise_fma(t235, v144, t234);  // cold
                            m332 = t235;  // cold
                            m333 = v144;  // cold
                            m335 = t234;  // cold
                            m336 = v143;  // cold
                            m337 = m331;  // cold
                            m334 = t236;  // cold
                        } else {
                            m332 = 0.0f;
                            m333 = 0.0f;
                            m335 = 0.0f;
                            m336 = 0.0f;
                            m337 = 0.0f;
                            m334 = 1.0f;
                        }
                        u64 v145 = At<u64>((void*)v118, 0xF0);
                        u64 v146 = (u64)(s32)At<u32>((void*)v118, 0xE8);
                        u64 m342;
                        u64 m348;
                        if ((u32)v146 == 0) {
                            m342 = v145;
                            goto tail46;
                        }
                        {
                            u64 t237 = (u64)(v146 << 2);
                            u64 l12 = v145;
                            u64 l13 = t237;
                            for (;;) {
                                u32 v147 = At<u32>((void*)l12, 0x0);
                                if (v147 == 0x97E16E10u) {
                                    m342 = l12;
                                    goto tail46;
                                } else {
                                    u64 t238 = (u64)(l13 - 0x4ull);
                                    if (l13 != 0x4ull) {
                                        u64 nl12 = (u64)((u64)l12 + 0x4);
                                        u64 nl13 = t238;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m348 = (u64)(u64)G_71013CE3C0;
                            goto tail47;
                        }
                        tail46:;
                        {
                            u64 t239 = (u64)&((f32*)(v145))[v146];
                            u64 m345;
                            if (m342 == t239) {
                                m345 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v148 = At<u64>((void*)v118, 0xB0);
                                u64 t240 = (u64)(m342 - v145);
                                u64 t241 = (u64)(v148 + t240);
                                m345 = t241;
                            }
                            m348 = m345;
                        }
                        tail47:;
                        u32 v149 = At<u32>((void*)m348, 0x0);
                        f32 m373;
                        f32 m374;
                        f32 m362;
                        f32 m377;
                        if ((u32)(v149 + 0x1u) == 0) {
                            m362 = m337;  // cold
                            goto tail48;  // cold
                        }
                        {
                            u64 t242 = (u64)((u64)v149 & 0x1FFFFull);
                            u64 t243 = (u64)((u64)a1 + (t242 << 4));
                            u64 t244 = (u64)((u8*)t243) + 0x570160ull;
                            u64 v150 = At<u64>((void*)t244, 0x0);
                            if (v150 == 0) {
                                m362 = m337;  // cold
                                goto tail48;  // cold
                            }
                            u32 v151 = At<u32>((void*)v150, 0x18);
                            if (v151 != v149) {
                                m362 = m337;  // cold
                                goto tail48;  // cold
                            }
                            u32 v152 = (u32)At<u8>((void*)v150, 0x1C);
                            u32 t245 = (u32)(v152 & 0x6u);
                            if (t245 != 0x2u) {
                                m362 = m337;  // cold
                                goto tail48;  // cold
                            }
                            u64 v153 = At<u64>((void*)v150, 0x0);
                            u64 v154 = At<u64>((void*)v153, 0x10);
                            u64 r20 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v154)(v150, m332, m333, m335, m336, m337);
                            if ((u32)r20 != 0x97E16E10u) {
                                m362 = 0.0f;  // cold
                                goto tail48;  // cold
                            }
                            u64 v155 = At<u64>((void*)v150, 0x0);
                            u64 v156 = At<u64>((void*)v155, 0x10);
                            u64 r21 = ((u64 (*)(u64))v156)(v150);
                            f32 m354;
                            f32 m355;
                            if ((u32)r21 != 0x97E16E10u) {
                                m354 = 1.0f;
                                m355 = 1.0f;
                            } else {
                                Floats2f r22 = Fn_GetC23448(v150, a1, JUNK_S(0), 1.0f, JUNK_S(2), JUNK_S(3));
                                m354 = r22.f1;
                                m355 = r22.f0;
                            }
                            m373 = m354;
                            m374 = m355;
                            m377 = 0.0f;
                            goto tail50;
                        }
                        tail48:;
                        {
                            m373 = 1.0f;
                            m374 = 1.0f;
                            m377 = m362;
                        }
                        tail50:;
                        u32 v157 = (u32)self->mUnk3AD;
                        if (!(v157 != 0)) {
                            f32 v158 = At<f32>(self, 0x31C);
                            f32 t246 = m373 * v158;
                            f32 t247 = m334 * 0.5f;
                            f32 t248 = t247 * t246;
                            f32 v159 = self->mUnk358;
                            f32 t249 = __builtin_elementwise_fma(t248, t33, v159);
                            self->mUnk358 = t249;
                        }
                        f32 v160 = At<f32>(G_71013BEEAC, 0);
                        f32 t250 = __builtin_fabsf(t33);
                        f32 m390;
                        if (t250 < v160) {
                            m390 = 0.0f;
                        } else {
                            f32 v161 = At<f32>(self, 0x318);
                            f32 t251 = -(m374 * v161);
                            f32 t252 = __builtin_elementwise_fma(m312, -60.0f, t251);
                            f32 t253 = m334 * t252;
                            m390 = t253;
                        }
                        self->mUnk35C = m390;
                        f32 m404;
                        f32 m405;
                        f32 m406;
                        f32 m407;
                        f32 m408;
                        u64 m410;
                        if (v157 != 0) {
                            u64 v162 = self->mUnk20;  // cold
                            f32 v163 = self->mUnk358;  // cold
                            u64 v164 = At<u64>((void*)v162, 0x38);  // cold
                            f32 v165 = At<f32>((void*)v164, 0x18);  // cold
                            f32 m397;  // cold
                            f32 m400;  // cold
                            if ((!(v165 > 1.0f)) ? v165 < -1.0f : 1) {  // cold
                                m397 = __builtin_bit_cast(f32, 0x7FC00000u);  // cold
                                m400 = m377;  // cold
                            } else {
                                f32 t254 = __builtin_fabsf(v165);  // cold
                                f32 v166 = At<f32>(G_71013BE73C, 0);  // cold
                                f32 m393;  // cold
                                if (!(t254 <= v166)) {  // cold
                                    f64 t255 = (f64)t254;  // cold
                                    f64 v167 = At<f64>(G_71013BF490, 0);  // cold
                                    f64 t256 = t255 + v167;  // cold
                                    f64 v168 = At<f64>(G_71013BF2C8, 0);  // cold
                                    f64 t257 = t256 / v168;  // cold
                                    f64 v169 = At<f64>(G_71013BF590, 0);  // cold
                                    f64 t258 = t257 * v169;  // cold
                                    u32 t259 = (u32)(__builtin_floor(t258) != __builtin_floor(t258) ? 0 : __builtin_floor(t258) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t258) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t258));  // cold
                                    f64 t260 = __builtin_floor(t258);  // cold
                                    f64 t261 = __builtin_elementwise_fma(t257, v169, -(t260));  // cold
                                    u64 t262 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t259 << 3));  // cold
                                    f64 v170 = At<f64>((void*)t262, 0x0);  // cold
                                    f64 v171 = At<f64>((void*)t262, 0x8);  // cold
                                    f64 t263 = v171 - v170;  // cold
                                    f64 t264 = __builtin_elementwise_fma(t263, t261, v170);  // cold
                                    f32 t265 = (f32)t264;  // cold
                                    m393 = t265;  // cold
                                } else {
                                    f32 t266 = v165 * v165;  // cold
                                    f32 v172 = At<f32>(G_71013BE9B0, 0);  // cold
                                    f32 v173 = At<f32>(G_71013BED34, 0);  // cold
                                    f32 t267 = __builtin_elementwise_fma(t254, v173, v172);  // cold
                                    f32 t268 = t266 * t254;  // cold
                                    f32 v174 = At<f32>(G_71013BEE08, 0);  // cold
                                    f32 t269 = __builtin_elementwise_fma(t268, v174, t267);  // cold
                                    f32 t270 = t266 * t268;  // cold
                                    f32 v175 = At<f32>(G_71013BE4C4, 0);  // cold
                                    f32 t271 = __builtin_elementwise_fma(t270, v175, t269);  // cold
                                    f32 t272 = t266 * t270;  // cold
                                    f32 v176 = At<f32>(G_71013BEF80, 0);  // cold
                                    f32 t273 = __builtin_elementwise_fma(t272, v176, t271);  // cold
                                    m393 = t273;  // cold
                                }
                                f32 v177 = At<f32>(G_71013BED30, 0);  // cold
                                f32 t274 = v177 - m393;  // cold
                                f32 t275 = (v165 > 0.0f) ? t274 : m393;  // cold
                                m397 = t275;  // cold
                                m400 = 0.0f;  // cold
                            }
                            f32 v178 = At<f32>(G_71013BE4D4, 0);  // cold
                            f32 t276 = __builtin_elementwise_fma(m397, v178, -90.0f);  // cold
                            f32 v179 = At<f32>(G_71013BE964, 0);  // cold
                            f32 t277 = t276 - v163;  // cold
                            f32 t278 = __builtin_elementwise_fma(t277, v179, v163);  // cold
                            self->mUnk358 = t278;  // cold
                            m404 = t278;  // cold
                            m405 = t277;  // cold
                            m406 = v179;  // cold
                            m407 = v178;  // cold
                            m408 = m400;  // cold
                            m410 = v162;  // cold
                        } else {
                            f32 t279 = m310 * m334;
                            f32 v180 = self->mUnk37C;
                            f32 v181 = self->mUnk358;
                            f32 t280 = __builtin_elementwise_fma(t279, v180, v181);
                            u64 v182 = self->mUnk20;
                            self->mUnk358 = t280;
                            m404 = t279;
                            m405 = v180;
                            m406 = v181;
                            m407 = t280;
                            m408 = m377;
                            m410 = v182;
                        }
                        u64 r23 = Fn_71000591E0(a1, m404, m405, m406, m407, m408, 0.0f, 0.0f, 0.0f);
                        new ((loc28 + 0x4C)) Result(Fn_7100059C70(a1, m410, (u64)(u32)r23, 0x1));
                        u64 v183 = self->mUnk20;
                        new ((loc28 + 0x3C)) Result(Fn_7100058FC0(a1, v183, 0x0));
                        u32 v184 = (u32)At<u8>(loc28, 0x54);
                        u64 m535;
                        if (v184 == 0) {
                            m535 = 0x0;
                        } else {
                            u32 v185 = (u32)At<u8>(loc28, 0x48);
                            u64 m521;
                            if (v185 == 0) {
                                m521 = 0x0;
                            } else {
                                u64 v186 = self->mUnk20;
                                u64 v187 = At<u64>((void*)v186, 0xF0);
                                u64 v188 = (u64)(s32)At<u32>((void*)v186, 0xE8);
                                u64 m416;
                                u64 m423;
                                if ((u32)v188 == 0) {
                                    m416 = v187;
                                    goto tail51;
                                }
                                {
                                    u64 t281 = (u64)(v188 << 2);
                                    u64 l14 = v187;
                                    u64 l15 = t281;
                                    for (;;) {
                                        u32 v189 = At<u32>((void*)l14, 0x0);
                                        if (v189 == 0xF29B7124u) {
                                            m416 = l14;
                                            goto tail51;
                                        } else {
                                            u64 t282 = (u64)(l15 - 0x4ull);
                                            if (l15 != 0x4ull) {
                                                u64 nl14 = (u64)((u64)l14 + 0x4);
                                                u64 nl15 = t282;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m423 = (u64)(u64)G_71013CE3C0;
                                    goto tail52;
                                }
                                tail51:;
                                {
                                    u64 t283 = (u64)&((f32*)(v187))[v188];
                                    u64 m419;
                                    if (m416 == t283) {
                                        m419 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v190 = At<u64>((void*)v186, 0xB0);
                                        u64 t284 = (u64)(m416 - v187);
                                        u64 t285 = (u64)(v190 + t284);
                                        m419 = t285;
                                    }
                                    m423 = m419;
                                }
                                tail52:;
                                u32 v191 = At<u32>((void*)m423, 0x0);
                                u64 m507;
                                if ((u32)(v191 + 0x1u) == 0) {
                                    m507 = 0x0;
                                } else {
                                    u64 t286 = (u64)((u64)v191 & 0x1FFFFull);
                                    u64 t287 = (u64)((u64)a1 + (t286 << 4));
                                    u64 t288 = (u64)((u8*)t287) + 0x570160ull;
                                    u64 v192 = At<u64>((void*)t288, 0x0);
                                    u64 m494;
                                    if (v192 == 0) {
                                        m494 = 0x0;
                                    } else {
                                        u32 v193 = At<u32>((void*)v192, 0x18);
                                        u64 m481;
                                        if (v193 != v191) {
                                            m481 = 0x0;
                                        } else {
                                            u32 v194 = (u32)At<u8>((void*)v192, 0x1C);
                                            u32 t289 = (u32)(v194 & 0x6u);
                                            u64 m468;
                                            if (t289 != 0x2u) {
                                                m468 = 0x0;
                                            } else {
                                                u64 v195 = At<u64>((void*)v192, 0x0);
                                                u64 v196 = At<u64>((void*)v195, 0x10);
                                                u64 r26 = ((u64 (*)(u64))v196)(v192);
                                                u64 m461;
                                                if ((u32)r26 != 0xF29B7124u) {
                                                    m461 = r26;
                                                } else {
                                                    u64 v197 = At<u64>((void*)v192, 0x0);
                                                    u64 v198 = At<u64>((void*)v197, 0x10);
                                                    u64 r27 = ((u64 (*)(u64))v198)(v192);
                                                    u64 m454;
                                                    if ((u32)r27 != 0xF29B7124u) {
                                                        m454 = r27;
                                                    } else {
                                                        u64 v199 = self->mUnk20;
                                                        At<u64>(loc28, 0x60) = 0x0;
                                                        u64 r28 = Fn_Init58E00(a1, v199, (loc28 + 0x64), (loc28 + 0x60), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                        u64 m451;
                                                        if ((((u32)r28 >> 0) & 1) != 0) {
                                                            new ((loc28 + 0xC)) Result(Fn_7100193D20(a1));  // cold
                                                            f32 v200 = At<f32>(loc28, 0x18);  // cold
                                                            f32 v201 = At<f32>(loc28, 0x3C);  // cold
                                                            f32 t290 = v201 - v200;  // cold
                                                            u32 t291 = __builtin_bit_cast(u32, t290);  // cold
                                                            v4f m442;  // cold
                                                            f32 m439;  // cold
                                                            f32 m443;  // cold
                                                            if ((u32)(0x7F800000u & (u32)~t291) == 0) {  // cold
                                                                goto tail53;  // cold
                                                            }
                                                            {
                                                                f32 v202 = At<f32>(loc28, 0x28);  // cold
                                                                f32 v203 = At<f32>(loc28, 0x40);  // cold
                                                                f32 t292 = v203 - v202;  // cold
                                                                u32 t293 = __builtin_bit_cast(u32, t292);  // cold
                                                                if ((u32)(0x7F800000u & (u32)~t293) == 0) {  // cold
                                                                    goto tail53;  // cold
                                                                }
                                                                f32 v204 = At<f32>(loc28, 0x38);  // cold
                                                                f32 v205 = At<f32>(loc28, 0x44);  // cold
                                                                f32 t294 = v205 - v204;  // cold
                                                                u32 t295 = __builtin_bit_cast(u32, t294);  // cold
                                                                if ((u32)(0x7F800000u & (u32)~t295) == 0) {  // cold
                                                                    goto tail53;  // cold
                                                                }
                                                                f32 t296 = t292 * t292;  // cold
                                                                f32 t297 = __builtin_elementwise_fma(t290, t290, t296);  // cold
                                                                f32 v206 = At<f32>(G_71013BE960, 0);  // cold
                                                                f32 t298 = __builtin_elementwise_fma(t294, t294, t297);  // cold
                                                                v4f m432;  // cold
                                                                f32 m429;  // cold
                                                                f32 m433;  // cold
                                                                if (!(t298 >= v206)) {  // cold
                                                                    m432 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                                    m429 = 0.0f;  // cold
                                                                    m433 = 0.0f;  // cold
                                                                } else {
                                                                    v4f t299 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t292, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t290, vdupq_n_f32(0), 0), 1);  // cold
                                                                    f64 t300 = __builtin_bit_cast(f64, (u64)t295);  // cold
                                                                    v4f t301 = vcombine_f32(vget_low_f32(vmulq_f32(t299, t299)), vdup_n_f32(0));  // cold
                                                                    v4f t302 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t300, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t299), 1));  // cold
                                                                    v4f t303 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t300, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t300, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                                                                    v4f t304 = vcombine_f32(vget_low_f32(vaddq_f32(t303, t301)), vdup_n_f32(0));  // cold
                                                                    v4f t305 = vcombine_f32(vpadd_f32(vget_low_f32(t304), vget_low_f32(t304)), vdup_n_f32(0));  // cold
                                                                    v4f t306 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t305)), vdup_n_f32(0));  // cold
                                                                    v4f t307 = vcombine_f32(vget_low_f32(vmulq_f32(t306, t306)), vdup_n_f32(0));  // cold
                                                                    v4f t308 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t305, t307)), vdup_n_f32(0));  // cold
                                                                    v4f t309 = vcombine_f32(vget_low_f32(vmulq_f32(t306, t308)), vdup_n_f32(0));  // cold
                                                                    v4f t310 = vcombine_f32(vget_low_f32(vmulq_f32(t309, t309)), vdup_n_f32(0));  // cold
                                                                    v4f t311 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t305, t310)), vdup_n_f32(0));  // cold
                                                                    v4f t312 = vcombine_f32(vget_low_f32(vmulq_f32(t309, t311)), vdup_n_f32(0));  // cold
                                                                    v4f t313 = vmulxq_laneq_f32(t302, t312, 0);  // cold
                                                                    f32 t314 = vgetq_lane_f32(t313, 2);  // cold
                                                                    f32 t315 = vgetq_lane_f32(t313, 1);  // cold
                                                                    m432 = t313;  // cold
                                                                    m429 = t315;  // cold
                                                                    m433 = t314;  // cold
                                                                }
                                                                m442 = m432;  // cold
                                                                m439 = m429;  // cold
                                                                m443 = m433;  // cold
                                                                goto tail55;  // cold
                                                            }
                                                            tail53:;
                                                            {
                                                                m442 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                                m439 = 0.0f;  // cold
                                                                m443 = 0.0f;  // cold
                                                            }
                                                            tail55:;
                                                            At<f32>(loc28, 0x0) = vgetq_lane_f32(m442, 0);  // cold
                                                            At<f32>(loc28, 0x4) = m439;  // cold
                                                            f32 v207 = At<f32>(loc28, 0x60);  // cold
                                                            f32 v208 = At<f32>(loc28, 0x64);  // cold
                                                            At<f32>(loc28, 0x8) = m443;  // cold
                                                            u64 r30 = Fn_Init1207A54(self, (loc28 + 0x0), v208, v207);  // cold
                                                            m451 = r30;  // cold
                                                        } else {
                                                            self->mUnk398 = 0x0;
                                                            self->mUnk360 = 0x0;
                                                            self->mUnk3AF = 0x1;
                                                            m451 = r28;
                                                        }
                                                        m454 = m451;
                                                    }
                                                    m461 = m454;
                                                }
                                                m468 = m461;
                                            }
                                            m481 = m468;
                                        }
                                        m494 = m481;
                                    }
                                    m507 = m494;
                                }
                                m521 = m507;
                            }
                            m535 = m521;
                        }
                        m553 = m535;
                    }
                    m851 = m553;
                } else {
                    u64 m833;
                    if (((m172 >> 0) & 1) == 0) {
                        m861 = t135;
                        m862 = m239;
                        m864 = m241;
                        m865 = m242;
                        m866 = m237;
                        goto tail36;
                    } else {
                        goto tail56;
                    }
                    tail56:;
                    {
                        u32 v209 = self->mUnk334;
                        u64 v210 = self->mUnk20;
                        f32 m592;
                        f32 m591;
                        if (!((s32)v209 <= (s32)0x0u)) {
                            goto tail58;
                        }
                        {
                            u64 v211 = At<u64>((void*)v210, 0xF0);
                            u64 v212 = (u64)(s32)At<u32>((void*)v210, 0xE8);
                            u64 m566;
                            u64 m572;
                            if ((u32)v212 == 0) {
                                m566 = v211;
                                goto tail59;
                            }
                            {
                                u64 t316 = (u64)(v212 << 2);
                                u64 l16 = v211;
                                u64 l17 = t316;
                                for (;;) {
                                    u32 v213 = At<u32>((void*)l16, 0x0);
                                    if (v213 == 0x97E16E10u) {
                                        m566 = l16;
                                        goto tail59;
                                    } else {
                                        u64 t317 = (u64)(l17 - 0x4ull);
                                        if (l17 != 0x4ull) {
                                            u64 nl16 = (u64)((u64)l16 + 0x4);
                                            u64 nl17 = t317;
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m572 = (u64)(u64)G_71013CE3C0;
                                goto tail60;
                            }
                            tail59:;
                            {
                                u64 t318 = (u64)&((f32*)(v211))[v212];
                                u64 m569;
                                if (m566 == t318) {
                                    m569 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v214 = At<u64>((void*)v210, 0xB0);
                                    u64 t319 = (u64)(m566 - v211);
                                    u64 t320 = (u64)(v214 + t319);
                                    m569 = t320;
                                }
                                m572 = m569;
                            }
                            tail60:;
                            u32 v215 = At<u32>((void*)m572, 0x0);
                            if ((u32)(v215 + 0x1u) == 0) {
                                goto tail58;
                            }
                            u64 t321 = (u64)((u64)v215 & 0x1FFFFull);
                            u64 t322 = (u64)((u64)a1 + (t321 << 4));
                            u64 t323 = (u64)((u8*)t322) + 0x570160ull;
                            u64 v216 = At<u64>((void*)t323, 0x0);
                            if (v216 == 0) {
                                goto tail58;
                            }
                            u32 v217 = At<u32>((void*)v216, 0x18);
                            if (v217 != v215) {
                                goto tail58;
                            }
                            u32 v218 = (u32)At<u8>((void*)v216, 0x1C);
                            u32 t324 = (u32)(v218 & 0x6u);
                            if (t324 != 0x2u) {
                                goto tail58;
                            }
                            u64 v219 = At<u64>((void*)v216, 0x0);
                            u64 v220 = At<u64>((void*)v219, 0x10);
                            u64 r31 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v220)(v216, t135, vgetq_lane_f32(m239, 0), vgetq_lane_f32(m241, 0), vgetq_lane_f32(m242, 0), vgetq_lane_f32(m237, 0));
                            if ((u32)r31 != 0x97E16E10u) {
                                goto tail58;
                            }
                            u64 v221 = At<u64>((void*)v216, 0x0);
                            u64 v222 = At<u64>((void*)v221, 0x10);
                            u64 r32 = ((u64 (*)(u64))v222)(v216);
                            f32 m579;
                            f32 m578;
                            if ((u32)r32 != 0x97E16E10u) {
                                m579 = 0.0f;
                                m578 = 0.0f;
                            } else {
                                Floats2f r33 = Fn_GetFA06A0(v216, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                m579 = r33.f0;
                                m578 = r33.f1;
                            }
                            m592 = m579;
                            m591 = m578;
                            goto tail62;
                        }
                        tail58:;
                        {
                            m592 = 0.0f;
                            m591 = 0.0f;
                        }
                        tail62:;
                        At<u32>(loc28, 0xC) = 0x0;
                        At<u32>(loc28, 0x3C) = 0x0;
                        u64 r34 = Fn_Init58E00(a1, v210, (loc28 + 0xC), (loc28 + 0x3C), 0.0f, 0.0f, 0.0f, 0.0f);
                        f32 m612;
                        f32 m613;
                        f32 m615;
                        f32 m616;
                        f32 m617;
                        f32 m614;
                        if ((((u32)r34 >> 0) & 1) != 0) {
                            f32 v223 = At<f32>(loc28, 0x3C);  // cold
                            f32 v224 = At<f32>(G_71013BEEAC, 0);  // cold
                            f32 t325 = 0.0f - v223;  // cold
                            f32 t326 = (t325 >= 0.0f) ? v223 : 0.0f;  // cold
                            f32 t327 = (t325 >= 0.0f) ? 0.0f : v223;  // cold
                            f32 t328 = __builtin_fabsf(t327 - t326);  // cold
                            f32 m602;  // cold
                            f32 m606;  // cold
                            if (t328 < v224) {  // cold
                                f32 v225 = At<f32>(G_71013BE9B0, 0);  // cold
                                m602 = v225;  // cold
                                m606 = 0.0f;  // cold
                            } else {
                                f32 v226 = At<f32>(loc28, 0xC);  // cold
                                f32 t329 = t327 - t326;  // cold
                                f32 t330 = t326 - v226;  // cold
                                f32 t331 = (t330 >= 0.0f) ? t326 : v226;  // cold
                                f32 t332 = t331 - t327;  // cold
                                f32 t333 = (t332 >= 0.0f) ? t327 : t331;  // cold
                                f32 t334 = t333 - t326;  // cold
                                f32 v227 = At<f32>(G_71013BE9B0, 0);  // cold
                                f32 t335 = t334 / t329;  // cold
                                f32 t336 = t335 * v227;  // cold
                                m602 = t336;  // cold
                                m606 = t332;  // cold
                            }
                            f32 t337 = __builtin_fabsf(m602);  // cold
                            f32 v228 = At<f32>(G_71013BED30, 0);  // cold
                            f32 m607;  // cold
                            f32 m611;  // cold
                            if (t337 <= v228) {  // cold
                                m607 = m602;  // cold
                                m611 = m606;  // cold
                            } else {
                                f32 v229 = At<f32>(G_71013BEE04, 0);  // cold
                                f32 v230 = At<f32>(G_71013BEC34, 0);  // cold
                                f32 t338 = m602 * v229;  // cold
                                f32 t339 = __builtin_bit_cast(f32, (u32)(t338 != t338 ? 0 : t338 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t338 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t338));  // cold
                                f32 t340 = (f32)__builtin_bit_cast(s32, t339);  // cold
                                f32 t341 = __builtin_elementwise_fma(t340, v230, m602);  // cold
                                f32 t342 = t341 + v230;  // cold
                                f32 v231 = At<f32>(G_71013BE478, 0);  // cold
                                f32 v232 = At<f32>(G_71013BEB2C, 0);  // cold
                                f32 t343 = t341 + v231;  // cold
                                f32 t344 = t341 + v232;  // cold
                                f32 t345 = v232 - t341;  // cold
                                f32 t346 = (t345 >= 0.0f) ? t343 : t341;  // cold
                                f32 t347 = (t344 >= 0.0f) ? t342 : t346;  // cold
                                m607 = t347;  // cold
                                m611 = t344;  // cold
                            }
                            f32 t348 = m607 * m607;  // cold
                            f32 v233 = At<f32>(G_71013BEC3C, 0);  // cold
                            f32 v234 = At<f32>(G_71013BEF7C, 0);  // cold
                            f32 t349 = m607 * v233;  // cold
                            f32 t350 = m607 * t348;  // cold
                            f32 t351 = __builtin_elementwise_fma(t350, v234, t349);  // cold
                            f32 t352 = t348 * t350;  // cold
                            f32 v235 = At<f32>(G_71013BE8FC, 0);  // cold
                            f32 t353 = __builtin_elementwise_fma(t352, v235, t351);  // cold
                            f32 t354 = t348 * t352;  // cold
                            f32 v236 = At<f32>(G_71013BE9B4, 0);  // cold
                            f32 t355 = __builtin_elementwise_fma(t354, v236, t353);  // cold
                            m612 = t354;  // cold
                            m613 = v236;  // cold
                            m615 = t353;  // cold
                            m616 = v235;  // cold
                            m617 = m611;  // cold
                            m614 = t355;  // cold
                        } else {
                            m612 = 0.0f;
                            m613 = 0.0f;
                            m615 = 0.0f;
                            m616 = 0.0f;
                            m617 = 0.0f;
                            m614 = 1.0f;
                        }
                        u64 v237 = At<u64>((void*)v210, 0xF0);
                        u64 v238 = (u64)(s32)At<u32>((void*)v210, 0xE8);
                        u64 m622;
                        u64 m628;
                        if ((u32)v238 == 0) {
                            m622 = v237;
                            goto tail63;
                        }
                        {
                            u64 t356 = (u64)(v238 << 2);
                            u64 l18 = v237;
                            u64 l19 = t356;
                            for (;;) {
                                u32 v239 = At<u32>((void*)l18, 0x0);
                                if (v239 == 0x97E16E10u) {
                                    m622 = l18;
                                    goto tail63;
                                } else {
                                    u64 t357 = (u64)(l19 - 0x4ull);
                                    if (l19 != 0x4ull) {
                                        u64 nl18 = (u64)((u64)l18 + 0x4);
                                        u64 nl19 = t357;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m628 = (u64)(u64)G_71013CE3C0;
                            goto tail64;
                        }
                        tail63:;
                        {
                            u64 t358 = (u64)&((f32*)(v237))[v238];
                            u64 m625;
                            if (m622 == t358) {
                                m625 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v240 = At<u64>((void*)v210, 0xB0);
                                u64 t359 = (u64)(m622 - v237);
                                u64 t360 = (u64)(v240 + t359);
                                m625 = t360;
                            }
                            m628 = m625;
                        }
                        tail64:;
                        u32 v241 = At<u32>((void*)m628, 0x0);
                        f32 m653;
                        f32 m654;
                        f32 m642;
                        f32 m657;
                        if ((u32)(v241 + 0x1u) == 0) {
                            m642 = m617;  // cold
                            goto tail65;  // cold
                        }
                        {
                            u64 t361 = (u64)((u64)v241 & 0x1FFFFull);
                            u64 t362 = (u64)((u64)a1 + (t361 << 4));
                            u64 t363 = (u64)((u8*)t362) + 0x570160ull;
                            u64 v242 = At<u64>((void*)t363, 0x0);
                            if (v242 == 0) {
                                m642 = m617;  // cold
                                goto tail65;  // cold
                            }
                            u32 v243 = At<u32>((void*)v242, 0x18);
                            if (v243 != v241) {
                                m642 = m617;  // cold
                                goto tail65;  // cold
                            }
                            u32 v244 = (u32)At<u8>((void*)v242, 0x1C);
                            u32 t364 = (u32)(v244 & 0x6u);
                            if (t364 != 0x2u) {
                                m642 = m617;  // cold
                                goto tail65;  // cold
                            }
                            u64 v245 = At<u64>((void*)v242, 0x0);
                            u64 v246 = At<u64>((void*)v245, 0x10);
                            u64 r35 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v246)(v242, m612, m613, m615, m616, m617);
                            if ((u32)r35 != 0x97E16E10u) {
                                m642 = 0.0f;  // cold
                                goto tail65;  // cold
                            }
                            u64 v247 = At<u64>((void*)v242, 0x0);
                            u64 v248 = At<u64>((void*)v247, 0x10);
                            u64 r36 = ((u64 (*)(u64))v248)(v242);
                            f32 m634;
                            f32 m635;
                            if ((u32)r36 != 0x97E16E10u) {
                                m634 = 1.0f;
                                m635 = 1.0f;
                            } else {
                                Floats2f r37 = Fn_GetC23448(v242, a1, JUNK_S(0), 1.0f, JUNK_S(2), JUNK_S(3));
                                m634 = r37.f1;
                                m635 = r37.f0;
                            }
                            m653 = m634;
                            m654 = m635;
                            m657 = 0.0f;
                            goto tail67;
                        }
                        tail65:;
                        {
                            m653 = 1.0f;
                            m654 = 1.0f;
                            m657 = m642;
                        }
                        tail67:;
                        u32 v249 = (u32)self->mUnk3AD;
                        if (!(v249 != 0)) {
                            f32 v250 = At<f32>(self, 0x31C);
                            f32 t365 = m653 * v250;
                            f32 t366 = m614 * 0.5f;
                            f32 t367 = t366 * t365;
                            f32 v251 = self->mUnk358;
                            f32 t368 = __builtin_elementwise_fma(t367, t33, v251);
                            self->mUnk358 = t368;
                        }
                        f32 v252 = At<f32>(G_71013BEEAC, 0);
                        f32 t369 = __builtin_fabsf(t33);
                        f32 m670;
                        if (t369 < v252) {
                            m670 = 0.0f;
                        } else {
                            f32 v253 = At<f32>(self, 0x318);
                            f32 t370 = -(m654 * v253);
                            f32 t371 = __builtin_elementwise_fma(m592, -60.0f, t370);
                            f32 t372 = m614 * t371;
                            m670 = t372;
                        }
                        self->mUnk35C = m670;
                        f32 m684;
                        f32 m685;
                        f32 m686;
                        f32 m687;
                        f32 m688;
                        u64 m690;
                        if (v249 != 0) {
                            u64 v254 = self->mUnk20;  // cold
                            f32 v255 = self->mUnk358;  // cold
                            u64 v256 = At<u64>((void*)v254, 0x38);  // cold
                            f32 v257 = At<f32>((void*)v256, 0x18);  // cold
                            f32 m677;  // cold
                            f32 m680;  // cold
                            if ((!(v257 > 1.0f)) ? v257 < -1.0f : 1) {  // cold
                                m677 = __builtin_bit_cast(f32, 0x7FC00000u);  // cold
                                m680 = m657;  // cold
                            } else {
                                f32 t373 = __builtin_fabsf(v257);  // cold
                                f32 v258 = At<f32>(G_71013BE73C, 0);  // cold
                                f32 m673;  // cold
                                if (!(t373 <= v258)) {  // cold
                                    f64 t374 = (f64)t373;  // cold
                                    f64 v259 = At<f64>(G_71013BF490, 0);  // cold
                                    f64 t375 = t374 + v259;  // cold
                                    f64 v260 = At<f64>(G_71013BF2C8, 0);  // cold
                                    f64 t376 = t375 / v260;  // cold
                                    f64 v261 = At<f64>(G_71013BF590, 0);  // cold
                                    f64 t377 = t376 * v261;  // cold
                                    u32 t378 = (u32)(__builtin_floor(t377) != __builtin_floor(t377) ? 0 : __builtin_floor(t377) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t377) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t377));  // cold
                                    f64 t379 = __builtin_floor(t377);  // cold
                                    f64 t380 = __builtin_elementwise_fma(t376, v261, -(t379));  // cold
                                    u64 t381 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t378 << 3));  // cold
                                    f64 v262 = At<f64>((void*)t381, 0x0);  // cold
                                    f64 v263 = At<f64>((void*)t381, 0x8);  // cold
                                    f64 t382 = v263 - v262;  // cold
                                    f64 t383 = __builtin_elementwise_fma(t382, t380, v262);  // cold
                                    f32 t384 = (f32)t383;  // cold
                                    m673 = t384;  // cold
                                } else {
                                    f32 t385 = v257 * v257;  // cold
                                    f32 v264 = At<f32>(G_71013BE9B0, 0);  // cold
                                    f32 v265 = At<f32>(G_71013BED34, 0);  // cold
                                    f32 t386 = __builtin_elementwise_fma(t373, v265, v264);  // cold
                                    f32 t387 = t385 * t373;  // cold
                                    f32 v266 = At<f32>(G_71013BEE08, 0);  // cold
                                    f32 t388 = __builtin_elementwise_fma(t387, v266, t386);  // cold
                                    f32 t389 = t385 * t387;  // cold
                                    f32 v267 = At<f32>(G_71013BE4C4, 0);  // cold
                                    f32 t390 = __builtin_elementwise_fma(t389, v267, t388);  // cold
                                    f32 t391 = t385 * t389;  // cold
                                    f32 v268 = At<f32>(G_71013BEF80, 0);  // cold
                                    f32 t392 = __builtin_elementwise_fma(t391, v268, t390);  // cold
                                    m673 = t392;  // cold
                                }
                                f32 v269 = At<f32>(G_71013BED30, 0);  // cold
                                f32 t393 = v269 - m673;  // cold
                                f32 t394 = (v257 > 0.0f) ? t393 : m673;  // cold
                                m677 = t394;  // cold
                                m680 = 0.0f;  // cold
                            }
                            f32 v270 = At<f32>(G_71013BE4D4, 0);  // cold
                            f32 t395 = __builtin_elementwise_fma(m677, v270, -90.0f);  // cold
                            f32 v271 = At<f32>(G_71013BE964, 0);  // cold
                            f32 t396 = t395 - v255;  // cold
                            f32 t397 = __builtin_elementwise_fma(t396, v271, v255);  // cold
                            self->mUnk358 = t397;  // cold
                            m684 = t397;  // cold
                            m685 = t396;  // cold
                            m686 = v271;  // cold
                            m687 = v270;  // cold
                            m688 = m680;  // cold
                            m690 = v254;  // cold
                        } else {
                            f32 t398 = m591 * m614;
                            f32 v272 = self->mUnk37C;
                            f32 v273 = self->mUnk358;
                            f32 t399 = __builtin_elementwise_fma(t398, v272, v273);
                            u64 v274 = self->mUnk20;
                            self->mUnk358 = t399;
                            m684 = t398;
                            m685 = v272;
                            m686 = v273;
                            m687 = t399;
                            m688 = m657;
                            m690 = v274;
                        }
                        u64 r38 = Fn_71000591E0(a1, m684, m685, m686, m687, m688, 0.0f, 0.0f, 0.0f);
                        new ((loc28 + 0x4C)) Result(Fn_7100059C70(a1, m690, (u64)(u32)r38, 0x1));
                        u64 v275 = self->mUnk20;
                        new ((loc28 + 0x3C)) Result(Fn_7100058FC0(a1, v275, 0x0));
                        u32 v276 = (u32)At<u8>(loc28, 0x54);
                        u64 m815;
                        if (v276 == 0) {
                            m815 = 0x0;
                        } else {
                            u32 v277 = (u32)At<u8>(loc28, 0x48);
                            u64 m801;
                            if (v277 == 0) {
                                m801 = 0x0;
                            } else {
                                u64 v278 = self->mUnk20;
                                u64 v279 = At<u64>((void*)v278, 0xF0);
                                u64 v280 = (u64)(s32)At<u32>((void*)v278, 0xE8);
                                u64 m696;
                                u64 m703;
                                if ((u32)v280 == 0) {
                                    m696 = v279;
                                    goto tail68;
                                }
                                {
                                    u64 t400 = (u64)(v280 << 2);
                                    u64 l20 = v279;
                                    u64 l21 = t400;
                                    for (;;) {
                                        u32 v281 = At<u32>((void*)l20, 0x0);
                                        if (v281 == 0xF29B7124u) {
                                            m696 = l20;
                                            goto tail68;
                                        } else {
                                            u64 t401 = (u64)(l21 - 0x4ull);
                                            if (l21 != 0x4ull) {
                                                u64 nl20 = (u64)((u64)l20 + 0x4);
                                                u64 nl21 = t401;
                                                l20 = nl20;
                                                l21 = nl21;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m703 = (u64)(u64)G_71013CE3C0;
                                    goto tail69;
                                }
                                tail68:;
                                {
                                    u64 t402 = (u64)&((f32*)(v279))[v280];
                                    u64 m699;
                                    if (m696 == t402) {
                                        m699 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v282 = At<u64>((void*)v278, 0xB0);
                                        u64 t403 = (u64)(m696 - v279);
                                        u64 t404 = (u64)(v282 + t403);
                                        m699 = t404;
                                    }
                                    m703 = m699;
                                }
                                tail69:;
                                u32 v283 = At<u32>((void*)m703, 0x0);
                                u64 m787;
                                if ((u32)(v283 + 0x1u) == 0) {
                                    m787 = 0x0;
                                } else {
                                    u64 t405 = (u64)((u64)v283 & 0x1FFFFull);
                                    u64 t406 = (u64)((u64)a1 + (t405 << 4));
                                    u64 t407 = (u64)((u8*)t406) + 0x570160ull;
                                    u64 v284 = At<u64>((void*)t407, 0x0);
                                    u64 m774;
                                    if (v284 == 0) {
                                        m774 = 0x0;
                                    } else {
                                        u32 v285 = At<u32>((void*)v284, 0x18);
                                        u64 m761;
                                        if (v285 != v283) {
                                            m761 = 0x0;
                                        } else {
                                            u32 v286 = (u32)At<u8>((void*)v284, 0x1C);
                                            u32 t408 = (u32)(v286 & 0x6u);
                                            u64 m748;
                                            if (t408 != 0x2u) {
                                                m748 = 0x0;
                                            } else {
                                                u64 v287 = At<u64>((void*)v284, 0x0);
                                                u64 v288 = At<u64>((void*)v287, 0x10);
                                                u64 r41 = ((u64 (*)(u64))v288)(v284);
                                                u64 m741;
                                                if ((u32)r41 != 0xF29B7124u) {
                                                    m741 = r41;
                                                } else {
                                                    u64 v289 = At<u64>((void*)v284, 0x0);
                                                    u64 v290 = At<u64>((void*)v289, 0x10);
                                                    u64 r42 = ((u64 (*)(u64))v290)(v284);
                                                    u64 m734;
                                                    if ((u32)r42 != 0xF29B7124u) {
                                                        m734 = r42;
                                                    } else {
                                                        u64 v291 = self->mUnk20;
                                                        At<u64>(loc28, 0x60) = 0x0;
                                                        u64 r43 = Fn_Init58E00(a1, v291, (loc28 + 0x64), (loc28 + 0x60), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                        u64 m731;
                                                        if ((((u32)r43 >> 0) & 1) != 0) {
                                                            new ((loc28 + 0xC)) Result(Fn_7100193D20(a1));  // cold
                                                            f32 v292 = At<f32>(loc28, 0x18);  // cold
                                                            f32 v293 = At<f32>(loc28, 0x3C);  // cold
                                                            f32 t409 = v293 - v292;  // cold
                                                            u32 t410 = __builtin_bit_cast(u32, t409);  // cold
                                                            v4f m722;  // cold
                                                            f32 m719;  // cold
                                                            f32 m723;  // cold
                                                            if ((u32)(0x7F800000u & (u32)~t410) == 0) {  // cold
                                                                goto tail70;  // cold
                                                            }
                                                            {
                                                                f32 v294 = At<f32>(loc28, 0x28);  // cold
                                                                f32 v295 = At<f32>(loc28, 0x40);  // cold
                                                                f32 t411 = v295 - v294;  // cold
                                                                u32 t412 = __builtin_bit_cast(u32, t411);  // cold
                                                                if ((u32)(0x7F800000u & (u32)~t412) == 0) {  // cold
                                                                    goto tail70;  // cold
                                                                }
                                                                f32 v296 = At<f32>(loc28, 0x38);  // cold
                                                                f32 v297 = At<f32>(loc28, 0x44);  // cold
                                                                f32 t413 = v297 - v296;  // cold
                                                                u32 t414 = __builtin_bit_cast(u32, t413);  // cold
                                                                if ((u32)(0x7F800000u & (u32)~t414) == 0) {  // cold
                                                                    goto tail70;  // cold
                                                                }
                                                                f32 t415 = t411 * t411;  // cold
                                                                f32 t416 = __builtin_elementwise_fma(t409, t409, t415);  // cold
                                                                f32 v298 = At<f32>(G_71013BE960, 0);  // cold
                                                                f32 t417 = __builtin_elementwise_fma(t413, t413, t416);  // cold
                                                                v4f m712;  // cold
                                                                f32 m709;  // cold
                                                                f32 m713;  // cold
                                                                if (!(t417 >= v298)) {  // cold
                                                                    m712 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                                    m709 = 0.0f;  // cold
                                                                    m713 = 0.0f;  // cold
                                                                } else {
                                                                    v4f t418 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t411, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t409, vdupq_n_f32(0), 0), 1);  // cold
                                                                    f64 t419 = __builtin_bit_cast(f64, (u64)t414);  // cold
                                                                    v4f t420 = vcombine_f32(vget_low_f32(vmulq_f32(t418, t418)), vdup_n_f32(0));  // cold
                                                                    v4f t421 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t419, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t418), 1));  // cold
                                                                    v4f t422 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t419, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t419, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                                                                    v4f t423 = vcombine_f32(vget_low_f32(vaddq_f32(t422, t420)), vdup_n_f32(0));  // cold
                                                                    v4f t424 = vcombine_f32(vpadd_f32(vget_low_f32(t423), vget_low_f32(t423)), vdup_n_f32(0));  // cold
                                                                    v4f t425 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t424)), vdup_n_f32(0));  // cold
                                                                    v4f t426 = vcombine_f32(vget_low_f32(vmulq_f32(t425, t425)), vdup_n_f32(0));  // cold
                                                                    v4f t427 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t424, t426)), vdup_n_f32(0));  // cold
                                                                    v4f t428 = vcombine_f32(vget_low_f32(vmulq_f32(t425, t427)), vdup_n_f32(0));  // cold
                                                                    v4f t429 = vcombine_f32(vget_low_f32(vmulq_f32(t428, t428)), vdup_n_f32(0));  // cold
                                                                    v4f t430 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t424, t429)), vdup_n_f32(0));  // cold
                                                                    v4f t431 = vcombine_f32(vget_low_f32(vmulq_f32(t428, t430)), vdup_n_f32(0));  // cold
                                                                    v4f t432 = vmulxq_laneq_f32(t421, t431, 0);  // cold
                                                                    f32 t433 = vgetq_lane_f32(t432, 2);  // cold
                                                                    f32 t434 = vgetq_lane_f32(t432, 1);  // cold
                                                                    m712 = t432;  // cold
                                                                    m709 = t434;  // cold
                                                                    m713 = t433;  // cold
                                                                }
                                                                m722 = m712;  // cold
                                                                m719 = m709;  // cold
                                                                m723 = m713;  // cold
                                                                goto tail72;  // cold
                                                            }
                                                            tail70:;
                                                            {
                                                                m722 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                                m719 = 0.0f;  // cold
                                                                m723 = 0.0f;  // cold
                                                            }
                                                            tail72:;
                                                            At<f32>(loc28, 0x0) = vgetq_lane_f32(m722, 0);  // cold
                                                            At<f32>(loc28, 0x4) = m719;  // cold
                                                            f32 v299 = At<f32>(loc28, 0x60);  // cold
                                                            f32 v300 = At<f32>(loc28, 0x64);  // cold
                                                            At<f32>(loc28, 0x8) = m723;  // cold
                                                            u64 r45 = Fn_Init1207A54(self, (loc28 + 0x0), v300, v299);  // cold
                                                            m731 = r45;  // cold
                                                        } else {
                                                            self->mUnk398 = 0x0;
                                                            self->mUnk360 = 0x0;
                                                            self->mUnk3AF = 0x1;
                                                            m731 = r43;
                                                        }
                                                        m734 = m731;
                                                    }
                                                    m741 = m734;
                                                }
                                                m748 = m741;
                                            }
                                            m761 = m748;
                                        }
                                        m774 = m761;
                                    }
                                    m787 = m774;
                                }
                                m801 = m787;
                            }
                            m815 = m801;
                        }
                        m833 = m815;
                    }
                    m851 = m833;
                }
                m1177 = m851;
                goto tail73;
                tail36:;
                {
                    u32 t435 = (u32)(m171 & 0x1FFFFu);
                    u64 t436 = (u64)((u64)a1 + ((u64)(u32)t435 << 4));
                    u64 t437 = (u64)((u8*)t436) + 0x570160ull;
                    u64 v301 = At<u64>((void*)t437, 0x0);
                    u64 m1158;
                    if (v301 == 0) {
                        goto tail74;
                    }
                    {
                        u32 v302 = At<u32>((void*)v301, 0x18);
                        if (v302 != m171) {
                            goto tail74;
                        }
                        u32 v303 = (u32)At<u8>((void*)v301, 0x1C);
                        u32 t438 = (u32)(v303 & 0x6u);
                        if (t438 != 0x2u) {
                            goto tail74;
                        }
                        u64 v304 = At<u64>((void*)v301, 0x20);
                        u64 m878;
                        u64 m884;
                        if (v304 != 0) {
                            u64 r46 = Fn_Init3C5ED0(self, a1, t33);
                            m878 = r46;
                            goto tail77;
                        } else {
                            goto tail74;
                        }
                        tail77:;
                        {
                            self->mUnk398 = 0x0;
                            self->mUnk360 = 0x0;
                            self->mUnk3AF = 0x1;
                            m884 = m878;
                        }
                        m1158 = m884;
                        goto tail79;
                    }
                    tail74:;
                    {
                        u32 v305 = self->mUnk334;
                        u64 v306 = self->mUnk20;
                        f32 m917;
                        f32 m916;
                        if (!((s32)v305 <= (s32)0x0u)) {
                            goto tail80;
                        }
                        {
                            u64 v307 = At<u64>((void*)v306, 0xF0);
                            u64 v308 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                            u64 m891;
                            u64 m897;
                            if ((u32)v308 == 0) {
                                m891 = v307;
                                goto tail81;
                            }
                            {
                                u64 t439 = (u64)(v308 << 2);
                                u64 l22 = v307;
                                u64 l23 = t439;
                                for (;;) {
                                    u32 v309 = At<u32>((void*)l22, 0x0);
                                    if (v309 == 0x97E16E10u) {
                                        m891 = l22;
                                        goto tail81;
                                    } else {
                                        u64 t440 = (u64)(l23 - 0x4ull);
                                        if (l23 != 0x4ull) {
                                            u64 nl22 = (u64)((u64)l22 + 0x4);
                                            u64 nl23 = t440;
                                            l22 = nl22;
                                            l23 = nl23;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m897 = (u64)(u64)G_71013CE3C0;
                                goto tail82;
                            }
                            tail81:;
                            {
                                u64 t441 = (u64)&((f32*)(v307))[v308];
                                u64 m894;
                                if (m891 == t441) {
                                    m894 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v310 = At<u64>((void*)v306, 0xB0);
                                    u64 t442 = (u64)(m891 - v307);
                                    u64 t443 = (u64)(v310 + t442);
                                    m894 = t443;
                                }
                                m897 = m894;
                            }
                            tail82:;
                            u32 v311 = At<u32>((void*)m897, 0x0);
                            if ((u32)(v311 + 0x1u) == 0) {
                                goto tail80;
                            }
                            u64 t444 = (u64)((u64)v311 & 0x1FFFFull);
                            u64 t445 = (u64)((u64)a1 + (t444 << 4));
                            u64 t446 = (u64)((u8*)t445) + 0x570160ull;
                            u64 v312 = At<u64>((void*)t446, 0x0);
                            if (v312 == 0) {
                                goto tail80;
                            }
                            u32 v313 = At<u32>((void*)v312, 0x18);
                            if (v313 != v311) {
                                goto tail80;
                            }
                            u32 v314 = (u32)At<u8>((void*)v312, 0x1C);
                            u32 t447 = (u32)(v314 & 0x6u);
                            if (t447 != 0x2u) {
                                goto tail80;
                            }
                            u64 v315 = At<u64>((void*)v312, 0x0);
                            u64 v316 = At<u64>((void*)v315, 0x10);
                            u64 r47 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v316)(v312, m861, vgetq_lane_f32(m862, 0), vgetq_lane_f32(m864, 0), vgetq_lane_f32(m865, 0), vgetq_lane_f32(m866, 0), JUNK_S(5), JUNK_S(6));
                            if ((u32)r47 != 0x97E16E10u) {
                                goto tail80;
                            }
                            u64 v317 = At<u64>((void*)v312, 0x0);
                            u64 v318 = At<u64>((void*)v317, 0x10);
                            u64 r48 = ((u64 (*)(u64))v318)(v312);
                            f32 m904;
                            f32 m903;
                            if ((u32)r48 != 0x97E16E10u) {
                                m904 = 0.0f;
                                m903 = 0.0f;
                            } else {
                                Floats2f r49 = Fn_GetFA06A0(v312, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                m904 = r49.f0;
                                m903 = r49.f1;
                            }
                            m917 = m904;
                            m916 = m903;
                            goto tail84;
                        }
                        tail80:;
                        {
                            m917 = 0.0f;
                            m916 = 0.0f;
                        }
                        tail84:;
                        At<u32>(loc28, 0xC) = 0x0;
                        At<u32>(loc28, 0x3C) = 0x0;
                        u64 r50 = Fn_Init58E00(a1, v306, (loc28 + 0xC), (loc28 + 0x3C), 0.0f, 0.0f, 0.0f, 0.0f);
                        f32 m937;
                        f32 m938;
                        f32 m940;
                        f32 m941;
                        f32 m942;
                        f32 m939;
                        if ((((u32)r50 >> 0) & 1) != 0) {
                            f32 v319 = At<f32>(loc28, 0x3C);  // cold
                            f32 v320 = At<f32>(G_71013BEEAC, 0);  // cold
                            f32 t448 = 0.0f - v319;  // cold
                            f32 t449 = (t448 >= 0.0f) ? v319 : 0.0f;  // cold
                            f32 t450 = (t448 >= 0.0f) ? 0.0f : v319;  // cold
                            f32 t451 = __builtin_fabsf(t450 - t449);  // cold
                            f32 m927;  // cold
                            f32 m931;  // cold
                            if (t451 < v320) {  // cold
                                f32 v321 = At<f32>(G_71013BE9B0, 0);  // cold
                                m927 = v321;  // cold
                                m931 = 0.0f;  // cold
                            } else {
                                f32 v322 = At<f32>(loc28, 0xC);  // cold
                                f32 t452 = t450 - t449;  // cold
                                f32 t453 = t449 - v322;  // cold
                                f32 t454 = (t453 >= 0.0f) ? t449 : v322;  // cold
                                f32 t455 = t454 - t450;  // cold
                                f32 t456 = (t455 >= 0.0f) ? t450 : t454;  // cold
                                f32 t457 = t456 - t449;  // cold
                                f32 v323 = At<f32>(G_71013BE9B0, 0);  // cold
                                f32 t458 = t457 / t452;  // cold
                                f32 t459 = t458 * v323;  // cold
                                m927 = t459;  // cold
                                m931 = t455;  // cold
                            }
                            f32 t460 = __builtin_fabsf(m927);  // cold
                            f32 v324 = At<f32>(G_71013BED30, 0);  // cold
                            f32 m932;  // cold
                            f32 m936;  // cold
                            if (t460 <= v324) {  // cold
                                m932 = m927;  // cold
                                m936 = m931;  // cold
                            } else {
                                f32 v325 = At<f32>(G_71013BEE04, 0);  // cold
                                f32 v326 = At<f32>(G_71013BEC34, 0);  // cold
                                f32 t461 = m927 * v325;  // cold
                                f32 t462 = __builtin_bit_cast(f32, (u32)(t461 != t461 ? 0 : t461 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t461 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t461));  // cold
                                f32 t463 = (f32)__builtin_bit_cast(s32, t462);  // cold
                                f32 t464 = __builtin_elementwise_fma(t463, v326, m927);  // cold
                                f32 t465 = t464 + v326;  // cold
                                f32 v327 = At<f32>(G_71013BE478, 0);  // cold
                                f32 v328 = At<f32>(G_71013BEB2C, 0);  // cold
                                f32 t466 = t464 + v327;  // cold
                                f32 t467 = t464 + v328;  // cold
                                f32 t468 = v328 - t464;  // cold
                                f32 t469 = (t468 >= 0.0f) ? t466 : t464;  // cold
                                f32 t470 = (t467 >= 0.0f) ? t465 : t469;  // cold
                                m932 = t470;  // cold
                                m936 = t467;  // cold
                            }
                            f32 t471 = m932 * m932;  // cold
                            f32 v329 = At<f32>(G_71013BEC3C, 0);  // cold
                            f32 v330 = At<f32>(G_71013BEF7C, 0);  // cold
                            f32 t472 = m932 * v329;  // cold
                            f32 t473 = m932 * t471;  // cold
                            f32 t474 = __builtin_elementwise_fma(t473, v330, t472);  // cold
                            f32 t475 = t471 * t473;  // cold
                            f32 v331 = At<f32>(G_71013BE8FC, 0);  // cold
                            f32 t476 = __builtin_elementwise_fma(t475, v331, t474);  // cold
                            f32 t477 = t471 * t475;  // cold
                            f32 v332 = At<f32>(G_71013BE9B4, 0);  // cold
                            f32 t478 = __builtin_elementwise_fma(t477, v332, t476);  // cold
                            m937 = t477;  // cold
                            m938 = v332;  // cold
                            m940 = t476;  // cold
                            m941 = v331;  // cold
                            m942 = m936;  // cold
                            m939 = t478;  // cold
                        } else {
                            m937 = 0.0f;
                            m938 = 0.0f;
                            m940 = 0.0f;
                            m941 = 0.0f;
                            m942 = 0.0f;
                            m939 = 1.0f;
                        }
                        u64 v333 = At<u64>((void*)v306, 0xF0);
                        u64 v334 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                        u64 m947;
                        u64 m953;
                        if ((u32)v334 == 0) {
                            m947 = v333;
                            goto tail85;
                        }
                        {
                            u64 t479 = (u64)(v334 << 2);
                            u64 l24 = v333;
                            u64 l25 = t479;
                            for (;;) {
                                u32 v335 = At<u32>((void*)l24, 0x0);
                                if (v335 == 0x97E16E10u) {
                                    m947 = l24;
                                    goto tail85;
                                } else {
                                    u64 t480 = (u64)(l25 - 0x4ull);
                                    if (l25 != 0x4ull) {
                                        u64 nl24 = (u64)((u64)l24 + 0x4);
                                        u64 nl25 = t480;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m953 = (u64)(u64)G_71013CE3C0;
                            goto tail86;
                        }
                        tail85:;
                        {
                            u64 t481 = (u64)&((f32*)(v333))[v334];
                            u64 m950;
                            if (m947 == t481) {
                                m950 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v336 = At<u64>((void*)v306, 0xB0);
                                u64 t482 = (u64)(m947 - v333);
                                u64 t483 = (u64)(v336 + t482);
                                m950 = t483;
                            }
                            m953 = m950;
                        }
                        tail86:;
                        u32 v337 = At<u32>((void*)m953, 0x0);
                        f32 m978;
                        f32 m979;
                        f32 m967;
                        f32 m982;
                        if ((u32)(v337 + 0x1u) == 0) {
                            m967 = m942;  // cold
                            goto tail87;  // cold
                        }
                        {
                            u64 t484 = (u64)((u64)v337 & 0x1FFFFull);
                            u64 t485 = (u64)((u64)a1 + (t484 << 4));
                            u64 t486 = (u64)((u8*)t485) + 0x570160ull;
                            u64 v338 = At<u64>((void*)t486, 0x0);
                            if (v338 == 0) {
                                m967 = m942;  // cold
                                goto tail87;  // cold
                            }
                            u32 v339 = At<u32>((void*)v338, 0x18);
                            if (v339 != v337) {
                                m967 = m942;  // cold
                                goto tail87;  // cold
                            }
                            u32 v340 = (u32)At<u8>((void*)v338, 0x1C);
                            u32 t487 = (u32)(v340 & 0x6u);
                            if (t487 != 0x2u) {
                                m967 = m942;  // cold
                                goto tail87;  // cold
                            }
                            u64 v341 = At<u64>((void*)v338, 0x0);
                            u64 v342 = At<u64>((void*)v341, 0x10);
                            u64 r51 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v342)(v338, m937, m938, m940, m941, m942);
                            if ((u32)r51 != 0x97E16E10u) {
                                m967 = 0.0f;  // cold
                                goto tail87;  // cold
                            }
                            u64 v343 = At<u64>((void*)v338, 0x0);
                            u64 v344 = At<u64>((void*)v343, 0x10);
                            u64 r52 = ((u64 (*)(u64))v344)(v338);
                            f32 m959;
                            f32 m960;
                            if ((u32)r52 != 0x97E16E10u) {
                                m959 = 1.0f;
                                m960 = 1.0f;
                            } else {
                                Floats2f r53 = Fn_GetC23448(v338, a1, JUNK_S(0), 1.0f, JUNK_S(2), JUNK_S(3));
                                m959 = r53.f1;
                                m960 = r53.f0;
                            }
                            m978 = m959;
                            m979 = m960;
                            m982 = 0.0f;
                            goto tail89;
                        }
                        tail87:;
                        {
                            m978 = 1.0f;
                            m979 = 1.0f;
                            m982 = m967;
                        }
                        tail89:;
                        u32 v345 = (u32)self->mUnk3AD;
                        if (!(v345 != 0)) {
                            f32 v346 = At<f32>(self, 0x31C);
                            f32 t488 = m978 * v346;
                            f32 t489 = m939 * 0.5f;
                            f32 t490 = t489 * t488;
                            f32 v347 = self->mUnk358;
                            f32 t491 = __builtin_elementwise_fma(t490, t33, v347);
                            self->mUnk358 = t491;
                        }
                        f32 v348 = At<f32>(G_71013BEEAC, 0);
                        f32 t492 = __builtin_fabsf(t33);
                        f32 m995;
                        if (t492 < v348) {
                            m995 = 0.0f;
                        } else {
                            f32 v349 = At<f32>(self, 0x318);
                            f32 t493 = -(m979 * v349);
                            f32 t494 = __builtin_elementwise_fma(m917, -60.0f, t493);
                            f32 t495 = m939 * t494;
                            m995 = t495;
                        }
                        self->mUnk35C = m995;
                        f32 m1009;
                        f32 m1010;
                        f32 m1011;
                        f32 m1012;
                        f32 m1013;
                        u64 m1015;
                        if (v345 != 0) {
                            u64 v350 = self->mUnk20;  // cold
                            f32 v351 = self->mUnk358;  // cold
                            u64 v352 = At<u64>((void*)v350, 0x38);  // cold
                            f32 v353 = At<f32>((void*)v352, 0x18);  // cold
                            f32 m1002;  // cold
                            f32 m1005;  // cold
                            if ((!(v353 > 1.0f)) ? v353 < -1.0f : 1) {  // cold
                                m1002 = __builtin_bit_cast(f32, 0x7FC00000u);  // cold
                                m1005 = m982;  // cold
                            } else {
                                f32 t496 = __builtin_fabsf(v353);  // cold
                                f32 v354 = At<f32>(G_71013BE73C, 0);  // cold
                                f32 m998;  // cold
                                if (!(t496 <= v354)) {  // cold
                                    f64 t497 = (f64)t496;  // cold
                                    f64 v355 = At<f64>(G_71013BF490, 0);  // cold
                                    f64 t498 = t497 + v355;  // cold
                                    f64 v356 = At<f64>(G_71013BF2C8, 0);  // cold
                                    f64 t499 = t498 / v356;  // cold
                                    f64 v357 = At<f64>(G_71013BF590, 0);  // cold
                                    f64 t500 = t499 * v357;  // cold
                                    u32 t501 = (u32)(__builtin_floor(t500) != __builtin_floor(t500) ? 0 : __builtin_floor(t500) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t500) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t500));  // cold
                                    f64 t502 = __builtin_floor(t500);  // cold
                                    f64 t503 = __builtin_elementwise_fma(t499, v357, -(t502));  // cold
                                    u64 t504 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t501 << 3));  // cold
                                    f64 v358 = At<f64>((void*)t504, 0x0);  // cold
                                    f64 v359 = At<f64>((void*)t504, 0x8);  // cold
                                    f64 t505 = v359 - v358;  // cold
                                    f64 t506 = __builtin_elementwise_fma(t505, t503, v358);  // cold
                                    f32 t507 = (f32)t506;  // cold
                                    m998 = t507;  // cold
                                } else {
                                    f32 t508 = v353 * v353;  // cold
                                    f32 v360 = At<f32>(G_71013BE9B0, 0);  // cold
                                    f32 v361 = At<f32>(G_71013BED34, 0);  // cold
                                    f32 t509 = __builtin_elementwise_fma(t496, v361, v360);  // cold
                                    f32 t510 = t508 * t496;  // cold
                                    f32 v362 = At<f32>(G_71013BEE08, 0);  // cold
                                    f32 t511 = __builtin_elementwise_fma(t510, v362, t509);  // cold
                                    f32 t512 = t508 * t510;  // cold
                                    f32 v363 = At<f32>(G_71013BE4C4, 0);  // cold
                                    f32 t513 = __builtin_elementwise_fma(t512, v363, t511);  // cold
                                    f32 t514 = t508 * t512;  // cold
                                    f32 v364 = At<f32>(G_71013BEF80, 0);  // cold
                                    f32 t515 = __builtin_elementwise_fma(t514, v364, t513);  // cold
                                    m998 = t515;  // cold
                                }
                                f32 v365 = At<f32>(G_71013BED30, 0);  // cold
                                f32 t516 = v365 - m998;  // cold
                                f32 t517 = (v353 > 0.0f) ? t516 : m998;  // cold
                                m1002 = t517;  // cold
                                m1005 = 0.0f;  // cold
                            }
                            f32 v366 = At<f32>(G_71013BE4D4, 0);  // cold
                            f32 t518 = __builtin_elementwise_fma(m1002, v366, -90.0f);  // cold
                            f32 v367 = At<f32>(G_71013BE964, 0);  // cold
                            f32 t519 = t518 - v351;  // cold
                            f32 t520 = __builtin_elementwise_fma(t519, v367, v351);  // cold
                            self->mUnk358 = t520;  // cold
                            m1009 = t520;  // cold
                            m1010 = t519;  // cold
                            m1011 = v367;  // cold
                            m1012 = v366;  // cold
                            m1013 = m1005;  // cold
                            m1015 = v350;  // cold
                        } else {
                            f32 t521 = m916 * m939;
                            f32 v368 = self->mUnk37C;
                            f32 v369 = self->mUnk358;
                            f32 t522 = __builtin_elementwise_fma(t521, v368, v369);
                            u64 v370 = self->mUnk20;
                            self->mUnk358 = t522;
                            m1009 = t521;
                            m1010 = v368;
                            m1011 = v369;
                            m1012 = t522;
                            m1013 = m982;
                            m1015 = v370;
                        }
                        u64 r54 = Fn_71000591E0(a1, m1009, m1010, m1011, m1012, m1013, 0.0f, 0.0f, 0.0f);
                        new ((loc28 + 0x4C)) Result(Fn_7100059C70(a1, m1015, (u64)(u32)r54, 0x1));
                        u64 v371 = self->mUnk20;
                        new ((loc28 + 0x3C)) Result(Fn_7100058FC0(a1, v371, 0x0));
                        u32 v372 = (u32)At<u8>(loc28, 0x54);
                        u64 m1140;
                        if (v372 == 0) {
                            m1140 = 0x0;
                        } else {
                            u32 v373 = (u32)At<u8>(loc28, 0x48);
                            u64 m1126;
                            if (v373 == 0) {
                                m1126 = 0x0;
                            } else {
                                u64 v374 = self->mUnk20;
                                u64 v375 = At<u64>((void*)v374, 0xF0);
                                u64 v376 = (u64)(s32)At<u32>((void*)v374, 0xE8);
                                u64 m1021;
                                u64 m1028;
                                if ((u32)v376 == 0) {
                                    m1021 = v375;
                                    goto tail90;
                                }
                                {
                                    u64 t523 = (u64)(v376 << 2);
                                    u64 l26 = v375;
                                    u64 l27 = t523;
                                    for (;;) {
                                        u32 v377 = At<u32>((void*)l26, 0x0);
                                        if (v377 == 0xF29B7124u) {
                                            m1021 = l26;
                                            goto tail90;
                                        } else {
                                            u64 t524 = (u64)(l27 - 0x4ull);
                                            if (l27 != 0x4ull) {
                                                u64 nl26 = (u64)((u64)l26 + 0x4);
                                                u64 nl27 = t524;
                                                l26 = nl26;
                                                l27 = nl27;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m1028 = (u64)(u64)G_71013CE3C0;
                                    goto tail91;
                                }
                                tail90:;
                                {
                                    u64 t525 = (u64)&((f32*)(v375))[v376];
                                    u64 m1024;
                                    if (m1021 == t525) {
                                        m1024 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v378 = At<u64>((void*)v374, 0xB0);
                                        u64 t526 = (u64)(m1021 - v375);
                                        u64 t527 = (u64)(v378 + t526);
                                        m1024 = t527;
                                    }
                                    m1028 = m1024;
                                }
                                tail91:;
                                u32 v379 = At<u32>((void*)m1028, 0x0);
                                u64 m1112;
                                if ((u32)(v379 + 0x1u) == 0) {
                                    m1112 = 0x0;
                                } else {
                                    u64 t528 = (u64)((u64)v379 & 0x1FFFFull);
                                    u64 t529 = (u64)((u64)a1 + (t528 << 4));
                                    u64 t530 = (u64)((u8*)t529) + 0x570160ull;
                                    u64 v380 = At<u64>((void*)t530, 0x0);
                                    u64 m1099;
                                    if (v380 == 0) {
                                        m1099 = 0x0;
                                    } else {
                                        u32 v381 = At<u32>((void*)v380, 0x18);
                                        u64 m1086;
                                        if (v381 != v379) {
                                            m1086 = 0x0;
                                        } else {
                                            u32 v382 = (u32)At<u8>((void*)v380, 0x1C);
                                            u32 t531 = (u32)(v382 & 0x6u);
                                            u64 m1073;
                                            if (t531 != 0x2u) {
                                                m1073 = 0x0;
                                            } else {
                                                u64 v383 = At<u64>((void*)v380, 0x0);
                                                u64 v384 = At<u64>((void*)v383, 0x10);
                                                u64 r57 = ((u64 (*)(u64))v384)(v380);
                                                u64 m1066;
                                                if ((u32)r57 != 0xF29B7124u) {
                                                    m1066 = r57;
                                                } else {
                                                    u64 v385 = At<u64>((void*)v380, 0x0);
                                                    u64 v386 = At<u64>((void*)v385, 0x10);
                                                    u64 r58 = ((u64 (*)(u64))v386)(v380);
                                                    u64 m1059;
                                                    if ((u32)r58 != 0xF29B7124u) {
                                                        m1059 = r58;
                                                    } else {
                                                        u64 v387 = self->mUnk20;
                                                        At<u64>(loc28, 0x60) = 0x0;
                                                        u64 r59 = Fn_Init58E00(a1, v387, (loc28 + 0x64), (loc28 + 0x60), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                        u64 m1056;
                                                        if ((((u32)r59 >> 0) & 1) != 0) {
                                                            new ((loc28 + 0xC)) Result(Fn_7100193D20(a1));  // cold
                                                            f32 v388 = At<f32>(loc28, 0x18);  // cold
                                                            f32 v389 = At<f32>(loc28, 0x3C);  // cold
                                                            f32 t532 = v389 - v388;  // cold
                                                            u32 t533 = __builtin_bit_cast(u32, t532);  // cold
                                                            v4f m1047;  // cold
                                                            f32 m1044;  // cold
                                                            f32 m1048;  // cold
                                                            if ((u32)(0x7F800000u & (u32)~t533) == 0) {  // cold
                                                                goto tail92;  // cold
                                                            }
                                                            {
                                                                f32 v390 = At<f32>(loc28, 0x28);  // cold
                                                                f32 v391 = At<f32>(loc28, 0x40);  // cold
                                                                f32 t534 = v391 - v390;  // cold
                                                                u32 t535 = __builtin_bit_cast(u32, t534);  // cold
                                                                if ((u32)(0x7F800000u & (u32)~t535) == 0) {  // cold
                                                                    goto tail92;  // cold
                                                                }
                                                                f32 v392 = At<f32>(loc28, 0x38);  // cold
                                                                f32 v393 = At<f32>(loc28, 0x44);  // cold
                                                                f32 t536 = v393 - v392;  // cold
                                                                u32 t537 = __builtin_bit_cast(u32, t536);  // cold
                                                                if ((u32)(0x7F800000u & (u32)~t537) == 0) {  // cold
                                                                    goto tail92;  // cold
                                                                }
                                                                f32 t538 = t534 * t534;  // cold
                                                                f32 t539 = __builtin_elementwise_fma(t532, t532, t538);  // cold
                                                                f32 v394 = At<f32>(G_71013BE960, 0);  // cold
                                                                f32 t540 = __builtin_elementwise_fma(t536, t536, t539);  // cold
                                                                v4f m1037;  // cold
                                                                f32 m1034;  // cold
                                                                f32 m1038;  // cold
                                                                if (!(t540 >= v394)) {  // cold
                                                                    m1037 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                                    m1034 = 0.0f;  // cold
                                                                    m1038 = 0.0f;  // cold
                                                                } else {
                                                                    v4f t541 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t534, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t532, vdupq_n_f32(0), 0), 1);  // cold
                                                                    f64 t542 = __builtin_bit_cast(f64, (u64)t537);  // cold
                                                                    v4f t543 = vcombine_f32(vget_low_f32(vmulq_f32(t541, t541)), vdup_n_f32(0));  // cold
                                                                    v4f t544 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t542, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t541), 1));  // cold
                                                                    v4f t545 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t542, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t542, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                                                                    v4f t546 = vcombine_f32(vget_low_f32(vaddq_f32(t545, t543)), vdup_n_f32(0));  // cold
                                                                    v4f t547 = vcombine_f32(vpadd_f32(vget_low_f32(t546), vget_low_f32(t546)), vdup_n_f32(0));  // cold
                                                                    v4f t548 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t547)), vdup_n_f32(0));  // cold
                                                                    v4f t549 = vcombine_f32(vget_low_f32(vmulq_f32(t548, t548)), vdup_n_f32(0));  // cold
                                                                    v4f t550 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t547, t549)), vdup_n_f32(0));  // cold
                                                                    v4f t551 = vcombine_f32(vget_low_f32(vmulq_f32(t548, t550)), vdup_n_f32(0));  // cold
                                                                    v4f t552 = vcombine_f32(vget_low_f32(vmulq_f32(t551, t551)), vdup_n_f32(0));  // cold
                                                                    v4f t553 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t547, t552)), vdup_n_f32(0));  // cold
                                                                    v4f t554 = vcombine_f32(vget_low_f32(vmulq_f32(t551, t553)), vdup_n_f32(0));  // cold
                                                                    v4f t555 = vmulxq_laneq_f32(t544, t554, 0);  // cold
                                                                    f32 t556 = vgetq_lane_f32(t555, 2);  // cold
                                                                    f32 t557 = vgetq_lane_f32(t555, 1);  // cold
                                                                    m1037 = t555;  // cold
                                                                    m1034 = t557;  // cold
                                                                    m1038 = t556;  // cold
                                                                }
                                                                m1047 = m1037;  // cold
                                                                m1044 = m1034;  // cold
                                                                m1048 = m1038;  // cold
                                                                goto tail94;  // cold
                                                            }
                                                            tail92:;
                                                            {
                                                                m1047 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                                                m1044 = 0.0f;  // cold
                                                                m1048 = 0.0f;  // cold
                                                            }
                                                            tail94:;
                                                            At<f32>(loc28, 0x0) = vgetq_lane_f32(m1047, 0);  // cold
                                                            At<f32>(loc28, 0x4) = m1044;  // cold
                                                            f32 v395 = At<f32>(loc28, 0x60);  // cold
                                                            f32 v396 = At<f32>(loc28, 0x64);  // cold
                                                            At<f32>(loc28, 0x8) = m1048;  // cold
                                                            u64 r61 = Fn_Init1207A54(self, (loc28 + 0x0), v396, v395);  // cold
                                                            m1056 = r61;  // cold
                                                        } else {
                                                            self->mUnk398 = 0x0;
                                                            self->mUnk360 = 0x0;
                                                            self->mUnk3AF = 0x1;
                                                            m1056 = r59;
                                                        }
                                                        m1059 = m1056;
                                                    }
                                                    m1066 = m1059;
                                                }
                                                m1073 = m1066;
                                            }
                                            m1086 = m1073;
                                        }
                                        m1099 = m1086;
                                    }
                                    m1112 = m1099;
                                }
                                m1126 = m1112;
                            }
                            m1140 = m1126;
                        }
                        m1158 = m1140;
                    }
                    tail79:;
                    m1177 = m1158;
                }
                tail73:;
                m1198 = m1177;
            }
            m1229 = m1198;
            goto tail0;
        }
    }
    tail0:;
    {
        (void)m1229;  // void: the only caller (a vtable call) ignores x0
        return;
    }
}
