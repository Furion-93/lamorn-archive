// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 6 to Fn_7100268CC8; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats2f {
 f32 f0, f1;
};

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D1C38[] __asm__("g_71013D1C38") __attribute__((aligned(8)));
extern u8 G_71013D1C3C[] __asm__("g_71013D1C3C") __attribute__((aligned(4)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101827610[] __asm__("g_7101827610") __attribute__((aligned(8)));
extern u8 G_7101827618[] __asm__("g_7101827618") __attribute__((aligned(8)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern u8 G_71019C3450[] __asm__("g_71019C3450") __attribute__((aligned(8)));
extern u8 G_71019C3464[] __asm__("g_71019C3464") __attribute__((aligned(4)));
Pair2 Fn_710017316C(void*, u64, u64, u64, u64, u64) __asm__("Fn_710017316C");
u64 Fn_7100268CC8(void*, u64, u64, void*, u64, void*, u64, void*, f32, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8") NOCAPTURE;
Floats3f Fn_7100270468(void*, void*) __asm__("Fn_7100270468") NOCAPTURE;
u64 Fn_710029F348(void*) __asm__("Fn_710029F348") NOCAPTURE;
Floats3f Fn_710040FE90(void*, u64, f32) __asm__("Fn_710040FE90");
f32 Fn_710058B980() __asm__("Fn_710058B980");
u64 Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
Floats2f Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3") NOCAPTURE;
f32 Fn_FireConnection(void*, void*, u64, void*, void*, u64, f32) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");
Floats3f Fn_Init26FB5C(void*, void*, void*, void*, u64, u64, f32, f32, f32, f32) __asm__("_Z10Init26FB5CP9Obj26FB5CmPhS1_mmmmffff") NOCAPTURE;
void Fn_MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_SendStateFrom(void*, u64, void*, void*, u64, u64, f32, f32) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo") NOCAPTURE;
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf") NOCAPTURE;
Floats4f Fn_b5_Object301C94(void*, f32, f32, f32, f32) __asm__("_ZN2b512Object301C94D1Ev") NOCAPTURE;

struct Obj26ED34 {
 u8 mPad0[0x88];
 f32 mUnk88;  // 0x88
 f32 mUnk8C;  // 0x8C
 f32 mUnk90;  // 0x90
 u8 mPad94[0x14];
 u32 mUnkA8;  // 0xA8
 u8 mPadAC[0x4];
 u64 mUnkB0;  // 0xB0
 u32 mUnkB8;  // 0xB8
 f32 mUnkBC;  // 0xBC
 f32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 f32 mUnkC8;  // 0xC8
 f32 mUnkCC;  // 0xCC
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x8];
 f32 mUnkDC;  // 0xDC
 u8 mPadE0[0x8];
 u8 mUnkE8;  // 0xE8
 u8 mUnkE9;  // 0xE9
 u8 mPadEA[0x1];
 u8 mUnkEB;  // 0xEB
 u8 mUnkEC;  // 0xEC
 u8 mUnkED;  // 0xED
 u8 mUnkEE;  // 0xEE
 u8 mUnkEF;  // 0xEF
 u8 mUnkF0;  // 0xF0
 u8 mUnkF1;  // 0xF1
 u8 mPadF2[0x1];
 u8 mUnkF3;  // 0xF3
 u8 mPadF4[0x4];
 u32 mUnkF8;  // 0xF8
};

u64 Fn_710026ED34(Obj26ED34* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6) __asm__("Fn_710026ED34");

// 0x710026ED34
u64 Fn_710026ED34(Obj26ED34* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0xCA0];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x70);
    Pair2 p0 = ((Pair2 (*)(void*))v1)(a2);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v2 = At<u64>(a1, 0x6F02B8);
    u64 m2;
    if (v2 == 0) {
        goto tail0;
    }
    {
        u32 v3 = At<u32>((void*)r0, 0x140);
        if ((u32)(v3 + 0x1u) == 0) {
            goto tail0;
        }
        u64 t0 = (u64)((u64)v3 & 0x7FFull);
        u64 t1 = (u64)&((u64*)(v2))[t0];
        u64 v4 = At<u64>((void*)t1, 0x10);
        if (v4 == 0) {
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x0);
        if (v5 != v3) {
            goto tail0;
        }
        m2 = v4;
        goto tail2;
    }
    tail0:;
    {
        m2 = 0x0;
    }
    tail2:;
    u32 v6 = self->mUnkF8;
    u32 v7 = self->mUnkB8;
    if ((s32)v6 >= (s32)v7) {
        u32 v8 = (u32)self->mUnkEB;  // cold
        if (v8 == 0) {  // cold
            goto tail3;  // cold
        } else {
            Fn_MotionOwner269CF0_ResetMotion(m2);  // cold
            return Fn_DirtyVec3Owner_SetVecD4((u8*)m2 + 0x10, G_71013BFA7C);  // cold
        }
    } else {
        goto tail3;
    }
    tail3:;
    {
        u32 t2 = (u32)(v6 + 0x1u);
        At<u32>(frame, 0x7C) = (u32)a5;
        self->mUnkF8 = t2;
        u64 v9 = (u64)(s32)At<u32>(a4, 0x0);
        u64 m20;
        u64 m22;
        u32 m23;
        u64 m19;
        if ((u32)v9 == 0) {
            m20 = y0;  // cold
            m22 = 0x0;  // cold
            m23 = 0xFFFFFFFF;  // cold
            m19 = r0;  // cold
        } else {
            u64 v10 = At<u64>(a4, 0x40);
            f32 v11 = At<f32>(G_71013BE978, 0);
            f32 v12 = At<f32>(G_71013BE8B0, 0);
            u64 v13 = At<u64>(a4, 0x968);
            u32 v14 = At<u32>(a3, 0x18);
            u64 t3 = (u64)(v10 + (v9 << 3));
            u32 v15 = (u32)self->mUnkF0;
            u32 v16 = At<u32>(G_7101827610, 0);
            u32 v17 = At<u32>(G_7101827618, 0);
            u32 v18 = (u32)self->mUnkEF;
            u32 v19 = At<u32>(G_71019C3450, 0);
            u32 v20 = At<u32>(G_71019C343C, 0);
            u32 v21 = At<u32>(G_71019C3464, 0);
            u32 v22 = (u32)self->mUnkED;
            u64 m11;
            u32 m12;
            u64 l0 = 0x0;
            u64 l1 = v10;
            for (;;) {
                u32 v23 = At<u32>((void*)l1, 0x0);
                u32 v24 = At<u32>((void*)l1, 0x4);
                u64 t4 = (u64)(s32)v23;
                u32 t5 = (u32)(v24 - (u32)t4);
                u64 m8;
                if (((u32)((u32)t4 + 0x1u) != 0) ? t5 > 0x7FFFFFFEu : 1) {
                    m8 = l0;
                    goto tail5;
                } else {
                    u64 t6 = (u64)(v13 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x90u);
                    u32 v25 = At<u32>((void*)t6, 0x34);
                    u64 t7 = (u64)(v13 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x90u);
                    u64 t8 = (u64)(t7 + 0x48ull);
                    u64 t9 = (u64)((v25 != v14) ? t6 : t8);
                    u32 v26 = At<u32>((void*)t9, 0x2C);
                    u32 t10 = (u32)(v26 | (u32)l0);
                    u32 t11 = (u32)(v17 & v26);
                    if ((((u32)(v16 & v26) != 0) ? v15 != 0x0u : 1) ? t11 != 0x0u : 1) {
                        m8 = (u64)t10;
                        goto tail5;
                    } else {
                        if (v18 == 0) {
                            goto tail7;
                        } else {
                            u32 v27 = At<u32>((void*)t9, 0x1C);
                            if (v27 == v19) {
                                u64 v28 = At<u64>((void*)t9, 0x8);
                                u32 v29 = At<u32>((void*)t9, 0x10);
                                At<u32>(self, 0x104) = v29;
                                At<u64>(self, 0xFC) = v28;
                                u32 v30 = At<u32>((void*)t9, 0x34);
                                m11 = (u64)t10;
                                m12 = v30;
                                break;
                            } else {
                                if (v27 == v20) {
                                    goto tail7;
                                } else {
                                    if (v27 != v21) {
                                        f32 v31 = At<f32>((void*)t9, 0xC);
                                        if (!(v31 < v12)) {
                                            goto tail7;
                                        } else {
                                            u64 v32 = At<u64>((void*)t9, 0x8);
                                            u32 v33 = At<u32>((void*)t9, 0x10);
                                            At<u32>(self, 0x104) = v33;
                                            At<u64>(self, 0xFC) = v32;
                                            u32 v34 = At<u32>((void*)t9, 0x34);
                                            m11 = (u64)t10;
                                            m12 = v34;
                                            break;
                                        }
                                    } else {
                                        goto tail7;
                                    }
                                }
                            }
                        }
                        tail7:;
                        {
                            if (v22 == 0) {
                                goto tail11;
                            } else {
                                u32 v35 = At<u32>((void*)t9, 0x1C);
                                if (v35 == v20) {
                                    u64 v36 = At<u64>((void*)t9, 0x8);
                                    u32 v37 = At<u32>((void*)t9, 0x10);
                                    At<u32>(self, 0x104) = v37;
                                    At<u64>(self, 0xFC) = v36;
                                    u32 v38 = At<u32>((void*)t9, 0x34);
                                    m11 = (u64)t10;
                                    m12 = v38;
                                    break;
                                } else {
                                    if (v35 != v21) {
                                        if (v35 == v19) {
                                            goto tail11;
                                        } else {
                                            f32 v39 = At<f32>((void*)t9, 0xC);
                                            if (!(v39 > v11)) {
                                                goto tail11;
                                            } else {
                                                u64 v40 = At<u64>((void*)t9, 0x8);
                                                u32 v41 = At<u32>((void*)t9, 0x10);
                                                At<u32>(self, 0x104) = v41;
                                                At<u64>(self, 0xFC) = v40;
                                                u32 v42 = At<u32>((void*)t9, 0x34);
                                                m11 = (u64)t10;
                                                m12 = v42;
                                                break;
                                            }
                                        }
                                    } else {
                                        goto tail11;
                                    }
                                }
                            }
                            tail11:;
                            {
                                u32 v43 = (u32)self->mUnkEE;
                                if (v43 == 0) {
                                    m8 = (u64)t10;
                                    goto tail5;
                                } else {
                                    u32 v44 = At<u32>((void*)t9, 0x1C);
                                    if (v44 == v21) {
                                        u64 v45 = At<u64>((void*)t9, 0x8);
                                        u32 v46 = At<u32>((void*)t9, 0x10);
                                        At<u32>(self, 0x104) = v46;
                                        At<u64>(self, 0xFC) = v45;
                                        u32 v47 = At<u32>((void*)t9, 0x34);
                                        m11 = (u64)t10;
                                        m12 = v47;
                                        break;
                                    } else {
                                        if ((!(v44 != v20)) || (v44 == v19)) {
                                            m8 = (u64)t10;
                                            goto tail5;
                                        } else {
                                            f32 v48 = At<f32>((void*)t9, 0xC);  // cold
                                            if ((!(v48 <= v11)) || (!(v48 >= v12))) {
                                                m8 = (u64)t10;  // cold
                                                goto tail5;  // cold
                                            } else {
                                                u64 v49 = At<u64>((void*)t9, 0x8);  // cold
                                                u32 v50 = At<u32>((void*)t9, 0x10);  // cold
                                                At<u32>(self, 0x104) = v50;  // cold
                                                At<u64>(self, 0xFC) = v49;  // cold
                                                u32 v51 = At<u32>((void*)t9, 0x34);  // cold
                                                m11 = (u64)t10;  // cold
                                                m12 = v51;  // cold
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail5:;
                {
                    if ((u64)((u64)l1 + 0x8) != t3) {
                        u64 nl0 = m8;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m11 = m8;
                        m12 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m20 = 0x90;
            m22 = m11;
            m23 = m12;
            m19 = 0x7FFFFFFE;
        }
        f32 v52 = At<f32>((void*)m2, 0x24);
        f32 v53 = self->mUnkBC;
        f32 t12 = v52 * v53;
        f32 v54 = At<f32>((void*)m2, 0xE4);
        f32 v55 = At<f32>(G_71013BEE0C, 0);
        f32 t13 = t12 * 0.0f;
        f32 t14 = __builtin_fabsf(v54 - t13);
        f32 m29;
        f32 m27;
        f32 m30;
        f32 m28;
        f32 m31;
        if (!(t14 < v55)) {
            m27 = t12;
            m28 = t14;
            goto tail17;
        }
        {
            f32 v56 = At<f32>((void*)m2, 0xE8);
            f32 t15 = t12 + v56;
            f32 t16 = __builtin_fabsf(t15);
            if (!(t16 < v55)) {
                m27 = t16;
                m28 = v56;
                goto tail17;
            }
            f32 v57 = At<f32>((void*)m2, 0xEC);
            f32 t17 = __builtin_fabsf(v57 - t13);
            if (!(t17 < v55)) {
                m27 = t17;
                m28 = v56;
                goto tail17;
            }
            m29 = v52;
            m30 = t17;
            m31 = v56;
            goto tail19;
        }
        tail17:;
        {
            f32 t18 = -(v52 * v53);
            u64 v58 = At<u64>((void*)m2, 0x18);
            At<f32>((void*)m2, 0xE4) = t13;
            At<f32>((void*)m2, 0xEC) = t13;
            u64 t19 = (u64)(v58 | 0x4000ull);
            At<f32>((void*)m2, 0xE8) = t18;
            At<u64>((void*)m2, 0x18) = t19;
            m29 = t18;
            m30 = m27;
            m31 = m28;
        }
        tail19:;
        u32 v59 = (u32)self->mUnkF1;
        u64 m38;
        f32 m33;
        f32 m34;
        f32 m35;
        f32 m36;
        u64 m37;
        if (v59 == 0) {
            m38 = m20;
            m33 = m29;
            m34 = t13;
            m35 = v53;
            m36 = m30;
            m37 = m19;
        } else {
            u64 v60 = At<u64>(a2, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x78);
            Floats4f r3 = ((Floats4f (*)(void*, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32))v61)(a2, m20, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), m29, t13, v53, m30, m31);
            u64 xj3_0 = JUNK_X(0);
            u64 xj3_1 = JUNK_X(1);
            m38 = xj3_1;
            m33 = r3.f0;
            m34 = r3.f1;
            m35 = r3.f2;
            m36 = r3.f3;
            m37 = xj3_0;
        }
        u32 v62 = (u32)self->mUnkE8;
        f32 m216;
        f32 m217;
        u64 m223;
        u64 m221;
        u64 m225;
        u64 m227;
        if (v62 == 0) {
            u32 v63 = (u32)self->mUnkEC;
            f32 m39;
            f32 m40;
            u64 m44;
            if (v63 == 0) {
                m39 = m33;
                m40 = m34;
                m44 = m37;
            } else {
                f32 v64 = At<f32>((void*)m2, 0x78);
                f32 v65 = At<f32>((void*)m2, 0x7C);
                f32 v66 = At<f32>(self, 0xFC);
                f32 v67 = At<f32>(self, 0x100);
                f32 v68 = At<f32>((void*)m2, 0x80);
                f32 t20 = v65 * v67;
                f32 v69 = At<f32>(self, 0x104);
                u64 v70 = At<u64>(a2, 0x0);
                f32 t21 = __builtin_elementwise_fma(v64, v66, t20);
                u32 v71 = self->mUnkD0;
                f32 t22 = __builtin_elementwise_fma(v68, v69, t21);
                u64 v72 = At<u64>((void*)v70, 0xA8);
                f32 t23 = v66 * t22;
                f32 t24 = v67 * t22;
                f32 t25 = v69 * t22;
                f32 t26 = t23 + t23;
                f32 t27 = t24 + t24;
                f32 t28 = t25 + t25;
                f32 t29 = v64 - t26;
                f32 t30 = v65 - t27;
                f32 t31 = v68 - t28;
                f32 v73 = self->mUnk88;
                f32 v74 = self->mUnk8C;
                f32 v75 = self->mUnk90;
                f32 t32 = -(v73);
                f32 t33 = -(v74);
                f32 t34 = (t29 >= 0.0f) ? v73 : t32;
                f32 t35 = (t30 >= 0.0f) ? v74 : t33;
                f32 t36 = -(v75);
                f32 t37 = (t31 >= 0.0f) ? v75 : t36;
                Floats4f r4 = ((Floats4f (*)(void*, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32))v72)(a2, (u64)v71, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), t34, t35, t37, v73, v74, v75, t32);
                f32 t38 = t34 + r4.f0;
                f32 t39 = t35 + r4.f1;
                At<f32>(frame, 0xC8) = t38;
                At<f32>(frame, 0xCC) = t39;
                f32 t40 = t37 + r4.f2;
                At<f32>(frame, 0xD0) = t40;
                Floats3f r5 = Fn_Init26FB5C(self, a1, a2, (frame + 0xC8), 0x0, 0x0, t40, t39, r4.f2, r4.f3);
                At<f32>(frame, 0xC8) = r5.f0;
                At<f32>(frame, 0xCC) = r5.f1;
                At<f32>(frame, 0xD0) = r5.f2;
                Floats2f r6 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)m2 + 0x10, (frame + 0xC8));
                u64 xj6_0 = JUNK_X(0);
                m39 = r6.f0;
                m40 = r6.f1;
                m44 = xj6_0;
            }
            m216 = m39;
            m217 = m40;
            m223 = m22;
            m221 = m44;
            m225 = (u64)((u64)self + 0x8);
            m227 = a6;
        } else {
            u64 v76 = At<u64>(a1, 0x6F02B8);
            u64 m52;
            u64 m53;
            if (v76 == 0) {
                Pair2 p7 = Fn_710017316C(a1, m38, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));  // cold
                u64 r7 = p7.x;  // cold
                u64 y7 = p7.y;  // cold
                u64 v77 = At<u64>(a1, 0x6F02B8);  // cold
                m52 = y7;  // cold
                m53 = v77;  // cold
            } else {
                m52 = m38;
                m53 = v76;
            }
            f32 v78 = At<f32>((void*)m2, 0x78);
            f32 v79 = At<f32>((void*)m2, 0x7C);
            v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<f32>(frame, 0x34) = v55;
            At<u64>(frame, 0x70) = a6;
            At<u32>(frame, 0x6C) = (u32)m22;
            f32 t42 = v78 * v78;
            f32 t43 = __builtin_elementwise_fma(v79, v79, t42);
            f32 v80 = At<f32>((void*)m2, 0x80);
            At<void*>(frame, 0x60) = (u8*)self + 0x8;
            f32 t44 = __builtin_elementwise_fma(v80, v80, t43);
            At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
            At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
            f32 m54;
            if (!(t44 > 0.0f)) {
                m54 = 0.0f;
            } else {
                v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t41, 0);
                f64 v81 = At<f64>(G_71013BF2E0, 0);
                v4f t46 = vcombine_f32(vget_low_f32(vmaxq_f32(t45, vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                f32 t54 = t44 * vgetq_lane_f32(t53, 0);
                m54 = t54;
            }
            f64 v82 = At<f64>((void*)m2, 0x50);
            f64 v83 = At<f64>((void*)m2, 0x58);
            f32 v84 = At<f32>(self, 0xFC);
            f32 v85 = At<f32>(self, 0x100);
            f32 t55 = v85 * v79;
            f32 t56 = v85 + v85;
            f64 v86 = At<f64>((void*)m2, 0x60);
            f64 v87 = At<f64>((void*)m2, 0x120);
            f64 v88 = At<f64>((void*)m2, 0x128);
            f64 v89 = At<f64>((void*)m2, 0x130);
            f32 t57 = __builtin_elementwise_fma(v84, v78, t55);
            f32 t58 = v84 + v84;
            f32 v90 = At<f32>(self, 0x104);
            f32 t59 = __builtin_elementwise_fma(v90, v80, t57);
            f32 t60 = v90 + v90;
            f32 t61 = t58 * t59;
            f32 t62 = t56 * t59;
            f32 t63 = t60 * t59;
            f32 t64 = v78 - t61;
            f32 t65 = v79 - t62;
            f64 v91 = At<f64>((void*)m2, 0x28);
            f64 v92 = At<f64>((void*)m2, 0x30);
            f32 t66 = v80 - t63;
            At<f64>(frame, 0x38) = v91;
            At<f64>(frame, 0x40) = v92;
            f64 v93 = At<f64>((void*)m2, 0x38);
            At<f32>(frame, 0xC8) = t64;
            At<f32>(frame, 0xCC) = t65;
            At<f32>(frame, 0xD0) = t66;
            At<f64>(frame, 0x48) = v93;
            At<f64>(frame, 0x50) = v83;
            if (!((u32)(m23 + 0x1u) == 0)) {
                u32 t67 = (u32)(m23 & 0x1FFFFu);
                u64 t68 = (u64)(((u64)t67 & 0xFFFFFFFF) << 4);
                u64 t69 = (u64)((u8*)a1 + 0x570160) + t68;
                u64 v94 = At<u64>((void*)t69, 0x0);
                if (!(v94 == 0)) {
                    u32 v95 = At<u32>((void*)v94, 0x18);
                    if (!(v95 != m23)) {
                        u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
                        u32 t70 = (u32)(v96 & 0x6u);
                        if (!(t70 != 0x2u)) {
                            u64 v97 = At<u64>((void*)v94, 0x20);
                            if (!(v97 == 0)) {
                                u64 v98 = At<u64>((void*)v97, 0xF0);
                                u64 v99 = (u64)(s32)At<u32>((void*)v97, 0xE8);
                                u64 m58;
                                u64 m63;
                                if ((u32)v99 == 0) {
                                    m58 = v98;
                                    goto tail20;
                                }
                                {
                                    u64 t71 = (u64)(v99 << 2);
                                    u64 l2 = v98;
                                    u64 l3 = t71;
                                    for (;;) {
                                        u32 v100 = At<u32>((void*)l2, 0x0);
                                        if (v100 == 0x21C57D2Bu) {
                                            m58 = l2;
                                            goto tail20;
                                        } else {
                                            u64 t72 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t72;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m63 = (u64)(u64)G_71013CE3C0;
                                    goto tail21;
                                }
                                tail20:;
                                {
                                    u64 t73 = (u64)&((f32*)(v98))[v99];
                                    u64 m60;
                                    if (m58 == t73) {
                                        m60 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v101 = At<u64>((void*)v97, 0xB0);
                                        u64 t74 = (u64)(m58 - v98);
                                        u64 t75 = (u64)(v101 + t74);
                                        m60 = t75;
                                    }
                                    m63 = m60;
                                }
                                tail21:;
                                u32 v102 = At<u32>((void*)m63, 0x0);
                                u32 m80;
                                if (!((u32)(v102 + 0x1u) == 0)) {
                                    m80 = v102;
                                    goto tail22;
                                }
                                {
                                    u64 v103 = At<u64>((void*)v97, 0xD0);
                                    u64 v104 = (u64)(s32)At<u32>((void*)v97, 0xC8);
                                    u64 m69;
                                    u64 m74;
                                    if ((u32)v104 == 0) {
                                        m69 = v103;
                                        goto tail23;
                                    }
                                    {
                                        u64 t76 = (u64)(v104 << 2);
                                        u64 l4 = v103;
                                        u64 l5 = t76;
                                        for (;;) {
                                            u32 v105 = At<u32>((void*)l4, 0x0);
                                            if (v105 == 0xFBBDACDu) {
                                                m69 = l4;
                                                goto tail23;
                                            } else {
                                                u64 t77 = (u64)(l5 - 0x4ull);
                                                if (l5 != 0x4ull) {
                                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                                    u64 nl5 = t77;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m74 = (u64)(u64)G_71013CE3C0;
                                        goto tail24;
                                    }
                                    tail23:;
                                    {
                                        u64 t78 = (u64)(v103 + (v104 << 2));
                                        u64 m71;
                                        if (m69 != t78) {
                                            u64 v106 = At<u64>((void*)v97, 0xB0);
                                            u64 t79 = (u64)(m69 - v103);
                                            u64 t80 = (u64)(v106 + t79);
                                            m71 = t80;
                                        } else {
                                            m71 = (u64)(u64)G_71013CE3C0;
                                        }
                                        m74 = m71;
                                    }
                                    tail24:;
                                    u32 v107 = At<u32>((void*)m74, 0x0);
                                    if ((u32)(v107 + 0x1u) != 0) {
                                        m80 = v107;
                                        goto tail22;
                                    }
                                    goto tail25;
                                }
                                tail22:;
                                {
                                    u32 t81 = (u32)(m80 & 0x1FFFFu);
                                    u64 t82 = (u64)(((u64)t81 & 0xFFFFFFFF) << 4);
                                    u64 t83 = (u64)((u8*)a1 + 0x570160) + t82;
                                    u64 v108 = At<u64>((void*)t83, 0x0);
                                    if (!(v108 == 0)) {
                                        u32 v109 = At<u32>((void*)v108, 0x18);
                                        if (!(v109 != m80)) {
                                            u32 v110 = (u32)At<u8>((void*)v108, 0x1C);
                                            u32 t84 = (u32)(v110 & 0x6u);
                                            if (!(t84 != 0x2u)) {
                                                u64 v111 = At<u64>((void*)v108, 0x0);
                                                u64 v112 = At<u64>((void*)v111, 0x18);
                                                u64 r8 = ((u64 (*)(u64, u64, u64, u64, u64, u64, f32, f32, f32, f64, f64, f32, f32, f64))v112)(v108, m52, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), t64, t65, t66, v93, v91, t63, t59, v83);
                                                if (!((u32)r8 != 0xFBBDACDu)) {
                                                    u64 v113 = At<u64>((void*)v108, 0x0);
                                                    u64 v114 = At<u64>((void*)v113, 0x80);
                                                    u64 r9 = ((u64 (*)(u64, void*))v114)(v108, a1);
                                                    if (!(r9 == 0)) {
                                                        f32 v115 = At<f32>((void*)m53, 0x0);
                                                        Floats3f r10 = Fn_710040FE90(a1, v97, v115);
                                                        f32 t85 = r10.f0 * r10.f0;
                                                        f32 t86 = __builtin_elementwise_fma(r10.f1, r10.f1, t85);
                                                        f32 t87 = __builtin_elementwise_fma(r10.f2, r10.f2, t86);
                                                        if (!(!(t87 > 0.0f))) {
                                                            u64 v116 = At<u64>(frame, 0x80);
                                                            u64 v117 = At<u64>(frame, 0x88);
                                                            f64 v118 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0);
                                                            v4f t89 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t90 = vcombine_f32(vrsqrte_f32(vget_low_f32(t89)), vdup_n_f32(0));
                                                            v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                                                            v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
                                                            v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                                                            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                                                            v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t94)), vdup_n_f32(0));
                                                            v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                                                            f32 t97 = t87 * vgetq_lane_f32(t96, 0);
                                                            if (!(!(t97 > 1.0f))) {
                                                                f32 v119 = At<f32>((void*)r9, 0x40);
                                                                f32 v120 = At<f32>((void*)r9, 0x44);
                                                                f32 t98 = v120 + v120;
                                                                f32 v121 = At<f32>((void*)r9, 0x48);
                                                                f32 v122 = At<f32>((void*)r9, 0x4C);
                                                                f32 t99 = v121 + v121;
                                                                f32 t100 = v120 * t98;
                                                                f32 t101 = v119 * t98;
                                                                f32 t102 = t98 * v122;
                                                                f32 t103 = v119 * t99;
                                                                f32 t104 = v121 * t99;
                                                                f32 t105 = t99 * v122;
                                                                f32 t106 = 1.0f - t100;
                                                                f32 t107 = t102 + t103;
                                                                f32 t108 = t105 - t101;
                                                                f32 v123 = At<f32>((void*)m2, 0x48);
                                                                f32 v124 = At<f32>((void*)m2, 0x4C);
                                                                f32 t109 = t106 - t104;
                                                                f32 v125 = At<f32>((void*)m2, 0x40);
                                                                f32 v126 = At<f32>((void*)m2, 0x44);
                                                                f32 t110 = v123 + v123;
                                                                f32 t111 = v126 + v126;
                                                                f32 t112 = v123 * t110;
                                                                f32 t113 = v126 * t111;
                                                                f32 t114 = v125 * t111;
                                                                f32 t115 = v125 * t110;
                                                                f32 t116 = t111 * v124;
                                                                f32 t117 = t110 * v124;
                                                                f32 t118 = 1.0f - t113;
                                                                f32 t119 = t116 + t115;
                                                                f32 t120 = t117 - t114;
                                                                f32 t121 = t118 - t112;
                                                                f32 t122 = t108 * t120;
                                                                f32 t123 = __builtin_elementwise_fma(t107, t119, t122);
                                                                f32 t124 = __builtin_elementwise_fma(t109, t121, t123);
                                                                if (!(!(t124 < 0.0f))) {
                                                                    Floats3f r11 = Fn_SafeNormalized((frame + 0xC8));
                                                                    f32 t125 = m54 + t97;
                                                                    f32 t126 = t125 * r11.f0;
                                                                    f32 t127 = t125 * r11.f1;
                                                                    At<f32>(frame, 0xC8) = t126;
                                                                    At<f32>(frame, 0xCC) = t127;
                                                                    f32 t128 = t125 * r11.f2;
                                                                    At<f32>(frame, 0xD0) = t128;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                tail25:;
                            }
                        }
                    }
                }
            }
            Floats3f r12 = Fn_Init26FB5C(self, a1, a2, (frame + 0xC8), JUNK_X(4), JUNK_X(5), 0.0f, 0.0f, 0.0f, 0.0f);
            u64 xj12_0 = JUNK_X(0);
            u32 v127 = (u32)self->mUnkE9;
            At<f32>(frame, 0xC8) = r12.f0;
            At<f32>(frame, 0xCC) = r12.f1;
            At<f32>(frame, 0xD0) = r12.f2;
            f32 m155;
            if (v127 != 0) {
                f32 v128 = self->mUnkC0;  // cold
                f32 t129 = r12.f0 * v128;  // cold
                f32 t130 = r12.f1 * v128;  // cold
                f32 t131 = r12.f2 * v128;  // cold
                At<f32>(frame, 0xC8) = t129;  // cold
                At<f32>(frame, 0xCC) = t130;  // cold
                At<f32>(frame, 0xD0) = t131;  // cold
                m155 = t129;  // cold
            } else {
                m155 = r12.f0;
            }
            f32 v129 = self->mUnkC8;
            At<f32>(frame, 0x5C) = m54;
            f32 v130 = At<f32>(G_71013BEEAC, 0);
            f32 t132 = __builtin_fabsf(v129);
            f32 m160;
            u64 m161;
            if (!(t132 < v130)) {
                Floats3f r13 = Fn_SafeNormalized((frame + 0xC8));  // cold
                u64 xj13_0 = JUNK_X(0);  // cold
                f32 t133 = v129 * r13.f0;  // cold
                f32 t134 = v129 * r13.f1;  // cold
                At<f32>(frame, 0xC8) = t133;  // cold
                At<f32>(frame, 0xCC) = t134;  // cold
                f32 t135 = v129 * r13.f2;  // cold
                At<f32>(frame, 0xD0) = t135;  // cold
                m160 = t133;  // cold
                m161 = xj13_0;  // cold
            } else {
                m160 = m155;
                m161 = xj12_0;
            }
            f64 v131 = At<f64>(frame, 0x50);
            f64 t136 = v82 - v87;
            f64 t137 = v86 - v89;
            f32 v132 = self->mUnkCC;
            f64 t138 = v131 - v88;
            f64 v133 = At<f64>(frame, 0x38);
            u64 v134 = At<u64>(frame, 0x70);
            u32 v135 = At<u32>(frame, 0x6C);
            f64 t139 = v133 - v87;
            f64 v136 = At<f64>(frame, 0x40);
            f64 t140 = v136 - v88;
            f64 v137 = At<f64>(frame, 0x48);
            f64 t141 = v137 - v89;
            f32 t142 = __builtin_fabsf(v132);
            f32 m176;
            f32 m178;
            f32 m182;
            u64 m180;
            u64 m184;
            f32 m170;
            u64 m172;
            if (!(t142 < v130)) {
                Floats3f r14 = Fn_SafeNormalized((frame + 0xC8));  // cold
                u64 xj14_0 = JUNK_X(0);  // cold
                f32 v138 = At<f32>(frame, 0x34);  // cold
                f32 t143 = __builtin_fabsf(r14.f0);  // cold
                f32 m165;  // cold
                u64 m167;  // cold
                if (!(t143 < v138)) {  // cold
                    goto tail27;  // cold
                }
                {
                    f32 t144 = __builtin_fabsf(r14.f1);  // cold
                    if (!(t144 < v138)) {  // cold
                        goto tail27;  // cold
                    }
                    f32 t145 = __builtin_fabsf(r14.f2);  // cold
                    if (!(t145 < v138)) {  // cold
                        goto tail27;  // cold
                    }
                    m165 = m160;  // cold
                    m167 = xj14_0;  // cold
                    goto tail29;  // cold
                }
                tail27:;
                {
                    At<f32>(frame, 0x90) = r14.f0;  // cold
                    At<f32>(frame, 0x94) = r14.f1;  // cold
                    f32 v139 = At<f32>(G_71013BEF24, 0);  // cold
                    At<f32>(frame, 0x98) = r14.f2;  // cold
                    f32 t146 = 90.0f - v132;  // cold
                    f32 t147 = t146 * v139;  // cold
                    At<f32>(frame, 0xC8C) = t147;  // cold
                    u64 r15 = Fn_WithinAngle((frame + 0x90), (u8*)self + 0xFC, (frame + 0xC8C));  // cold
                    f32 v140 = At<f32>(frame, 0xC8);  // cold
                    if (!((((u32)r15 >> 0) & 1) != 0)) {  // cold
                        f32 v141 = At<f32>(frame, 0xCC);  // cold
                        f32 v142 = At<f32>(frame, 0xD0);  // cold
                        f32 t148 = v140 * v140;  // cold
                        f32 t149 = __builtin_elementwise_fma(v141, v141, t148);  // cold
                        f32 t150 = __builtin_elementwise_fma(v142, v142, t149);  // cold
                        f32 m164;  // cold
                        if (!(t150 > 0.0f)) {  // cold
                            m164 = 0.0f;  // cold
                        } else {
                            u64 v143 = At<u64>(frame, 0x80);  // cold
                            u64 v144 = At<u64>(frame, 0x88);  // cold
                            f64 v145 = At<f64>(G_71013BF2E0, 0);  // cold
                            v4f t151 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t150, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), 0);  // cold
                            v4f t152 = vcombine_f32(vget_low_f32(vmaxq_f32(t151, vreinterpretq_f32_f64(vsetq_lane_f64(v145, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                            v4f t153 = vcombine_f32(vrsqrte_f32(vget_low_f32(t152)), vdup_n_f32(0));  // cold
                            v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));  // cold
                            v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));  // cold
                            v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));  // cold
                            v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));  // cold
                            v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t157)), vdup_n_f32(0));  // cold
                            v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));  // cold
                            f32 t160 = t150 * vgetq_lane_f32(t159, 0);  // cold
                            m164 = t160;  // cold
                        }
                        At<f32>(frame, 0x50) = m164;  // cold
                        f32 v146 = At<f32>(self, 0xFC);  // cold
                        f32 v147 = At<f32>(self, 0x100);  // cold
                        f32 v148 = At<f32>(self, 0x104);  // cold
                        f32 t161 = v141 * v147;  // cold
                        f32 t162 = __builtin_elementwise_fma(v140, v146, t161);  // cold
                        f32 t163 = __builtin_elementwise_fma(v142, v148, t162);  // cold
                        f32 t164 = v146 * t163;  // cold
                        f32 t165 = v147 * t163;  // cold
                        f32 t166 = v148 * t163;  // cold
                        f32 t167 = v140 - t164;  // cold
                        f32 t168 = v141 - t165;  // cold
                        At<f32>(frame, 0xC8) = t167;  // cold
                        At<f32>(frame, 0xCC) = t168;  // cold
                        f32 t169 = v142 - t166;  // cold
                        At<f32>(frame, 0xD0) = t169;  // cold
                        f32 r16 = Fn_710058B980();  // cold
                        u64 xj16_0 = JUNK_X(0);  // cold
                        f32 v149 = At<f32>(frame, 0x50);  // cold
                        f32 t170 = v149 * r16;  // cold
                        f32 v150 = At<f32>(self, 0x104);  // cold
                        f32 v151 = At<f32>(self, 0xFC);  // cold
                        f32 v152 = At<f32>(self, 0x100);  // cold
                        f32 t171 = v151 * t170;  // cold
                        f32 t172 = t170 * v152;  // cold
                        f32 t173 = t170 * v150;  // cold
                        f32 v153 = At<f32>(frame, 0xC8);  // cold
                        f32 v154 = At<f32>(frame, 0xCC);  // cold
                        f32 t174 = t171 + v153;  // cold
                        f32 t175 = t172 + v154;  // cold
                        At<f32>(frame, 0xC8) = t174;  // cold
                        At<f32>(frame, 0xCC) = t175;  // cold
                        f32 v155 = At<f32>(frame, 0xD0);  // cold
                        f32 t176 = t173 + v155;  // cold
                        m176 = t176;  // cold
                        m178 = t174;  // cold
                        m180 = xj16_0;  // cold
                        goto tail26;  // cold
                    }
                    m165 = v140;  // cold
                    m167 = r15;  // cold
                }
                tail29:;
                m170 = m165;  // cold
                m172 = m167;  // cold
            } else {
                u32 v156 = (u32)self->mUnkED;
                if (!(v156 == 0)) {
                    f32 v157 = self->mUnkDC;
                    f32 t177 = __builtin_fabsf(v157);
                    if (!(t177 < v130)) {
                        Floats3f r17 = Fn_7100270468(self, (frame + 0xC8));  // cold
                        u64 xj17_0 = JUNK_X(0);  // cold
                        At<f32>(frame, 0xC8) = r17.f0;  // cold
                        At<f32>(frame, 0xCC) = r17.f1;  // cold
                        m176 = r17.f2;  // cold
                        m178 = r17.f0;  // cold
                        m180 = xj17_0;  // cold
                        goto tail26;  // cold
                    }
                }
                m170 = m160;
                m172 = m161;
            }
            m182 = m170;
            m184 = m172;
            goto tail30;
            tail26:;
            {
                At<f32>(frame, 0xD0) = m176;
                m182 = m178;
                m184 = m180;
            }
            tail30:;
            f32 t178 = (f32)t136;
            f32 v158 = At<f32>((void*)m2, 0x84);
            f32 t179 = (f32)t138;
            f32 t180 = __builtin_fabsf(v158 - m182);
            f32 t181 = (f32)t137;
            f32 t182 = (f32)t139;
            f32 t183 = (f32)t140;
            f32 t184 = (f32)t141;
            if (!(t180 < 1.1920928955078125e-07f)) {
                goto tail31;
            }
            {
                f32 v159 = At<f32>((void*)m2, 0x88);
                f32 v160 = At<f32>(frame, 0xCC);
                f32 t185 = __builtin_fabsf(v159 - v160);
                if (!(t185 < 1.1920928955078125e-07f)) {
                    goto tail31;
                }
                f32 v161 = At<f32>((void*)m2, 0x8C);
                f32 v162 = At<f32>(frame, 0xD0);
                f32 t186 = __builtin_fabsf(v161 - v162);
                if (!(t186 < 1.1920928955078125e-07f)) {
                    goto tail31;
                }
                goto tail33;
            }
            tail31:;
            {
                u64 v163 = At<u64>(frame, 0xC8);
                At<u64>((void*)m2, 0x84) = v163;
                u32 v164 = At<u32>(frame, 0xD0);
                At<u32>((void*)m2, 0x8C) = v164;
                u64 v165 = At<u64>((void*)m2, 0x18);
                u64 t187 = (u64)(v165 | 0x40ull);
                At<u64>((void*)m2, 0x18) = t187;
            }
            tail33:;
            f32 t188 = t182 - t178;
            f32 t189 = t183 - t179;
            f32 v166 = At<f32>((void*)m53, 0x0);
            f32 t190 = t184 - t181;
            f32 v167 = At<f32>(frame, 0x5C);
            u64 v168 = At<u64>(frame, 0x60);
            f32 t191 = t188 * t188;
            f32 t192 = __builtin_elementwise_fma(t189, t189, t191);
            f32 t193 = v167 * v166;
            f32 t194 = __builtin_elementwise_fma(t190, t190, t192);
            f32 m189;
            if (!(t194 > 0.0f)) {
                m189 = 0.0f;  // cold
            } else {
                u64 v169 = At<u64>(frame, 0x80);
                u64 v170 = At<u64>(frame, 0x88);
                f64 v171 = At<f64>(G_71013BF2E0, 0);
                v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v169), vcreate_u64(v170))), 0);
                v4f t196 = vcombine_f32(vget_low_f32(vmaxq_f32(t195, vreinterpretq_f32_f64(vsetq_lane_f64(v171, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t197 = vcombine_f32(vrsqrte_f32(vget_low_f32(t196)), vdup_n_f32(0));
                v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
                v4f t199 = vcombine_f32(vrsqrts_f32(vget_low_f32(t196), vget_low_f32(t198)), vdup_n_f32(0));
                v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
                v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
                v4f t202 = vcombine_f32(vrsqrts_f32(vget_low_f32(t196), vget_low_f32(t201)), vdup_n_f32(0));
                v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t202)), vdup_n_f32(0));
                f32 t204 = t194 * vgetq_lane_f32(t203, 0);
                m189 = t204;
            }
            f32 t205 = t193 - m189;
            f32 m209;
            f32 m210;
            if (!(t205 > 0.0f)) {
                m209 = v166;
                m210 = t205;
            } else {
                u32 t206 = __builtin_bit_cast(u32, m182);
                v4f m201;
                f32 m200;
                f32 m202;
                if ((u32)(0x7F800000u & (u32)~t206) == 0) {
                    goto tail34;  // cold
                }
                {
                    u32 v172 = At<u32>(frame, 0xCC);
                    if ((u32)(0x7F800000u & (u32)~v172) == 0) {
                        goto tail34;  // cold
                    }
                    u32 v173 = At<u32>(frame, 0xD0);
                    if ((u32)(0x7F800000u & (u32)~v173) == 0) {
                        goto tail34;  // cold
                    }
                    f32 t207 = __builtin_bit_cast(f32, v172);
                    f32 t208 = t207 * t207;
                    f32 t209 = __builtin_bit_cast(f32, v173);
                    f32 t210 = __builtin_elementwise_fma(m182, m182, t208);
                    f32 t211 = __builtin_elementwise_fma(t209, t209, t210);
                    f32 v174 = At<f32>(G_71013BE960, 0);
                    v4f m195;
                    f32 m194;
                    f32 m196;
                    if (!(t211 >= v174)) {
                        m195 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m194 = 0.0f;
                        m196 = 0.0f;
                    } else {
                        f64 v175 = At<f64>(frame, 0xC8);
                        v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v175, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v175, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f64 t213 = __builtin_bit_cast(f64, (u64)v173);
                        v4f t214 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t213, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v175, vdupq_n_f64(0), 0))), 1));
                        v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t213, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t213, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t216 = vcombine_f32(vget_low_f32(vaddq_f32(t215, t212)), vdup_n_f32(0));
                        v4f t217 = vcombine_f32(vpadd_f32(vget_low_f32(t216), vget_low_f32(t216)), vdup_n_f32(0));
                        v4f t218 = vcombine_f32(vrsqrte_f32(vget_low_f32(t217)), vdup_n_f32(0));
                        v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
                        v4f t220 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
                        v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
                        v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
                        v4f t223 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t222)), vdup_n_f32(0));
                        v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t223)), vdup_n_f32(0));
                        v4f t225 = vmulxq_laneq_f32(t214, t224, 0);
                        f32 t226 = vgetq_lane_f32(t225, 2);
                        f32 t227 = vgetq_lane_f32(t225, 1);
                        m195 = t225;
                        m194 = t227;
                        m196 = t226;
                    }
                    m201 = m195;
                    m200 = m194;
                    m202 = m196;
                    goto tail36;
                }
                tail34:;
                {
                    m201 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m200 = 0.0f;
                    m202 = 0.0f;
                }
                tail36:;
                f32 t228 = 1.0f / v166;
                f32 t229 = t205 * vgetq_lane_f32(m201, 0);
                f32 t230 = t205 * m200;
                f32 t231 = t205 * m202;
                f32 v176 = At<f32>((void*)m2, 0x24);
                f32 t232 = t229 * v176;
                f32 t233 = t230 * v176;
                f32 t234 = v176 * t231;
                f32 t235 = t228 * t232;
                f32 v177 = At<f32>((void*)m2, 0xB4);
                f32 t236 = t228 * t233;
                f32 t237 = t228 * t234;
                f32 t238 = __builtin_fabsf(v177 - t235);
                if (!(t238 < 1.1920928955078125e-07f)) {
                    goto tail37;
                }
                {
                    f32 v178 = At<f32>((void*)m2, 0xB8);
                    f32 t239 = __builtin_fabsf(v178 - t236);
                    if (!(t239 < 1.1920928955078125e-07f)) {
                        goto tail37;
                    }
                    f32 v179 = At<f32>((void*)m2, 0xBC);
                    f32 t240 = __builtin_fabsf(v179 - t237);
                    if (!(t240 < 1.1920928955078125e-07f)) {
                        goto tail37;
                    }
                    goto tail39;
                }
                tail37:;
                {
                    u64 v180 = At<u64>((void*)m2, 0x18);
                    At<f32>((void*)m2, 0xB4) = t235;
                    At<f32>((void*)m2, 0xB8) = t236;
                    u64 t241 = (u64)(v180 | 0x400ull);
                    At<f32>((void*)m2, 0xBC) = t237;
                    At<u64>((void*)m2, 0x18) = t241;
                }
                tail39:;
                m209 = t235;
                m210 = t236;
            }
            m216 = m209;
            m217 = m210;
            m223 = (u64)v135;
            m221 = m184;
            m225 = v168;
            m227 = v134;
        }
        u32 v181 = At<u32>(frame, 0x7C);
        f32 m243;
        u64 m245;
        if (v181 != 0x1u) {
            At<u32>(frame, 0xC8) = m23;  // cold
            u32 v182 = At<u32>(G_71013D1C3C, 0);  // cold
            At<u8>(frame, 0xFC) = 0x0;  // cold
            f32 r18 = Fn_SendStateFrom(a2, (u64)v182, a1, (frame + 0xC8), JUNK_X(4), JUNK_X(5), m216, m217);  // cold
            m243 = r18;  // cold
            m245 = m223;  // cold
        } else {
            At<u32>(frame, 0xC8) = m23;
            At<u8>(frame, 0xFC) = 0x0;
            u64 v183 = (u64)Got_7101822E08;
            u32 v184 = At<u32>(G_71013D1C38, 0);
            At<u64>(frame, 0x90) = 0x0;
            At<u64>(frame, 0x98) = v183;
            __atomic_add_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v185 = At<u64>(a2, 0x10);
            u64 v186 = (u64)(s32)At<u32>((void*)v185, 0x30);
            f32 m235;
            if ((u32)v186 == 0) {
                m235 = m216;
            } else {
                u64 v187 = At<u64>((void*)v185, 0x38);
                u64 t246 = (u64)(v186 << 6);
                f32 m232;
                f32 l6 = m216;
                u64 l7 = m221;
                u64 l8 = v187;
                u64 l9 = t246;
                for (;;) {
                    u32 v188 = At<u32>((void*)l8, 0x0);
                    u64 m231;
                    f32 m230;
                    if (v188 == v184) {
                        f32 r19 = Fn_FireConnection(a2, a1, l8, (frame + 0x90), (frame + 0xC8), JUNK_X(5), l6);
                        u64 xj19_0 = JUNK_X(0);
                        m231 = xj19_0;
                        m230 = r19;
                    } else {
                        m231 = l7;
                        m230 = l6;
                    }
                    u64 t247 = (u64)(l9 - 0x40ull);
                    if (l9 != 0x40ull) {
                        u64 nl7 = m231;
                        u64 nl8 = (u64)((u64)l8 + 0x40);
                        u64 nl9 = t247;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m232 = m230;
                        break;
                    }
                }
                m235 = m232;
            }
            u64 v189 = At<u64>(frame, 0x98);
            u32 m240;
            u32 t249 = __atomic_sub_fetch((u32*)((u8*)v189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m240 = t249;
            f32 m241;
            if ((s32)m240 <= (s32)0x0u) {
                u64 v190 = At<u64>(frame, 0x98);  // cold
                u64 v191 = At<u64>((void*)v190, 0x0);  // cold
                u64 v192 = At<u64>((void*)v191, 0x8);  // cold
                f32 r20 = ((f32 (*)(u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v192)(v190, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                m241 = r20;  // cold
            } else {
                m241 = m235;
            }
            m243 = m241;
            m245 = (u64)(u32)m223;
        }
        u64 v193 = At<u64>(a2, 0x20);
        u32 v194 = At<u32>(a2, 0x18);
        At<u8>(frame, 0xC94) = 0x0;
        u64 v195 = At<u64>((void*)v193, 0x90);
        u64 v196 = At<u64>((void*)v193, 0x38);
        u32 v197 = At<u32>((void*)v195, 0xC);
        At<u8>(frame, 0xC80) = 0x0;
        At<u8>(frame, 0xC0) = 0x0;
        At<u8>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0xFFFFFFFF;
        At<u64>(frame, 0x0) = 0xFFFFFFFF;
        At<void*>(frame, 0x10) = (frame + 0xC8);
        At<void*>(frame, 0x18) = (frame + 0x90);
        u64 r21 = Fn_7100268CC8(a1, (u64)v194, (u64)v197, (u8*)v195 + 0x10, v196, G_71013CB16C, m225, (frame + 0xC8C), m243, (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
        u32 v198 = (u32)At<u8>(frame, 0xC0);
        u64 m249;
        if (v198 != 0) {
            u64 r22 = Fn_710029F348((frame + 0x90));  // cold
            m249 = r22;  // cold
        } else {
            m249 = r21;
        }
        u32 v199 = (u32)At<u8>(frame, 0xC80);
        u64 m257;
        if (v199 != 0) {
            u64 v200 = At<u64>(frame, 0xC00);  // cold
            Floats4f r23 = Fn_Free(v200);  // cold
            u64 v201 = At<u64>(frame, 0xAD8);  // cold
            Floats4f r24 = Fn_Free(v201);  // cold
            u32 v202 = (u32)At<u8>(frame, 0xA18);  // cold
            f32 m251;  // cold
            f32 m252;  // cold
            f32 m253;  // cold
            f32 m254;  // cold
            if (v202 != 0) {  // cold
                Floats4f r25 = Fn_b5_Object301C94((frame + 0x570), r24.f0, r24.f1, r24.f2, r24.f3);  // cold
                m251 = r25.f0;  // cold
                m252 = r25.f1;  // cold
                m253 = r25.f2;  // cold
                m254 = r25.f3;  // cold
            } else {
                m251 = r24.f0;  // cold
                m252 = r24.f1;  // cold
                m253 = r24.f2;  // cold
                m254 = r24.f3;  // cold
            }
            u64 r26 = ((u64 (*)(void*))Fn_b5_Object301C94)((frame + 0xC8));  // cold
            m257 = r26;  // cold
        } else {
            m257 = m249;
        }
        u64 v203 = (u64)(s32)self->mUnkA8;
        u32 t252 = (u32)(((u32)m227 == 0x0u) ? (u32)m245 : (u32)m227);
        u64 m270;
        if (!((u32)v203 != 0)) {
            goto tail40;
        }
        {
            u64 v204 = self->mUnkB0;
            u64 t253 = (u64)(v203 + (v203 << 1));
            u64 t254 = (u64)(t253 << 4);
            u64 m265;
            u64 l10 = t254;
            u64 l11 = 0x0;
            u64 l12 = v204;
            for (;;) {
                u32 v205 = (u32)At<u8>((void*)l12, 0x2C);
                u64 m260;
                if (v205 == 0) {
                    u32 v206 = At<u32>((void*)l12, 0x0);
                    if ((u32)(v206 & t252) == 0) {
                        m260 = l11;
                        goto tail41;
                    } else {
                        u64 v207 = At<u64>(a2, 0x0);
                        u64 v208 = At<u64>((void*)v207, 0x148);
                        u64 r27 = ((u64 (*)(void*, void*, u64))v208)(a2, a1, l12);
                        m265 = r27;
                        break;
                    }
                } else {
                    u64 t255 = (u64)((l11 == 0x0ull) ? l12 : l11);
                    m260 = t255;
                    goto tail41;
                }
                tail41:;
                {
                    u64 t256 = (u64)(l10 - 0x30ull);
                    if (l10 == 0x30ull) {
                        if (m260 == 0) {
                            goto tail40;
                        } else {
                            u64 v209 = At<u64>(a2, 0x0);
                            u64 v210 = At<u64>((void*)v209, 0x148);
                            u64 r28 = ((u64 (*)(void*, void*, u64))v210)(a2, a1, m260);
                            m265 = r28;
                            break;
                        }
                    } else {
                        u64 nl10 = t256;
                        u64 nl11 = m260;
                        u64 nl12 = (u64)((u64)l12 + 0x30);
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
            }
            m270 = m265;
            goto tail43;
        }
        tail40:;
        {
            u32 v211 = (u32)self->mUnkF3;
            u64 m268;
            if (v211 != 0) {
                u64 v212 = At<u64>(a2, 0x0);  // cold
                u64 v213 = At<u64>((void*)v212, 0x150);  // cold
                u64 r29 = ((u64 (*)(void*, void*, u64))v213)(a2, a1, JUNK_X(2));  // cold
                m268 = r29;  // cold
            } else {
                m268 = m257;
            }
            m270 = m268;
        }
        tail43:;
        return m270;
    }
}
