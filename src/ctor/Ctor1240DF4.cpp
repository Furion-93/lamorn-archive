// build-flags: -Os
// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor1240DF4.py), REAL: 700 states, no
// difference and no notes, 95 % / 93 % covered; mutants: 21 of 23 executed ones noticed (1 of 24 not executed); +0x67C
// and +0x2BA4 are immediates that the relocation writes again (no change at all). gen_ctor draft, -Os. Command:
// MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x10=1:0,0x28=1:1 tools/equiv.py
// 0x7101240DF4 --real --no-step-in --max-insns 40000 --max-calls 600
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4B4[] __asm__("g_71013BE4B4") __attribute__((aligned(4)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BE8E4[] __asm__("g_71013BE8E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE920[] __asm__("g_71013BE920") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BEBDC[] __asm__("g_71013BEBDC") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE98[] __asm__("g_71013BEE98") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
u64 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
u64 Fn_71000592D0(u64, u64, void*, u64) __asm__("Fn_71000592D0");
u64 Fn_7100059AD0(u64, void*) __asm__("Fn_7100059AD0");
f32 Fn_71000F0E7C(u64, u64, void*, u64) __asm__("Fn_71000F0E7C");
void Fn_7100192660(u64, void*) __asm__("Fn_7100192660");
u64 Fn_7100320948(void*, void*) __asm__("Fn_7100320948");
Pair2 Fn_7100B32CAC(u64) __asm__("Fn_7100B32CAC");
void Fn_7100CAD990(void*, void*, void*, void*, void*, u64, void*, u64, u64, u64, u64, void*, f32, f32) __asm__("Fn_7100CAD990") NOCAPTURE;
Pair2 Fn_7100CADE80(void*, void*, void*, void*, void*, u64) __asm__("Fn_7100CADE80") NOCAPTURE;
void Fn_7101208300(void*, void*, void*, void*, void*, u64, void*, u64, f32) __asm__("Fn_7101208300") NOCAPTURE;
Pair2 Fn_7101249144(u64) __asm__("Fn_7101249144");
f32 Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get12084E0(void*, u64) __asm__("_Z10Get12084E0P10Obj12084E0Ph");
u64 Fn_Get1208700(void*, u64) __asm__("_Z10Get1208700P10Obj1208700Ph");
u64 Fn_Get1208A50(void*, u64) __asm__("_Z10Get1208A50P10Obj1208A50Ph");
u64 Fn_GetCAE320(void*, u64) __asm__("_Z9GetCAE320P9ObjCAE320Ph");
f32 Fn_GetF0860(void*, void*, void*, u64, void*) __asm__("_Z8GetF0860P8ObjF0860mmPhS1_") NOCAPTURE;
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
void Fn_Init1243E64(void*, void*, void*, u64, u64, void*) __asm__("_Z11Init1243E64P10Obj1243E64PhS1_jjS1_") NOCAPTURE;
Pair2 Fn_InitCAE0C0(void*, void*, void*, void*, void*, void*, f32) __asm__("_Z10InitCAE0C0P9ObjCAE0C0PhS1_S1_f");
u64 Fn_InitF1190(void*, u64) __asm__("_Z9InitF1190P8ObjF1190m");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1240DF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x128];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x4];
    u8 mUnk228;  // 0x228
    u8 mPad229[0xF];
    u8 mUnk238;  // 0x238
    u8 mUnk239;  // 0x239
    u8 mUnk23A;  // 0x23A
    u8 mPad23B[0xD];
    u8 mUnk248;  // 0x248
    u8 mPad249[0x7];
    u32 mUnk250;  // 0x250
    f32 mUnk254;  // 0x254
    u8 mPad258[0x4];
    f32 mUnk25C;  // 0x25C
    u8 mPad260[0x10];
    u32 mUnk270;  // 0x270
    u8 mPad274[0x1C];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    f32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x8];
    u32 mUnk2AC;  // 0x2AC
};

u64 Init1240DF4(Obj1240DF4* self, u8* a1, f32 f0);

// 0x7101240DF4
u64 Init1240DF4(Obj1240DF4* self, u8* a1, f32 f0) {
    alignas(16) u8 loc20[0x30];
    alignas(16) u8 loc50[0x80];
    u32 v0 = (u32)self->mUnk228;
    u32 t0 = (u32)((v0 != 0x0u) ? 1 : 0);
    u64 r0 = Fn_71000591E0(a1);
    self->mUnk228 = (u8)(u32)r0;
    u32 t1 = (u32)(((u32)((u32)r0 & 0xFFu) == 0) ? 1 : 0);
    u32 t2 = (u32)(t0 ^ t1);
    u64 m26;
    if (((t2 >> 0) & 1) != 0) {
        m26 = r0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m7;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t3 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x23766EB1u) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t4 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t5 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if ((u8*)m2 == (u8*)t5) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t6 = (u64)(m2 - v2);
                u64 t7 = (u64)(v5 + t6);
                m3 = t7;
            }
            m7 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m7, 0x0);
        if (!((u32)(v6 + 0x1u) == 0)) {
            u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t9 = (u64)((u64)a1 + (t8 << 4));
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v7 = At<u64>((void*)t10, 0x0);
            if (!(v7 == 0)) {
                u32 v8 = At<u32>((void*)v7, 0x18);
                if (!(v8 != v6)) {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t11 = (u32)(v9 & 0x6u);
                    if (!(t11 != 0x2u)) {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r1 = ((u64 (*)(u64))v11)(v7);
                        if (!((u32)r1 != 0x23766EB1u)) {
                            Fn_7100192660(v7, a1);
                            u64 v12 = At<u64>((void*)v7, 0x388);
                            At<u64>((void*)v7, 0x380) = v12;
                        }
                    }
                }
            }
        }
        u64 r3 = Fn_7100320948(self, a1);
        m26 = r3;
    }
    u64 m1106;
    if ((u32)((u32)r0 & 0xFFu) != 0) {
        m1106 = m26;
    } else {
        f32 v13 = At<f32>(self, 0x224);
        At<void*>(loc20, 0x28) = (u8*)a1 + 0x6F0310;
        f32 t12 = v13 + f0;
        At<f32>(self, 0x224) = t12;
        u64 r4 = Fn_GetHashVal43BB0(0x67);
        u64 r5 = Fn_71000592D0((u64)((u64)a1 + 0x6F0310), r4, (u8*)a1 + 0x6F0480, 0x1);
        u32 v14 = self->mUnk220;
        u32 m29;
        if ((((u32)r5 >> 0) & 1) != 0) {
            if (!(v14 == 0x1u)) {
                m29 = 0x1;
                goto tail2;
            }
        } else {
            if (v14 != 0) {
                m29 = 0x0;
                goto tail2;
            }
        }
        goto tail3;
        tail2:;
        {
            self->mUnk220 = m29;
            At<u32>(self, 0x224) = 0x0;
        }
        tail3:;
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v15, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
        u64 m33;
        u64 m38;
        if ((u32)v17 == 0) {
            m33 = v16;
            goto tail4;
        }
        {
            u64 t13 = (u64)(v17 << 2);
            u64 l2 = v16;
            u64 l3 = t13;
            for (;;) {
                u32 v18 = At<u32>((void*)l2, 0x0);
                if (v18 == 0xF29B7124u) {
                    m33 = l2;
                    goto tail4;
                } else {
                    u64 t14 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t14;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m38 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t15 = (u64)&((f32*)(v16))[v17];
            u64 m34;
            if ((u8*)m33 == (u8*)t15) {
                m34 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v19 = At<u64>((void*)v15, 0xB0);
                u64 t16 = (u64)(m33 - v16);
                u64 t17 = (u64)(v19 + t16);
                m34 = t17;
            }
            m38 = m34;
        }
        tail5:;
        u32 v20 = At<u32>((void*)m38, 0x0);
        u64 m50;
        if ((u32)(v20 + 0x1u) == 0) {
            goto tail6;
        }
        {
            u64 t18 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t19 = (u64)((u64)(u64)a1 + (t18 << 4));
            u64 t20 = (u64)((u8*)t19) + 0x570160ull;
            u64 v21 = At<u64>((void*)t20, 0x0);
            u64 m44;
            if (v21 == 0) {
                m44 = v21;
            } else {
                u32 v22 = At<u32>((void*)v21, 0x18);
                if (v22 != v20) {
                    goto tail6;
                }
                u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                u32 t21 = (u32)(v23 & 0x6u);
                if (t21 != 0x2u) {
                    goto tail6;
                }
                u64 v24 = At<u64>((void*)v21, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x10);
                u64 r6 = ((u64 (*)(u64))v25)(v21);
                if ((u32)r6 != 0xF29B7124u) {
                    goto tail6;
                }
                u64 v26 = At<u64>((void*)v21, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x10);
                u64 r7 = ((u64 (*)(u64))v27)(v21);
                if ((u32)r7 != 0xF29B7124u) {
                    goto tail6;
                }
                u32 v28 = At<u32>((void*)v21, 0x178);
                u32 t22 = (u32)(((u32)(v28 + 0x1u) != 0) ? 1 : 0);
                m44 = (u64)t22;
            }
            m50 = m44;
            goto tail8;
        }
        tail6:;
        {
            m50 = 0x0;
        }
        tail8:;
        u64 v29 = self->mUnk20;
        u64 v30 = At<u64>((void*)v29, 0xF0);
        u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
        u64 m53;
        u64 m58;
        if ((u32)v31 == 0) {
            m53 = v30;
            goto tail9;
        }
        {
            u64 t23 = (u64)(v31 << 2);
            u64 l4 = v30;
            u64 l5 = t23;
            for (;;) {
                u32 v32 = At<u32>((void*)l4, 0x0);
                if (v32 == 0x9007569Fu) {
                    m53 = l4;
                    goto tail9;
                } else {
                    u64 t24 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t24;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m58 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t25 = (u64)&((f32*)(v30))[v31];
            u64 m54;
            if ((u8*)m53 == (u8*)t25) {
                m54 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v33 = At<u64>((void*)v29, 0xB0);
                u64 t26 = (u64)(m53 - v30);
                u64 t27 = (u64)(v33 + t26);
                m54 = t27;
            }
            m58 = m54;
        }
        tail10:;
        u32 v34 = At<u32>((void*)m58, 0x0);
        u32 m66;
        if ((u32)(v34 + 0x1u) == 0) {
            goto tail11;
        }
        {
            u64 t28 = (u64)((u64)v34 & 0x1FFFFull);
            u64 t29 = (u64)((u64)(u64)a1 + (t28 << 4));
            u64 t30 = (u64)((u8*)t29) + 0x570160ull;
            u64 v35 = At<u64>((void*)t30, 0x0);
            if (v35 == 0) {
                goto tail11;
            }
            u32 v36 = At<u32>((void*)v35, 0x18);
            if (v36 != v34) {
                goto tail11;
            }
            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
            u32 t31 = (u32)(v37 & 0x6u);
            if (t31 != 0x2u) {
                goto tail11;
            }
            u64 v38 = At<u64>((void*)v35, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x10);
            u64 r8 = ((u64 (*)(u64))v39)(v35);
            if ((u32)r8 != 0x9007569Fu) {
                goto tail11;
            }
            u64 v40 = At<u64>((void*)v35, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            u64 r9 = ((u64 (*)(u64))v41)(v35);
            if ((u32)r9 != 0x9007569Fu) {
                goto tail11;
            }
            u32 v42 = At<u32>((void*)v35, 0xF50);
            u32 t32 = (u32)(v42 - 0x1u);
            u64 t33 = (u64)((u8*)v35) + 0x266Cull;
            u32 v43 = (u32)At<u8>((void*)t33, 0x0);
            u32 t34 = (u32)(((v43 != 0x0u) ? t32 < 0x2u : 0) ? 1 : 0);
            m66 = t34;
            goto tail13;
        }
        tail11:;
        {
            m66 = 0x0;
        }
        tail13:;
        At<void*>(loc20, 0x20) = (u8*)a1 + 0x6F0298;
        u64 v44 = At<u64>(a1, 0x6F0298);
        u64 v45 = At<u64>((void*)v44, 0x8);
        u32 v46 = (u32)At<u8>((void*)v45, 0x134);
        u64 v47 = At<u64>((void*)v45, 0x190);
        u32 v48 = (u32)self->mUnk239;
        u32 t35 = (u32)(((v46 == 0x0u) ? v47 != 0x0ull : 1) ? 1 : 0);
        f32 m159;
        u32 m163;
        u32 m168;
        f32 m164;
        u32 m158;
        f32 m154;
        if (v48 != 0) {
            f32 v49 = self->mUnk25C;
            self->mUnk239 = 0x0;
            if (!(!(v49 < 1.0f))) {
                m159 = v49;
                m163 = 0x1;
                goto tail14;
            }
            f32 t36 = f0 * 2.5f;
            self->mUnk25C = t36;
            m158 = 0x1;
            m154 = t36;
        } else {
            u32 m149;
            if (v0 == 0x1u) {
                goto tail15;
            }
            {
                u64 v50 = self->mUnk20;
                u64 v51 = At<u64>((void*)v50, 0xF0);
                u64 v52 = (u64)(s32)At<u32>((void*)v50, 0xE8);
                u64 m69;
                u64 m74;
                if ((u32)v52 == 0) {
                    m69 = v51;
                    goto tail16;
                }
                {
                    u64 t37 = (u64)(v52 << 2);
                    u64 l6 = v51;
                    u64 l7 = t37;
                    for (;;) {
                        u32 v53 = At<u32>((void*)l6, 0x0);
                        if (v53 == 0xCDF88CA0u) {
                            m69 = l6;
                            goto tail16;
                        } else {
                            u64 t38 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t38;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m74 = (u64)(u64)G_71013CE3C0;
                    goto tail17;
                }
                tail16:;
                {
                    u64 t39 = (u64)&((f32*)(v51))[v52];
                    u64 m70;
                    if (m69 == t39) {
                        m70 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v54 = At<u64>((void*)v50, 0xB0);
                        u64 t40 = (u64)(m69 - v51);
                        u64 t41 = (u64)(v54 + t40);
                        m70 = t41;
                    }
                    m74 = m70;
                }
                tail17:;
                u32 v55 = At<u32>((void*)m74, 0x0);
                u32 m139;
                if ((u32)(v55 + 0x1u) == 0) {
                    goto tail18;
                } else {
                    u64 t42 = (u64)((u64)v55 & 0x1FFFFull);
                    u64 t43 = (u64)((u64)(u64)a1 + (t42 << 4));
                    u64 t44 = (u64)((u8*)t43) + 0x570160ull;
                    u64 v56 = At<u64>((void*)t44, 0x0);
                    if (v56 == 0) {
                        goto tail18;
                    } else {
                        u32 v57 = At<u32>((void*)v56, 0x18);
                        if (v57 != v55) {
                            goto tail18;
                        } else {
                            u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                            u32 t45 = (u32)(v58 & 0x6u);
                            if (t45 != 0x2u) {
                                goto tail18;
                            } else {
                                u64 v59 = At<u64>((void*)v56, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x10);
                                u64 r10 = ((u64 (*)(u64))v60)(v56);
                                if ((u32)r10 != 0xCDF88CA0u) {
                                    goto tail18;
                                } else {
                                    u64 v61 = self->mUnk30;
                                    u64 v62 = (u64)(s32)At<u32>((void*)v56, 0xA8);
                                    u32 v63 = At<u32>((void*)v61, 0x8);
                                    u64 v64 = At<u64>((void*)v56, 0xB0);
                                    u64 t46 = (u64)&((f32*)(v64))[v62];
                                    u64 m84;
                                    if ((s32)(u32)v62 < (s32)0x1u) {
                                        m84 = v64;
                                    } else {
                                        u64 t47 = (u64)(v62 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m78;
                                        u64 l8 = v64;
                                        u64 l9 = t47;
                                        for (;;) {
                                            u64 t48 = (u64)(l9 >> 1);
                                            u64 t49 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                            u64 t50 = (u64)(l9 + t49);
                                            u64 t51 = (u64)&((f32*)(l8))[t48];
                                            u32 v65 = At<u32>((void*)t51, 0x0);
                                            u64 t52 = (u64)((v65 < v63) ? t50 : t48);
                                            u64 t53 = (u64)((v65 < v63) ? (u64)((u64)t51 + 0x4) : l8);
                                            if ((s64)t52 > (s64)0x0ull) {
                                                u64 nl8 = t53;
                                                u64 nl9 = t52;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m78 = t53;
                                                break;
                                            }
                                        }
                                        m84 = m78;
                                    }
                                    if (t46 == m84) {
                                        goto tail18;
                                    } else {
                                        u32 v66 = At<u32>((void*)m84, 0x0);
                                        if (v66 <= v63) {
                                            u64 v67 = At<u64>((void*)v56, 0xC0);
                                            if (v67 == 0) {
                                                goto tail18;
                                            } else {
                                                u64 t54 = (u64)(m84 - v64);
                                                u64 t55 = (u64)&((u16*)(v67))[t54];
                                                u32 v68 = (u32)At<u8>((void*)t55, 0x4);
                                                if (v68 == 0) {
                                                    goto tail18;
                                                } else {
                                                    goto tail15;
                                                }
                                            }
                                        } else {
                                            goto tail18;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail18:;
                {
                    u64 v69 = self->mUnk20;
                    u64 v70 = At<u64>((void*)v69, 0xF0);
                    u64 v71 = (u64)(s32)At<u32>((void*)v69, 0xE8);
                    u64 m89;
                    u64 m94;
                    if ((u32)v71 == 0) {
                        m89 = v70;
                        goto tail28;
                    }
                    {
                        u64 t56 = (u64)(v71 << 2);
                        u64 l10 = v70;
                        u64 l11 = t56;
                        for (;;) {
                            u32 v72 = At<u32>((void*)l10, 0x0);
                            if (v72 == 0xF29B7124u) {
                                m89 = l10;
                                goto tail28;
                            } else {
                                u64 t57 = (u64)(l11 - 0x4ull);
                                if (l11 != 0x4ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = t57;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m94 = (u64)(u64)G_71013CE3C0;
                        goto tail29;
                    }
                    tail28:;
                    {
                        u64 t58 = (u64)&((f32*)(v70))[v71];
                        u64 m90;
                        if (m89 == t58) {
                            m90 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v73 = At<u64>((void*)v69, 0xB0);
                            u64 t59 = (u64)(m89 - v70);
                            u64 t60 = (u64)(v73 + t59);
                            m90 = t60;
                        }
                        m94 = m90;
                    }
                    tail29:;
                    u32 v74 = At<u32>((void*)m94, 0x0);
                    u32 m118;
                    if ((u32)(v74 + 0x1u) == 0) {
                        goto tail30;
                    }
                    {
                        u64 t61 = (u64)((u64)v74 & 0x1FFFFull);
                        u64 t62 = (u64)((u64)(u64)a1 + (t61 << 4));
                        u64 t63 = (u64)((u8*)t62) + 0x570160ull;
                        u64 v75 = At<u64>((void*)t63, 0x0);
                        if (v75 == 0) {
                            goto tail30;
                        }
                        u32 v76 = At<u32>((void*)v75, 0x18);
                        if (v76 != v74) {
                            goto tail30;
                        }
                        u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                        u32 t64 = (u32)(v77 & 0x6u);
                        if (t64 != 0x2u) {
                            goto tail30;
                        }
                        u64 v78 = At<u64>((void*)v75, 0x0);
                        u64 v79 = At<u64>((void*)v78, 0x10);
                        u64 r11 = ((u64 (*)(u64))v79)(v75);
                        if ((u32)r11 != 0xF29B7124u) {
                            goto tail30;
                        }
                        u64 v80 = At<u64>((void*)v75, 0x0);
                        u64 v81 = At<u64>((void*)v80, 0x10);
                        u64 r12 = ((u64 (*)(u64))v81)(v75);
                        if ((u32)r12 != 0xF29B7124u) {
                            goto tail30;
                        }
                        u64 r13 = Fn_7100059AD0(v75, a1);
                        if ((((u32)r13 >> 0) & 1) != 0) {
                            goto tail36;
                        } else {
                            goto tail30;
                        }
                        tail36:;
                        {
                        }
                        m118 = 0x0;
                        goto tail38;
                    }
                    tail30:;
                    {
                        u64 v82 = self->mUnk20;
                        u64 v83 = At<u64>((void*)v82, 0xF0);
                        u64 v84 = (u64)(s32)At<u32>((void*)v82, 0xE8);
                        u64 m102;
                        u64 m107;
                        if ((u32)v84 == 0) {
                            m102 = v83;
                            goto tail39;
                        }
                        {
                            u64 t65 = (u64)(v84 << 2);
                            u64 l12 = v83;
                            u64 l13 = t65;
                            for (;;) {
                                u32 v85 = At<u32>((void*)l12, 0x0);
                                if (v85 == 0xF29B7124u) {
                                    m102 = l12;
                                    goto tail39;
                                } else {
                                    u64 t66 = (u64)(l13 - 0x4ull);
                                    if (l13 != 0x4ull) {
                                        u64 nl12 = (u64)((u64)l12 + 0x4);
                                        u64 nl13 = t66;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m107 = (u64)(u64)G_71013CE3C0;
                            goto tail40;
                        }
                        tail39:;
                        {
                            u64 t67 = (u64)&((f32*)(v83))[v84];
                            u64 m103;
                            if (m102 == t67) {
                                m103 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v86 = At<u64>((void*)v82, 0xB0);
                                u64 t68 = (u64)(m102 - v83);
                                u64 t69 = (u64)(v86 + t68);
                                m103 = t69;
                            }
                            m107 = m103;
                        }
                        tail40:;
                        u32 v87 = At<u32>((void*)m107, 0x0);
                        u32 m115;
                        if ((u32)(v87 + 0x1u) == 0) {
                            goto tail41;
                        }
                        {
                            u64 t70 = (u64)((u64)v87 & 0x1FFFFull);
                            u64 t71 = (u64)((u64)(u64)a1 + (t70 << 4));
                            u64 t72 = (u64)((u8*)t71) + 0x570160ull;
                            u64 v88 = At<u64>((void*)t72, 0x0);
                            if (v88 == 0) {
                                goto tail41;
                            }
                            u32 v89 = At<u32>((void*)v88, 0x18);
                            if (v89 != v87) {
                                goto tail41;
                            }
                            u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
                            u32 t73 = (u32)(v90 & 0x6u);
                            if (t73 != 0x2u) {
                                goto tail41;
                            }
                            u64 v91 = At<u64>((void*)v88, 0x0);
                            u64 v92 = At<u64>((void*)v91, 0x10);
                            u64 r14 = ((u64 (*)(u64))v92)(v88);
                            if ((u32)r14 != 0xF29B7124u) {
                                goto tail41;
                            }
                            u64 v93 = At<u64>((void*)v88, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x10);
                            u64 r15 = ((u64 (*)(u64))v94)(v88);
                            if ((u32)r15 != 0xF29B7124u) {
                                goto tail41;
                            }
                            f32 v95 = At<f32>((void*)v88, 0x188);
                            if (!(v95 >= 0.0f)) {
                                goto tail41;
                            }
                            f32 v96 = At<f32>(G_71013BE8E4, 0);
                            if (!(v95 < v96)) {
                                goto tail41;
                            }
                            m115 = 0x0;
                            goto tail42;
                        }
                        tail41:;
                        {
                            m115 = 0x1;
                        }
                        tail42:;
                        m118 = m115;
                    }
                    tail38:;
                    u64 v97 = self->mUnk20;
                    u64 v98 = At<u64>((void*)v97, 0xF0);
                    u64 v99 = (u64)(s32)At<u32>((void*)v97, 0xE8);
                    u64 m121;
                    u64 m126;
                    if ((u32)v99 == 0) {
                        m121 = v98;
                        goto tail43;
                    }
                    {
                        u64 t74 = (u64)(v99 << 2);
                        u64 l14 = v98;
                        u64 l15 = t74;
                        for (;;) {
                            u32 v100 = At<u32>((void*)l14, 0x0);
                            if (v100 == 0x23766EB1u) {
                                m121 = l14;
                                goto tail43;
                            } else {
                                u64 t75 = (u64)(l15 - 0x4ull);
                                if (l15 != 0x4ull) {
                                    u64 nl14 = (u64)((u64)l14 + 0x4);
                                    u64 nl15 = t75;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m126 = (u64)(u64)G_71013CE3C0;
                        goto tail44;
                    }
                    tail43:;
                    {
                        u64 t76 = (u64)&((f32*)(v98))[v99];
                        u64 m122;
                        if (m121 == t76) {
                            m122 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v101 = At<u64>((void*)v97, 0xB0);
                            u64 t77 = (u64)(m121 - v98);
                            u64 t78 = (u64)(v101 + t77);
                            m122 = t78;
                        }
                        m126 = m122;
                    }
                    tail44:;
                    u32 v102 = At<u32>((void*)m126, 0x0);
                    u32 m134;
                    u32 m135;
                    if ((u32)(v102 + 0x1u) == 0) {
                        goto tail45;
                    }
                    {
                        u64 t79 = (u64)((u64)v102 & 0x1FFFFull);
                        u64 t80 = (u64)((u64)(u64)a1 + (t79 << 4));
                        u64 t81 = (u64)((u8*)t80) + 0x570160ull;
                        u64 v103 = At<u64>((void*)t81, 0x0);
                        if (v103 == 0) {
                            goto tail45;
                        }
                        u32 v104 = At<u32>((void*)v103, 0x18);
                        if (v104 != v102) {
                            goto tail45;
                        }
                        u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
                        u32 t82 = (u32)(v105 & 0x6u);
                        if (t82 != 0x2u) {
                            goto tail45;
                        }
                        u64 v106 = At<u64>((void*)v103, 0x0);
                        u64 v107 = At<u64>((void*)v106, 0x10);
                        u64 r16 = ((u64 (*)(u64, f32, f32))v107)(v103, 0.0f, 0.0f);
                        if ((u32)r16 != 0x23766EB1u) {
                            goto tail45;
                        }
                        u64 v108 = At<u64>((void*)v103, 0x0);
                        u64 v109 = At<u64>((void*)v108, 0x10);
                        u64 r17 = ((u64 (*)(u64))v109)(v103);
                        if ((u32)r17 != 0x23766EB1u) {
                            goto tail45;
                        }
                        u32 v110 = (u32)At<u8>((void*)v103, 0x3DC);
                        u32 v111 = (u32)At<u8>((void*)v103, 0x3DD);
                        u32 t83 = (u32)((v110 != 0x0u) ? 1 : 0);
                        u32 t84 = (u32)((v111 == 0x0u) ? 1 : 0);
                        m134 = t83;
                        m135 = t84;
                        goto tail48;
                    }
                    tail45:;
                    {
                        m134 = 0x0;
                        m135 = 0x1;
                    }
                    tail48:;
                    u32 t85 = (u32)(m118 | m134);
                    if (t85 != 0x1u) {
                        goto tail15;
                    }
                    u32 t86 = (u32)(m118 & m135);
                    m139 = t86;
                }
                m149 = m139;
                goto tail49;
            }
            tail15:;
            {
                m149 = 0x1;
            }
            tail49:;
            f32 v112 = self->mUnk25C;
            f32 m151;
            u32 m153;
            f32 m152;
            if (v112 < 1.0f) {
                m159 = v112;
                m163 = m149;
                goto tail14;
            }
            {
                if (!(m149 == 0)) {
                    f32 t87 = f0 * 2.5f;
                    m151 = t87;
                    goto tail50;
                }
                m153 = m149;
                m152 = v112;
                goto tail51;
            }
            tail50:;
            {
                self->mUnk25C = m151;
                m153 = 0x1;
                m152 = m151;
            }
            tail51:;
            m158 = m153;
            m154 = m152;
        }
        m168 = m158;
        m164 = m154;
        goto tail52;
        tail14:;
        {
            f32 t88 = __builtin_elementwise_fma(f0, 2.5f, m159);
            f32 t89 = t88 + -1.0f;
            f32 t90 = (t89 >= 0.0f) ? 1.0f : t88;
            self->mUnk25C = t90;
            m168 = m163;
            m164 = t90;
        }
        tail52:;
        u64 v113 = self->mUnk20;
        u32 t91 = (u32)(m66 | t35);
        u64 v114 = At<u64>((void*)v113, 0xF0);
        u64 v115 = (u64)(s32)At<u32>((void*)v113, 0xE8);
        u64 m171;
        u64 m178;
        if ((u32)v115 == 0) {
            m171 = v114;
            goto tail53;
        }
        {
            u64 t92 = (u64)(v115 << 2);
            u64 l16 = v114;
            u64 l17 = t92;
            for (;;) {
                u32 v116 = At<u32>((void*)l16, 0x0);
                if (v116 == 0x48DC4314u) {
                    m171 = l16;
                    goto tail53;
                } else {
                    u64 t93 = (u64)(l17 - 0x4ull);
                    if (l17 != 0x4ull) {
                        u64 nl16 = (u64)((u64)l16 + 0x4);
                        u64 nl17 = t93;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m178 = (u64)(u64)G_71013CE3C0;
            goto tail54;
        }
        tail53:;
        {
            u64 t94 = (u64)&((f32*)(v114))[v115];
            u64 m174;
            if (m171 == t94) {
                m174 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v117 = At<u64>((void*)v113, 0xB0);
                u64 t95 = (u64)(m171 - v114);
                u64 t96 = (u64)(v117 + t95);
                m174 = t96;
            }
            m178 = m174;
        }
        tail54:;
        u32 t97 = (u32)(t91 | m168);
        u32 v118 = At<u32>((void*)m178, 0x0);
        u32 m200;
        u32 m201;
        u32 m198;
        u64 m199;
        if ((u32)(v118 + 0x1u) == 0) {
            goto tail55;
        }
        {
            u64 t98 = (u64)((u64)v118 & 0x1FFFFull);
            u64 t99 = (u64)((u64)(u64)a1 + (t98 << 4));
            u64 t100 = (u64)((u8*)t99) + 0x570160ull;
            u64 v119 = At<u64>((void*)t100, 0x0);
            if (v119 == 0) {
                goto tail55;
            }
            u32 v120 = At<u32>((void*)v119, 0x18);
            if (v120 != v118) {
                goto tail55;
            }
            u32 v121 = (u32)At<u8>((void*)v119, 0x1C);
            u32 t101 = (u32)(v121 & 0x6u);
            if (t101 != 0x2u) {
                goto tail55;
            }
            u64 v122 = At<u64>((void*)v119, 0x0);
            u64 v123 = At<u64>((void*)v122, 0x10);
            u64 r18 = ((u64 (*)(u64, f32, f32))v123)(v119, m164, 0.0f);
            if ((u32)r18 != 0x48DC4314u) {
                goto tail55;
            }
            u64 v124 = At<u64>((void*)v119, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x10);
            u64 r19 = ((u64 (*)(u64))v125)(v119);
            u32 m186;
            u32 m190;
            u32 m187;
            u32 m191;
            u32 m185;
            u32 m188;
            u64 m189;
            if ((u32)r19 != 0x48DC4314u) {
                goto tail55;
            }
            {
                u32 v126 = (u32)At<u8>((void*)v119, 0x3D6);
                u32 m180;
                u32 m183;
                u32 m181;
                u32 m184;
                u64 m182;
                if (v126 != 0) {
                    u32 t102 = (u32)((u32)m50 ^ 0x1u);
                    u32 t103 = (u32)(t97 | t102);
                    u32 t104 = (u32)((t97 != 0x0u) ? 0x2u : 0x0u);
                    m180 = t103;
                    m181 = t104;
                    goto tail61;
                } else {
                    u32 v127 = (u32)At<u8>((void*)v119, 0x3D7);
                    u32 t105 = (u32)((u32)m50 ^ 0x1u);
                    u32 t106 = (u32)(t97 | t105);
                    u32 t107 = (u32)((t97 != 0x0u) ? 0x2u : 0x0u);
                    if (v127 == 0) {
                        m186 = t106;
                        m187 = t107;
                        m185 = v127;
                        goto tail60;
                    } else {
                        m180 = t106;
                        m181 = t107;
                        goto tail61;
                    }
                }
                tail61:;
                {
                    u64 v128 = At<u64>(loc20, 0x28);
                    m183 = m180;
                    m184 = m181;
                    m182 = v128;
                }
                m190 = m183;
                m191 = m184;
                m188 = 0x1;
                m189 = m182;
                goto tail63;
            }
            tail60:;
            {
                u64 v129 = At<u64>(loc20, 0x28);
                m190 = m186;
                m191 = m187;
                m188 = m185;
                m189 = v129;
            }
            tail63:;
            m200 = m190;
            m201 = m191;
            m198 = m188;
            m199 = m189;
            goto tail64;
        }
        tail55:;
        {
            u32 t108 = (u32)((u32)m50 ^ 0x1u);
            u32 t109 = (u32)(t97 | t108);
            u32 t110 = (u32)((t97 != 0x0u) ? 0x2u : 0x0u);
            u64 v130 = At<u64>(loc20, 0x28);
            m200 = t109;
            m201 = t110;
            m198 = 0x0;
            m199 = v130;
        }
        tail64:;
        u32 v131 = (u32)self->mUnk238;
        u32 t111 = (u32)((m200 != 0x0u) ? m201 : m198);
        u32 m202;
        if (v131 != 0) {
            self->mUnk238 = 0x0;
            m202 = 0x2;
        } else {
            m202 = t111;
        }
        u64 r20 = Fn_GetHashVal43BB0(0x4C);
        Fn_71000592D0(m199, r20, (u8*)a1 + 0x6F0480, 0x1);
        u64 r22 = Fn_GetHashVal43BB0(0x4D);
        Fn_71000592D0(m199, r22, (u8*)a1 + 0x6F0480, 0x1);
        At<u8>(loc50, 0x0) = 0x0;
        Fn_Init1243E64((u8*)self + 0xF8, a1, (u8*)a1 + 0x6F0480, (u64)(u32)m50, (u64)m202, (loc50 + 0x0));
        f32 v132 = self->mUnk25C;
        f32 t112 = v132 + -1.0f;
        f32 v133 = At<f32>(G_71013BEEAC, 0);
        f32 t113 = __builtin_fabsf(t112);
        f32 m203;
        f32 m204;
        if (!(t113 < v133)) {
            f32 t114 = 1.0f - v132;
            f32 v134 = At<f32>(self, 0x260);
            f32 v135 = At<f32>(self, 0x1D8);
            f32 t115 = v132 * v135;
            f32 v136 = At<f32>(self, 0x1DC);
            f32 t116 = __builtin_elementwise_fma(v134, t114, t115);
            f32 v137 = At<f32>(self, 0x268);
            f32 t117 = v132 * v136;
            f32 v138 = At<f32>(self, 0x1E0);
            f32 v139 = At<f32>(self, 0x264);
            f32 t118 = __builtin_elementwise_fma(v139, t114, t117);
            f32 t119 = v132 * v138;
            f32 t120 = __builtin_elementwise_fma(v137, t114, t119);
            f32 v140 = At<f32>(self, 0x1E4);
            At<f32>(self, 0x260) = t116;
            f32 v141 = At<f32>(self, 0x26C);
            At<f32>(self, 0x264) = t118;
            f32 t121 = v132 * v140;
            f32 t122 = __builtin_elementwise_fma(v141, t114, t121);
            At<f32>(self, 0x268) = t120;
            At<f32>(self, 0x26C) = t122;
            m203 = t122;
            m204 = t114;
        } else {
            u64 v142 = At<u64>(self, 0x1D8);
            u64 v143 = At<u64>(self, 0x1E0);
            At<u64>(self, 0x260) = v142;
            At<u64>(self, 0x268) = v143;
            m203 = v132;
            m204 = t113;
        }
        u64 v144 = self->mUnk20;
        u64 v145 = At<u64>((void*)v144, 0xF0);
        u64 v146 = (u64)(s32)At<u32>((void*)v144, 0xE8);
        u64 m210;
        u64 m215;
        if ((u32)v146 == 0) {
            m210 = v145;
            goto tail65;
        }
        {
            u64 t123 = (u64)(v146 << 2);
            u64 l18 = v145;
            u64 l19 = t123;
            for (;;) {
                u32 v147 = At<u32>((void*)l18, 0x0);
                if (v147 == 0xF29B7124u) {
                    m210 = l18;
                    goto tail65;
                } else {
                    u64 t124 = (u64)(l19 - 0x4ull);
                    if (l19 != 0x4ull) {
                        u64 nl18 = (u64)((u64)l18 + 0x4);
                        u64 nl19 = t124;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m215 = (u64)(u64)G_71013CE3C0;
            goto tail66;
        }
        tail65:;
        {
            u64 t125 = (u64)&((f32*)(v145))[v146];
            u64 m211;
            if (m210 == t125) {
                m211 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v148 = At<u64>((void*)v144, 0xB0);
                u64 t126 = (u64)(m210 - v145);
                u64 t127 = (u64)(v148 + t126);
                m211 = t127;
            }
            m215 = m211;
        }
        tail66:;
        u32 v149 = At<u32>((void*)m215, 0x0);
        u64 m1096;
        if ((u32)(v149 + 0x1u) == 0) {
            goto tail67;
        }
        {
            u64 t128 = (u64)((u64)v149 & 0x1FFFFull);
            u64 t129 = (u64)((u64)(u64)a1 + (t128 << 4));
            u64 t130 = (u64)((u8*)t129) + 0x570160ull;
            u64 v150 = At<u64>((void*)t130, 0x0);
            if (v150 == 0) {
                goto tail67;
            }
            u32 v151 = At<u32>((void*)v150, 0x18);
            if (v151 != v149) {
                goto tail67;
            }
            u32 v152 = (u32)At<u8>((void*)v150, 0x1C);
            u32 t131 = (u32)(v152 & 0x6u);
            if (t131 != 0x2u) {
                goto tail67;
            }
            u64 v153 = At<u64>((void*)v150, 0x0);
            u64 v154 = At<u64>((void*)v153, 0x10);
            u64 r25 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v154)(v150, m203, m204, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if ((u32)r25 != 0xF29B7124u) {
                goto tail67;
            }
            u64 v155 = At<u64>((void*)v150, 0x0);
            u64 v156 = At<u64>((void*)v155, 0x10);
            u64 r26 = ((u64 (*)(u64))v156)(v150);
            if ((u32)r26 != 0xF29B7124u) {
                goto tail67;
            }
            u32 v157 = At<u32>((void*)v150, 0x178);
            if ((u32)(v157 + 0x1u) != 0) {
                goto tail73;
            } else {
                goto tail67;
            }
            tail73:;
            {
                At<u32>(self, 0x258) = 0x0;
            }
            m1096 = r26;
            goto tail75;
        }
        tail67:;
        {
            u64 v158 = self->mUnk20;
            u64 v159 = At<u64>((void*)v158, 0xF0);
            u64 v160 = (u64)(s32)At<u32>((void*)v158, 0xE8);
            u64 m228;
            u64 m233;
            if ((u32)v160 == 0) {
                m228 = v159;
                goto tail76;
            }
            {
                u64 t132 = (u64)(v160 << 2);
                u64 l20 = v159;
                u64 l21 = t132;
                for (;;) {
                    u32 v161 = At<u32>((void*)l20, 0x0);
                    if (v161 == 0xAD5E5963u) {
                        m228 = l20;
                        goto tail76;
                    } else {
                        u64 t133 = (u64)(l21 - 0x4ull);
                        if (l21 != 0x4ull) {
                            u64 nl20 = (u64)((u64)l20 + 0x4);
                            u64 nl21 = t133;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m233 = (u64)(u64)G_71013CE3C0;
                goto tail77;
            }
            tail76:;
            {
                u64 t134 = (u64)&((f32*)(v159))[v160];
                u64 m229;
                if (m228 == t134) {
                    m229 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v162 = At<u64>((void*)v158, 0xB0);
                    u64 t135 = (u64)(m228 - v159);
                    u64 t136 = (u64)(v162 + t135);
                    m229 = t136;
                }
                m233 = m229;
            }
            tail77:;
            u32 v163 = At<u32>((void*)m233, 0x0);
            u64 m260;
            if ((u32)(v163 + 0x1u) == 0) {
                goto tail78;
            }
            {
                u64 t137 = (u64)((u64)v163 & 0x1FFFFull);
                u64 t138 = (u64)((u64)(u64)a1 + (t137 << 4));
                u64 t139 = (u64)((u8*)t138) + 0x570160ull;
                u64 v164 = At<u64>((void*)t139, 0x0);
                u64 m244;
                if (v164 == 0) {
                    m244 = v164;
                } else {
                    u32 v165 = At<u32>((void*)v164, 0x18);
                    if (v165 != v163) {
                        goto tail78;
                    }
                    u32 v166 = (u32)At<u8>((void*)v164, 0x1C);
                    u32 t140 = (u32)(v166 & 0x6u);
                    if (t140 != 0x2u) {
                        goto tail78;
                    }
                    u64 v167 = At<u64>((void*)v164, 0x0);
                    u64 v168 = At<u64>((void*)v167, 0x10);
                    u64 r27 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v168)(v164, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    if ((u32)r27 != 0xAD5E5963u) {
                        goto tail78;
                    }
                    u64 v169 = At<u64>((void*)v164, 0x0);
                    u64 v170 = At<u64>((void*)v169, 0x10);
                    u64 r28 = ((u64 (*)(u64))v170)(v164);
                    if ((u32)r28 != 0xAD5E5963u) {
                        goto tail78;
                    }
                    u32 v171 = At<u32>((void*)v164, 0x114);
                    u32 v172 = At<u32>((void*)v164, 0x110);
                    u32 t141 = (u32)((v171 < 0x3u) ? 1 : 0);
                    u32 t142 = (u32)(v171 & 0xFFFFFFFEu);
                    u32 t143 = (u32)(((u32)(v171 & 0x80000000u) != 0) ? 0x0u : t141);
                    u32 t144 = (u32)(((t142 == 0x4u) ? v172 != 0x1u : 1) ? t143 : 0x0u + 1);
                    m244 = (u64)t144;
                }
                m260 = m244;
                goto tail80;
            }
            tail78:;
            {
                m260 = 0x0;
            }
            tail80:;
            u64 v173 = self->mUnk20;
            u64 r29 = Fn_Get1208A50(a1, v173);
            u64 m1085;
            if ((((u32)r29 >> 0) & 1) != 0) {
                goto tail81;
            }
            {
                if (!((u32)m260 != 0)) {
                    goto tail81;
                }
                At<u32>(self, 0x258) = 0x0;
                m1085 = r29;
                goto tail82;
            }
            tail81:;
            {
                f32 v174 = At<f32>(self, 0x258);
                f32 t145 = v174 + f0;
                f32 v175 = At<f32>(G_71013BEBDC, 0);
                f32 v176 = At<f32>(G_71013BE920, 0);
                f32 t146 = t145 + v175;
                f32 t147 = (t146 >= 0.0f) ? v176 : t145;
                At<f32>(self, 0x258) = t147;
                u64 m1074;
                if (t147 == 0.0f) {
                    m1074 = r29;
                } else {
                    u64 v177 = self->mUnk20;
                    u64 v178 = At<u64>((void*)v177, 0xF0);
                    u64 v179 = (u64)(s32)At<u32>((void*)v177, 0xE8);
                    u64 m263;
                    u64 m267;
                    if ((u32)v179 == 0) {
                        m263 = v178;
                        goto tail83;
                    }
                    {
                        u64 t148 = (u64)(v179 << 2);
                        u64 l22 = v178;
                        u64 l23 = t148;
                        for (;;) {
                            u32 v180 = At<u32>((void*)l22, 0x0);
                            if (v180 == 0x23766EB1u) {
                                m263 = l22;
                                goto tail83;
                            } else {
                                u64 t149 = (u64)(l23 - 0x4ull);
                                if (l23 != 0x4ull) {
                                    u64 nl22 = (u64)((u64)l22 + 0x4);
                                    u64 nl23 = t149;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m267 = (u64)(u64)G_71013CE3C0;
                        goto tail84;
                    }
                    tail83:;
                    {
                        u64 t150 = (u64)&((f32*)(v178))[v179];
                        u64 m264;
                        if (m263 == t150) {
                            m264 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v181 = At<u64>((void*)v177, 0xB0);
                            u64 t151 = (u64)(m263 - v178);
                            u64 t152 = (u64)(v181 + t151);
                            m264 = t152;
                        }
                        m267 = m264;
                    }
                    tail84:;
                    u32 v182 = At<u32>((void*)m267, 0x0);
                    u64 m1064;
                    if ((u32)(v182 + 0x1u) == 0) {
                        goto tail85;
                    }
                    {
                        u64 t153 = (u64)((u64)v182 & 0x1FFFFull);
                        u64 t154 = (u64)((u64)(u64)a1 + (t153 << 4));
                        u64 t155 = (u64)((u8*)t154) + 0x570160ull;
                        u64 v183 = At<u64>((void*)t155, 0x0);
                        if (v183 == 0) {
                            goto tail85;
                        }
                        u32 v184 = At<u32>((void*)v183, 0x18);
                        if (v184 != v182) {
                            goto tail85;
                        }
                        u32 v185 = (u32)At<u8>((void*)v183, 0x1C);
                        u32 t156 = (u32)(v185 & 0x6u);
                        if (t156 != 0x2u) {
                            goto tail85;
                        }
                        u64 v186 = At<u64>((void*)v183, 0x0);
                        u64 v187 = At<u64>((void*)v186, 0x10);
                        u64 r30 = ((u64 (*)(u64, f32, f32))v187)(v183, t147, t146);
                        if ((u32)r30 != 0x23766EB1u) {
                            goto tail85;
                        }
                        u64 v188 = At<u64>((void*)v183, 0x0);
                        u64 v189 = At<u64>((void*)v188, 0x10);
                        u64 r31 = ((u64 (*)(u64))v189)(v183);
                        if ((u32)r31 != 0x23766EB1u) {
                            goto tail85;
                        }
                        u32 v190 = (u32)At<u8>((void*)v183, 0xC64);
                        u64 m311;
                        if (v190 != 0) {
                            goto tail91;
                        } else {
                            goto tail85;
                        }
                        tail91:;
                        {
                            u64 v191 = self->mUnk20;
                            At<u32>(self, 0x23C) = 0x0;
                            u64 v192 = At<u64>((void*)v191, 0xF0);
                            u64 v193 = (u64)(s32)At<u32>((void*)v191, 0xE8);
                            u64 m273;
                            u64 m278;
                            if ((u32)v193 == 0) {
                                m273 = v192;
                                goto tail93;
                            }
                            {
                                u64 t157 = (u64)(v193 << 2);
                                u64 l24 = v192;
                                u64 l25 = t157;
                                for (;;) {
                                    u32 v194 = At<u32>((void*)l24, 0x0);
                                    if (v194 == 0x5148C30Eu) {
                                        m273 = l24;
                                        goto tail93;
                                    } else {
                                        u64 t158 = (u64)(l25 - 0x4ull);
                                        if (l25 != 0x4ull) {
                                            u64 nl24 = (u64)((u64)l24 + 0x4);
                                            u64 nl25 = t158;
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m278 = (u64)(u64)G_71013CE3C0;
                                goto tail94;
                            }
                            tail93:;
                            {
                                u64 t159 = (u64)&((f32*)(v192))[v193];
                                u64 m274;
                                if (m273 == t159) {
                                    m274 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v195 = At<u64>((void*)v191, 0xB0);
                                    u64 t160 = (u64)(m273 - v192);
                                    u64 t161 = (u64)(v195 + t160);
                                    m274 = t161;
                                }
                                m278 = m274;
                            }
                            tail94:;
                            u32 v196 = At<u32>((void*)m278, 0x0);
                            u64 m304;
                            if ((u32)(v196 + 0x1u) == 0) {
                                m304 = r31;
                            } else {
                                u64 t162 = (u64)((u64)v196 & 0x1FFFFull);
                                u64 t163 = (u64)((u64)(u64)a1 + (t162 << 4));
                                u64 t164 = (u64)((u8*)t163) + 0x570160ull;
                                u64 v197 = At<u64>((void*)t164, 0x0);
                                u64 m298;
                                if (v197 == 0) {
                                    m298 = r31;
                                } else {
                                    u32 v198 = At<u32>((void*)v197, 0x18);
                                    u64 m292;
                                    if (v198 != v196) {
                                        m292 = r31;
                                    } else {
                                        u32 v199 = (u32)At<u8>((void*)v197, 0x1C);
                                        u32 t165 = (u32)(v199 & 0x6u);
                                        u64 m286;
                                        if (t165 != 0x2u) {
                                            m286 = r31;
                                        } else {
                                            u64 v200 = At<u64>((void*)v197, 0x0);
                                            u64 v201 = At<u64>((void*)v200, 0x10);
                                            u64 r32 = ((u64 (*)(u64))v201)(v197);
                                            if (!((u32)r32 != 0x5148C30Eu)) {
                                                At<u32>((void*)v197, 0x35C) = 0x0;
                                            }
                                            m286 = r32;
                                        }
                                        m292 = m286;
                                    }
                                    m298 = m292;
                                }
                                m304 = m298;
                            }
                            m311 = m304;
                        }
                        m1064 = m311;
                        goto tail95;
                    }
                    tail85:;
                    {
                        u64 r33 = Fn_GetCAE320(a1, v177);
                        u64 m1054;
                        if ((((u32)r33 >> 0) & 1) == 0) {
                            goto tail96;
                        }
                        {
                            u64 v202 = At<u64>((void*)v177, 0xF0);
                            u64 v203 = (u64)(s32)At<u32>((void*)v177, 0xE8);
                            u64 m321;
                            u64 m325;
                            if ((u32)v203 == 0) {
                                m321 = v202;
                                goto tail97;
                            }
                            {
                                u64 t166 = (u64)(v203 << 2);
                                u64 l26 = v202;
                                u64 l27 = t166;
                                for (;;) {
                                    u32 v204 = At<u32>((void*)l26, 0x0);
                                    if (v204 == 0x7BC4824Bu) {
                                        m321 = l26;
                                        goto tail97;
                                    } else {
                                        u64 t167 = (u64)(l27 - 0x4ull);
                                        if (l27 != 0x4ull) {
                                            u64 nl26 = (u64)((u64)l26 + 0x4);
                                            u64 nl27 = t167;
                                            l26 = nl26;
                                            l27 = nl27;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m325 = (u64)(u64)G_71013CE3C0;
                                goto tail98;
                            }
                            tail97:;
                            {
                                u64 t168 = (u64)&((f32*)(v202))[v203];
                                u64 m322;
                                if (m321 == t168) {
                                    m322 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v205 = At<u64>((void*)v177, 0xB0);
                                    u64 t169 = (u64)(m321 - v202);
                                    u64 t170 = (u64)(v205 + t169);
                                    m322 = t170;
                                }
                                m325 = m322;
                            }
                            tail98:;
                            u32 v206 = At<u32>((void*)m325, 0x0);
                            u64 m369;
                            if ((u32)(v206 + 0x1u) == 0) {
                                goto tail99;
                            } else {
                                u64 t171 = (u64)((u64)v206 & 0x1FFFFull);
                                u64 t172 = (u64)((u64)(u64)a1 + (t171 << 4));
                                u64 t173 = (u64)((u8*)t172) + 0x570160ull;
                                u64 v207 = At<u64>((void*)t173, 0x0);
                                if (v207 == 0) {
                                    goto tail99;
                                } else {
                                    u32 v208 = At<u32>((void*)v207, 0x18);
                                    if (v208 != v206) {
                                        goto tail99;
                                    } else {
                                        u32 v209 = (u32)At<u8>((void*)v207, 0x1C);
                                        u32 t174 = (u32)(v209 & 0x6u);
                                        if (t174 != 0x2u) {
                                            goto tail99;
                                        } else {
                                            u64 v210 = At<u64>((void*)v207, 0x0);
                                            u64 v211 = At<u64>((void*)v210, 0x10);
                                            u64 r34 = ((u64 (*)(u64))v211)(v207);
                                            if ((u32)r34 != 0x7BC4824Bu) {
                                                goto tail99;
                                            } else {
                                                u64 v212 = At<u64>((void*)v207, 0x0);
                                                u64 v213 = At<u64>((void*)v212, 0x10);
                                                u64 r35 = ((u64 (*)(u64))v213)(v207);
                                                if ((u32)r35 != 0x7BC4824Bu) {
                                                    goto tail99;
                                                } else {
                                                    u32 v214 = (u32)At<u8>((void*)v207, 0x664);
                                                    if (v214 != 0) {
                                                        goto tail96;
                                                    } else {
                                                        goto tail99;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail99:;
                            {
                                u64 r36 = Fn_Get1208A50(a1, v177);
                                if ((((u32)r36 >> 0) & 1) != 0) {
                                    goto tail96;
                                }
                                u64 v215 = At<u64>((void*)v177, 0xF0);
                                u64 v216 = (u64)(s32)At<u32>((void*)v177, 0xE8);
                                u64 m334;
                                u64 m338;
                                if ((u32)v216 == 0) {
                                    m334 = v215;
                                    goto tail108;
                                }
                                {
                                    u64 t175 = (u64)(v216 << 2);
                                    u64 l28 = v215;
                                    u64 l29 = t175;
                                    for (;;) {
                                        u32 v217 = At<u32>((void*)l28, 0x0);
                                        if (v217 == 0xA5194D9Eu) {
                                            m334 = l28;
                                            goto tail108;
                                        } else {
                                            u64 t176 = (u64)(l29 - 0x4ull);
                                            if (l29 != 0x4ull) {
                                                u64 nl28 = (u64)((u64)l28 + 0x4);
                                                u64 nl29 = t176;
                                                l28 = nl28;
                                                l29 = nl29;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m338 = (u64)(u64)G_71013CE3C0;
                                    goto tail109;
                                }
                                tail108:;
                                {
                                    u64 t177 = (u64)&((f32*)(v215))[v216];
                                    u64 m335;
                                    if (m334 == t177) {
                                        m335 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v218 = At<u64>((void*)v177, 0xB0);
                                        u64 t178 = (u64)(m334 - v215);
                                        u64 t179 = (u64)(v218 + t178);
                                        m335 = t179;
                                    }
                                    m338 = m335;
                                }
                                tail109:;
                                u32 v219 = At<u32>((void*)m338, 0x0);
                                u64 m342;
                                u64 m365;
                                if ((u32)(v219 + 0x1u) == 0) {
                                    m342 = r36;
                                    goto tail110;
                                } else {
                                    u64 t180 = (u64)((u64)v219 & 0x1FFFFull);
                                    u64 t181 = (u64)((u64)(u64)a1 + (t180 << 4));
                                    u64 t182 = (u64)((u8*)t181) + 0x570160ull;
                                    u64 v220 = At<u64>((void*)t182, 0x0);
                                    if (v220 == 0) {
                                        m342 = r36;
                                        goto tail110;
                                    } else {
                                        u32 v221 = At<u32>((void*)v220, 0x18);
                                        if (v221 != v219) {
                                            m342 = r36;
                                            goto tail110;
                                        } else {
                                            u32 v222 = (u32)At<u8>((void*)v220, 0x1C);
                                            u32 t183 = (u32)(v222 & 0x6u);
                                            if (t183 != 0x2u) {
                                                m342 = r36;
                                                goto tail110;
                                            } else {
                                                u64 v223 = At<u64>((void*)v220, 0x0);
                                                u64 v224 = At<u64>((void*)v223, 0x10);
                                                u64 r37 = ((u64 (*)(u64))v224)(v220);
                                                if ((u32)r37 != 0xA5194D9Eu) {
                                                    m342 = r37;
                                                    goto tail110;
                                                } else {
                                                    u64 v225 = At<u64>((void*)v220, 0x0);
                                                    u64 v226 = At<u64>((void*)v225, 0x10);
                                                    u64 r38 = ((u64 (*)(u64))v226)(v220);
                                                    if ((u32)r38 != 0xA5194D9Eu) {
                                                        m342 = r38;
                                                        goto tail110;
                                                    } else {
                                                        u32 v227 = At<u32>((void*)v220, 0x5C);
                                                        if ((u32)(v227 + 0x1u) == 0) {
                                                            m342 = r38;
                                                            goto tail110;
                                                        } else {
                                                            goto tail96;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                tail110:;
                                {
                                    u64 v228 = self->mUnk20;
                                    At<u32>(self, 0x23C) = 0x0;
                                    u64 v229 = At<u64>((void*)v228, 0xF0);
                                    u64 v230 = (u64)(s32)At<u32>((void*)v228, 0xE8);
                                    u64 m347;
                                    u64 m352;
                                    if ((u32)v230 == 0) {
                                        m347 = v229;
                                        goto tail117;
                                    }
                                    {
                                        u64 t184 = (u64)(v230 << 2);
                                        u64 l30 = v229;
                                        u64 l31 = t184;
                                        for (;;) {
                                            u32 v231 = At<u32>((void*)l30, 0x0);
                                            if (v231 == 0x5148C30Eu) {
                                                m347 = l30;
                                                goto tail117;
                                            } else {
                                                u64 t185 = (u64)(l31 - 0x4ull);
                                                if (l31 != 0x4ull) {
                                                    u64 nl30 = (u64)((u64)l30 + 0x4);
                                                    u64 nl31 = t185;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m352 = (u64)(u64)G_71013CE3C0;
                                        goto tail118;
                                    }
                                    tail117:;
                                    {
                                        u64 t186 = (u64)&((f32*)(v229))[v230];
                                        u64 m348;
                                        if (m347 == t186) {
                                            m348 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v232 = At<u64>((void*)v228, 0xB0);
                                            u64 t187 = (u64)(m347 - v229);
                                            u64 t188 = (u64)(v232 + t187);
                                            m348 = t188;
                                        }
                                        m352 = m348;
                                    }
                                    tail118:;
                                    u32 v233 = At<u32>((void*)m352, 0x0);
                                    u64 m362;
                                    if ((u32)(v233 + 0x1u) == 0) {
                                        m362 = m342;
                                    } else {
                                        u64 t189 = (u64)((u64)v233 & 0x1FFFFull);
                                        u64 t190 = (u64)((u64)(u64)a1 + (t189 << 4));
                                        u64 t191 = (u64)((u8*)t190) + 0x570160ull;
                                        u64 v234 = At<u64>((void*)t191, 0x0);
                                        u64 m360;
                                        if (v234 == 0) {
                                            m360 = m342;
                                        } else {
                                            u32 v235 = At<u32>((void*)v234, 0x18);
                                            u64 m358;
                                            if (v235 != v233) {
                                                m358 = m342;
                                            } else {
                                                u32 v236 = (u32)At<u8>((void*)v234, 0x1C);
                                                u32 t192 = (u32)(v236 & 0x6u);
                                                u64 m356;
                                                if (t192 != 0x2u) {
                                                    m356 = m342;
                                                } else {
                                                    u64 v237 = At<u64>((void*)v234, 0x0);
                                                    u64 v238 = At<u64>((void*)v237, 0x10);
                                                    u64 r39 = ((u64 (*)(u64))v238)(v234);
                                                    if (!((u32)r39 != 0x5148C30Eu)) {
                                                        At<u32>((void*)v234, 0x35C) = 0x0;
                                                    }
                                                    m356 = r39;
                                                }
                                                m358 = m356;
                                            }
                                            m360 = m358;
                                        }
                                        m362 = m360;
                                    }
                                    m365 = m362;
                                }
                                m369 = m365;
                            }
                            m1054 = m369;
                            goto tail119;
                        }
                        tail96:;
                        {
                            At<void*>(loc20, 0x18) = (u8*)self + 0x220;
                            u64 v239 = self->mUnk20;
                            u64 v240 = At<u64>((void*)v239, 0xF0);
                            u64 v241 = (u64)(s32)At<u32>((void*)v239, 0xE8);
                            u64 m379;
                            u64 m384;
                            if ((u32)v241 == 0) {
                                m379 = v240;
                                goto tail120;
                            }
                            {
                                u64 t193 = (u64)(v241 << 2);
                                u64 l32 = v240;
                                u64 l33 = t193;
                                for (;;) {
                                    u32 v242 = At<u32>((void*)l32, 0x0);
                                    if (v242 == 0x5148C30Eu) {
                                        m379 = l32;
                                        goto tail120;
                                    } else {
                                        u64 t194 = (u64)(l33 - 0x4ull);
                                        if (l33 != 0x4ull) {
                                            u64 nl32 = (u64)((u64)l32 + 0x4);
                                            u64 nl33 = t194;
                                            l32 = nl32;
                                            l33 = nl33;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m384 = (u64)(u64)G_71013CE3C0;
                                goto tail121;
                            }
                            tail120:;
                            {
                                u64 t195 = (u64)&((f32*)(v240))[v241];
                                u64 m380;
                                if (m379 == t195) {
                                    m380 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v243 = At<u64>((void*)v239, 0xB0);
                                    u64 t196 = (u64)(m379 - v240);
                                    u64 t197 = (u64)(v243 + t196);
                                    m380 = t197;
                                }
                                m384 = m380;
                            }
                            tail121:;
                            u32 v244 = At<u32>((void*)m384, 0x0);
                            if (!((u32)(v244 + 0x1u) == 0)) {
                                u64 t198 = (u64)((u64)v244 & 0x1FFFFull);
                                u64 t200 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t198];
                                u64 v245 = At<u64>((void*)t200, 0x0);
                                if (!(v245 == 0)) {
                                    u32 v246 = At<u32>((void*)v245, 0x18);
                                    if (!(v246 != v244)) {
                                        u32 v247 = (u32)At<u8>((void*)v245, 0x1C);
                                        u32 t201 = (u32)(v247 & 0x6u);
                                        if (!(t201 != 0x2u)) {
                                            u64 v248 = At<u64>((void*)v245, 0x0);
                                            u64 v249 = At<u64>((void*)v248, 0x10);
                                            u64 r40 = ((u64 (*)(u64))v249)(v245);
                                            if (!((u32)r40 != 0x5148C30Eu)) {
                                                u64 v250 = At<u64>((void*)v245, 0x0);
                                                u64 v251 = At<u64>((void*)v250, 0x10);
                                                u64 r41 = ((u64 (*)(u64))v251)(v245);
                                                if (!((u32)r41 != 0x5148C30Eu)) {
                                                    f32 v252 = At<f32>((void*)v245, 0x35C);
                                                    f32 v253 = At<f32>(G_71013BEB4C, 0);
                                                    f32 t202 = v252 * v253;
                                                    At<f32>(self, 0x23C) = t202;
                                                    f32 v254 = At<f32>((void*)v245, 0x358);
                                                    f32 t203 = v254 + 0.0f;
                                                    f32 v255 = At<f32>(G_71013BEF24, 0);
                                                    u64 v256 = self->mUnk20;
                                                    f32 t204 = t203 * v255;
                                                    f32 v257 = At<f32>(G_71013BE4D4, 0);
                                                    f32 t205 = t204 * v257;
                                                    At<f32>(self, 0x240) = t204;
                                                    self->mUnk2A0 = t205;
                                                    u64 v258 = At<u64>((void*)v256, 0xF0);
                                                    u64 v259 = (u64)(s32)At<u32>((void*)v256, 0xE8);
                                                    u64 m390;
                                                    u64 m395;
                                                    if ((u32)v259 == 0) {
                                                        m390 = v258;
                                                        goto tail122;
                                                    }
                                                    {
                                                        u64 t206 = (u64)(v259 << 2);
                                                        u64 l34 = v258;
                                                        u64 l35 = t206;
                                                        for (;;) {
                                                            u32 v260 = At<u32>((void*)l34, 0x0);
                                                            if (v260 == 0xAD5E5963u) {
                                                                m390 = l34;
                                                                goto tail122;
                                                            } else {
                                                                u64 t207 = (u64)(l35 - 0x4ull);
                                                                if (l35 != 0x4ull) {
                                                                    u64 nl34 = (u64)((u64)l34 + 0x4);
                                                                    u64 nl35 = t207;
                                                                    l34 = nl34;
                                                                    l35 = nl35;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m395 = (u64)(u64)G_71013CE3C0;
                                                        goto tail123;
                                                    }
                                                    tail122:;
                                                    {
                                                        u64 t208 = (u64)&((f32*)(v258))[v259];
                                                        u64 m391;
                                                        if (m390 == t208) {
                                                            m391 = (u64)(u64)G_71013CE3C0;
                                                        } else {
                                                            u64 v261 = At<u64>((void*)v256, 0xB0);
                                                            u64 t209 = (u64)(m390 - v258);
                                                            u64 t210 = (u64)(v261 + t209);
                                                            m391 = t210;
                                                        }
                                                        m395 = m391;
                                                    }
                                                    tail123:;
                                                    u32 v262 = At<u32>((void*)m395, 0x0);
                                                    u32 m411;
                                                    if ((u32)(v262 + 0x1u) == 0) {
                                                        goto tail124;
                                                    }
                                                    {
                                                        u64 t211 = (u64)((u64)v262 & 0x1FFFFull);
                                                        u64 t213 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t211];
                                                        u64 v263 = At<u64>((void*)t213, 0x0);
                                                        if (v263 == 0) {
                                                            goto tail124;
                                                        }
                                                        u32 v264 = At<u32>((void*)v263, 0x18);
                                                        if (v264 != v262) {
                                                            goto tail124;
                                                        }
                                                        u32 v265 = (u32)At<u8>((void*)v263, 0x1C);
                                                        u32 t214 = (u32)(v265 & 0x6u);
                                                        if (t214 != 0x2u) {
                                                            goto tail124;
                                                        }
                                                        u64 v266 = At<u64>((void*)v263, 0x0);
                                                        u64 v267 = At<u64>((void*)v266, 0x10);
                                                        u64 r42 = ((u64 (*)(u64, f32, f32, f32, f32))v267)(v263, t204, v257, 0.0f, t205);
                                                        if ((u32)r42 != 0xAD5E5963u) {
                                                            goto tail124;
                                                        }
                                                        u64 v268 = At<u64>((void*)v263, 0x0);
                                                        u64 v269 = At<u64>((void*)v268, 0x10);
                                                        u64 r43 = ((u64 (*)(u64))v269)(v263);
                                                        if ((u32)r43 != 0xAD5E5963u) {
                                                            goto tail124;
                                                        }
                                                        u32 v270 = At<u32>((void*)v263, 0x114);
                                                        u32 m399;
                                                        if (((v270 >> 31) & 1) == 0) {
                                                            u32 t215 = (u32)((v270 < 0x3u) ? 1 : 0);
                                                            m399 = t215;
                                                        } else {
                                                            m399 = 0x0;
                                                        }
                                                        u32 v271 = At<u32>((void*)v263, 0x110);
                                                        u32 t216 = (u32)(v270 & 0xFFFFFFFEu);
                                                        u32 t217 = (u32)(((t216 == 0x4u) ? v271 != 0x1u : 1) ? m399 : 0x0u + 1);
                                                        m411 = t217;
                                                        goto tail126;
                                                    }
                                                    tail124:;
                                                    {
                                                        m411 = 0x0;
                                                    }
                                                    tail126:;
                                                    u64 v272 = self->mUnk20;
                                                    u64 r44 = Fn_Get1208A50(a1, v272);
                                                    if (!((((u32)r44 >> 0) & 1) != 0)) {
                                                        if (m411 != 0) {
                                                            u32 v273 = At<u32>(self, 0x240);
                                                            At<u32>(self, 0x244) = v273;
                                                            u64 v274 = self->mUnkF0;
                                                            if (!(v274 == 0)) {
                                                                f32 t218 = __builtin_bit_cast(f32, v273);
                                                                u64 v275 = At<u64>((void*)v274, 0x0);
                                                                u64 v276 = At<u64>((void*)v275, 0x28);
                                                                ((void (*)(u64, f32))v276)(v274, t218);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            f32 v277 = At<f32>(self, 0x23C);
                            f32 v278 = At<f32>(self, 0x240);
                            u64 v279 = At<u64>(loc20, 0x18);
                            At<f32>(loc20, 0x10) = v278;
                            At<f32>(loc20, 0x14) = v277;
                            f32 v280 = At<f32>(self, 0x260);
                            f32 v281 = At<f32>(self, 0x264);
                            At<f32>(loc50, 0x0) = v280;
                            At<f32>(loc50, 0x4) = v281;
                            f32 r46 = Fn_GetF0860(a1, (loc50 + 0x0), (u8*)a1 + 0x6F0480, v279, G_71013CB294);
                            u64 r47 = Fn_GetHashVal43BB0(0x49);
                            u64 v282 = At<u64>(loc20, 0x28);
                            f32 r48 = Fn_71000F0E7C(v282, r47, (u8*)a1 + 0x6F0480, 0x1);
                            f32 v283 = At<f32>(G_71013BE4D4, 0);
                            f32 t219 = (!(r48 == 0.0f)) ? r48 : 1.0f;
                            f32 t220 = r46 * t219;
                            f32 v284 = At<f32>(self, 0x240);
                            f32 t221 = v284 * v283;
                            u64 m444;
                            f32 m443;
                            u64 m446;
                            if (t221 > 0.0f) {
                                u64 r49 = Fn_InitF1190((u8*)a1 + 0x6F0480, 0x1);
                                m444 = r49;
                                m443 = t221;
                                m446 = r49;
                            } else {
                                u64 r50 = Fn_InitF1190((u8*)a1 + 0x6F0480, 0x2);
                                f32 t222 = -(t221);
                                m444 = r50;
                                m443 = t222;
                                m446 = r50;
                            }
                            f32 r51 = Fn_EvaluateCurveRaw(m444, 0x0, m443, 0.0f, 0.0f);
                            u32 v285 = (u32)(s8)At<u8>((void*)m446, 0x2A);
                            f32 m463;
                            if (v285 == 0x1u) {
                                f32 v286 = At<f32>((void*)m446, 0x20);
                                f32 v287 = At<f32>((void*)m446, 0x24);
                                f32 t223 = v286 - r51;
                                f32 t224 = (t223 >= 0.0f) ? v286 : r51;
                                f32 t225 = t224 - v287;
                                f32 t226 = (t225 >= 0.0f) ? v287 : t224;
                                m463 = t226;
                            } else {
                                f32 m458;
                                if (v285 == 0x2u) {
                                    f32 v288 = At<f32>((void*)m446, 0x20);
                                    f32 v289 = At<f32>((void*)m446, 0x24);
                                    f32 t227 = v289 - v288;
                                    f32 m454;
                                    if (!(t227 > 0.0f)) {
                                        m454 = v288;
                                    } else {
                                        f32 t228 = v289 + 1.1920928955078125e-07f;
                                        f32 m450;
                                        if (r51 > t228) {
                                            f32 t229 = r51 - v289;
                                            f32 t230 = t229 / t227;
                                            u32 t231 = (u32)(t230 != t230 ? 0 : t230 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t230 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t230);
                                            u32 t232 = (u32)(t231 + 0x1u);
                                            f32 t233 = (f32)(s32)t232;
                                            f32 t234 = __builtin_elementwise_fma(-(t227), t233, r51);
                                            m450 = t234;
                                        } else {
                                            f32 t235 = v288 + -1.1920928955078125e-07f;
                                            f32 m447;
                                            if (!(r51 < t235)) {
                                                m447 = r51;
                                            } else {
                                                f32 t236 = r51 - v288;
                                                f32 t237 = t236 / t227;
                                                u32 t238 = (u32)(t237 != t237 ? 0 : t237 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t237 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t237);
                                                u32 t239 = (u32)(((s32)(t238 - 0x0u) < 0) ? -t238 : t238);
                                                u32 t240 = (u32)(t239 + 0x1u);
                                                f32 t241 = (f32)(s32)t240;
                                                f32 t242 = __builtin_elementwise_fma(t227, t241, r51);
                                                m447 = t242;
                                            }
                                            m450 = m447;
                                        }
                                        m454 = m450;
                                    }
                                    m458 = m454;
                                } else {
                                    m458 = r51;
                                }
                                m463 = m458;
                            }
                            f32 t243 = t220 * m463;
                            u64 r52 = Fn_GetHashVal43BB0(0x4F);
                            u64 v290 = At<u64>(loc20, 0x28);
                            Pair2 p53 = ((Pair2 (*)(u64, u64, void*, u64))Fn_71000592D0)(v290, r52, (u8*)a1 + 0x6F0480, 0x1);
                            u64 r53 = p53.x;
                            u64 y53 = p53.y;
                            f32 m468;
                            if ((((u32)r53 >> 0) & 1) != 0) {
                                f32 v291 = self->mUnk254;
                                f32 t244 = __builtin_fabsf(t243);
                                f32 t245 = v291 + f0;
                                f32 t246 = t245 + t245;
                                f32 t247 = (t244 < v133) ? 0.0f : t245;
                                self->mUnk254 = t247;
                                f32 t248 = (t244 < v133) ? 0.0f : t246;
                                f32 t249 = 0.0f - t248;
                                f32 t250 = (t249 >= 0.0f) ? 0.0f : t248;
                                f32 t251 = t250 + -1.0f;
                                f32 t252 = (t251 >= 0.0f) ? 1.0f : t250;
                                f32 t253 = t243 * t252;
                                m468 = t253;
                            } else {
                                m468 = t243;
                            }
                            f32 t254 = m468 * 2.5f;
                            At<f32>(self, 0x23C) = t254;
                            u64 v292 = At<u64>((void*)v177, 0xF0);
                            u64 v293 = (u64)(s32)At<u32>((void*)v177, 0xE8);
                            u64 m471;
                            u64 m475;
                            if ((u32)v293 == 0) {
                                m471 = v292;
                                goto tail127;
                            }
                            {
                                u64 t255 = (u64)(v293 << 2);
                                u64 l36 = v292;
                                u64 l37 = t255;
                                for (;;) {
                                    u32 v294 = At<u32>((void*)l36, 0x0);
                                    if (v294 == 0xAD5E5963u) {
                                        m471 = l36;
                                        goto tail127;
                                    } else {
                                        u64 t256 = (u64)(l37 - 0x4ull);
                                        if (l37 != 0x4ull) {
                                            u64 nl36 = (u64)((u64)l36 + 0x4);
                                            u64 nl37 = t256;
                                            l36 = nl36;
                                            l37 = nl37;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m475 = (u64)(u64)G_71013CE3C0;
                                goto tail128;
                            }
                            tail127:;
                            {
                                u64 t257 = (u64)&((f32*)(v292))[v293];
                                u64 m472;
                                if (m471 == t257) {
                                    m472 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v295 = At<u64>((void*)v177, 0xB0);
                                    u64 t258 = (u64)(m471 - v292);
                                    u64 t259 = (u64)(v295 + t258);
                                    m472 = t259;
                                }
                                m475 = m472;
                            }
                            tail128:;
                            u32 v296 = At<u32>((void*)m475, 0x0);
                            u64 m482;
                            u64 m847;
                            u64 m481;
                            u64 m846;
                            if ((u32)(v296 + 0x1u) == 0) {
                                m482 = y53;
                                m481 = r53;
                                goto tail129;
                            }
                            {
                                u64 t260 = (u64)((u64)v296 & 0x1FFFFull);
                                u64 t261 = (u64)((u64)(u64)a1 + (t260 << 4));
                                u64 t262 = (u64)((u8*)t261) + 0x570160ull;
                                u64 v297 = At<u64>((void*)t262, 0x0);
                                if (v297 == 0) {
                                    m482 = y53;
                                    m481 = r53;
                                    goto tail129;
                                }
                                u32 v298 = At<u32>((void*)v297, 0x18);
                                if (v298 != v296) {
                                    m482 = y53;
                                    m481 = r53;
                                    goto tail129;
                                }
                                u32 v299 = (u32)At<u8>((void*)v297, 0x1C);
                                u32 t263 = (u32)(v299 & 0x6u);
                                if (t263 != 0x2u) {
                                    m482 = y53;
                                    m481 = r53;
                                    goto tail129;
                                }
                                u64 v300 = At<u64>((void*)v297, 0x0);
                                u64 v301 = At<u64>((void*)v300, 0x10);
                                Pair2 p54 = ((Pair2 (*)(u64, f32, f32, f32))v301)(v297, t254, 0.0f, 0.0f);
                                u64 r54 = p54.x;
                                u64 y54 = p54.y;
                                if ((u32)r54 != 0xAD5E5963u) {
                                    m482 = y54;
                                    m481 = r54;
                                    goto tail129;
                                }
                                u64 v302 = At<u64>((void*)v297, 0x0);
                                u64 v303 = At<u64>((void*)v302, 0x10);
                                Pair2 p55 = ((Pair2 (*)(u64))v303)(v297);
                                u64 r55 = p55.x;
                                u64 y55 = p55.y;
                                if ((u32)r55 != 0xAD5E5963u) {
                                    m482 = y55;
                                    m481 = r55;
                                    goto tail129;
                                }
                                u32 v304 = At<u32>((void*)v297, 0x114);
                                u32 m479;
                                if (v304 == 0x2u) {
                                    u32 v305 = (u32)At<u8>((void*)v297, 0x201);
                                    u32 t264 = (u32)((v305 == 0x0u) ? 1 : 0);
                                    m479 = t264;
                                    goto tail135;
                                }
                                {
                                    if (!(v304 == 0x1u)) {
                                        m479 = 0x0;
                                        goto tail135;
                                    }
                                    goto tail136;
                                }
                                tail135:;
                                {
                                    if (!(v304 == 0x5u)) {
                                        if (!(((m479 >> 0) & 1) != 0)) {
                                            m482 = y55;
                                            m481 = r55;
                                            goto tail129;
                                        }
                                    }
                                }
                                tail136:;
                                m847 = y55;
                                m846 = r55;
                                goto tail137;
                            }
                            tail129:;
                            {
                                u64 v306 = self->mUnk20;
                                u64 v307 = At<u64>((void*)v306, 0xF0);
                                u64 v308 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                                u64 m486;
                                u64 m490;
                                if ((u32)v308 == 0) {
                                    m486 = v307;
                                    goto tail138;
                                }
                                {
                                    u64 t265 = (u64)(v308 << 2);
                                    u64 l38 = v307;
                                    u64 l39 = t265;
                                    for (;;) {
                                        u32 v309 = At<u32>((void*)l38, 0x0);
                                        if (v309 == 0x97E16E10u) {
                                            m486 = l38;
                                            goto tail138;
                                        } else {
                                            u64 t266 = (u64)(l39 - 0x4ull);
                                            if (l39 != 0x4ull) {
                                                u64 nl38 = (u64)((u64)l38 + 0x4);
                                                u64 nl39 = t266;
                                                l38 = nl38;
                                                l39 = nl39;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m490 = (u64)(u64)G_71013CE3C0;
                                    goto tail139;
                                }
                                tail138:;
                                {
                                    u64 t267 = (u64)&((f32*)(v307))[v308];
                                    u64 m487;
                                    if (m486 == t267) {
                                        m487 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v310 = At<u64>((void*)v306, 0xB0);
                                        u64 t268 = (u64)(m486 - v307);
                                        u64 t269 = (u64)(v310 + t268);
                                        m487 = t269;
                                    }
                                    m490 = m487;
                                }
                                tail139:;
                                u32 v311 = At<u32>((void*)m490, 0x0);
                                u64 m501;
                                u64 m496;
                                u64 m500;
                                u64 m495;
                                u64 m499;
                                if ((u32)(v311 + 0x1u) == 0) {
                                    m496 = m482;
                                    m495 = m481;
                                    goto tail140;
                                }
                                {
                                    u64 t270 = (u64)((u64)v311 & 0x1FFFFull);
                                    u64 t271 = (u64)((u64)(u64)a1 + (t270 << 4));
                                    u64 t272 = (u64)((u8*)t271) + 0x570160ull;
                                    u64 v312 = At<u64>((void*)t272, 0x0);
                                    if (v312 == 0) {
                                        m496 = m482;
                                        m495 = m481;
                                        goto tail140;
                                    }
                                    u32 v313 = At<u32>((void*)v312, 0x18);
                                    if (v313 != v311) {
                                        m496 = m482;
                                        m495 = m481;
                                        goto tail140;
                                    }
                                    u32 v314 = (u32)At<u8>((void*)v312, 0x1C);
                                    u32 t273 = (u32)(v314 & 0x6u);
                                    if (t273 != 0x2u) {
                                        m496 = m482;
                                        m495 = m481;
                                        goto tail140;
                                    }
                                    u64 v315 = At<u64>((void*)v312, 0x0);
                                    u64 v316 = At<u64>((void*)v315, 0x10);
                                    Pair2 p56 = ((Pair2 (*)(u64, f32, f32, f32))v316)(v312, 0.0f, 0.0f, 0.0f);
                                    u64 r56 = p56.x;
                                    u64 y56 = p56.y;
                                    if ((u32)r56 != 0x97E16E10u) {
                                        m496 = y56;
                                        m495 = r56;
                                        goto tail140;
                                    }
                                    u64 v317 = At<u64>((void*)v312, 0x0);
                                    u64 v318 = At<u64>((void*)v317, 0x10);
                                    Pair2 p57 = ((Pair2 (*)(u64))v318)(v312);
                                    u64 r57 = p57.x;
                                    u64 y57 = p57.y;
                                    if ((u32)r57 != 0x97E16E10u) {
                                        m496 = y57;
                                        m495 = r57;
                                        goto tail140;
                                    }
                                    m501 = v312;
                                    m500 = y57;
                                    m499 = r57;
                                    goto tail142;
                                }
                                tail140:;
                                {
                                    m501 = 0x0;
                                    m500 = m496;
                                    m499 = m495;
                                }
                                tail142:;
                                u8 t274 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
                                u64 m510;
                                u64 m509;
                                if ((((u32)t274 >> 0) & 1) == 0) {
                                    Pair2 p58 = Fn___cxa_guard_acquire(G_710190F7C8);
                                    u64 r58 = p58.x;
                                    u64 y58 = p58.y;
                                    u64 m507;
                                    u64 m506;
                                    if ((u32)r58 == 0) {
                                        m507 = y58;
                                        m506 = r58;
                                    } else {
                                        Fn_memcpy(G_710190F798, G_71013C0168, 0x30);
                                        Pair2 p60 = Fn___cxa_guard_release(G_710190F7C8);
                                        u64 r60 = p60.x;
                                        u64 y60 = p60.y;
                                        m507 = y60;
                                        m506 = r60;
                                    }
                                    m510 = m507;
                                    m509 = m506;
                                } else {
                                    m510 = m500;
                                    m509 = m499;
                                }
                                u32 v319 = (u32)At<u8>((void*)m501, 0x11C);
                                void* m511;
                                if (v319 != 0) {
                                    m511 = (u8*)m501 + 0xEC;
                                } else {
                                    m511 = G_710190F798;
                                }
                                u64 v320 = At<u64>((void*)m511, 0x0);
                                At<u64>(loc50, 0x68) = v320;
                                u32 v321 = At<u32>((void*)m511, 0x8);
                                f32 v322 = At<f32>((void*)m511, 0xC);
                                f32 v323 = At<f32>((void*)m511, 0x1C);
                                f32 v324 = At<f32>((void*)m511, 0x2C);
                                At<u32>(loc50, 0x70) = v321;
                                u64 v325 = At<u64>((void*)m511, 0x10);
                                At<u64>(loc50, 0x58) = v325;
                                u32 v326 = At<u32>((void*)m511, 0x18);
                                At<u32>(loc50, 0x60) = v326;
                                u64 v327 = At<u64>((void*)m511, 0x20);
                                At<u64>(loc50, 0x48) = v327;
                                u32 v328 = At<u32>((void*)m511, 0x28);
                                self->mUnk23A = 0x0;
                                u64 v329 = At<u64>((void*)v306, 0xF0);
                                At<u32>(loc50, 0x50) = v328;
                                u64 v330 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                                u64 m514;
                                u64 m518;
                                if ((u32)v330 == 0) {
                                    m514 = v329;
                                    goto tail143;
                                }
                                {
                                    u64 t275 = (u64)(v330 << 2);
                                    u64 l40 = v329;
                                    u64 l41 = t275;
                                    for (;;) {
                                        u32 v331 = At<u32>((void*)l40, 0x0);
                                        if (v331 == 0xF29B7124u) {
                                            m514 = l40;
                                            goto tail143;
                                        } else {
                                            u64 t276 = (u64)(l41 - 0x4ull);
                                            if (l41 != 0x4ull) {
                                                u64 nl40 = (u64)((u64)l40 + 0x4);
                                                u64 nl41 = t276;
                                                l40 = nl40;
                                                l41 = nl41;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m518 = (u64)(u64)G_71013CE3C0;
                                    goto tail144;
                                }
                                tail143:;
                                {
                                    u64 t277 = (u64)&((f32*)(v329))[v330];
                                    u64 m515;
                                    if (m514 == t277) {
                                        m515 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v332 = At<u64>((void*)v306, 0xB0);
                                        u64 t278 = (u64)(m514 - v329);
                                        u64 t279 = (u64)(v332 + t278);
                                        m515 = t279;
                                    }
                                    m518 = m515;
                                }
                                tail144:;
                                u32 v333 = At<u32>((void*)m518, 0x0);
                                u32 m530;
                                u64 m524;
                                u64 m528;
                                u64 m523;
                                u64 m527;
                                if ((u32)(v333 + 0x1u) == 0) {
                                    m524 = m510;
                                    m523 = m509;
                                    goto tail145;
                                }
                                {
                                    u64 t280 = (u64)((u64)v333 & 0x1FFFFull);
                                    u64 t281 = (u64)((u64)(u64)a1 + (t280 << 4));
                                    u64 t282 = (u64)((u8*)t281) + 0x570160ull;
                                    u64 v334 = At<u64>((void*)t282, 0x0);
                                    if (v334 == 0) {
                                        m524 = m510;
                                        m523 = m509;
                                        goto tail145;
                                    }
                                    u32 v335 = At<u32>((void*)v334, 0x18);
                                    if (v335 != v333) {
                                        m524 = m510;
                                        m523 = m509;
                                        goto tail145;
                                    }
                                    u32 v336 = (u32)At<u8>((void*)v334, 0x1C);
                                    u32 t283 = (u32)(v336 & 0x6u);
                                    if (t283 != 0x2u) {
                                        m524 = m510;
                                        m523 = m509;
                                        goto tail145;
                                    }
                                    u64 v337 = At<u64>((void*)v334, 0x0);
                                    u64 v338 = At<u64>((void*)v337, 0x10);
                                    Pair2 p61 = ((Pair2 (*)(u64, f32, f32, f32))v338)(v334, 0.0f, 0.0f, 0.0f);
                                    u64 r61 = p61.x;
                                    u64 y61 = p61.y;
                                    if ((u32)r61 != 0xF29B7124u) {
                                        m524 = y61;
                                        m523 = r61;
                                        goto tail145;
                                    }
                                    u64 v339 = At<u64>((void*)v334, 0x0);
                                    u64 v340 = At<u64>((void*)v339, 0x10);
                                    Pair2 p62 = ((Pair2 (*)(u64))v340)(v334);
                                    u64 r62 = p62.x;
                                    u64 y62 = p62.y;
                                    if ((u32)r62 != 0xF29B7124u) {
                                        m524 = y62;
                                        m523 = r62;
                                        goto tail145;
                                    }
                                    u32 v341 = At<u32>((void*)v334, 0x178);
                                    u32 t284 = (u32)(((u32)(v341 + 0x1u) != 0) ? 1 : 0);
                                    m530 = t284;
                                    m528 = y62;
                                    m527 = r62;
                                    goto tail147;
                                }
                                tail145:;
                                {
                                    m530 = 0x0;
                                    m528 = m524;
                                    m527 = m523;
                                }
                                tail147:;
                                u64 v342 = At<u64>((void*)v306, 0xF0);
                                u64 v343 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                                u64 m533;
                                u64 m537;
                                if ((u32)v343 == 0) {
                                    m533 = v342;
                                    goto tail148;
                                }
                                {
                                    u64 t285 = (u64)(v343 << 2);
                                    u64 l42 = v342;
                                    u64 l43 = t285;
                                    for (;;) {
                                        u32 v344 = At<u32>((void*)l42, 0x0);
                                        if (v344 == 0xF29B7124u) {
                                            m533 = l42;
                                            goto tail148;
                                        } else {
                                            u64 t286 = (u64)(l43 - 0x4ull);
                                            if (l43 != 0x4ull) {
                                                u64 nl42 = (u64)((u64)l42 + 0x4);
                                                u64 nl43 = t286;
                                                l42 = nl42;
                                                l43 = nl43;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m537 = (u64)(u64)G_71013CE3C0;
                                    goto tail149;
                                }
                                tail148:;
                                {
                                    u64 t287 = (u64)&((f32*)(v342))[v343];
                                    u64 m534;
                                    if (m533 == t287) {
                                        m534 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v345 = At<u64>((void*)v306, 0xB0);
                                        u64 t288 = (u64)(m533 - v342);
                                        u64 t289 = (u64)(v345 + t288);
                                        m534 = t289;
                                    }
                                    m537 = m534;
                                }
                                tail149:;
                                u32 v346 = At<u32>((void*)m537, 0x0);
                                u64 m543;
                                u64 m547;
                                u64 m542;
                                u64 m546;
                                if ((u32)(v346 + 0x1u) == 0) {
                                    m543 = m528;
                                    m542 = m527;
                                    goto tail150;
                                }
                                {
                                    u64 t290 = (u64)((u64)v346 & 0x1FFFFull);
                                    u64 t291 = (u64)((u64)(u64)a1 + (t290 << 4));
                                    u64 t292 = (u64)((u8*)t291) + 0x570160ull;
                                    u64 v347 = At<u64>((void*)t292, 0x0);
                                    if (v347 == 0) {
                                        m543 = m528;
                                        m542 = m527;
                                        goto tail150;
                                    }
                                    u32 v348 = At<u32>((void*)v347, 0x18);
                                    if (v348 != v346) {
                                        m543 = m528;
                                        m542 = m527;
                                        goto tail150;
                                    }
                                    u32 v349 = (u32)At<u8>((void*)v347, 0x1C);
                                    u32 t293 = (u32)(v349 & 0x6u);
                                    if (t293 != 0x2u) {
                                        m543 = m528;
                                        m542 = m527;
                                        goto tail150;
                                    }
                                    u64 v350 = At<u64>((void*)v347, 0x0);
                                    u64 v351 = At<u64>((void*)v350, 0x10);
                                    Pair2 p63 = ((Pair2 (*)(u64, f32, f32, f32))v351)(v347, 0.0f, 0.0f, 0.0f);
                                    u64 r63 = p63.x;
                                    u64 y63 = p63.y;
                                    if ((u32)r63 != 0xF29B7124u) {
                                        m543 = y63;
                                        m542 = r63;
                                        goto tail150;
                                    }
                                    u64 v352 = At<u64>((void*)v347, 0x0);
                                    u64 v353 = At<u64>((void*)v352, 0x10);
                                    Pair2 p64 = ((Pair2 (*)(u64))v353)(v347);
                                    u64 r64 = p64.x;
                                    u64 y64 = p64.y;
                                    if ((u32)r64 != 0xF29B7124u) {
                                        m543 = y64;
                                        m542 = r64;
                                        goto tail150;
                                    }
                                    u32 v354 = (u32)At<u8>((void*)v347, 0x11C);
                                    if (!(v354 != 0)) {
                                        m543 = y64;
                                        m542 = r64;
                                        goto tail150;
                                    }
                                    f32 v355 = At<f32>((void*)v347, 0x110);
                                    At<u32>(loc20, 0xC) = 0x0;
                                    f32 v356 = At<f32>((void*)v347, 0x114);
                                    At<f32>(loc20, 0x0) = v355;
                                    At<f32>(loc20, 0x4) = v356;
                                    f32 v357 = At<f32>((void*)v347, 0x118);
                                    At<f32>(loc20, 0x8) = v357;
                                    m547 = y64;
                                    m546 = r64;
                                    goto tail152;
                                }
                                tail150:;
                                {
                                    At<u32>(loc20, 0xC) = 0x1;
                                    m547 = m543;
                                    m546 = m542;
                                }
                                tail152:;
                                u64 v358 = At<u64>((void*)v306, 0xF0);
                                u64 v359 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                                u64 m552;
                                u64 m556;
                                if ((u32)v359 == 0) {
                                    m552 = v358;
                                    goto tail153;
                                }
                                {
                                    u64 t294 = (u64)(v359 << 2);
                                    u64 l44 = v358;
                                    u64 l45 = t294;
                                    for (;;) {
                                        u32 v360 = At<u32>((void*)l44, 0x0);
                                        if (v360 == 0x1D25A83Bu) {
                                            m552 = l44;
                                            goto tail153;
                                        } else {
                                            u64 t295 = (u64)(l45 - 0x4ull);
                                            if (l45 != 0x4ull) {
                                                u64 nl44 = (u64)((u64)l44 + 0x4);
                                                u64 nl45 = t295;
                                                l44 = nl44;
                                                l45 = nl45;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m556 = (u64)(u64)G_71013CE3C0;
                                    goto tail154;
                                }
                                tail153:;
                                {
                                    u64 t296 = (u64)&((f32*)(v358))[v359];
                                    u64 m553;
                                    if (m552 == t296) {
                                        m553 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v361 = At<u64>((void*)v306, 0xB0);
                                        u64 t297 = (u64)(m552 - v358);
                                        u64 t298 = (u64)(v361 + t297);
                                        m553 = t298;
                                    }
                                    m556 = m553;
                                }
                                tail154:;
                                u32 v362 = At<u32>((void*)m556, 0x0);
                                u64 m751;
                                u64 m838;
                                u64 m750;
                                u64 m837;
                                if ((u32)(v362 + 0x1u) == 0) {
                                    m751 = m547;
                                    m750 = m546;
                                    goto tail155;
                                }
                                {
                                    u64 t299 = (u64)((u64)v362 & 0x1FFFFull);
                                    u64 t300 = (u64)((u64)(u64)a1 + (t299 << 4));
                                    u64 t301 = (u64)((u8*)t300) + 0x570160ull;
                                    u64 v363 = At<u64>((void*)t301, 0x0);
                                    if (v363 == 0) {
                                        m751 = m547;
                                        m750 = m546;
                                        goto tail155;
                                    }
                                    u32 v364 = At<u32>((void*)v363, 0x18);
                                    if (v364 != v362) {
                                        m751 = m547;
                                        m750 = m546;
                                        goto tail155;
                                    }
                                    u32 v365 = (u32)At<u8>((void*)v363, 0x1C);
                                    u32 t302 = (u32)(v365 & 0x6u);
                                    u32 m653;
                                    u64 m652;
                                    u64 m745;
                                    u64 m651;
                                    u64 m744;
                                    if (t302 != 0x2u) {
                                        m751 = m547;
                                        m750 = m546;
                                        goto tail155;
                                    }
                                    {
                                        u64 v366 = At<u64>((void*)v363, 0x0);
                                        u64 v367 = At<u64>((void*)v366, 0x10);
                                        Pair2 p65 = ((Pair2 (*)(u64, f32, f32, f32))v367)(v363, 0.0f, 0.0f, 0.0f);
                                        u64 r65 = p65.x;
                                        u64 y65 = p65.y;
                                        if ((u32)r65 != 0x1D25A83Bu) {
                                            m751 = y65;
                                            m750 = r65;
                                            goto tail155;
                                        }
                                        u64 v368 = At<u64>((void*)v363, 0x0);
                                        u64 v369 = At<u64>((void*)v368, 0x10);
                                        Pair2 p66 = ((Pair2 (*)(u64))v369)(v363);
                                        u64 r66 = p66.x;
                                        u64 y66 = p66.y;
                                        u32 m560;
                                        u64 m643;
                                        u64 m642;
                                        if ((u32)r66 != 0x1D25A83Bu) {
                                            m751 = y66;
                                            m750 = r66;
                                            goto tail155;
                                        } else {
                                            u32 v370 = At<u32>((void*)v363, 0xD0);
                                            u32 t303 = (u32)((((s32)v370 < (s32)0x4u) ? (u32)(v370 + 0x1u) != 0 : 0) ? 1 : 0);
                                            if (((t303 >> 0) & 1) != 0) {
                                                m560 = t303;
                                                goto tail160;
                                            } else {
                                                m653 = t303;
                                                m652 = y66;
                                                m651 = r66;
                                                goto tail158;
                                            }
                                        }
                                        tail160:;
                                        {
                                            u64 v371 = At<u64>(loc20, 0x20);
                                            u64 v372 = At<u64>((void*)v371, 0x0);
                                            u64 v373 = At<u64>((void*)v372, 0x8);
                                            u64 v374 = At<u64>((void*)v373, 0x190);
                                            u64 m634;
                                            u64 m633;
                                            if (v374 != 0) {
                                                u64 v375 = self->mUnkF0;
                                                At<u32>(self, 0x23C) = 0x0;
                                                At<u32>(self, 0x244) = 0x0;
                                                u64 v376 = At<u64>((void*)v375, 0x0);
                                                u64 v377 = At<u64>((void*)v376, 0x28);
                                                Pair2 p67 = ((Pair2 (*)(u64, f32))v377)(v375, 0.0f);
                                                u64 r67 = p67.x;
                                                u64 y67 = p67.y;
                                                At<u32>(self, 0x240) = 0x0;
                                                m634 = y67;
                                                m633 = r67;
                                            } else {
                                                At<u32>(loc50, 0x40) = 0x0;
                                                At<u64>(loc50, 0x38) = 0x0;
                                                u32 m588;
                                                u64 m592;
                                                if (((m560 >> 0) & 1) != 0) {
                                                    m588 = 0x2;
                                                    goto tail163;
                                                }
                                                {
                                                    u32 m583;
                                                    u64 m582;
                                                    u64 m587;
                                                    u64 m578;
                                                    if (m530 != 0) {
                                                        u32 v378 = At<u32>(loc20, 0xC);
                                                        if (!(((v378 >> 0) & 1) == 0)) {
                                                            m588 = 0x3;
                                                            goto tail163;
                                                        }
                                                        f32 v379 = At<f32>(loc20, 0x0);
                                                        f32 v380 = At<f32>(loc20, 0x4);
                                                        f32 v381 = At<f32>(loc20, 0x8);
                                                        f32 t304 = v380 - v323;
                                                        f32 t305 = v379 - v322;
                                                        f32 t306 = v381 - v324;
                                                        At<f32>(loc50, 0x0) = t305;
                                                        At<f32>(loc50, 0x4) = t304;
                                                        At<f32>(loc50, 0x8) = t306;
                                                        Floats3f r68 = Fn_SafeNormalized((loc50 + 0x0));
                                                        u64 v382 = At<u64>(loc20, 0x28);
                                                        At<f32>(loc50, 0x38) = r68.f0;
                                                        At<f32>(loc50, 0x3C) = r68.f1;
                                                        At<u32>(loc20, 0xC) = 0x3;
                                                        At<f32>(loc50, 0x40) = r68.f2;
                                                        m578 = v382;
                                                    } else {
                                                        u64 r69 = Fn_GetHashVal43BB0(0x65);
                                                        u64 v383 = At<u64>(loc20, 0x28);
                                                        u64 r70 = Fn_71000592D0(v383, r69, (u8*)a1 + 0x6F0480, 0x1);
                                                        if ((((u32)r70 >> 0) & 1) != 0) {
                                                            goto tail165;
                                                        } else {
                                                            u64 r71 = Fn_GetHashVal43BB0(0x59);
                                                            u64 r72 = Fn_71000592D0(v383, r71, (u8*)a1 + 0x6F0480, 0x1);
                                                            u32 m564;
                                                            if ((((u32)r72 >> 0) & 1) != 0) {
                                                                m564 = 0x2;
                                                            } else {
                                                                u64 r73 = Fn_GetHashVal43BB0(0x58);
                                                                u64 r74 = Fn_71000592D0(v383, r73, (u8*)a1 + 0x6F0480, 0x1);
                                                                u32 m561;
                                                                if ((((u32)r74 >> 0) & 1) != 0) {
                                                                    m561 = 0x1;
                                                                } else {
                                                                    m561 = 0x0;
                                                                }
                                                                m564 = m561;
                                                            }
                                                            u64 r75 = Fn_GetHashVal43BB0(0x5A);
                                                            u64 r76 = Fn_71000592D0(v383, r75, (u8*)a1 + 0x6F0480, 0x1);
                                                            u32 m568;
                                                            if ((((u32)r76 >> 0) & 1) != 0) {
                                                                m568 = 0x2;
                                                            } else {
                                                                u64 r77 = Fn_GetHashVal43BB0(0x5B);
                                                                u64 r78 = Fn_71000592D0(v383, r77, (u8*)a1 + 0x6F0480, 0x1);
                                                                u32 m565;
                                                                if ((((u32)r78 >> 0) & 1) != 0) {
                                                                    m565 = 0x1;
                                                                } else {
                                                                    m565 = 0x0;
                                                                }
                                                                m568 = m565;
                                                            }
                                                            u32 t307 = (u32)(m568 | m564);
                                                            if (t307 != 0) {
                                                                u32 v384 = (u32)self->mUnk248;
                                                                u32 t308 = (u32)((v384 == 0x0u) ? 1 : 0);
                                                                m583 = t308;
                                                                m582 = v383;
                                                                goto tail164;
                                                            } else {
                                                                goto tail165;
                                                            }
                                                        }
                                                        tail165:;
                                                        {
                                                            At<u32>(loc20, 0xC) = 0x0;
                                                        }
                                                        m578 = v383;
                                                    }
                                                    m587 = m578;
                                                    goto tail167;
                                                    tail164:;
                                                    {
                                                        At<u32>(loc20, 0xC) = m583;
                                                        m587 = m582;
                                                    }
                                                    tail167:;
                                                    m592 = m587;
                                                    goto tail168;
                                                }
                                                tail163:;
                                                {
                                                    u64 v385 = At<u64>(loc20, 0x28);
                                                    At<u32>(loc20, 0xC) = m588;
                                                    m592 = v385;
                                                }
                                                tail168:;
                                                u64 r79 = Fn_GetHashVal43BB0(0x67);
                                                u64 r80 = Fn_71000592D0(m592, r79, (u8*)a1 + 0x6F0480, 0x1);
                                                if ((((u32)r80 >> 0) & 1) != 0) {
                                                    u64 v386 = At<u64>(loc50, 0x68);
                                                    f32 v387 = At<f32>(self, 0x260);
                                                    f32 v388 = At<f32>(self, 0x264);
                                                    u64 v389 = self->mUnkF0;
                                                    At<f32>(loc50, 0xC) = v322;
                                                    At<f32>(loc50, 0x1C) = v323;
                                                    At<u64>(loc50, 0x0) = v386;
                                                    u32 v390 = At<u32>(loc50, 0x70);
                                                    At<f32>(loc50, 0x2C) = v324;
                                                    At<f32>(loc50, 0x30) = v387;
                                                    At<f32>(loc50, 0x34) = v388;
                                                    u32 v391 = At<u32>(loc20, 0xC);
                                                    At<u32>(loc50, 0x8) = v390;
                                                    u64 v392 = At<u64>(loc50, 0x58);
                                                    At<u64>(loc50, 0x10) = v392;
                                                    u32 v393 = At<u32>(loc50, 0x60);
                                                    At<u32>(loc50, 0x18) = v393;
                                                    u64 v394 = At<u64>(loc50, 0x48);
                                                    At<u64>(loc50, 0x20) = v394;
                                                    u32 v395 = At<u32>(loc50, 0x50);
                                                    At<u32>(loc50, 0x28) = v395;
                                                    f32 v396 = At<f32>(G_71013BEE98, 0);
                                                    Fn_7101208300(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (loc50 + 0x0), (u8*)self + 0x244, v389, (loc50 + 0x38), (u64)v391, v396);
                                                } else {
                                                    u64 v397 = self->mUnk20;
                                                    u64 r82 = Fn_Get12084E0(a1, v397);
                                                    u64 v398 = self->mUnk20;
                                                    u64 r83 = Fn_Get1208700(a1, v398);
                                                    f32 v399 = At<f32>(self, 0x258);
                                                    f32 t309 = 0.0f - v399;
                                                    f32 v400 = At<f32>(G_71013BE9B0, 0);
                                                    f32 t310 = (t309 >= 0.0f) ? 0.0f : v399;
                                                    f32 t311 = t310 + v175;
                                                    f32 t312 = t310 / v176;
                                                    f32 t313 = t312 * v400;
                                                    f32 t314 = (t311 >= 0.0f) ? v400 : t313;
                                                    f32 v401 = At<f32>(G_71013BED30, 0);
                                                    f32 t315 = __builtin_fabsf(t314);
                                                    f32 m593;
                                                    if (t315 <= v401) {
                                                        m593 = t314;
                                                    } else {
                                                        f32 v402 = At<f32>(G_71013BEE04, 0);
                                                        f32 v403 = At<f32>(G_71013BEC34, 0);
                                                        f32 t316 = t314 * v402;
                                                        f32 t317 = __builtin_bit_cast(f32, (u32)(t316 != t316 ? 0 : t316 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t316 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t316));
                                                        f32 t318 = (f32)__builtin_bit_cast(s32, t317);
                                                        f32 t319 = __builtin_elementwise_fma(t318, v403, t314);
                                                        f32 t320 = t319 + v403;
                                                        f32 v404 = At<f32>(G_71013BE478, 0);
                                                        f32 v405 = At<f32>(G_71013BEB2C, 0);
                                                        f32 t321 = t319 + v404;
                                                        f32 t322 = t319 + v405;
                                                        f32 t323 = v405 - t319;
                                                        f32 t324 = (t323 >= 0.0f) ? t321 : t319;
                                                        f32 t325 = (t322 >= 0.0f) ? t320 : t324;
                                                        m593 = t325;
                                                    }
                                                    f32 t326 = m593 * m593;
                                                    u64 v406 = self->mUnkF0;
                                                    f32 v407 = At<f32>(G_71013BEC3C, 0);
                                                    f32 v408 = At<f32>(G_71013BEF7C, 0);
                                                    u32 v409 = At<u32>(loc20, 0xC);
                                                    At<f32>(loc50, 0xC) = v322;
                                                    At<f32>(loc50, 0x1C) = v323;
                                                    At<f32>(loc50, 0x2C) = v324;
                                                    f32 t327 = m593 * v407;
                                                    f32 t328 = m593 * t326;
                                                    f32 t329 = __builtin_elementwise_fma(t328, v408, t327);
                                                    f32 t330 = t326 * t328;
                                                    f32 v410 = At<f32>(G_71013BE8FC, 0);
                                                    f32 t331 = __builtin_elementwise_fma(t330, v410, t329);
                                                    f32 t332 = t326 * t330;
                                                    f32 v411 = At<f32>(self, 0x260);
                                                    f32 v412 = At<f32>(self, 0x264);
                                                    At<f32>(loc50, 0x30) = v411;
                                                    At<f32>(loc50, 0x34) = v412;
                                                    f32 v413 = At<f32>(G_71013BE9B4, 0);
                                                    u64 v414 = At<u64>(loc50, 0x68);
                                                    At<u64>(loc50, 0x0) = v414;
                                                    u32 v415 = At<u32>(loc50, 0x70);
                                                    f32 t333 = __builtin_elementwise_fma(t332, v413, t331);
                                                    At<u32>(loc50, 0x8) = v415;
                                                    u64 v416 = At<u64>(loc50, 0x58);
                                                    At<u64>(loc50, 0x10) = v416;
                                                    u32 v417 = At<u32>(loc50, 0x60);
                                                    At<u32>(loc50, 0x18) = v417;
                                                    u64 v418 = At<u64>(loc50, 0x48);
                                                    At<u64>(loc50, 0x20) = v418;
                                                    u32 v419 = At<u32>(loc50, 0x50);
                                                    At<u32>(loc50, 0x28) = v419;
                                                    u64 v420 = At<u64>(loc20, 0x18);
                                                    f32 v421 = At<f32>(G_71013BEE98, 0);
                                                    Fn_7100CAD990(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (loc50 + 0x0), (u8*)self + 0x244, v406, (loc50 + 0x38), (u64)v409, v420, (u64)(u32)r82, (u64)(u32)r83, (u8*)self + 0x23A, v421, t333);
                                                }
                                                u64 v422 = At<u64>((void*)v306, 0xF0);
                                                u64 v423 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                                                u64 m606;
                                                u64 m610;
                                                if ((u32)v423 == 0) {
                                                    m606 = v422;
                                                    goto tail169;
                                                }
                                                {
                                                    u64 t334 = (u64)(v423 << 2);
                                                    u64 l46 = v422;
                                                    u64 l47 = t334;
                                                    for (;;) {
                                                        u32 v424 = At<u32>((void*)l46, 0x0);
                                                        if (v424 == 0x73356226u) {
                                                            m606 = l46;
                                                            goto tail169;
                                                        } else {
                                                            u64 t335 = (u64)(l47 - 0x4ull);
                                                            if (l47 != 0x4ull) {
                                                                u64 nl46 = (u64)((u64)l46 + 0x4);
                                                                u64 nl47 = t335;
                                                                l46 = nl46;
                                                                l47 = nl47;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m610 = (u64)(u64)G_71013CE3C0;
                                                    goto tail170;
                                                }
                                                tail169:;
                                                {
                                                    u64 t336 = (u64)&((f32*)(v422))[v423];
                                                    u64 m607;
                                                    if (m606 == t336) {
                                                        m607 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v425 = At<u64>((void*)v306, 0xB0);
                                                        u64 t337 = (u64)(m606 - v422);
                                                        u64 t338 = (u64)(v425 + t337);
                                                        m607 = t338;
                                                    }
                                                    m610 = m607;
                                                }
                                                tail170:;
                                                u32 v426 = At<u32>((void*)m610, 0x0);
                                                u32 m628;
                                                if ((u32)(v426 + 0x1u) == 0) {
                                                    goto tail171;
                                                }
                                                {
                                                    u64 t339 = (u64)((u64)v426 & 0x1FFFFull);
                                                    u64 t340 = (u64)((u64)(u64)a1 + (t339 << 4));
                                                    u64 t341 = (u64)((u8*)t340) + 0x570160ull;
                                                    u64 v427 = At<u64>((void*)t341, 0x0);
                                                    if (v427 == 0) {
                                                        goto tail171;
                                                    }
                                                    u32 v428 = At<u32>((void*)v427, 0x18);
                                                    if (v428 != v426) {
                                                        goto tail171;
                                                    }
                                                    u32 v429 = (u32)At<u8>((void*)v427, 0x1C);
                                                    u32 t342 = (u32)(v429 & 0x6u);
                                                    if (t342 != 0x2u) {
                                                        goto tail171;
                                                    }
                                                    u64 v430 = At<u64>((void*)v427, 0x0);
                                                    u64 v431 = At<u64>((void*)v430, 0x10);
                                                    u64 r85 = ((u64 (*)(u64))v431)(v427);
                                                    if ((u32)r85 != 0x73356226u) {
                                                        goto tail171;
                                                    }
                                                    u64 v432 = At<u64>((void*)v427, 0x0);
                                                    u64 v433 = At<u64>((void*)v432, 0x10);
                                                    u64 r86 = ((u64 (*)(u64))v433)(v427);
                                                    if ((u32)r86 != 0x73356226u) {
                                                        goto tail171;
                                                    }
                                                    u32 v434 = (u32)At<u8>((void*)v427, 0x95);
                                                    u32 t343 = (u32)((v434 != 0x0u) ? 1 : 0);
                                                    m628 = t343;
                                                    goto tail173;
                                                }
                                                tail171:;
                                                {
                                                    m628 = 0x0;
                                                }
                                                tail173:;
                                                f32 v435 = At<f32>(self, 0x260);
                                                f32 v436 = At<f32>(self, 0x264);
                                                At<f32>(loc50, 0x30) = v435;
                                                At<f32>(loc50, 0x34) = v436;
                                                Pair2 p87 = Fn_7100CADE80(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (u8*)self + 0x244, (u8*)self + 0x24C, (u64)m628);
                                                u64 r87 = p87.x;
                                                u64 y87 = p87.y;
                                                m634 = y87;
                                                m633 = r87;
                                            }
                                            m643 = m634;
                                            m642 = m633;
                                        }
                                        m745 = m643;
                                        m744 = m642;
                                        goto tail174;
                                    }
                                    tail158:;
                                    {
                                        u32 t344 = (u32)(m530 ^ 0x1u);
                                        u64 m736;
                                        u64 m735;
                                        if (t344 == 0) {
                                            m736 = m652;
                                            m735 = m651;
                                        } else {
                                            u64 v437 = At<u64>(loc20, 0x20);
                                            u64 v438 = At<u64>((void*)v437, 0x0);
                                            u64 v439 = At<u64>((void*)v438, 0x8);
                                            u64 v440 = At<u64>((void*)v439, 0x190);
                                            u64 m727;
                                            u64 m726;
                                            if (v440 != 0) {
                                                u64 v441 = self->mUnkF0;
                                                At<u32>(self, 0x23C) = 0x0;
                                                At<u32>(self, 0x244) = 0x0;
                                                u64 v442 = At<u64>((void*)v441, 0x0);
                                                u64 v443 = At<u64>((void*)v442, 0x28);
                                                Pair2 p88 = ((Pair2 (*)(u64, f32))v443)(v441, 0.0f);
                                                u64 r88 = p88.x;
                                                u64 y88 = p88.y;
                                                At<u32>(self, 0x240) = 0x0;
                                                m727 = y88;
                                                m726 = r88;
                                            } else {
                                                At<u32>(loc50, 0x40) = 0x0;
                                                At<u64>(loc50, 0x38) = 0x0;
                                                u32 m681;
                                                u64 m685;
                                                if (((m653 >> 0) & 1) != 0) {
                                                    m681 = 0x2;
                                                    goto tail175;
                                                }
                                                {
                                                    u32 m676;
                                                    u64 m675;
                                                    u64 m680;
                                                    u64 m671;
                                                    if (m530 != 0) {
                                                        u32 v444 = At<u32>(loc20, 0xC);
                                                        if (!(((v444 >> 0) & 1) == 0)) {
                                                            m681 = 0x3;
                                                            goto tail175;
                                                        }
                                                        f32 v445 = At<f32>(loc20, 0x0);
                                                        f32 v446 = At<f32>(loc20, 0x4);
                                                        f32 v447 = At<f32>(loc20, 0x8);
                                                        f32 t345 = v446 - v323;
                                                        f32 t346 = v445 - v322;
                                                        f32 t347 = v447 - v324;
                                                        At<f32>(loc50, 0x0) = t346;
                                                        At<f32>(loc50, 0x4) = t345;
                                                        At<f32>(loc50, 0x8) = t347;
                                                        Floats3f r89 = Fn_SafeNormalized((loc50 + 0x0));
                                                        u64 v448 = At<u64>(loc20, 0x28);
                                                        At<f32>(loc50, 0x38) = r89.f0;
                                                        At<f32>(loc50, 0x3C) = r89.f1;
                                                        At<u32>(loc20, 0xC) = 0x3;
                                                        At<f32>(loc50, 0x40) = r89.f2;
                                                        m671 = v448;
                                                    } else {
                                                        u64 r90 = Fn_GetHashVal43BB0(0x65);
                                                        u64 v449 = At<u64>(loc20, 0x28);
                                                        u64 r91 = Fn_71000592D0(v449, r90, (u8*)a1 + 0x6F0480, 0x1);
                                                        if ((((u32)r91 >> 0) & 1) != 0) {
                                                            goto tail177;
                                                        } else {
                                                            u64 r92 = Fn_GetHashVal43BB0(0x59);
                                                            u64 r93 = Fn_71000592D0(v449, r92, (u8*)a1 + 0x6F0480, 0x1);
                                                            u32 m657;
                                                            if ((((u32)r93 >> 0) & 1) != 0) {
                                                                m657 = 0x2;
                                                            } else {
                                                                u64 r94 = Fn_GetHashVal43BB0(0x58);
                                                                u64 r95 = Fn_71000592D0(v449, r94, (u8*)a1 + 0x6F0480, 0x1);
                                                                u32 m654;
                                                                if ((((u32)r95 >> 0) & 1) != 0) {
                                                                    m654 = 0x1;
                                                                } else {
                                                                    m654 = 0x0;
                                                                }
                                                                m657 = m654;
                                                            }
                                                            u64 r96 = Fn_GetHashVal43BB0(0x5A);
                                                            u64 r97 = Fn_71000592D0(v449, r96, (u8*)a1 + 0x6F0480, 0x1);
                                                            u32 m661;
                                                            if ((((u32)r97 >> 0) & 1) != 0) {
                                                                m661 = 0x2;
                                                            } else {
                                                                u64 r98 = Fn_GetHashVal43BB0(0x5B);
                                                                u64 r99 = Fn_71000592D0(v449, r98, (u8*)a1 + 0x6F0480, 0x1);
                                                                u32 m658;
                                                                if ((((u32)r99 >> 0) & 1) != 0) {
                                                                    m658 = 0x1;
                                                                } else {
                                                                    m658 = 0x0;
                                                                }
                                                                m661 = m658;
                                                            }
                                                            u32 t348 = (u32)(m661 | m657);
                                                            if (t348 != 0) {
                                                                u32 v450 = (u32)self->mUnk248;
                                                                u32 t349 = (u32)((v450 == 0x0u) ? 1 : 0);
                                                                m676 = t349;
                                                                m675 = v449;
                                                                goto tail176;
                                                            } else {
                                                                goto tail177;
                                                            }
                                                        }
                                                        tail177:;
                                                        {
                                                            At<u32>(loc20, 0xC) = 0x0;
                                                        }
                                                        m671 = v449;
                                                    }
                                                    m680 = m671;
                                                    goto tail179;
                                                    tail176:;
                                                    {
                                                        At<u32>(loc20, 0xC) = m676;
                                                        m680 = m675;
                                                    }
                                                    tail179:;
                                                    m685 = m680;
                                                    goto tail180;
                                                }
                                                tail175:;
                                                {
                                                    u64 v451 = At<u64>(loc20, 0x28);
                                                    At<u32>(loc20, 0xC) = m681;
                                                    m685 = v451;
                                                }
                                                tail180:;
                                                u64 r100 = Fn_GetHashVal43BB0(0x67);
                                                u64 r101 = Fn_71000592D0(m685, r100, (u8*)a1 + 0x6F0480, 0x1);
                                                if ((((u32)r101 >> 0) & 1) != 0) {
                                                    u64 v452 = At<u64>(loc50, 0x68);
                                                    f32 v453 = At<f32>(self, 0x260);
                                                    f32 v454 = At<f32>(self, 0x264);
                                                    u64 v455 = self->mUnkF0;
                                                    At<f32>(loc50, 0xC) = v322;
                                                    At<f32>(loc50, 0x1C) = v323;
                                                    At<u64>(loc50, 0x0) = v452;
                                                    u32 v456 = At<u32>(loc50, 0x70);
                                                    At<f32>(loc50, 0x2C) = v324;
                                                    At<f32>(loc50, 0x30) = v453;
                                                    At<f32>(loc50, 0x34) = v454;
                                                    u32 v457 = At<u32>(loc20, 0xC);
                                                    At<u32>(loc50, 0x8) = v456;
                                                    u64 v458 = At<u64>(loc50, 0x58);
                                                    At<u64>(loc50, 0x10) = v458;
                                                    u32 v459 = At<u32>(loc50, 0x60);
                                                    At<u32>(loc50, 0x18) = v459;
                                                    u64 v460 = At<u64>(loc50, 0x48);
                                                    At<u64>(loc50, 0x20) = v460;
                                                    u32 v461 = At<u32>(loc50, 0x50);
                                                    At<u32>(loc50, 0x28) = v461;
                                                    f32 v462 = At<f32>(G_71013BEE98, 0);
                                                    Fn_7101208300(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (loc50 + 0x0), (u8*)self + 0x244, v455, (loc50 + 0x38), (u64)v457, v462);
                                                } else {
                                                    u64 v463 = self->mUnk20;
                                                    u64 r103 = Fn_Get12084E0(a1, v463);
                                                    u64 v464 = self->mUnk20;
                                                    u64 r104 = Fn_Get1208700(a1, v464);
                                                    f32 v465 = At<f32>(self, 0x258);
                                                    f32 t350 = 0.0f - v465;
                                                    f32 v466 = At<f32>(G_71013BE9B0, 0);
                                                    f32 t351 = (t350 >= 0.0f) ? 0.0f : v465;
                                                    f32 t352 = t351 + v175;
                                                    f32 t353 = t351 / v176;
                                                    f32 t354 = t353 * v466;
                                                    f32 t355 = (t352 >= 0.0f) ? v466 : t354;
                                                    f32 v467 = At<f32>(G_71013BED30, 0);
                                                    f32 t356 = __builtin_fabsf(t355);
                                                    f32 m686;
                                                    if (t356 <= v467) {
                                                        m686 = t355;
                                                    } else {
                                                        f32 v468 = At<f32>(G_71013BEE04, 0);
                                                        f32 v469 = At<f32>(G_71013BEC34, 0);
                                                        f32 t357 = t355 * v468;
                                                        f32 t358 = __builtin_bit_cast(f32, (u32)(t357 != t357 ? 0 : t357 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t357 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t357));
                                                        f32 t359 = (f32)__builtin_bit_cast(s32, t358);
                                                        f32 t360 = __builtin_elementwise_fma(t359, v469, t355);
                                                        f32 t361 = t360 + v469;
                                                        f32 v470 = At<f32>(G_71013BE478, 0);
                                                        f32 v471 = At<f32>(G_71013BEB2C, 0);
                                                        f32 t362 = t360 + v470;
                                                        f32 t363 = t360 + v471;
                                                        f32 t364 = v471 - t360;
                                                        f32 t365 = (t364 >= 0.0f) ? t362 : t360;
                                                        f32 t366 = (t363 >= 0.0f) ? t361 : t365;
                                                        m686 = t366;
                                                    }
                                                    f32 t367 = m686 * m686;
                                                    u64 v472 = self->mUnkF0;
                                                    f32 v473 = At<f32>(G_71013BEC3C, 0);
                                                    f32 v474 = At<f32>(G_71013BEF7C, 0);
                                                    u32 v475 = At<u32>(loc20, 0xC);
                                                    At<f32>(loc50, 0xC) = v322;
                                                    At<f32>(loc50, 0x1C) = v323;
                                                    At<f32>(loc50, 0x2C) = v324;
                                                    f32 t368 = m686 * v473;
                                                    f32 t369 = m686 * t367;
                                                    f32 t370 = __builtin_elementwise_fma(t369, v474, t368);
                                                    f32 t371 = t367 * t369;
                                                    f32 v476 = At<f32>(G_71013BE8FC, 0);
                                                    f32 t372 = __builtin_elementwise_fma(t371, v476, t370);
                                                    f32 t373 = t367 * t371;
                                                    f32 v477 = At<f32>(self, 0x260);
                                                    f32 v478 = At<f32>(self, 0x264);
                                                    At<f32>(loc50, 0x30) = v477;
                                                    At<f32>(loc50, 0x34) = v478;
                                                    f32 v479 = At<f32>(G_71013BE9B4, 0);
                                                    u64 v480 = At<u64>(loc50, 0x68);
                                                    At<u64>(loc50, 0x0) = v480;
                                                    u32 v481 = At<u32>(loc50, 0x70);
                                                    f32 t374 = __builtin_elementwise_fma(t373, v479, t372);
                                                    At<u32>(loc50, 0x8) = v481;
                                                    u64 v482 = At<u64>(loc50, 0x58);
                                                    At<u64>(loc50, 0x10) = v482;
                                                    u32 v483 = At<u32>(loc50, 0x60);
                                                    At<u32>(loc50, 0x18) = v483;
                                                    u64 v484 = At<u64>(loc50, 0x48);
                                                    At<u64>(loc50, 0x20) = v484;
                                                    u32 v485 = At<u32>(loc50, 0x50);
                                                    At<u32>(loc50, 0x28) = v485;
                                                    u64 v486 = At<u64>(loc20, 0x18);
                                                    f32 v487 = At<f32>(G_71013BEE98, 0);
                                                    Fn_7100CAD990(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (loc50 + 0x0), (u8*)self + 0x244, v472, (loc50 + 0x38), (u64)v475, v486, (u64)(u32)r103, (u64)(u32)r104, (u8*)self + 0x23A, v487, t374);
                                                }
                                                u64 v488 = At<u64>((void*)v306, 0xF0);
                                                u64 v489 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                                                u64 m699;
                                                u64 m703;
                                                if ((u32)v489 == 0) {
                                                    m699 = v488;
                                                    goto tail181;
                                                }
                                                {
                                                    u64 t375 = (u64)(v489 << 2);
                                                    u64 l48 = v488;
                                                    u64 l49 = t375;
                                                    for (;;) {
                                                        u32 v490 = At<u32>((void*)l48, 0x0);
                                                        if (v490 == 0x73356226u) {
                                                            m699 = l48;
                                                            goto tail181;
                                                        } else {
                                                            u64 t376 = (u64)(l49 - 0x4ull);
                                                            if (l49 != 0x4ull) {
                                                                u64 nl48 = (u64)((u64)l48 + 0x4);
                                                                u64 nl49 = t376;
                                                                l48 = nl48;
                                                                l49 = nl49;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m703 = (u64)(u64)G_71013CE3C0;
                                                    goto tail182;
                                                }
                                                tail181:;
                                                {
                                                    u64 t377 = (u64)&((f32*)(v488))[v489];
                                                    u64 m700;
                                                    if (m699 == t377) {
                                                        m700 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v491 = At<u64>((void*)v306, 0xB0);
                                                        u64 t378 = (u64)(m699 - v488);
                                                        u64 t379 = (u64)(v491 + t378);
                                                        m700 = t379;
                                                    }
                                                    m703 = m700;
                                                }
                                                tail182:;
                                                u32 v492 = At<u32>((void*)m703, 0x0);
                                                u32 m721;
                                                if ((u32)(v492 + 0x1u) == 0) {
                                                    goto tail183;
                                                }
                                                {
                                                    u64 t380 = (u64)((u64)v492 & 0x1FFFFull);
                                                    u64 t381 = (u64)((u64)(u64)a1 + (t380 << 4));
                                                    u64 t382 = (u64)((u8*)t381) + 0x570160ull;
                                                    u64 v493 = At<u64>((void*)t382, 0x0);
                                                    if (v493 == 0) {
                                                        goto tail183;
                                                    }
                                                    u32 v494 = At<u32>((void*)v493, 0x18);
                                                    if (v494 != v492) {
                                                        goto tail183;
                                                    }
                                                    u32 v495 = (u32)At<u8>((void*)v493, 0x1C);
                                                    u32 t383 = (u32)(v495 & 0x6u);
                                                    if (t383 != 0x2u) {
                                                        goto tail183;
                                                    }
                                                    u64 v496 = At<u64>((void*)v493, 0x0);
                                                    u64 v497 = At<u64>((void*)v496, 0x10);
                                                    u64 r106 = ((u64 (*)(u64))v497)(v493);
                                                    if ((u32)r106 != 0x73356226u) {
                                                        goto tail183;
                                                    }
                                                    u64 v498 = At<u64>((void*)v493, 0x0);
                                                    u64 v499 = At<u64>((void*)v498, 0x10);
                                                    u64 r107 = ((u64 (*)(u64))v499)(v493);
                                                    if ((u32)r107 != 0x73356226u) {
                                                        goto tail183;
                                                    }
                                                    u32 v500 = (u32)At<u8>((void*)v493, 0x95);
                                                    u32 t384 = (u32)((v500 != 0x0u) ? 1 : 0);
                                                    m721 = t384;
                                                    goto tail185;
                                                }
                                                tail183:;
                                                {
                                                    m721 = 0x0;
                                                }
                                                tail185:;
                                                f32 v501 = At<f32>(self, 0x260);
                                                f32 v502 = At<f32>(self, 0x264);
                                                At<f32>(loc50, 0x30) = v501;
                                                At<f32>(loc50, 0x34) = v502;
                                                Pair2 p108 = Fn_7100CADE80(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (u8*)self + 0x244, (u8*)self + 0x24C, (u64)m721);
                                                u64 r108 = p108.x;
                                                u64 y108 = p108.y;
                                                m727 = y108;
                                                m726 = r108;
                                            }
                                            m736 = m727;
                                            m735 = m726;
                                        }
                                        m745 = m736;
                                        m744 = m735;
                                    }
                                    tail174:;
                                    m838 = m745;
                                    m837 = m744;
                                    goto tail186;
                                }
                                tail155:;
                                {
                                    u64 m832;
                                    u64 m831;
                                    if (!(((0x0u >> 0) & 1) == 0)) {
                                        goto tail187;
                                    }
                                    {
                                        u32 t385 = (u32)(m530 ^ 0x1u);
                                        if (!(t385 == 0)) {
                                            goto tail187;
                                        }
                                        m832 = m751;
                                        m831 = m750;
                                        goto tail188;
                                    }
                                    tail187:;
                                    {
                                        u64 v503 = At<u64>(loc20, 0x20);
                                        u64 v504 = At<u64>((void*)v503, 0x0);
                                        u64 v505 = At<u64>((void*)v504, 0x8);
                                        u64 v506 = At<u64>((void*)v505, 0x190);
                                        u64 m826;
                                        u64 m825;
                                        if (v506 != 0) {
                                            u64 v507 = self->mUnkF0;
                                            At<u32>(self, 0x23C) = 0x0;
                                            At<u32>(self, 0x244) = 0x0;
                                            u64 v508 = At<u64>((void*)v507, 0x0);
                                            u64 v509 = At<u64>((void*)v508, 0x28);
                                            Pair2 p109 = ((Pair2 (*)(u64, f32, f32, f32))v509)(v507, 0.0f, 0.0f, 0.0f);
                                            u64 r109 = p109.x;
                                            u64 y109 = p109.y;
                                            At<u32>(self, 0x240) = 0x0;
                                            m826 = y109;
                                            m825 = r109;
                                        } else {
                                            At<u32>(loc50, 0x40) = 0x0;
                                            At<u64>(loc50, 0x38) = 0x0;
                                            u32 m780;
                                            u64 m784;
                                            if (((0x0u >> 0) & 1) != 0) {
                                                m780 = 0x2;
                                                goto tail189;
                                            }
                                            {
                                                u32 m775;
                                                u64 m774;
                                                u64 m779;
                                                u64 m770;
                                                if (m530 != 0) {
                                                    u32 v510 = At<u32>(loc20, 0xC);
                                                    if (!(((v510 >> 0) & 1) == 0)) {
                                                        m780 = 0x3;
                                                        goto tail189;
                                                    }
                                                    f32 v511 = At<f32>(loc20, 0x0);
                                                    f32 v512 = At<f32>(loc20, 0x4);
                                                    f32 v513 = At<f32>(loc20, 0x8);
                                                    f32 t386 = v512 - v323;
                                                    f32 t387 = v511 - v322;
                                                    f32 t388 = v513 - v324;
                                                    At<f32>(loc50, 0x0) = t387;
                                                    At<f32>(loc50, 0x4) = t386;
                                                    At<f32>(loc50, 0x8) = t388;
                                                    Floats3f r110 = Fn_SafeNormalized((loc50 + 0x0));
                                                    u64 v514 = At<u64>(loc20, 0x28);
                                                    At<f32>(loc50, 0x38) = r110.f0;
                                                    At<f32>(loc50, 0x3C) = r110.f1;
                                                    At<u32>(loc20, 0xC) = 0x3;
                                                    At<f32>(loc50, 0x40) = r110.f2;
                                                    m770 = v514;
                                                } else {
                                                    u64 r111 = Fn_GetHashVal43BB0(0x65);
                                                    u64 v515 = At<u64>(loc20, 0x28);
                                                    u64 r112 = Fn_71000592D0(v515, r111, (u8*)a1 + 0x6F0480, 0x1);
                                                    if ((((u32)r112 >> 0) & 1) != 0) {
                                                        goto tail191;
                                                    } else {
                                                        u64 r113 = Fn_GetHashVal43BB0(0x59);
                                                        u64 r114 = Fn_71000592D0(v515, r113, (u8*)a1 + 0x6F0480, 0x1);
                                                        u32 m756;
                                                        if ((((u32)r114 >> 0) & 1) != 0) {
                                                            m756 = 0x2;
                                                        } else {
                                                            u64 r115 = Fn_GetHashVal43BB0(0x58);
                                                            u64 r116 = Fn_71000592D0(v515, r115, (u8*)a1 + 0x6F0480, 0x1);
                                                            u32 m753;
                                                            if ((((u32)r116 >> 0) & 1) != 0) {
                                                                m753 = 0x1;
                                                            } else {
                                                                m753 = 0x0;
                                                            }
                                                            m756 = m753;
                                                        }
                                                        u64 r117 = Fn_GetHashVal43BB0(0x5A);
                                                        u64 r118 = Fn_71000592D0(v515, r117, (u8*)a1 + 0x6F0480, 0x1);
                                                        u32 m760;
                                                        if ((((u32)r118 >> 0) & 1) != 0) {
                                                            m760 = 0x2;
                                                        } else {
                                                            u64 r119 = Fn_GetHashVal43BB0(0x5B);
                                                            u64 r120 = Fn_71000592D0(v515, r119, (u8*)a1 + 0x6F0480, 0x1);
                                                            u32 m757;
                                                            if ((((u32)r120 >> 0) & 1) != 0) {
                                                                m757 = 0x1;
                                                            } else {
                                                                m757 = 0x0;
                                                            }
                                                            m760 = m757;
                                                        }
                                                        u32 t389 = (u32)(m760 | m756);
                                                        if (t389 != 0) {
                                                            u32 v516 = (u32)self->mUnk248;
                                                            u32 t390 = (u32)((v516 == 0x0u) ? 1 : 0);
                                                            m775 = t390;
                                                            m774 = v515;
                                                            goto tail190;
                                                        } else {
                                                            goto tail191;
                                                        }
                                                    }
                                                    tail191:;
                                                    {
                                                        At<u32>(loc20, 0xC) = 0x0;
                                                    }
                                                    m770 = v515;
                                                }
                                                m779 = m770;
                                                goto tail193;
                                                tail190:;
                                                {
                                                    At<u32>(loc20, 0xC) = m775;
                                                    m779 = m774;
                                                }
                                                tail193:;
                                                m784 = m779;
                                                goto tail194;
                                            }
                                            tail189:;
                                            {
                                                u64 v517 = At<u64>(loc20, 0x28);
                                                At<u32>(loc20, 0xC) = m780;
                                                m784 = v517;
                                            }
                                            tail194:;
                                            u64 r121 = Fn_GetHashVal43BB0(0x67);
                                            u64 r122 = Fn_71000592D0(m784, r121, (u8*)a1 + 0x6F0480, 0x1);
                                            if ((((u32)r122 >> 0) & 1) != 0) {
                                                u64 v518 = At<u64>(loc50, 0x68);
                                                f32 v519 = At<f32>(self, 0x260);
                                                f32 v520 = At<f32>(self, 0x264);
                                                u64 v521 = self->mUnkF0;
                                                At<f32>(loc50, 0xC) = v322;
                                                At<f32>(loc50, 0x1C) = v323;
                                                At<u64>(loc50, 0x0) = v518;
                                                u32 v522 = At<u32>(loc50, 0x70);
                                                At<f32>(loc50, 0x2C) = v324;
                                                At<f32>(loc50, 0x30) = v519;
                                                At<f32>(loc50, 0x34) = v520;
                                                u32 v523 = At<u32>(loc20, 0xC);
                                                At<u32>(loc50, 0x8) = v522;
                                                u64 v524 = At<u64>(loc50, 0x58);
                                                At<u64>(loc50, 0x10) = v524;
                                                u32 v525 = At<u32>(loc50, 0x60);
                                                At<u32>(loc50, 0x18) = v525;
                                                u64 v526 = At<u64>(loc50, 0x48);
                                                At<u64>(loc50, 0x20) = v526;
                                                u32 v527 = At<u32>(loc50, 0x50);
                                                At<u32>(loc50, 0x28) = v527;
                                                f32 v528 = At<f32>(G_71013BEE98, 0);
                                                Fn_7101208300(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (loc50 + 0x0), (u8*)self + 0x244, v521, (loc50 + 0x38), (u64)v523, v528);
                                            } else {
                                                u64 v529 = self->mUnk20;
                                                u64 r124 = Fn_Get12084E0(a1, v529);
                                                u64 v530 = self->mUnk20;
                                                u64 r125 = Fn_Get1208700(a1, v530);
                                                f32 v531 = At<f32>(self, 0x258);
                                                f32 t391 = 0.0f - v531;
                                                f32 v532 = At<f32>(G_71013BE9B0, 0);
                                                f32 t392 = (t391 >= 0.0f) ? 0.0f : v531;
                                                f32 t393 = t392 + v175;
                                                f32 t394 = t392 / v176;
                                                f32 t395 = t394 * v532;
                                                f32 t396 = (t393 >= 0.0f) ? v532 : t395;
                                                f32 v533 = At<f32>(G_71013BED30, 0);
                                                f32 t397 = __builtin_fabsf(t396);
                                                f32 m785;
                                                if (t397 <= v533) {
                                                    m785 = t396;
                                                } else {
                                                    f32 v534 = At<f32>(G_71013BEE04, 0);
                                                    f32 v535 = At<f32>(G_71013BEC34, 0);
                                                    f32 t398 = t396 * v534;
                                                    f32 t399 = __builtin_bit_cast(f32, (u32)(t398 != t398 ? 0 : t398 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t398 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t398));
                                                    f32 t400 = (f32)__builtin_bit_cast(s32, t399);
                                                    f32 t401 = __builtin_elementwise_fma(t400, v535, t396);
                                                    f32 t402 = t401 + v535;
                                                    f32 v536 = At<f32>(G_71013BE478, 0);
                                                    f32 v537 = At<f32>(G_71013BEB2C, 0);
                                                    f32 t403 = t401 + v536;
                                                    f32 t404 = t401 + v537;
                                                    f32 t405 = v537 - t401;
                                                    f32 t406 = (t405 >= 0.0f) ? t403 : t401;
                                                    f32 t407 = (t404 >= 0.0f) ? t402 : t406;
                                                    m785 = t407;
                                                }
                                                f32 t408 = m785 * m785;
                                                u64 v538 = self->mUnkF0;
                                                f32 v539 = At<f32>(G_71013BEC3C, 0);
                                                f32 v540 = At<f32>(G_71013BEF7C, 0);
                                                u32 v541 = At<u32>(loc20, 0xC);
                                                At<f32>(loc50, 0xC) = v322;
                                                At<f32>(loc50, 0x1C) = v323;
                                                At<f32>(loc50, 0x2C) = v324;
                                                f32 t409 = m785 * v539;
                                                f32 t410 = m785 * t408;
                                                f32 t411 = __builtin_elementwise_fma(t410, v540, t409);
                                                f32 t412 = t408 * t410;
                                                f32 v542 = At<f32>(G_71013BE8FC, 0);
                                                f32 t413 = __builtin_elementwise_fma(t412, v542, t411);
                                                f32 t414 = t408 * t412;
                                                f32 v543 = At<f32>(self, 0x260);
                                                f32 v544 = At<f32>(self, 0x264);
                                                At<f32>(loc50, 0x30) = v543;
                                                At<f32>(loc50, 0x34) = v544;
                                                f32 v545 = At<f32>(G_71013BE9B4, 0);
                                                u64 v546 = At<u64>(loc50, 0x68);
                                                At<u64>(loc50, 0x0) = v546;
                                                u32 v547 = At<u32>(loc50, 0x70);
                                                f32 t415 = __builtin_elementwise_fma(t414, v545, t413);
                                                At<u32>(loc50, 0x8) = v547;
                                                u64 v548 = At<u64>(loc50, 0x58);
                                                At<u64>(loc50, 0x10) = v548;
                                                u32 v549 = At<u32>(loc50, 0x60);
                                                At<u32>(loc50, 0x18) = v549;
                                                u64 v550 = At<u64>(loc50, 0x48);
                                                At<u64>(loc50, 0x20) = v550;
                                                u32 v551 = At<u32>(loc50, 0x50);
                                                At<u32>(loc50, 0x28) = v551;
                                                u64 v552 = At<u64>(loc20, 0x18);
                                                f32 v553 = At<f32>(G_71013BEE98, 0);
                                                Fn_7100CAD990(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (loc50 + 0x0), (u8*)self + 0x244, v538, (loc50 + 0x38), (u64)v541, v552, (u64)(u32)r124, (u64)(u32)r125, (u8*)self + 0x23A, v553, t415);
                                            }
                                            u64 v554 = At<u64>((void*)v306, 0xF0);
                                            u64 v555 = (u64)(s32)At<u32>((void*)v306, 0xE8);
                                            u64 m798;
                                            u64 m802;
                                            if ((u32)v555 == 0) {
                                                m798 = v554;
                                                goto tail195;
                                            }
                                            {
                                                u64 t416 = (u64)(v555 << 2);
                                                u64 l50 = v554;
                                                u64 l51 = t416;
                                                for (;;) {
                                                    u32 v556 = At<u32>((void*)l50, 0x0);
                                                    if (v556 == 0x73356226u) {
                                                        m798 = l50;
                                                        goto tail195;
                                                    } else {
                                                        u64 t417 = (u64)(l51 - 0x4ull);
                                                        if (l51 != 0x4ull) {
                                                            u64 nl50 = (u64)((u64)l50 + 0x4);
                                                            u64 nl51 = t417;
                                                            l50 = nl50;
                                                            l51 = nl51;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m802 = (u64)(u64)G_71013CE3C0;
                                                goto tail196;
                                            }
                                            tail195:;
                                            {
                                                u64 t418 = (u64)&((f32*)(v554))[v555];
                                                u64 m799;
                                                if (m798 == t418) {
                                                    m799 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v557 = At<u64>((void*)v306, 0xB0);
                                                    u64 t419 = (u64)(m798 - v554);
                                                    u64 t420 = (u64)(v557 + t419);
                                                    m799 = t420;
                                                }
                                                m802 = m799;
                                            }
                                            tail196:;
                                            u32 v558 = At<u32>((void*)m802, 0x0);
                                            u32 m820;
                                            if ((u32)(v558 + 0x1u) == 0) {
                                                goto tail197;
                                            }
                                            {
                                                u64 t421 = (u64)((u64)v558 & 0x1FFFFull);
                                                u64 t422 = (u64)((u64)(u64)a1 + (t421 << 4));
                                                u64 t423 = (u64)((u8*)t422) + 0x570160ull;
                                                u64 v559 = At<u64>((void*)t423, 0x0);
                                                if (v559 == 0) {
                                                    goto tail197;
                                                }
                                                u32 v560 = At<u32>((void*)v559, 0x18);
                                                if (v560 != v558) {
                                                    goto tail197;
                                                }
                                                u32 v561 = (u32)At<u8>((void*)v559, 0x1C);
                                                u32 t424 = (u32)(v561 & 0x6u);
                                                if (t424 != 0x2u) {
                                                    goto tail197;
                                                }
                                                u64 v562 = At<u64>((void*)v559, 0x0);
                                                u64 v563 = At<u64>((void*)v562, 0x10);
                                                u64 r127 = ((u64 (*)(u64))v563)(v559);
                                                if ((u32)r127 != 0x73356226u) {
                                                    goto tail197;
                                                }
                                                u64 v564 = At<u64>((void*)v559, 0x0);
                                                u64 v565 = At<u64>((void*)v564, 0x10);
                                                u64 r128 = ((u64 (*)(u64))v565)(v559);
                                                if ((u32)r128 != 0x73356226u) {
                                                    goto tail197;
                                                }
                                                u32 v566 = (u32)At<u8>((void*)v559, 0x95);
                                                u32 t425 = (u32)((v566 != 0x0u) ? 1 : 0);
                                                m820 = t425;
                                                goto tail199;
                                            }
                                            tail197:;
                                            {
                                                m820 = 0x0;
                                            }
                                            tail199:;
                                            f32 v567 = At<f32>(self, 0x260);
                                            f32 v568 = At<f32>(self, 0x264);
                                            At<f32>(loc50, 0x30) = v567;
                                            At<f32>(loc50, 0x34) = v568;
                                            Pair2 p129 = Fn_7100CADE80(a1, (loc50 + 0x30), (u8*)a1 + 0x6F0480, (u8*)self + 0x244, (u8*)self + 0x24C, (u64)m820);
                                            u64 r129 = p129.x;
                                            u64 y129 = p129.y;
                                            m826 = y129;
                                            m825 = r129;
                                        }
                                        m832 = m826;
                                        m831 = m825;
                                    }
                                    tail188:;
                                    m838 = m832;
                                    m837 = m831;
                                }
                                tail186:;
                                m847 = m838;
                                m846 = m837;
                            }
                            tail137:;
                            u64 v569 = self->mUnk20;
                            u64 v570 = At<u64>((void*)v569, 0xF0);
                            u64 v571 = (u64)(s32)At<u32>((void*)v569, 0xE8);
                            u64 m853;
                            u64 m857;
                            if ((u32)v571 == 0) {
                                m853 = v570;
                                goto tail200;
                            }
                            {
                                u64 t426 = (u64)(v571 << 2);
                                u64 l52 = v570;
                                u64 l53 = t426;
                                for (;;) {
                                    u32 v572 = At<u32>((void*)l52, 0x0);
                                    if (v572 == 0xF29B7124u) {
                                        m853 = l52;
                                        goto tail200;
                                    } else {
                                        u64 t427 = (u64)(l53 - 0x4ull);
                                        if (l53 != 0x4ull) {
                                            u64 nl52 = (u64)((u64)l52 + 0x4);
                                            u64 nl53 = t427;
                                            l52 = nl52;
                                            l53 = nl53;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m857 = (u64)(u64)G_71013CE3C0;
                                goto tail201;
                            }
                            tail200:;
                            {
                                u64 t428 = (u64)&((f32*)(v570))[v571];
                                u64 m854;
                                if (m853 == t428) {
                                    m854 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v573 = At<u64>((void*)v569, 0xB0);
                                    u64 t429 = (u64)(m853 - v570);
                                    u64 t430 = (u64)(v573 + t429);
                                    m854 = t430;
                                }
                                m857 = m854;
                            }
                            tail201:;
                            u32 v574 = At<u32>((void*)m857, 0x0);
                            u32 m869;
                            u64 m863;
                            u64 m867;
                            u64 m862;
                            u64 m866;
                            if ((u32)(v574 + 0x1u) == 0) {
                                m863 = m847;
                                m862 = m846;
                                goto tail202;
                            }
                            {
                                u64 t431 = (u64)((u64)v574 & 0x1FFFFull);
                                u64 t432 = (u64)((u64)(u64)a1 + (t431 << 4));
                                u64 t433 = (u64)((u8*)t432) + 0x570160ull;
                                u64 v575 = At<u64>((void*)t433, 0x0);
                                if (v575 == 0) {
                                    m863 = m847;
                                    m862 = m846;
                                    goto tail202;
                                }
                                u32 v576 = At<u32>((void*)v575, 0x18);
                                if (v576 != v574) {
                                    m863 = m847;
                                    m862 = m846;
                                    goto tail202;
                                }
                                u32 v577 = (u32)At<u8>((void*)v575, 0x1C);
                                u32 t434 = (u32)(v577 & 0x6u);
                                if (t434 != 0x2u) {
                                    m863 = m847;
                                    m862 = m846;
                                    goto tail202;
                                }
                                u64 v578 = At<u64>((void*)v575, 0x0);
                                u64 v579 = At<u64>((void*)v578, 0x10);
                                Pair2 p130 = ((Pair2 (*)(u64, f32, f32, f32))v579)(v575, 0.0f, 0.0f, 0.0f);
                                u64 r130 = p130.x;
                                u64 y130 = p130.y;
                                if ((u32)r130 != 0xF29B7124u) {
                                    m863 = y130;
                                    m862 = r130;
                                    goto tail202;
                                }
                                u64 v580 = At<u64>((void*)v575, 0x0);
                                u64 v581 = At<u64>((void*)v580, 0x10);
                                Pair2 p131 = ((Pair2 (*)(u64))v581)(v575);
                                u64 r131 = p131.x;
                                u64 y131 = p131.y;
                                if ((u32)r131 != 0xF29B7124u) {
                                    m863 = y131;
                                    m862 = r131;
                                    goto tail202;
                                }
                                u32 v582 = At<u32>((void*)v575, 0x178);
                                u32 t435 = (u32)(((u32)(v582 + 0x1u) != 0) ? 1 : 0);
                                m869 = t435;
                                m867 = y131;
                                m866 = r131;
                                goto tail204;
                            }
                            tail202:;
                            {
                                m869 = 0x0;
                                m867 = m863;
                                m866 = m862;
                            }
                            tail204:;
                            u64 v583 = At<u64>((void*)v569, 0xF0);
                            u64 v584 = (u64)(s32)At<u32>((void*)v569, 0xE8);
                            u64 m872;
                            u64 m876;
                            if ((u32)v584 == 0) {
                                m872 = v583;
                                goto tail205;
                            }
                            {
                                u64 t436 = (u64)(v584 << 2);
                                u64 l54 = v583;
                                u64 l55 = t436;
                                for (;;) {
                                    u32 v585 = At<u32>((void*)l54, 0x0);
                                    if (v585 == 0x1D25A83Bu) {
                                        m872 = l54;
                                        goto tail205;
                                    } else {
                                        u64 t437 = (u64)(l55 - 0x4ull);
                                        if (l55 != 0x4ull) {
                                            u64 nl54 = (u64)((u64)l54 + 0x4);
                                            u64 nl55 = t437;
                                            l54 = nl54;
                                            l55 = nl55;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m876 = (u64)(u64)G_71013CE3C0;
                                goto tail206;
                            }
                            tail205:;
                            {
                                u64 t438 = (u64)&((f32*)(v583))[v584];
                                u64 m873;
                                if (m872 == t438) {
                                    m873 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v586 = At<u64>((void*)v569, 0xB0);
                                    u64 t439 = (u64)(m872 - v583);
                                    u64 t440 = (u64)(v586 + t439);
                                    m873 = t440;
                                }
                                m876 = m873;
                            }
                            tail206:;
                            u32 v587 = At<u32>((void*)m876, 0x0);
                            u32 m887;
                            u64 m882;
                            u64 m886;
                            u64 m881;
                            u64 m885;
                            if ((u32)(v587 + 0x1u) == 0) {
                                m882 = m867;
                                m881 = m866;
                                goto tail207;
                            }
                            {
                                u64 t441 = (u64)((u64)v587 & 0x1FFFFull);
                                u64 t442 = (u64)((u64)(u64)a1 + (t441 << 4));
                                u64 t443 = (u64)((u8*)t442) + 0x570160ull;
                                u64 v588 = At<u64>((void*)t443, 0x0);
                                if (v588 == 0) {
                                    m882 = m867;
                                    m881 = m866;
                                    goto tail207;
                                }
                                u32 v589 = At<u32>((void*)v588, 0x18);
                                if (v589 != v587) {
                                    m882 = m867;
                                    m881 = m866;
                                    goto tail207;
                                }
                                u32 v590 = (u32)At<u8>((void*)v588, 0x1C);
                                u32 t444 = (u32)(v590 & 0x6u);
                                if (t444 != 0x2u) {
                                    m882 = m867;
                                    m881 = m866;
                                    goto tail207;
                                }
                                u64 v591 = At<u64>((void*)v588, 0x0);
                                u64 v592 = At<u64>((void*)v591, 0x10);
                                Pair2 p132 = ((Pair2 (*)(u64, f32, f32, f32))v592)(v588, 0.0f, 0.0f, 0.0f);
                                u64 r132 = p132.x;
                                u64 y132 = p132.y;
                                if ((u32)r132 != 0x1D25A83Bu) {
                                    m882 = y132;
                                    m881 = r132;
                                    goto tail207;
                                }
                                u64 v593 = At<u64>((void*)v588, 0x0);
                                u64 v594 = At<u64>((void*)v593, 0x10);
                                Pair2 p133 = ((Pair2 (*)(u64))v594)(v588);
                                u64 r133 = p133.x;
                                u64 y133 = p133.y;
                                if ((u32)r133 != 0x1D25A83Bu) {
                                    m882 = y133;
                                    m881 = r133;
                                    goto tail207;
                                }
                                u32 v595 = At<u32>((void*)v588, 0xD0);
                                u32 t445 = (u32)((((s32)v595 < (s32)0x4u) ? (u32)(v595 + 0x1u) != 0 : 0) ? 1 : 0);
                                m887 = t445;
                                m886 = y133;
                                m885 = r133;
                                goto tail209;
                            }
                            tail207:;
                            {
                                m887 = 0x0;
                                m886 = m882;
                                m885 = m881;
                            }
                            tail209:;
                            u64 v596 = At<u64>((void*)v569, 0xF0);
                            u64 v597 = (u64)(s32)At<u32>((void*)v569, 0xE8);
                            u64 m891;
                            u64 m895;
                            if ((u32)v597 == 0) {
                                m891 = v596;
                                goto tail210;
                            }
                            {
                                u64 t446 = (u64)(v597 << 2);
                                u64 l56 = v596;
                                u64 l57 = t446;
                                for (;;) {
                                    u32 v598 = At<u32>((void*)l56, 0x0);
                                    if (v598 == 0xAD5E5963u) {
                                        m891 = l56;
                                        goto tail210;
                                    } else {
                                        u64 t447 = (u64)(l57 - 0x4ull);
                                        if (l57 != 0x4ull) {
                                            u64 nl56 = (u64)((u64)l56 + 0x4);
                                            u64 nl57 = t447;
                                            l56 = nl56;
                                            l57 = nl57;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m895 = (u64)(u64)G_71013CE3C0;
                                goto tail211;
                            }
                            tail210:;
                            {
                                u64 t448 = (u64)&((f32*)(v596))[v597];
                                u64 m892;
                                if (m891 == t448) {
                                    m892 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v599 = At<u64>((void*)v569, 0xB0);
                                    u64 t449 = (u64)(m891 - v596);
                                    u64 t450 = (u64)(v599 + t449);
                                    m892 = t450;
                                }
                                m895 = m892;
                            }
                            tail211:;
                            u32 v600 = At<u32>((void*)m895, 0x0);
                            u32 m909;
                            u64 m903;
                            u64 m907;
                            u64 m902;
                            u64 m906;
                            if ((u32)(v600 + 0x1u) == 0) {
                                m903 = m886;
                                m902 = m885;
                                goto tail212;
                            }
                            {
                                u64 t451 = (u64)((u64)v600 & 0x1FFFFull);
                                u64 t452 = (u64)((u64)(u64)a1 + (t451 << 4));
                                u64 t453 = (u64)((u8*)t452) + 0x570160ull;
                                u64 v601 = At<u64>((void*)t453, 0x0);
                                if (v601 == 0) {
                                    m903 = m886;
                                    m902 = m885;
                                    goto tail212;
                                }
                                u32 v602 = At<u32>((void*)v601, 0x18);
                                if (v602 != v600) {
                                    m903 = m886;
                                    m902 = m885;
                                    goto tail212;
                                }
                                u32 v603 = (u32)At<u8>((void*)v601, 0x1C);
                                u32 t454 = (u32)(v603 & 0x6u);
                                if (t454 != 0x2u) {
                                    m903 = m886;
                                    m902 = m885;
                                    goto tail212;
                                }
                                u64 v604 = At<u64>((void*)v601, 0x0);
                                u64 v605 = At<u64>((void*)v604, 0x10);
                                Pair2 p134 = ((Pair2 (*)(u64, f32, f32, f32))v605)(v601, 0.0f, 0.0f, 0.0f);
                                u64 r134 = p134.x;
                                u64 y134 = p134.y;
                                if ((u32)r134 != 0xAD5E5963u) {
                                    m903 = y134;
                                    m902 = r134;
                                    goto tail212;
                                }
                                u64 v606 = At<u64>((void*)v601, 0x0);
                                u64 v607 = At<u64>((void*)v606, 0x10);
                                Pair2 p135 = ((Pair2 (*)(u64))v607)(v601);
                                u64 r135 = p135.x;
                                u64 y135 = p135.y;
                                if ((u32)r135 != 0xAD5E5963u) {
                                    m903 = y135;
                                    m902 = r135;
                                    goto tail212;
                                }
                                u32 v608 = At<u32>((void*)v601, 0x114);
                                u32 m900;
                                if (v608 == 0x2u) {
                                    u32 v609 = (u32)At<u8>((void*)v601, 0x201);
                                    u32 t455 = (u32)((v609 == 0x0u) ? 1 : 0);
                                    m900 = t455;
                                } else {
                                    u32 m899;
                                    if (v608 == 0x1u) {
                                        m899 = 0x1;
                                    } else {
                                        m899 = 0x0;
                                    }
                                    m900 = m899;
                                }
                                u32 t456 = (u32)((v608 != 0x5u) ? m900 : 0x0u + 1);
                                m909 = t456;
                                m907 = y135;
                                m906 = r135;
                                goto tail214;
                            }
                            tail212:;
                            {
                                m909 = 0x0;
                                m907 = m903;
                                m906 = m902;
                            }
                            tail214:;
                            u32 t457 = (u32)(m887 ^ 0x1u);
                            u32 t458 = (u32)(m869 & t457);
                            u64 m991;
                            u64 m998;
                            u64 m990;
                            u64 m997;
                            if (((t458 >> 0) & 1) != 0) {
                                m991 = m907;
                                m990 = m906;
                                goto tail215;
                            }
                            {
                                if (m909 != 0) {
                                    m991 = m907;
                                    m990 = m906;
                                    goto tail215;
                                }
                                u64 v610 = At<u64>((void*)v569, 0xF0);
                                u64 v611 = (u64)(s32)At<u32>((void*)v569, 0xE8);
                                u64 m912;
                                u64 m917;
                                u64 m913;
                                u64 m919;
                                if ((u32)v611 == 0) {
                                    u64 v612 = At<u64>(loc20, 0x28);
                                    m912 = v610;
                                    m913 = v612;
                                    goto tail217;
                                }
                                {
                                    u64 v613 = At<u64>(loc20, 0x28);
                                    u64 t459 = (u64)(v611 << 2);
                                    u64 l58 = v610;
                                    u64 l59 = t459;
                                    for (;;) {
                                        u32 v614 = At<u32>((void*)l58, 0x0);
                                        if (v614 == 0x70D79F90u) {
                                            m912 = l58;
                                            m913 = v613;
                                            goto tail217;
                                        } else {
                                            u64 t460 = (u64)(l59 - 0x4ull);
                                            if (l59 != 0x4ull) {
                                                u64 nl58 = (u64)((u64)l58 + 0x4);
                                                u64 nl59 = t460;
                                                l58 = nl58;
                                                l59 = nl59;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m917 = (u64)(u64)G_71013CE3C0;
                                    m919 = v613;
                                    goto tail218;
                                }
                                tail217:;
                                {
                                    u64 t461 = (u64)&((f32*)(v610))[v611];
                                    u64 m914;
                                    if (m912 == t461) {
                                        m914 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v615 = At<u64>((void*)v569, 0xB0);
                                        u64 t462 = (u64)(m912 - v610);
                                        u64 t463 = (u64)(v615 + t462);
                                        m914 = t463;
                                    }
                                    m917 = m914;
                                    m919 = m913;
                                }
                                tail218:;
                                u32 v616 = At<u32>((void*)m917, 0x0);
                                u64 m934;
                                u64 m987;
                                u64 m933;
                                u64 m986;
                                u64 m932;
                                if ((u32)(v616 + 0x1u) != 0) {
                                    u64 t464 = (u64)((u64)v616 & 0x1FFFFull);
                                    u64 t465 = (u64)((u64)(u64)a1 + (t464 << 4));
                                    u64 t466 = (u64)((u8*)t465) + 0x570160ull;
                                    u64 v617 = At<u64>((void*)t466, 0x0);
                                    u64 m924;
                                    if (v617 == 0) {
                                        goto tail220;
                                    }
                                    {
                                        u32 v618 = At<u32>((void*)v617, 0x18);
                                        if (v618 != v616) {
                                            goto tail220;
                                        }
                                        u32 v619 = (u32)At<u8>((void*)v617, 0x1C);
                                        u32 t467 = (u32)(v619 & 0x6u);
                                        if (t467 != 0x2u) {
                                            goto tail220;
                                        }
                                        m924 = v617;
                                        goto tail222;
                                    }
                                    tail220:;
                                    {
                                        m924 = 0x0;
                                    }
                                    tail222:;
                                    Pair2 p136 = Fn_7100B32CAC(m924);
                                    u64 r136 = p136.x;
                                    u64 y136 = p136.y;
                                    u64 m929;
                                    u64 m930;
                                    if (r136 == 0) {
                                        m929 = r136;
                                        m930 = y136;
                                    } else {
                                        u64 v620 = At<u64>((void*)r136, 0x0);
                                        u64 v621 = At<u64>((void*)v620, 0x10);
                                        Pair2 p137 = ((Pair2 (*)(u64))v621)(r136);
                                        u64 r137 = p137.x;
                                        u64 y137 = p137.y;
                                        u64 m927;
                                        u64 m928;
                                        if ((u32)r137 != 0x70D79F90u) {
                                            m927 = 0x0;
                                            m928 = y137;
                                        } else {
                                            Pair2 p138 = Fn_7101249144(r136);
                                            u64 r138 = p138.x;
                                            u64 y138 = p138.y;
                                            m927 = r138;
                                            m928 = y138;
                                        }
                                        m929 = m927;
                                        m930 = m928;
                                    }
                                    u64 v622 = At<u64>(loc20, 0x28);
                                    if ((((u32)m929 >> 0) & 1) == 0) {
                                        m934 = v622;
                                        m933 = m930;
                                        m932 = m929;
                                        goto tail219;
                                    } else {
                                        m991 = m930;
                                        m990 = m929;
                                        goto tail215;
                                    }
                                } else {
                                    if (((0x0u >> 0) & 1) != 0) {
                                        m991 = m907;
                                        m990 = 0x0;
                                        goto tail215;
                                    } else {
                                        m934 = m919;
                                        m933 = m907;
                                        m932 = 0x0;
                                        goto tail219;
                                    }
                                }
                                tail219:;
                                {
                                    u64 v623 = At<u64>(loc20, 0x20);
                                    u64 v624 = At<u64>((void*)v623, 0x0);
                                    u64 v625 = At<u64>((void*)v624, 0x8);
                                    u32 v626 = (u32)At<u8>((void*)v625, 0x134);
                                    u64 v627 = At<u64>((void*)v625, 0x190);
                                    if ((v626 == 0x0u) ? v627 != 0x0ull : 1) {
                                        m991 = m933;
                                        m990 = m932;
                                        goto tail215;
                                    }
                                    u64 r139 = Fn_GetHashVal43BB0(0x63);
                                    f32 r140 = Fn_71000F0E7C(m934, r139, (u8*)a1 + 0x6F0480, 0x1);
                                    u64 v628 = self->mUnk20;
                                    f32 t468 = (!(r140 == 0.0f)) ? r140 : 1.0f;
                                    u64 v629 = At<u64>((void*)v628, 0xF0);
                                    u64 v630 = (u64)(s32)At<u32>((void*)v628, 0xE8);
                                    u64 m938;
                                    u64 m943;
                                    if ((u32)v630 == 0) {
                                        m938 = v629;
                                        goto tail226;
                                    }
                                    {
                                        u64 t469 = (u64)(v630 << 2);
                                        u64 l60 = v629;
                                        u64 l61 = t469;
                                        for (;;) {
                                            u32 v631 = At<u32>((void*)l60, 0x0);
                                            if (v631 == 0x5148C30Eu) {
                                                m938 = l60;
                                                goto tail226;
                                            } else {
                                                u64 t470 = (u64)(l61 - 0x4ull);
                                                if (l61 != 0x4ull) {
                                                    u64 nl60 = (u64)((u64)l60 + 0x4);
                                                    u64 nl61 = t470;
                                                    l60 = nl60;
                                                    l61 = nl61;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m943 = (u64)(u64)G_71013CE3C0;
                                        goto tail227;
                                    }
                                    tail226:;
                                    {
                                        u64 t471 = (u64)&((f32*)(v629))[v630];
                                        u64 m939;
                                        if (m938 == t471) {
                                            m939 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v632 = At<u64>((void*)v628, 0xB0);
                                            u64 t472 = (u64)(m938 - v629);
                                            u64 t473 = (u64)(v632 + t472);
                                            m939 = t473;
                                        }
                                        m943 = m939;
                                    }
                                    tail227:;
                                    u32 v633 = At<u32>((void*)m943, 0x0);
                                    f32 m971;
                                    if ((u32)(v633 + 0x1u) == 0) {
                                        m971 = 1.0f;
                                    } else {
                                        u64 t474 = (u64)((u64)v633 & 0x1FFFFull);
                                        u64 t475 = (u64)((u64)(u64)a1 + (t474 << 4));
                                        u64 t476 = (u64)((u8*)t475) + 0x570160ull;
                                        u64 v634 = At<u64>((void*)t476, 0x0);
                                        f32 m964;
                                        if (v634 == 0) {
                                            m964 = 1.0f;
                                        } else {
                                            u32 v635 = At<u32>((void*)v634, 0x18);
                                            f32 m957;
                                            if (v635 != v633) {
                                                m957 = 1.0f;
                                            } else {
                                                u32 v636 = (u32)At<u8>((void*)v634, 0x1C);
                                                u32 t477 = (u32)(v636 & 0x6u);
                                                f32 m950;
                                                if (t477 != 0x2u) {
                                                    m950 = 1.0f;
                                                } else {
                                                    u64 v637 = At<u64>((void*)v634, 0x0);
                                                    u64 v638 = At<u64>((void*)v637, 0x10);
                                                    u64 r141 = ((u64 (*)(u64))v638)(v634);
                                                    f32 m947;
                                                    if ((u32)r141 != 0x5148C30Eu) {
                                                        m947 = 1.0f;
                                                    } else {
                                                        f32 v639 = At<f32>((void*)v634, 0x37C);
                                                        m947 = v639;
                                                    }
                                                    m950 = m947;
                                                }
                                                m957 = m950;
                                            }
                                            m964 = m957;
                                        }
                                        m971 = m964;
                                    }
                                    u64 r142 = Fn_GetHashVal43BB0(0x46);
                                    f32 r143 = Fn_71000F0E7C(m934, r142, (u8*)a1 + 0x6F0480, 0x1);
                                    u64 r144 = Fn_GetHashVal43BB0(0x65);
                                    Pair2 p145 = ((Pair2 (*)(u64, u64, void*, u64))Fn_71000592D0)(m934, r144, (u8*)a1 + 0x6F0480, 0x1);
                                    u64 r145 = p145.x;
                                    u64 y145 = p145.y;
                                    u64 m981;
                                    u64 m980;
                                    if ((((u32)r145 >> 0) & 1) != 0) {
                                        m981 = y145;
                                        m980 = r145;
                                    } else {
                                        u64 r146 = Fn_GetHashVal43BB0(0x67);
                                        Pair2 p147 = ((Pair2 (*)(u64, u64, void*, u64))Fn_71000592D0)(m934, r146, (u8*)a1 + 0x6F0480, 0x1);
                                        u64 r147 = p147.x;
                                        u64 y147 = p147.y;
                                        u64 m979;
                                        u64 m978;
                                        if ((((u32)r147 >> 0) & 1) == 0) {
                                            u64 v640 = self->mUnk290;
                                            f32 v641 = At<f32>(G_71013BE4B4, 0);
                                            u32 v642 = self->mUnk270;
                                            u64 t478 = (u64)((v640 == (u64)((u64)self + 0x274)) ? (u64)((u64)self + 0x28C) : v640);
                                            f32 t479 = r143 * v641;
                                            u64 t480 = (u64)(t478 - 0x4ull);
                                            self->mUnk290 = t480;
                                            f32 t481 = t468 * t479;
                                            f32 t482 = m971 * t481;
                                            f32 v643 = At<f32>(self, 0x244);
                                            f32 t483 = v643 * v283;
                                            At<f32>((void*)t478, -0x4) = t483;
                                            if (v642 != 0x6u) {
                                                u32 v644 = self->mUnk270;
                                                u32 t484 = (u32)(v644 + 0x1u);
                                                self->mUnk270 = t484;
                                            } else {
                                                u64 v645 = self->mUnk290;
                                                self->mUnk298 = v645;
                                            }
                                            self->mUnk2AC = 0x43200000;
                                            Pair2 p148 = Fn_InitCAE0C0(a1, (u8*)self + 0x240, (u8*)self + 0x250, (u8*)self + 0x244, (u8*)self + 0x270, (u8*)self + 0x2A0, t482);
                                            u64 r148 = p148.x;
                                            u64 y148 = p148.y;
                                            m979 = y148;
                                            m978 = r148;
                                        } else {
                                            u32 v646 = At<u32>(self, 0x244);
                                            At<u32>(self, 0x240) = v646;
                                            m979 = y147;
                                            m978 = r147;
                                        }
                                        m981 = m979;
                                        m980 = m978;
                                    }
                                    m987 = m981;
                                    m986 = m980;
                                }
                                m998 = m987;
                                m997 = m986;
                                goto tail228;
                            }
                            tail215:;
                            {
                                u32 v647 = At<u32>(self, 0x244);
                                self->mUnk250 = 0x0;
                                At<u32>(self, 0x240) = v647;
                                m998 = m991;
                                m997 = m990;
                            }
                            tail228:;
                            f32 v648 = At<f32>(self, 0x258);
                            f32 v649 = At<f32>(loc20, 0x10);
                            f32 t485 = 0.0f - v648;
                            f32 v650 = At<f32>(self, 0x240);
                            f32 t486 = (t485 >= 0.0f) ? 0.0f : v648;
                            f32 t487 = v650 - v649;
                            f32 t488 = t486 / v176;
                            f32 t489 = t486 + v175;
                            f32 v651 = At<f32>(self, 0x23C);
                            f32 t490 = (t489 >= 0.0f) ? 1.0f : t488;
                            f32 v652 = At<f32>(loc20, 0x14);
                            f32 t491 = t487 * t490;
                            f32 t492 = v651 - v652;
                            f32 t493 = t492 * t490;
                            f32 t494 = v649 + t491;
                            f32 t495 = t494 * v283;
                            f32 t496 = v652 + t493;
                            At<f32>(self, 0x240) = t494;
                            self->mUnk2A0 = t495;
                            At<f32>(self, 0x23C) = t496;
                            f32 t497 = t490 + -1.0f;
                            f32 t498 = __builtin_fabsf(t497);
                            u64 m1012;
                            u64 m1011;
                            if (!(t498 < v133)) {
                                u64 v653 = self->mUnkF0;
                                u64 m1006;
                                u64 m1005;
                                if (v653 == 0) {
                                    m1006 = m998;
                                    m1005 = v653;
                                } else {
                                    u64 v654 = At<u64>((void*)v653, 0x0);
                                    u64 v655 = At<u64>((void*)v654, 0x28);
                                    Pair2 p149 = ((Pair2 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32))v655)(v653, m998, 0x0, 0x0, t494, t498, -1.0f, t496, v649, t493);
                                    u64 r149 = p149.x;
                                    u64 y149 = p149.y;
                                    m1006 = y149;
                                    m1005 = r149;
                                }
                                m1012 = m1006;
                                m1011 = m1005;
                            } else {
                                m1012 = m998;
                                m1011 = m997;
                            }
                            u64 v656 = self->mUnk20;
                            u64 v657 = At<u64>((void*)v656, 0xF0);
                            u64 v658 = (u64)(s32)At<u32>((void*)v656, 0xE8);
                            u64 m1015;
                            u64 m1020;
                            if ((u32)v658 == 0) {
                                m1015 = v657;
                                goto tail229;
                            }
                            {
                                u64 t499 = (u64)(v658 << 2);
                                u64 l62 = v657;
                                u64 l63 = t499;
                                for (;;) {
                                    u32 v659 = At<u32>((void*)l62, 0x0);
                                    if (v659 == 0x5148C30Eu) {
                                        m1015 = l62;
                                        goto tail229;
                                    } else {
                                        u64 t500 = (u64)(l63 - 0x4ull);
                                        if (l63 != 0x4ull) {
                                            u64 nl62 = (u64)((u64)l62 + 0x4);
                                            u64 nl63 = t500;
                                            l62 = nl62;
                                            l63 = nl63;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m1020 = (u64)(u64)G_71013CE3C0;
                                goto tail230;
                            }
                            tail229:;
                            {
                                u64 t501 = (u64)&((f32*)(v657))[v658];
                                u64 m1016;
                                if (m1015 == t501) {
                                    m1016 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v660 = At<u64>((void*)v656, 0xB0);
                                    u64 t502 = (u64)(m1015 - v657);
                                    u64 t503 = (u64)(v660 + t502);
                                    m1016 = t503;
                                }
                                m1020 = m1016;
                            }
                            tail230:;
                            u32 v661 = At<u32>((void*)m1020, 0x0);
                            u64 m1048;
                            if ((u32)(v661 + 0x1u) == 0) {
                                m1048 = m1011;
                            } else {
                                u64 t504 = (u64)((u64)v661 & 0x1FFFFull);
                                u64 t505 = (u64)((u64)(u64)a1 + (t504 << 4));
                                u64 t506 = (u64)((u8*)t505) + 0x570160ull;
                                u64 v662 = At<u64>((void*)t506, 0x0);
                                u64 m1042;
                                if (v662 == 0) {
                                    m1042 = m1011;
                                } else {
                                    u32 v663 = At<u32>((void*)v662, 0x18);
                                    u64 m1036;
                                    if (v663 != v661) {
                                        m1036 = m1011;
                                    } else {
                                        u32 v664 = (u32)At<u8>((void*)v662, 0x1C);
                                        u32 t507 = (u32)(v664 & 0x6u);
                                        u64 m1030;
                                        if (t507 != 0x2u) {
                                            m1030 = m1011;
                                        } else {
                                            u64 v665 = At<u64>((void*)v662, 0x0);
                                            u64 v666 = At<u64>((void*)v665, 0x10);
                                            u64 r150 = ((u64 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32))v666)(v662, m1012, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                            if (!((u32)r150 != 0x5148C30Eu)) {
                                                f32 v667 = At<f32>(self, 0x23C);
                                                f32 v668 = At<f32>(G_71013BE74C, 0);
                                                f32 t508 = v667 * v668;
                                                At<f32>((void*)v662, 0x35C) = t508;
                                                f32 v669 = At<f32>(self, 0x240);
                                                f32 t509 = v669 * v283;
                                                At<f32>((void*)v662, 0x358) = t509;
                                            }
                                            m1030 = r150;
                                        }
                                        m1036 = m1030;
                                    }
                                    m1042 = m1036;
                                }
                                m1048 = m1042;
                            }
                            m1054 = m1048;
                        }
                        tail119:;
                        m1064 = m1054;
                    }
                    tail95:;
                    m1074 = m1064;
                }
                m1085 = m1074;
            }
            tail82:;
            m1096 = m1085;
        }
        tail75:;
        m1106 = m1096;
    }
    return m1106;
}
