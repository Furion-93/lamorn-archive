// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor122A7B0.py (800, all count), 96 % / 88 %
// covered; --mutate 24: 18 caught, 3 not executed, 3 executed but without effect: +0xA00 (the add of the address of
// the default id, whose immediate comes from the relocation), +0x146C (a memcpy of the same 0x30 bytes into a frame
// block that still holds them) and +0x2124 (a wrong end of a search: where this copy of it runs, the id is in the list).
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71007A5240=2:0,0x71000F4770=3:0,0x7100253634=2:0,0x7100252DE8=2:0,\
//     0x710122CC80=6:2,0x71000EA2A4=3:0,0x710029613C=4:1,0x71000E9EE0=5:0,0x71006686B8=5:1,0x710078E46C=5:1,\
//     0x71001276C0=4:0,0x7100CBBBBC=4:0,0x71000C3ED4=4:1,0x71003BD100=2:1,0x7100B39E68=2:0 tools/equiv.py \
//     0x710122A7B0 --real --no-step-in --max-insns 30000 --max-calls 400 --native 0x710122DDFC,0x7101220864,\
//     0x710121EB54,0x710121B480,0x7100FF6AD4,0x7100FF7B68,0x7101066634,0x710122CFE4
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE790[] __asm__("g_71013BE790") __attribute__((aligned(8)));
extern u8 G_71013BE9E8[] __asm__("g_71013BE9E8") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED48[] __asm__("g_71013BED48") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF448[] __asm__("g_71013BF448") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71019F2000[] __asm__("g_71019F2000");
extern u8 G_71019F2CD8[] __asm__("g_71019F2CD8") __attribute__((aligned(8)));
extern u8 G_71019F49A8[] __asm__("g_71019F49A8");
extern u8 G_71019F49E4[] __asm__("g_71019F49E4");
extern u8 G_71019F49E8[] __asm__("g_71019F49E8");
extern u8 G_71019F4A00[] __asm__("g_71019F4A00");
extern u8 G_71019F4A08[] __asm__("g_71019F4A08") __attribute__((aligned(8)));
extern u8 G_71019F4A0C[] __asm__("g_71019F4A0C") __attribute__((aligned(4)));
Floats2f Fn_71000EA2A4(u64, u64, u32) __asm__("Fn_71000EA2A4");
u64 Fn_71000F4770(u64, u64, u32) __asm__("Fn_71000F4770");
void Fn_71001276C0(void*, u64, u32, void*) __asm__("Fn_71001276C0");
u32 Fn_7100252DE8(void*, u64) __asm__("Fn_7100252DE8");
u32 Fn_7100253634(u64, u64) __asm__("Fn_7100253634");
void Fn_710029613C(u64, void*, void*, void*, f32) __asm__("Fn_710029613C");
void Fn_710078E46C(u64, u64, u64, u32, void*, f32) __asm__("Fn_710078E46C");
Floats3f Fn_71007A5240(u64, void*) __asm__("Fn_71007A5240");
void Fn_7100B39E68(void*, u64) __asm__("Fn_7100B39E68");
void Fn_7100CBBBBC(u64, void*, void*, void*) __asm__("Fn_7100CBBBBC");
Floats3f Fn_710122CC80(void*, u64, void*, void*, u32, u32) __asm__("Fn_710122CC80");
u64 Fn_ApplyBlendToTargets0C3ED4(void*, u64, void*, void*, f32) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init3BD100(u64, u64, f32) __asm__("_Z10Init3BD100P9Obj3BD100fm");
void Fn_Init6686B8(void*, u64, u64, void*, void*, f32) __asm__("_Z10Init6686B8P9Obj6686B8PhS1_ffffffffS1_S1_");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj122A7B0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x94];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x13];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x497];
    u64 mUnk578;  // 0x578
    u32 mUnk580;  // 0x580
    u8 mPad584[0x10];
    u32 mUnk594;  // 0x594
    u8 mPad598[0x4];
    f32 mUnk59C;  // 0x59C
    u8 mPad5A0[0xC];
    f32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0x9];
    u8 mUnk5B9;  // 0x5B9
    u8 mPad5BA[0x1];
    u8 mUnk5BB;  // 0x5BB
    u8 mUnk5BC;  // 0x5BC
};

u64 Init122A7B0(Obj122A7B0* self, u8* a1, f32 f0);

// 0x710122A7B0
u64 Init122A7B0(Obj122A7B0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x130];
    u32 v0 = (u32)self->mUnk5B9;
    u64 m3142;
    if (v0 == 0) {
        m3142 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x647EFCCAu) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        u64 m3132;
        if ((u32)(v7 + 0x1u) == 0) {
            m3132 = (u64)(u64)self;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            At<void*>(frame, 0xA8) = (u8*)a1 + 0x570160;
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
            u64 v8 = At<u64>((void*)t10, 0x0);
            u64 m3121;
            if (v8 == 0) {
                m3121 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m3110;
                if (v9 != v7) {
                    m3110 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    u64 m3099;
                    if (t11 != 0x2u) {
                        m3099 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        u64 m3088;
                        if ((u32)r0 != 0x647EFCCAu) {
                            m3088 = r0;
                        } else {
                            u64 v13 = At<u64>((void*)v1, 0xF0);
                            u64 v14 = (u64)(s32)At<u32>((void*)v1, 0xE8);
                            u64 m22;
                            if ((u32)v14 == 0) {
                                u64 t12 = (u64)(v13 + (v14 << 2));
                                u64 m13;
                                if (v13 == t12) {
                                    m13 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v15 = At<u64>((void*)v1, 0xB0);
                                    u64 t13 = (u64)(v13 - v13);
                                    u64 t14 = (u64)(v15 + t13);
                                    m13 = t14;
                                }
                                m22 = m13;
                            } else {
                                u64 t15 = (u64)(v14 << 2);
                                u64 m16;
                                u64 l2 = v13;
                                u64 l3 = t15;
                                for (;;) {
                                    u32 v16 = At<u32>((void*)l2, 0x0);
                                    if (v16 == 0xAC126D56u) {
                                        u64 t16 = (u64)(v13 + (v14 << 2));
                                        if (l2 == t16) {
                                            m16 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v17 = At<u64>((void*)v1, 0xB0);
                                            u64 t17 = (u64)(l2 - v13);
                                            u64 t18 = (u64)(v17 + t17);
                                            m16 = t18;
                                            break;
                                        }
                                    } else {
                                        u64 t19 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t19;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m16 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m22 = m16;
                            }
                            u32 v18 = At<u32>((void*)m22, 0x0);
                            v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
                            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
                            if ((u32)(v18 + 0x1u) == 0) {
                                u64 v19 = self->mUnk20;
                                u64 v20 = At<u64>((void*)v19, 0xF0);
                                u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
                                u64 m37;
                                if ((u32)v21 == 0) {
                                    u64 t21 = (u64)(v20 + (v21 << 2));
                                    u64 m26;
                                    if (v20 == t21) {
                                        m26 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v22 = At<u64>((void*)v19, 0xB0);
                                        u64 t22 = (u64)(v20 - v20);
                                        u64 t23 = (u64)(v22 + t22);
                                        m26 = t23;
                                    }
                                    m37 = m26;
                                } else {
                                    u64 t24 = (u64)(v21 << 2);
                                    u64 m30;
                                    u64 l4 = v20;
                                    u64 l5 = t24;
                                    for (;;) {
                                        u32 v23 = At<u32>((void*)l4, 0x0);
                                        if (v23 == 0xD77368BBu) {
                                            u64 t25 = (u64)(v20 + (v21 << 2));
                                            if (l4 == t25) {
                                                m30 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v24 = At<u64>((void*)v19, 0xB0);
                                                u64 t26 = (u64)(l4 - v20);
                                                u64 t27 = (u64)(v24 + t26);
                                                m30 = t27;
                                                break;
                                            }
                                        } else {
                                            u64 t28 = (u64)(l5 - 0x4ull);
                                            if (l5 != 0x4ull) {
                                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                                u64 nl5 = t28;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m30 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m37 = m30;
                                }
                                u32 v25 = At<u32>((void*)m37, 0x0);
                                f32 m211;
                                if ((u32)(v25 + 0x1u) == 0) {
                                    m211 = 1.0f;
                                } else {
                                    u64 v26 = At<u64>(frame, 0xA8);
                                    u64 t29 = (u64)((u64)v25 & 0x1FFFFull);
                                    u64 t31 = (u64)&((Elem10*)((u8*)v26))[t29];
                                    u64 v27 = At<u64>((void*)t31, 0x0);
                                    f32 m204;
                                    if (v27 == 0) {
                                        m204 = 1.0f;
                                    } else {
                                        u32 v28 = At<u32>((void*)v27, 0x18);
                                        f32 m197;
                                        if (v28 != v25) {
                                            m197 = 1.0f;
                                        } else {
                                            u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                            u32 t32 = (u32)(v29 & 0x6u);
                                            f32 m190;
                                            if (t32 != 0x2u) {
                                                m190 = 1.0f;
                                            } else {
                                                u64 v30 = At<u64>((void*)v27, 0x0);
                                                u64 v31 = At<u64>((void*)v30, 0x10);
                                                u32 r1 = ((u32 (*)(u64, f32))v31)(v27, vgetq_lane_f32(t20, 0));
                                                f32 m183;
                                                if (r1 != 0xD77368BBu) {
                                                    m183 = 1.0f;
                                                } else {
                                                    u64 v32 = At<u64>((void*)v27, 0x0);
                                                    u64 v33 = At<u64>((void*)v32, 0x10);
                                                    u32 r2 = ((u32 (*)(u64))v33)(v27);
                                                    f32 m176;
                                                    if (r2 != 0xD77368BBu) {
                                                        m176 = 1.0f;
                                                    } else {
                                                        f32 v34 = At<f32>((void*)v27, 0x3B8);
                                                        f32 t33 = v34 * v34;
                                                        f32 v35 = At<f32>((void*)v27, 0x3BC);
                                                        f32 v36 = At<f32>((void*)v27, 0x3C0);
                                                        f32 t34 = __builtin_elementwise_fma(v35, v35, t33);
                                                        f32 t35 = __builtin_elementwise_fma(v36, v36, t34);
                                                        f32 m169;
                                                        if (!(t35 > 0.0f)) {
                                                            m169 = 1.0f;
                                                        } else {
                                                            u64 v37 = At<u64>(frame, 0x20);
                                                            u64 v38 = At<u64>(frame, 0x28);
                                                            f64 v39 = At<f64>(G_71013BF2E0, 0);
                                                            v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
                                                            v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                                                            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                                            v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                                                            v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                                            v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                                                            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                                            f32 t45 = t35 * vgetq_lane_f32(t44, 0);
                                                            f32 v40 = At<f32>(G_71013BEC88, 0);
                                                            f32 m162;
                                                            if (!(t45 >= v40)) {
                                                                m162 = 1.0f;
                                                            } else {
                                                                u64 v41 = self->mUnk20;
                                                                u64 v42 = At<u64>((void*)v41, 0xF0);
                                                                u64 v43 = (u64)(s32)At<u32>((void*)v41, 0xE8);
                                                                u64 m52;
                                                                if ((u32)v43 == 0) {
                                                                    u64 t46 = (u64)(v42 + (v43 << 2));
                                                                    u64 m41;
                                                                    if (v42 == t46) {
                                                                        m41 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    } else {
                                                                        u64 v44 = At<u64>((void*)v41, 0xB0);
                                                                        u64 t47 = (u64)(v42 - v42);
                                                                        u64 t48 = (u64)(v44 + t47);
                                                                        m41 = t48;
                                                                    }
                                                                    m52 = m41;
                                                                } else {
                                                                    u64 t49 = (u64)(v43 << 2);
                                                                    u64 m45;
                                                                    u64 l6 = v42;
                                                                    u64 l7 = t49;
                                                                    for (;;) {
                                                                        u32 v45 = At<u32>((void*)l6, 0x0);
                                                                        if (v45 == 0xCDF88CA0u) {
                                                                            u64 t50 = (u64)(v42 + (v43 << 2));
                                                                            if (l6 == t50) {
                                                                                m45 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                break;
                                                                            } else {
                                                                                u64 v46 = At<u64>((void*)v41, 0xB0);
                                                                                u64 t51 = (u64)(l6 - v42);
                                                                                u64 t52 = (u64)(v46 + t51);
                                                                                m45 = t52;
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            u64 t53 = (u64)(l7 - 0x4ull);
                                                                            if (l7 != 0x4ull) {
                                                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                                                u64 nl7 = t53;
                                                                                l6 = nl6;
                                                                                l7 = nl7;
                                                                                continue;
                                                                            } else {
                                                                                m45 = (u64)(u64)G_71013CE3C0;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    m52 = m45;
                                                                }
                                                                u32 v47 = At<u32>((void*)m52, 0x0);
                                                                f32 m155;
                                                                if ((u32)(v47 + 0x1u) == 0) {
                                                                    f32 m58;
                                                                    if (t45 <= 8.0f) {
                                                                        f32 v48 = At<f32>((void*)v27, 0x710);
                                                                        f32 t54 = __builtin_fabsf(v48);
                                                                        f32 v49 = At<f32>(G_71013BE4D4, 0);
                                                                        f32 t55 = t54 * v49;
                                                                        f32 t56 = t55 / 90.0f;
                                                                        f32 t57 = t56 + 1.0f;
                                                                        m58 = t57;
                                                                    } else {
                                                                        m58 = 1.0f;
                                                                    }
                                                                    m155 = m58;
                                                                } else {
                                                                    u64 v50 = At<u64>(frame, 0xA8);
                                                                    u64 t58 = (u64)((u64)v47 & 0x1FFFFull);
                                                                    u64 t60 = (u64)&((Elem10*)((u8*)v50))[t58];
                                                                    u64 v51 = At<u64>((void*)t60, 0x0);
                                                                    f32 m148;
                                                                    if (v51 == 0) {
                                                                        f32 m62;
                                                                        if (t45 <= 8.0f) {
                                                                            f32 v52 = At<f32>((void*)v27, 0x710);
                                                                            f32 t61 = __builtin_fabsf(v52);
                                                                            f32 v53 = At<f32>(G_71013BE4D4, 0);
                                                                            f32 t62 = t61 * v53;
                                                                            f32 t63 = t62 / 90.0f;
                                                                            f32 t64 = t63 + 1.0f;
                                                                            m62 = t64;
                                                                        } else {
                                                                            m62 = 1.0f;
                                                                        }
                                                                        m148 = m62;
                                                                    } else {
                                                                        u32 v54 = At<u32>((void*)v51, 0x18);
                                                                        f32 m141;
                                                                        if (v54 != v47) {
                                                                            f32 m66;
                                                                            if (t45 <= 8.0f) {
                                                                                f32 v55 = At<f32>((void*)v27, 0x710);
                                                                                f32 t65 = __builtin_fabsf(v55);
                                                                                f32 v56 = At<f32>(G_71013BE4D4, 0);
                                                                                f32 t66 = t65 * v56;
                                                                                f32 t67 = t66 / 90.0f;
                                                                                f32 t68 = t67 + 1.0f;
                                                                                m66 = t68;
                                                                            } else {
                                                                                m66 = 1.0f;
                                                                            }
                                                                            m141 = m66;
                                                                        } else {
                                                                            u32 v57 = (u32)At<u8>((void*)v51, 0x1C);
                                                                            u32 t69 = (u32)(v57 & 0x6u);
                                                                            f32 m134;
                                                                            if (t69 != 0x2u) {
                                                                                f32 m70;
                                                                                if (t45 <= 8.0f) {
                                                                                    f32 v58 = At<f32>((void*)v27, 0x710);
                                                                                    f32 t70 = __builtin_fabsf(v58);
                                                                                    f32 v59 = At<f32>(G_71013BE4D4, 0);
                                                                                    f32 t71 = t70 * v59;
                                                                                    f32 t72 = t71 / 90.0f;
                                                                                    f32 t73 = t72 + 1.0f;
                                                                                    m70 = t73;
                                                                                } else {
                                                                                    m70 = 1.0f;
                                                                                }
                                                                                m134 = m70;
                                                                            } else {
                                                                                u64 v60 = At<u64>((void*)v51, 0x0);
                                                                                u64 v61 = At<u64>((void*)v60, 0x10);
                                                                                u32 r3 = ((u32 (*)(u64, f32, f32, f32, f32))v61)(v51, v40, vgetq_lane_f32(t44, 0), vgetq_lane_f32(t41, 0), vgetq_lane_f32(t42, 0));
                                                                                f32 m127;
                                                                                if (r3 != 0xCDF88CA0u) {
                                                                                    f32 m74;
                                                                                    if (t45 <= 8.0f) {
                                                                                        f32 v62 = At<f32>((void*)v27, 0x710);
                                                                                        f32 t74 = __builtin_fabsf(v62);
                                                                                        f32 v63 = At<f32>(G_71013BE4D4, 0);
                                                                                        f32 t75 = t74 * v63;
                                                                                        f32 t76 = t75 / 90.0f;
                                                                                        f32 t77 = t76 + 1.0f;
                                                                                        m74 = t77;
                                                                                    } else {
                                                                                        m74 = 1.0f;
                                                                                    }
                                                                                    m127 = m74;
                                                                                } else {
                                                                                    u64 v64 = At<u64>((void*)v51, 0x0);
                                                                                    u64 v65 = At<u64>((void*)v64, 0x10);
                                                                                    u32 r4 = ((u32 (*)(u64))v65)(v51);
                                                                                    f32 m122;
                                                                                    if (r4 != 0xCDF88CA0u) {
                                                                                        f32 m77;
                                                                                        if (t45 <= 8.0f) {
                                                                                            f32 v66 = At<f32>((void*)v27, 0x710);
                                                                                            f32 t78 = __builtin_fabsf(v66);
                                                                                            f32 v67 = At<f32>(G_71013BE4D4, 0);
                                                                                            f32 t79 = t78 * v67;
                                                                                            f32 t80 = t79 / 90.0f;
                                                                                            f32 t81 = t80 + 1.0f;
                                                                                            m77 = t81;
                                                                                        } else {
                                                                                            m77 = 1.0f;
                                                                                        }
                                                                                        m122 = m77;
                                                                                    } else {
                                                                                        u64 v68 = self->mUnk30;
                                                                                        u64 v69 = (u64)(s32)At<u32>((void*)v51, 0xA8);
                                                                                        u32 v70 = At<u32>((void*)v68, 0xB0);
                                                                                        u64 v71 = At<u64>((void*)v51, 0xB0);
                                                                                        u64 t82 = (u64)(v71 + (v69 << 2));
                                                                                        u64 m84;
                                                                                        if ((s32)(u32)v69 < (s32)0x1u) {
                                                                                            m84 = v71;
                                                                                        } else {
                                                                                            u64 t83 = (u64)(v69 & 0x3FFFFFFFFFFFFFFFull);
                                                                                            u64 m78;
                                                                                            u64 l8 = v71;
                                                                                            u64 l9 = t83;
                                                                                            for (;;) {
                                                                                                u64 t84 = (u64)(l9 >> 1);
                                                                                                u64 t85 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                                                                                u64 t86 = (u64)(l9 + t85);
                                                                                                u64 t87 = (u64)(l8 + (t84 << 2));
                                                                                                u32 v72 = At<u32>((void*)t87, 0x0);
                                                                                                u64 t88 = (u64)((v72 < v70) ? t86 : t84);
                                                                                                u64 t89 = (u64)((v72 < v70) ? (u64)((u64)t87 + 0x4) : l8);
                                                                                                if ((s64)t88 > (s64)0x0ull) {
                                                                                                    u64 nl8 = t89;
                                                                                                    u64 nl9 = t88;
                                                                                                    l8 = nl8;
                                                                                                    l9 = nl9;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m78 = t89;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            m84 = m78;
                                                                                        }
                                                                                        f32 m116;
                                                                                        if (t82 == m84) {
                                                                                            f32 m87;
                                                                                            if (t45 <= 8.0f) {
                                                                                                f32 v73 = At<f32>((void*)v27, 0x710);
                                                                                                f32 t90 = __builtin_fabsf(v73);
                                                                                                f32 v74 = At<f32>(G_71013BE4D4, 0);
                                                                                                f32 t91 = t90 * v74;
                                                                                                f32 t92 = t91 / 90.0f;
                                                                                                f32 t93 = t92 + 1.0f;
                                                                                                m87 = t93;
                                                                                            } else {
                                                                                                m87 = 1.0f;
                                                                                            }
                                                                                            m116 = m87;
                                                                                        } else {
                                                                                            u32 v75 = At<u32>((void*)m84, 0x0);
                                                                                            f32 m111;
                                                                                            if (v75 <= v70) {
                                                                                                u64 v76 = At<u64>((void*)v51, 0xC0);  // cold
                                                                                                f32 m103;  // cold
                                                                                                if (v76 == 0) {  // cold
                                                                                                    f32 m91;  // cold
                                                                                                    if (t45 <= 8.0f) {  // cold
                                                                                                        f32 v77 = At<f32>((void*)v27, 0x710);  // cold
                                                                                                        f32 t94 = __builtin_fabsf(v77);  // cold
                                                                                                        f32 v78 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                        f32 t95 = t94 * v78;  // cold
                                                                                                        f32 t96 = t95 / 90.0f;  // cold
                                                                                                        f32 t97 = t96 + 1.0f;  // cold
                                                                                                        m91 = t97;  // cold
                                                                                                    } else {
                                                                                                        m91 = 1.0f;  // cold
                                                                                                    }
                                                                                                    m103 = m91;  // cold
                                                                                                } else {
                                                                                                    u64 t98 = (u64)(m84 - v71);  // cold
                                                                                                    u64 t99 = (u64)(v76 + (t98 << 1));  // cold
                                                                                                    u32 v79 = (u32)At<u8>((void*)t99, 0x4);  // cold
                                                                                                    f32 m99;  // cold
                                                                                                    if (v79 == 0) {  // cold
                                                                                                        f32 m95;  // cold
                                                                                                        if (t45 <= 8.0f) {  // cold
                                                                                                            f32 v80 = At<f32>((void*)v27, 0x710);  // cold
                                                                                                            f32 t100 = __builtin_fabsf(v80);  // cold
                                                                                                            f32 v81 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                            f32 t101 = t100 * v81;  // cold
                                                                                                            f32 t102 = t101 / 90.0f;  // cold
                                                                                                            f32 t103 = t102 + 1.0f;  // cold
                                                                                                            m95 = t103;  // cold
                                                                                                        } else {
                                                                                                            m95 = 1.0f;  // cold
                                                                                                        }
                                                                                                        m99 = m95;  // cold
                                                                                                    } else {
                                                                                                        f32 t104 = (!(t45 <= 30.0f)) ? 1.0f : 20.0f;  // cold
                                                                                                        m99 = t104;  // cold
                                                                                                    }
                                                                                                    m103 = m99;  // cold
                                                                                                }
                                                                                                m111 = m103;  // cold
                                                                                            } else {
                                                                                                f32 m107;
                                                                                                if (t45 <= 8.0f) {
                                                                                                    f32 v82 = At<f32>((void*)v27, 0x710);
                                                                                                    f32 t105 = __builtin_fabsf(v82);
                                                                                                    f32 v83 = At<f32>(G_71013BE4D4, 0);
                                                                                                    f32 t106 = t105 * v83;
                                                                                                    f32 t107 = t106 / 90.0f;
                                                                                                    f32 t108 = t107 + 1.0f;
                                                                                                    m107 = t108;
                                                                                                } else {
                                                                                                    m107 = 1.0f;
                                                                                                }
                                                                                                m111 = m107;
                                                                                            }
                                                                                            m116 = m111;
                                                                                        }
                                                                                        m122 = m116;
                                                                                    }
                                                                                    m127 = m122;
                                                                                }
                                                                                m134 = m127;
                                                                            }
                                                                            m141 = m134;
                                                                        }
                                                                        m148 = m141;
                                                                    }
                                                                    m155 = m148;
                                                                }
                                                                m162 = m155;
                                                            }
                                                            m169 = m162;
                                                        }
                                                        m176 = m169;
                                                    }
                                                    m183 = m176;
                                                }
                                                m190 = m183;
                                            }
                                            m197 = m190;
                                        }
                                        m204 = m197;
                                    }
                                    m211 = m204;
                                }
                                f32 v84 = self->mUnk5AC;
                                At<u64>(self, 0x58C) = 0x3FC000003F99999A;
                                u32 v85 = self->mUnk594;
                                f32 t109 = m211 - v84;
                                f32 t110 = t109 * 10.0f;
                                f32 t111 = __builtin_elementwise_fma(t110, f0, v84);
                                self->mUnk5AC = t111;
                                if (v85 != 0x1u) {
                                    if (!(v85 != 0)) {
                                        f32 v86 = At<f32>(G_71013BE790, 0);
                                        if (t111 <= v86) {
                                            u32 v87 = At<u32>(G_71019F49E8, 0);
                                            self->mUnk594 = 0x1;
                                            u64 v88 = self->mUnk20;
                                            u32 v89 = self->mUnk18;
                                            At<u32>(frame, 0x50) = v89;
                                            u64 v90 = At<u64>((void*)v88, 0x38);
                                            At<u8>(frame, 0x84) = 0x1;
                                            Floats4f r5 = Fn_memcpy((frame + 0x54), v90, 0x30);
                                            u64 v91 = At<u64>(G_7101822E08, 0);
                                            At<u64>(frame, 0x88) = 0x0;
                                            At<u64>(frame, 0x90) = v91;
                                            __atomic_add_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v92 = self->mUnk10;
                                            u64 v93 = (u64)(s32)At<u32>((void*)v92, 0x30);
                                            if (!((u32)v93 == 0)) {
                                                u64 v94 = At<u64>((void*)v92, 0x38);
                                                u64 t116 = (u64)(v93 << 6);
                                                f32 l10 = r5.f0;
                                                f32 l11 = r5.f1;
                                                f32 l12 = r5.f2;
                                                f32 l13 = r5.f3;
                                                u64 l14 = 0x0;
                                                u64 l15 = t116;
                                                u64 l16 = v94;
                                                for (;;) {
                                                    u32 v95 = At<u32>((void*)l16, 0x0);
                                                    u64 m220;
                                                    if (v95 != v87) {
                                                        m220 = l14;
                                                    } else {
                                                        Pair2 p6 = Fn_FireConnection(self, (u64)(u64)a1, l16, (frame + 0x88), (frame + 0x50));
                                                        u64 r6 = p6.x;
                                                        u64 y6 = p6.y;
                                                        m220 = y6;
                                                    }
                                                    u64 t117 = (u64)(l15 - 0x40ull);
                                                    if (l15 != 0x40ull) {
                                                        u64 nl14 = m220;
                                                        u64 nl15 = t117;
                                                        u64 nl16 = (u64)((u64)l16 + 0x40);
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        l16 = nl16;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v96 = At<u64>(frame, 0x90);
                                            u32 m233;
                                            u32 t119 = __atomic_sub_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m233 = t119;
                                            if (!((s32)m233 > (s32)0x0u)) {
                                                u64 v97 = At<u64>(frame, 0x90);
                                                u64 v98 = At<u64>((void*)v97, 0x0);
                                                u64 v99 = At<u64>((void*)v98, 0x8);
                                                ((void (*)(u64))v99)(v97);
                                            }
                                        }
                                    }
                                } else {
                                    if (t111 >= 1.5f) {
                                        u32 v100 = At<u32>(G_71019F49E4, 0);
                                        self->mUnk594 = 0x0;
                                        u64 v101 = self->mUnk20;
                                        u32 v102 = self->mUnk18;
                                        At<u32>(frame, 0x50) = v102;
                                        u64 v103 = At<u64>((void*)v101, 0x38);
                                        At<u8>(frame, 0x84) = 0x1;
                                        Floats4f r8 = Fn_memcpy((frame + 0x54), v103, 0x30);
                                        u64 v104 = At<u64>(G_7101822E08, 0);
                                        At<u64>(frame, 0x88) = 0x0;
                                        At<u64>(frame, 0x90) = v104;
                                        __atomic_add_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v105 = self->mUnk10;
                                        u64 v106 = (u64)(s32)At<u32>((void*)v105, 0x30);
                                        if (!((u32)v106 == 0)) {
                                            u64 v107 = At<u64>((void*)v105, 0x38);
                                            u64 t126 = (u64)(v106 << 6);
                                            f32 l17 = r8.f0;
                                            f32 l18 = r8.f1;
                                            f32 l19 = r8.f2;
                                            f32 l20 = r8.f3;
                                            u64 l21 = 0x0;
                                            u64 l22 = t126;
                                            u64 l23 = v107;
                                            for (;;) {
                                                u32 v108 = At<u32>((void*)l23, 0x0);
                                                u64 m255;
                                                if (v108 != v100) {
                                                    m255 = l21;
                                                } else {
                                                    Pair2 p9 = Fn_FireConnection(self, (u64)(u64)a1, l23, (frame + 0x88), (frame + 0x50));
                                                    u64 r9 = p9.x;
                                                    u64 y9 = p9.y;
                                                    m255 = y9;
                                                }
                                                u64 t127 = (u64)(l22 - 0x40ull);
                                                if (l22 != 0x40ull) {
                                                    u64 nl21 = m255;
                                                    u64 nl22 = t127;
                                                    u64 nl23 = (u64)((u64)l23 + 0x40);
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v109 = At<u64>(frame, 0x90);
                                        u32 m268;
                                        u32 t129 = __atomic_sub_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m268 = t129;
                                        if (!((s32)m268 > (s32)0x0u)) {
                                            u64 v110 = At<u64>(frame, 0x90);
                                            u64 v111 = At<u64>((void*)v110, 0x0);
                                            u64 v112 = At<u64>((void*)v111, 0x8);
                                            ((void (*)(u64))v112)(v110);
                                        }
                                    } else {
                                        if (!(v85 != 0)) {
                                            f32 v113 = At<f32>(G_71013BE790, 0);
                                            if (t111 <= v113) {
                                                u32 v114 = At<u32>(G_71019F49E8, 0);
                                                self->mUnk594 = 0x1;
                                                u64 v115 = self->mUnk20;
                                                u32 v116 = self->mUnk18;
                                                At<u32>(frame, 0x50) = v116;
                                                u64 v117 = At<u64>((void*)v115, 0x38);
                                                At<u8>(frame, 0x84) = 0x1;
                                                Floats4f r11 = Fn_memcpy((frame + 0x54), v117, 0x30);
                                                u64 v118 = At<u64>(G_7101822E08, 0);
                                                At<u64>(frame, 0x88) = 0x0;
                                                At<u64>(frame, 0x90) = v118;
                                                __atomic_add_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v119 = self->mUnk10;
                                                u64 v120 = (u64)(s32)At<u32>((void*)v119, 0x30);
                                                if (!((u32)v120 == 0)) {
                                                    u64 v121 = At<u64>((void*)v119, 0x38);
                                                    u64 t136 = (u64)(v120 << 6);
                                                    f32 l24 = r11.f0;
                                                    f32 l25 = r11.f1;
                                                    f32 l26 = r11.f2;
                                                    f32 l27 = r11.f3;
                                                    u64 l28 = 0x0;
                                                    u64 l29 = t136;
                                                    u64 l30 = v121;
                                                    for (;;) {
                                                        u32 v122 = At<u32>((void*)l30, 0x0);
                                                        u64 m280;
                                                        if (v122 != v114) {
                                                            m280 = l28;
                                                        } else {
                                                            Pair2 p12 = Fn_FireConnection(self, (u64)(u64)a1, l30, (frame + 0x88), (frame + 0x50));
                                                            u64 r12 = p12.x;
                                                            u64 y12 = p12.y;
                                                            m280 = y12;
                                                        }
                                                        u64 t137 = (u64)(l29 - 0x40ull);
                                                        if (l29 != 0x40ull) {
                                                            u64 nl28 = m280;
                                                            u64 nl29 = t137;
                                                            u64 nl30 = (u64)((u64)l30 + 0x40);
                                                            l28 = nl28;
                                                            l29 = nl29;
                                                            l30 = nl30;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 v123 = At<u64>(frame, 0x90);
                                                u32 m293;
                                                u32 t139 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m293 = t139;
                                                if (!((s32)m293 > (s32)0x0u)) {
                                                    u64 v124 = At<u64>(frame, 0x90);
                                                    u64 v125 = At<u64>((void*)v124, 0x0);
                                                    u64 v126 = At<u64>((void*)v125, 0x8);
                                                    ((void (*)(u64))v126)(v124);
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v127 = self->mUnk20;
                                u64 v128 = At<u64>((void*)v127, 0xF0);
                                u64 v129 = (u64)(s32)At<u32>((void*)v127, 0xE8);
                                u64 m330;
                                if ((u32)v129 == 0) {
                                    u64 t142 = (u64)(v128 + (v129 << 2));
                                    u64 m319;
                                    if (v128 == t142) {
                                        m319 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v130 = At<u64>((void*)v127, 0xB0);
                                        u64 t143 = (u64)(v128 - v128);
                                        u64 t144 = (u64)(v130 + t143);
                                        m319 = t144;
                                    }
                                    m330 = m319;
                                } else {
                                    u64 t145 = (u64)(v129 << 2);
                                    u64 m323;
                                    u64 l31 = v128;
                                    u64 l32 = t145;
                                    for (;;) {
                                        u32 v131 = At<u32>((void*)l31, 0x0);
                                        if (v131 == 0x647EFCCAu) {
                                            u64 t146 = (u64)(v128 + (v129 << 2));
                                            if (l31 == t146) {
                                                m323 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v132 = At<u64>((void*)v127, 0xB0);
                                                u64 t147 = (u64)(l31 - v128);
                                                u64 t148 = (u64)(v132 + t147);
                                                m323 = t148;
                                                break;
                                            }
                                        } else {
                                            u64 t149 = (u64)(l32 - 0x4ull);
                                            if (l32 != 0x4ull) {
                                                u64 nl31 = (u64)((u64)l31 + 0x4);
                                                u64 nl32 = t149;
                                                l31 = nl31;
                                                l32 = nl32;
                                                continue;
                                            } else {
                                                m323 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m330 = m323;
                                }
                                u32 v133 = At<u32>((void*)m330, 0x0);
                                if (!((u32)(v133 + 0x1u) == 0)) {
                                    u64 v134 = At<u64>(frame, 0xA8);
                                    u64 t150 = (u64)((u64)v133 & 0x1FFFFull);
                                    u64 t152 = (u64)&((Elem10*)((u8*)v134))[t150];
                                    u64 v135 = At<u64>((void*)t152, 0x0);
                                    if (!(v135 == 0)) {
                                        u32 v136 = At<u32>((void*)v135, 0x18);
                                        if (!(v136 != v133)) {
                                            u32 v137 = (u32)At<u8>((void*)v135, 0x1C);
                                            u32 t153 = (u32)(v137 & 0x6u);
                                            if (!(t153 != 0x2u)) {
                                                u64 v138 = At<u64>((void*)v135, 0x0);
                                                u64 v139 = At<u64>((void*)v138, 0x10);
                                                u32 r14 = ((u32 (*)(u64))v139)(v135);
                                                if (!(r14 != 0x647EFCCAu)) {
                                                    f32 v140 = self->mUnk5AC;
                                                    At<f32>((void*)v135, 0x2A0) = v140;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 v141 = At<u64>(frame, 0xA8);
                                u64 t154 = (u64)((u64)v18 & 0x1FFFFull);
                                u64 t156 = (u64)&((Elem10*)((u8*)v141))[t154];
                                u64 v142 = At<u64>((void*)t156, 0x0);
                                if (v142 == 0) {
                                    u64 v143 = self->mUnk20;
                                    u64 v144 = At<u64>((void*)v143, 0xF0);
                                    u64 v145 = (u64)(s32)At<u32>((void*)v143, 0xE8);
                                    u64 m366;
                                    if ((u32)v145 == 0) {
                                        u64 t157 = (u64)(v144 + (v145 << 2));
                                        u64 m355;
                                        if (v144 == t157) {
                                            m355 = (u64)(u64)G_71013CE3C0;  // cold
                                        } else {
                                            u64 v146 = At<u64>((void*)v143, 0xB0);
                                            u64 t158 = (u64)(v144 - v144);
                                            u64 t159 = (u64)(v146 + t158);
                                            m355 = t159;
                                        }
                                        m366 = m355;
                                    } else {
                                        u64 t160 = (u64)(v145 << 2);
                                        u64 m359;
                                        u64 l33 = v144;
                                        u64 l34 = t160;
                                        for (;;) {
                                            u32 v147 = At<u32>((void*)l33, 0x0);
                                            if (v147 == 0xD77368BBu) {
                                                u64 t161 = (u64)(v144 + (v145 << 2));
                                                if (l33 == t161) {
                                                    m359 = (u64)(u64)G_71013CE3C0;  // cold
                                                    break;
                                                } else {
                                                    u64 v148 = At<u64>((void*)v143, 0xB0);
                                                    u64 t162 = (u64)(l33 - v144);
                                                    u64 t163 = (u64)(v148 + t162);
                                                    m359 = t163;
                                                    break;
                                                }
                                            } else {
                                                u64 t164 = (u64)(l34 - 0x4ull);
                                                if (l34 != 0x4ull) {
                                                    u64 nl33 = (u64)((u64)l33 + 0x4);
                                                    u64 nl34 = t164;
                                                    l33 = nl33;
                                                    l34 = nl34;
                                                    continue;
                                                } else {
                                                    m359 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m366 = m359;
                                    }
                                    u32 v149 = At<u32>((void*)m366, 0x0);
                                    f32 m540;
                                    if ((u32)(v149 + 0x1u) == 0) {
                                        m540 = 1.0f;
                                    } else {
                                        u64 v150 = At<u64>(frame, 0xA8);
                                        u64 t165 = (u64)((u64)v149 & 0x1FFFFull);
                                        u64 t167 = (u64)&((Elem10*)((u8*)v150))[t165];
                                        u64 v151 = At<u64>((void*)t167, 0x0);
                                        f32 m533;
                                        if (v151 == 0) {
                                            m533 = 1.0f;
                                        } else {
                                            u32 v152 = At<u32>((void*)v151, 0x18);
                                            f32 m526;
                                            if (v152 != v149) {
                                                m526 = 1.0f;
                                            } else {
                                                u32 v153 = (u32)At<u8>((void*)v151, 0x1C);
                                                u32 t168 = (u32)(v153 & 0x6u);
                                                f32 m519;
                                                if (t168 != 0x2u) {
                                                    m519 = 1.0f;
                                                } else {
                                                    u64 v154 = At<u64>((void*)v151, 0x0);
                                                    u64 v155 = At<u64>((void*)v154, 0x10);
                                                    u32 r15 = ((u32 (*)(u64, f32))v155)(v151, vgetq_lane_f32(t20, 0));
                                                    f32 m512;
                                                    if (r15 != 0xD77368BBu) {
                                                        m512 = 1.0f;
                                                    } else {
                                                        u64 v156 = At<u64>((void*)v151, 0x0);
                                                        u64 v157 = At<u64>((void*)v156, 0x10);
                                                        u32 r16 = ((u32 (*)(u64))v157)(v151);
                                                        f32 m505;
                                                        if (r16 != 0xD77368BBu) {
                                                            m505 = 1.0f;
                                                        } else {
                                                            f32 v158 = At<f32>((void*)v151, 0x3B8);
                                                            f32 t169 = v158 * v158;
                                                            f32 v159 = At<f32>((void*)v151, 0x3BC);
                                                            f32 v160 = At<f32>((void*)v151, 0x3C0);
                                                            f32 t170 = __builtin_elementwise_fma(v159, v159, t169);
                                                            f32 t171 = __builtin_elementwise_fma(v160, v160, t170);
                                                            f32 m498;
                                                            if (!(t171 > 0.0f)) {
                                                                m498 = 1.0f;
                                                            } else {
                                                                u64 v161 = At<u64>(frame, 0x20);
                                                                u64 v162 = At<u64>(frame, 0x28);
                                                                f64 v163 = At<f64>(G_71013BF2E0, 0);
                                                                v4f t172 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 0);
                                                                v4f t173 = vcombine_f32(vget_low_f32(vmaxq_f32(t172, vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t174 = vcombine_f32(vrsqrte_f32(vget_low_f32(t173)), vdup_n_f32(0));
                                                                v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
                                                                v4f t176 = vcombine_f32(vrsqrts_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
                                                                v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t176)), vdup_n_f32(0));
                                                                v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
                                                                v4f t179 = vcombine_f32(vrsqrts_f32(vget_low_f32(t173), vget_low_f32(t178)), vdup_n_f32(0));
                                                                v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t179)), vdup_n_f32(0));
                                                                f32 t181 = t171 * vgetq_lane_f32(t180, 0);
                                                                f32 v164 = At<f32>(G_71013BEC88, 0);
                                                                f32 m491;
                                                                if (!(t181 >= v164)) {
                                                                    m491 = 1.0f;
                                                                } else {
                                                                    u64 v165 = self->mUnk20;
                                                                    u64 v166 = At<u64>((void*)v165, 0xF0);
                                                                    u64 v167 = (u64)(s32)At<u32>((void*)v165, 0xE8);
                                                                    u64 m381;
                                                                    if ((u32)v167 == 0) {
                                                                        u64 t182 = (u64)(v166 + (v167 << 2));
                                                                        u64 m370;
                                                                        if (v166 == t182) {
                                                                            m370 = (u64)(u64)G_71013CE3C0;  // cold
                                                                        } else {
                                                                            u64 v168 = At<u64>((void*)v165, 0xB0);
                                                                            u64 t183 = (u64)(v166 - v166);
                                                                            u64 t184 = (u64)(v168 + t183);
                                                                            m370 = t184;
                                                                        }
                                                                        m381 = m370;
                                                                    } else {
                                                                        u64 t185 = (u64)(v167 << 2);
                                                                        u64 m374;
                                                                        u64 l35 = v166;
                                                                        u64 l36 = t185;
                                                                        for (;;) {
                                                                            u32 v169 = At<u32>((void*)l35, 0x0);
                                                                            if (v169 == 0xCDF88CA0u) {
                                                                                u64 t186 = (u64)(v166 + (v167 << 2));
                                                                                if (l35 == t186) {
                                                                                    m374 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                    break;
                                                                                } else {
                                                                                    u64 v170 = At<u64>((void*)v165, 0xB0);
                                                                                    u64 t187 = (u64)(l35 - v166);
                                                                                    u64 t188 = (u64)(v170 + t187);
                                                                                    m374 = t188;
                                                                                    break;
                                                                                }
                                                                            } else {
                                                                                u64 t189 = (u64)(l36 - 0x4ull);
                                                                                if (l36 != 0x4ull) {
                                                                                    u64 nl35 = (u64)((u64)l35 + 0x4);
                                                                                    u64 nl36 = t189;
                                                                                    l35 = nl35;
                                                                                    l36 = nl36;
                                                                                    continue;
                                                                                } else {
                                                                                    m374 = (u64)(u64)G_71013CE3C0;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        m381 = m374;
                                                                    }
                                                                    u32 v171 = At<u32>((void*)m381, 0x0);
                                                                    f32 m484;
                                                                    if ((u32)(v171 + 0x1u) == 0) {
                                                                        f32 m387;
                                                                        if (t181 <= 8.0f) {
                                                                            f32 v172 = At<f32>((void*)v151, 0x710);
                                                                            f32 t190 = __builtin_fabsf(v172);
                                                                            f32 v173 = At<f32>(G_71013BE4D4, 0);
                                                                            f32 t191 = t190 * v173;
                                                                            f32 t192 = t191 / 90.0f;
                                                                            f32 t193 = t192 + 1.0f;
                                                                            m387 = t193;
                                                                        } else {
                                                                            m387 = 1.0f;
                                                                        }
                                                                        m484 = m387;
                                                                    } else {
                                                                        u64 v174 = At<u64>(frame, 0xA8);
                                                                        u64 t194 = (u64)((u64)v171 & 0x1FFFFull);
                                                                        u64 t196 = (u64)&((Elem10*)((u8*)v174))[t194];
                                                                        u64 v175 = At<u64>((void*)t196, 0x0);
                                                                        f32 m477;
                                                                        if (v175 == 0) {
                                                                            f32 m391;
                                                                            if (t181 <= 8.0f) {
                                                                                f32 v176 = At<f32>((void*)v151, 0x710);
                                                                                f32 t197 = __builtin_fabsf(v176);
                                                                                f32 v177 = At<f32>(G_71013BE4D4, 0);
                                                                                f32 t198 = t197 * v177;
                                                                                f32 t199 = t198 / 90.0f;
                                                                                f32 t200 = t199 + 1.0f;
                                                                                m391 = t200;
                                                                            } else {
                                                                                m391 = 1.0f;
                                                                            }
                                                                            m477 = m391;
                                                                        } else {
                                                                            u32 v178 = At<u32>((void*)v175, 0x18);
                                                                            f32 m470;
                                                                            if (v178 != v171) {
                                                                                f32 m395;
                                                                                if (t181 <= 8.0f) {
                                                                                    f32 v179 = At<f32>((void*)v151, 0x710);
                                                                                    f32 t201 = __builtin_fabsf(v179);
                                                                                    f32 v180 = At<f32>(G_71013BE4D4, 0);
                                                                                    f32 t202 = t201 * v180;
                                                                                    f32 t203 = t202 / 90.0f;
                                                                                    f32 t204 = t203 + 1.0f;
                                                                                    m395 = t204;
                                                                                } else {
                                                                                    m395 = 1.0f;
                                                                                }
                                                                                m470 = m395;
                                                                            } else {
                                                                                u32 v181 = (u32)At<u8>((void*)v175, 0x1C);
                                                                                u32 t205 = (u32)(v181 & 0x6u);
                                                                                f32 m463;
                                                                                if (t205 != 0x2u) {
                                                                                    f32 m399;
                                                                                    if (t181 <= 8.0f) {
                                                                                        f32 v182 = At<f32>((void*)v151, 0x710);
                                                                                        f32 t206 = __builtin_fabsf(v182);
                                                                                        f32 v183 = At<f32>(G_71013BE4D4, 0);
                                                                                        f32 t207 = t206 * v183;
                                                                                        f32 t208 = t207 / 90.0f;
                                                                                        f32 t209 = t208 + 1.0f;
                                                                                        m399 = t209;
                                                                                    } else {
                                                                                        m399 = 1.0f;
                                                                                    }
                                                                                    m463 = m399;
                                                                                } else {
                                                                                    u64 v184 = At<u64>((void*)v175, 0x0);
                                                                                    u64 v185 = At<u64>((void*)v184, 0x10);
                                                                                    u32 r17 = ((u32 (*)(u64, f32, f32, f32, f32))v185)(v175, v164, vgetq_lane_f32(t180, 0), vgetq_lane_f32(t177, 0), vgetq_lane_f32(t178, 0));
                                                                                    f32 m456;
                                                                                    if (r17 != 0xCDF88CA0u) {
                                                                                        f32 m403;
                                                                                        if (t181 <= 8.0f) {
                                                                                            f32 v186 = At<f32>((void*)v151, 0x710);
                                                                                            f32 t210 = __builtin_fabsf(v186);
                                                                                            f32 v187 = At<f32>(G_71013BE4D4, 0);
                                                                                            f32 t211 = t210 * v187;
                                                                                            f32 t212 = t211 / 90.0f;
                                                                                            f32 t213 = t212 + 1.0f;
                                                                                            m403 = t213;
                                                                                        } else {
                                                                                            m403 = 1.0f;
                                                                                        }
                                                                                        m456 = m403;
                                                                                    } else {
                                                                                        u64 v188 = At<u64>((void*)v175, 0x0);
                                                                                        u64 v189 = At<u64>((void*)v188, 0x10);
                                                                                        u32 r18 = ((u32 (*)(u64))v189)(v175);
                                                                                        f32 m451;
                                                                                        if (r18 != 0xCDF88CA0u) {
                                                                                            f32 m406;
                                                                                            if (t181 <= 8.0f) {
                                                                                                f32 v190 = At<f32>((void*)v151, 0x710);
                                                                                                f32 t214 = __builtin_fabsf(v190);
                                                                                                f32 v191 = At<f32>(G_71013BE4D4, 0);
                                                                                                f32 t215 = t214 * v191;
                                                                                                f32 t216 = t215 / 90.0f;
                                                                                                f32 t217 = t216 + 1.0f;
                                                                                                m406 = t217;
                                                                                            } else {
                                                                                                m406 = 1.0f;
                                                                                            }
                                                                                            m451 = m406;
                                                                                        } else {
                                                                                            u64 v192 = self->mUnk30;
                                                                                            u64 v193 = (u64)(s32)At<u32>((void*)v175, 0xA8);
                                                                                            u32 v194 = At<u32>((void*)v192, 0xB0);
                                                                                            u64 v195 = At<u64>((void*)v175, 0xB0);
                                                                                            u64 t218 = (u64)(v195 + (v193 << 2));
                                                                                            u64 m413;
                                                                                            if ((s32)(u32)v193 < (s32)0x1u) {
                                                                                                m413 = v195;
                                                                                            } else {
                                                                                                u64 t219 = (u64)(v193 & 0x3FFFFFFFFFFFFFFFull);
                                                                                                u64 m407;
                                                                                                u64 l37 = v195;
                                                                                                u64 l38 = t219;
                                                                                                for (;;) {
                                                                                                    u64 t220 = (u64)(l38 >> 1);
                                                                                                    u64 t221 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l38 >> 1));
                                                                                                    u64 t222 = (u64)(l38 + t221);
                                                                                                    u64 t223 = (u64)(l37 + (t220 << 2));
                                                                                                    u32 v196 = At<u32>((void*)t223, 0x0);
                                                                                                    u64 t224 = (u64)((v196 < v194) ? t222 : t220);
                                                                                                    u64 t225 = (u64)((v196 < v194) ? (u64)((u64)t223 + 0x4) : l37);
                                                                                                    if ((s64)t224 > (s64)0x0ull) {
                                                                                                        u64 nl37 = t225;
                                                                                                        u64 nl38 = t224;
                                                                                                        l37 = nl37;
                                                                                                        l38 = nl38;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        m407 = t225;
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                                m413 = m407;
                                                                                            }
                                                                                            f32 m445;
                                                                                            if (t218 == m413) {
                                                                                                f32 m416;
                                                                                                if (t181 <= 8.0f) {
                                                                                                    f32 v197 = At<f32>((void*)v151, 0x710);
                                                                                                    f32 t226 = __builtin_fabsf(v197);
                                                                                                    f32 v198 = At<f32>(G_71013BE4D4, 0);
                                                                                                    f32 t227 = t226 * v198;
                                                                                                    f32 t228 = t227 / 90.0f;
                                                                                                    f32 t229 = t228 + 1.0f;
                                                                                                    m416 = t229;
                                                                                                } else {
                                                                                                    m416 = 1.0f;
                                                                                                }
                                                                                                m445 = m416;
                                                                                            } else {
                                                                                                u32 v199 = At<u32>((void*)m413, 0x0);
                                                                                                f32 m440;
                                                                                                if (v199 <= v194) {
                                                                                                    u64 v200 = At<u64>((void*)v175, 0xC0);  // cold
                                                                                                    f32 m432;  // cold
                                                                                                    if (v200 == 0) {  // cold
                                                                                                        f32 m420;  // cold
                                                                                                        if (t181 <= 8.0f) {  // cold
                                                                                                            f32 v201 = At<f32>((void*)v151, 0x710);  // cold
                                                                                                            f32 t230 = __builtin_fabsf(v201);  // cold
                                                                                                            f32 v202 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                            f32 t231 = t230 * v202;  // cold
                                                                                                            f32 t232 = t231 / 90.0f;  // cold
                                                                                                            f32 t233 = t232 + 1.0f;  // cold
                                                                                                            m420 = t233;  // cold
                                                                                                        } else {
                                                                                                            m420 = 1.0f;  // cold
                                                                                                        }
                                                                                                        m432 = m420;  // cold
                                                                                                    } else {
                                                                                                        u64 t234 = (u64)(m413 - v195);  // cold
                                                                                                        u64 t235 = (u64)(v200 + (t234 << 1));  // cold
                                                                                                        u32 v203 = (u32)At<u8>((void*)t235, 0x4);  // cold
                                                                                                        f32 m428;  // cold
                                                                                                        if (v203 == 0) {  // cold
                                                                                                            f32 m424;  // cold
                                                                                                            if (t181 <= 8.0f) {  // cold
                                                                                                                f32 v204 = At<f32>((void*)v151, 0x710);  // cold
                                                                                                                f32 t236 = __builtin_fabsf(v204);  // cold
                                                                                                                f32 v205 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                f32 t237 = t236 * v205;  // cold
                                                                                                                f32 t238 = t237 / 90.0f;  // cold
                                                                                                                f32 t239 = t238 + 1.0f;  // cold
                                                                                                                m424 = t239;  // cold
                                                                                                            } else {
                                                                                                                m424 = 1.0f;  // cold
                                                                                                            }
                                                                                                            m428 = m424;  // cold
                                                                                                        } else {
                                                                                                            f32 t240 = (!(t181 <= 30.0f)) ? 1.0f : 20.0f;  // cold
                                                                                                            m428 = t240;  // cold
                                                                                                        }
                                                                                                        m432 = m428;  // cold
                                                                                                    }
                                                                                                    m440 = m432;  // cold
                                                                                                } else {
                                                                                                    f32 m436;
                                                                                                    if (t181 <= 8.0f) {
                                                                                                        f32 v206 = At<f32>((void*)v151, 0x710);
                                                                                                        f32 t241 = __builtin_fabsf(v206);
                                                                                                        f32 v207 = At<f32>(G_71013BE4D4, 0);
                                                                                                        f32 t242 = t241 * v207;
                                                                                                        f32 t243 = t242 / 90.0f;
                                                                                                        f32 t244 = t243 + 1.0f;
                                                                                                        m436 = t244;
                                                                                                    } else {
                                                                                                        m436 = 1.0f;
                                                                                                    }
                                                                                                    m440 = m436;
                                                                                                }
                                                                                                m445 = m440;
                                                                                            }
                                                                                            m451 = m445;
                                                                                        }
                                                                                        m456 = m451;
                                                                                    }
                                                                                    m463 = m456;
                                                                                }
                                                                                m470 = m463;
                                                                            }
                                                                            m477 = m470;
                                                                        }
                                                                        m484 = m477;
                                                                    }
                                                                    m491 = m484;
                                                                }
                                                                m498 = m491;
                                                            }
                                                            m505 = m498;
                                                        }
                                                        m512 = m505;
                                                    }
                                                    m519 = m512;
                                                }
                                                m526 = m519;
                                            }
                                            m533 = m526;
                                        }
                                        m540 = m533;
                                    }
                                    f32 v208 = self->mUnk5AC;
                                    At<u64>(self, 0x58C) = 0x3FC000003F99999A;
                                    u32 v209 = self->mUnk594;
                                    f32 t245 = m540 - v208;
                                    f32 t246 = t245 * 10.0f;
                                    f32 t247 = __builtin_elementwise_fma(t246, f0, v208);
                                    self->mUnk5AC = t247;
                                    if (v209 != 0x1u) {
                                        if (!(v209 != 0)) {
                                            f32 v210 = At<f32>(G_71013BE790, 0);
                                            if (t247 <= v210) {
                                                u32 v211 = At<u32>(G_71019F49E8, 0);
                                                self->mUnk594 = 0x1;
                                                u64 v212 = self->mUnk20;
                                                u32 v213 = self->mUnk18;
                                                At<u32>(frame, 0x50) = v213;
                                                u64 v214 = At<u64>((void*)v212, 0x38);
                                                At<u8>(frame, 0x84) = 0x1;
                                                Floats4f r19 = Fn_memcpy((frame + 0x54), v214, 0x30);
                                                u64 v215 = At<u64>(G_7101822E08, 0);
                                                At<u64>(frame, 0x88) = 0x0;
                                                At<u64>(frame, 0x90) = v215;
                                                __atomic_add_fetch((u32*)((u8*)v215 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v216 = self->mUnk10;
                                                u64 v217 = (u64)(s32)At<u32>((void*)v216, 0x30);
                                                if (!((u32)v217 == 0)) {
                                                    u64 v218 = At<u64>((void*)v216, 0x38);
                                                    u64 t252 = (u64)(v217 << 6);
                                                    f32 l39 = r19.f0;
                                                    f32 l40 = r19.f1;
                                                    f32 l41 = r19.f2;
                                                    f32 l42 = r19.f3;
                                                    u64 l43 = 0x0;
                                                    u64 l44 = t252;
                                                    u64 l45 = v218;
                                                    for (;;) {
                                                        u32 v219 = At<u32>((void*)l45, 0x0);
                                                        u64 m550;
                                                        if (v219 != v211) {
                                                            m550 = l43;
                                                        } else {
                                                            Pair2 p20 = Fn_FireConnection(self, (u64)(u64)a1, l45, (frame + 0x88), (frame + 0x50));
                                                            u64 r20 = p20.x;
                                                            u64 y20 = p20.y;
                                                            m550 = y20;
                                                        }
                                                        u64 t253 = (u64)(l44 - 0x40ull);
                                                        if (l44 != 0x40ull) {
                                                            u64 nl43 = m550;
                                                            u64 nl44 = t253;
                                                            u64 nl45 = (u64)((u64)l45 + 0x40);
                                                            l43 = nl43;
                                                            l44 = nl44;
                                                            l45 = nl45;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 v220 = At<u64>(frame, 0x90);
                                                u32 m564;
                                                u32 t255 = __atomic_sub_fetch((u32*)((u8*)v220 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m564 = t255;
                                                if (!((s32)m564 > (s32)0x0u)) {
                                                    u64 v221 = At<u64>(frame, 0x90);
                                                    u64 v222 = At<u64>((void*)v221, 0x0);
                                                    u64 v223 = At<u64>((void*)v222, 0x8);
                                                    ((void (*)(u64))v223)(v221);
                                                }
                                            }
                                        }
                                    } else {
                                        if (t247 >= 1.5f) {
                                            u32 v224 = At<u32>(G_71019F49E4, 0);
                                            self->mUnk594 = 0x0;
                                            u64 v225 = self->mUnk20;
                                            u32 v226 = self->mUnk18;
                                            At<u32>(frame, 0x50) = v226;
                                            u64 v227 = At<u64>((void*)v225, 0x38);
                                            At<u8>(frame, 0x84) = 0x1;
                                            Floats4f r22 = Fn_memcpy((frame + 0x54), v227, 0x30);
                                            u64 v228 = At<u64>(G_7101822E08, 0);
                                            At<u64>(frame, 0x88) = 0x0;
                                            At<u64>(frame, 0x90) = v228;
                                            __atomic_add_fetch((u32*)((u8*)v228 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v229 = self->mUnk10;
                                            u64 v230 = (u64)(s32)At<u32>((void*)v229, 0x30);
                                            if (!((u32)v230 == 0)) {
                                                u64 v231 = At<u64>((void*)v229, 0x38);
                                                u64 t262 = (u64)(v230 << 6);
                                                f32 l46 = r22.f0;
                                                f32 l47 = r22.f1;
                                                f32 l48 = r22.f2;
                                                f32 l49 = r22.f3;
                                                u64 l50 = 0x0;
                                                u64 l51 = t262;
                                                u64 l52 = v231;
                                                for (;;) {
                                                    u32 v232 = At<u32>((void*)l52, 0x0);
                                                    u64 m588;
                                                    if (v232 != v224) {
                                                        m588 = l50;
                                                    } else {
                                                        Pair2 p23 = Fn_FireConnection(self, (u64)(u64)a1, l52, (frame + 0x88), (frame + 0x50));
                                                        u64 r23 = p23.x;
                                                        u64 y23 = p23.y;
                                                        m588 = y23;
                                                    }
                                                    u64 t263 = (u64)(l51 - 0x40ull);
                                                    if (l51 != 0x40ull) {
                                                        u64 nl50 = m588;
                                                        u64 nl51 = t263;
                                                        u64 nl52 = (u64)((u64)l52 + 0x40);
                                                        l50 = nl50;
                                                        l51 = nl51;
                                                        l52 = nl52;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v233 = At<u64>(frame, 0x90);
                                            u32 m602;
                                            u32 t265 = __atomic_sub_fetch((u32*)((u8*)v233 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m602 = t265;
                                            if (!((s32)m602 > (s32)0x0u)) {
                                                u64 v234 = At<u64>(frame, 0x90);
                                                u64 v235 = At<u64>((void*)v234, 0x0);
                                                u64 v236 = At<u64>((void*)v235, 0x8);
                                                ((void (*)(u64))v236)(v234);
                                            }
                                        } else {
                                            if (!(v209 != 0)) {
                                                f32 v237 = At<f32>(G_71013BE790, 0);
                                                if (t247 <= v237) {
                                                    u32 v238 = At<u32>(G_71019F49E8, 0);
                                                    self->mUnk594 = 0x1;
                                                    u64 v239 = self->mUnk20;
                                                    u32 v240 = self->mUnk18;
                                                    At<u32>(frame, 0x50) = v240;
                                                    u64 v241 = At<u64>((void*)v239, 0x38);
                                                    At<u8>(frame, 0x84) = 0x1;
                                                    Floats4f r25 = Fn_memcpy((frame + 0x54), v241, 0x30);
                                                    u64 v242 = At<u64>(G_7101822E08, 0);
                                                    At<u64>(frame, 0x88) = 0x0;
                                                    At<u64>(frame, 0x90) = v242;
                                                    __atomic_add_fetch((u32*)((u8*)v242 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v243 = self->mUnk10;
                                                    u64 v244 = (u64)(s32)At<u32>((void*)v243, 0x30);
                                                    if (!((u32)v244 == 0)) {
                                                        u64 v245 = At<u64>((void*)v243, 0x38);
                                                        u64 t272 = (u64)(v244 << 6);
                                                        f32 l53 = r25.f0;
                                                        f32 l54 = r25.f1;
                                                        f32 l55 = r25.f2;
                                                        f32 l56 = r25.f3;
                                                        u64 l57 = 0x0;
                                                        u64 l58 = t272;
                                                        u64 l59 = v245;
                                                        for (;;) {
                                                            u32 v246 = At<u32>((void*)l59, 0x0);
                                                            u64 m614;
                                                            if (v246 != v238) {
                                                                m614 = l57;
                                                            } else {
                                                                Pair2 p26 = Fn_FireConnection(self, (u64)(u64)a1, l59, (frame + 0x88), (frame + 0x50));
                                                                u64 r26 = p26.x;
                                                                u64 y26 = p26.y;
                                                                m614 = y26;
                                                            }
                                                            u64 t273 = (u64)(l58 - 0x40ull);
                                                            if (l58 != 0x40ull) {
                                                                u64 nl57 = m614;
                                                                u64 nl58 = t273;
                                                                u64 nl59 = (u64)((u64)l59 + 0x40);
                                                                l57 = nl57;
                                                                l58 = nl58;
                                                                l59 = nl59;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    u64 v247 = At<u64>(frame, 0x90);
                                                    u32 m628;
                                                    u32 t275 = __atomic_sub_fetch((u32*)((u8*)v247 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m628 = t275;
                                                    if (!((s32)m628 > (s32)0x0u)) {
                                                        u64 v248 = At<u64>(frame, 0x90);
                                                        u64 v249 = At<u64>((void*)v248, 0x0);
                                                        u64 v250 = At<u64>((void*)v249, 0x8);
                                                        ((void (*)(u64))v250)(v248);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u64 v251 = self->mUnk20;
                                    u64 v252 = At<u64>((void*)v251, 0xF0);
                                    u64 v253 = (u64)(s32)At<u32>((void*)v251, 0xE8);
                                    u64 m669;
                                    if ((u32)v253 == 0) {
                                        u64 t278 = (u64)(v252 + (v253 << 2));
                                        u64 m658;
                                        if (v252 == t278) {
                                            m658 = (u64)(u64)G_71013CE3C0;  // cold
                                        } else {
                                            u64 v254 = At<u64>((void*)v251, 0xB0);
                                            u64 t279 = (u64)(v252 - v252);
                                            u64 t280 = (u64)(v254 + t279);
                                            m658 = t280;
                                        }
                                        m669 = m658;
                                    } else {
                                        u64 t281 = (u64)(v253 << 2);
                                        u64 m662;
                                        u64 l60 = v252;
                                        u64 l61 = t281;
                                        for (;;) {
                                            u32 v255 = At<u32>((void*)l60, 0x0);
                                            if (v255 == 0x647EFCCAu) {
                                                u64 t282 = (u64)(v252 + (v253 << 2));
                                                if (l60 == t282) {
                                                    m662 = (u64)(u64)G_71013CE3C0;  // cold
                                                    break;
                                                } else {
                                                    u64 v256 = At<u64>((void*)v251, 0xB0);
                                                    u64 t283 = (u64)(l60 - v252);
                                                    u64 t284 = (u64)(v256 + t283);
                                                    m662 = t284;
                                                    break;
                                                }
                                            } else {
                                                u64 t285 = (u64)(l61 - 0x4ull);
                                                if (l61 != 0x4ull) {
                                                    u64 nl60 = (u64)((u64)l60 + 0x4);
                                                    u64 nl61 = t285;
                                                    l60 = nl60;
                                                    l61 = nl61;
                                                    continue;
                                                } else {
                                                    m662 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m669 = m662;
                                    }
                                    u32 v257 = At<u32>((void*)m669, 0x0);
                                    if (!((u32)(v257 + 0x1u) == 0)) {
                                        u64 v258 = At<u64>(frame, 0xA8);
                                        u64 t286 = (u64)((u64)v257 & 0x1FFFFull);
                                        u64 t288 = (u64)&((Elem10*)((u8*)v258))[t286];
                                        u64 v259 = At<u64>((void*)t288, 0x0);
                                        if (!(v259 == 0)) {
                                            u32 v260 = At<u32>((void*)v259, 0x18);
                                            if (!(v260 != v257)) {
                                                u32 v261 = (u32)At<u8>((void*)v259, 0x1C);
                                                u32 t289 = (u32)(v261 & 0x6u);
                                                if (!(t289 != 0x2u)) {
                                                    u64 v262 = At<u64>((void*)v259, 0x0);
                                                    u64 v263 = At<u64>((void*)v262, 0x10);
                                                    u32 r28 = ((u32 (*)(u64))v263)(v259);
                                                    if (!(r28 != 0x647EFCCAu)) {
                                                        f32 v264 = self->mUnk5AC;
                                                        At<f32>((void*)v259, 0x2A0) = v264;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v265 = At<u32>((void*)v142, 0x18);
                                    if (v265 != v18) {
                                        u64 v266 = self->mUnk20;
                                        u64 v267 = At<u64>((void*)v266, 0xF0);
                                        u64 v268 = (u64)(s32)At<u32>((void*)v266, 0xE8);
                                        u64 m706;
                                        if ((u32)v268 == 0) {
                                            u64 t290 = (u64)(v267 + (v268 << 2));
                                            u64 m695;
                                            if (v267 == t290) {
                                                m695 = (u64)(u64)G_71013CE3C0;  // cold
                                            } else {
                                                u64 v269 = At<u64>((void*)v266, 0xB0);
                                                u64 t291 = (u64)(v267 - v267);
                                                u64 t292 = (u64)(v269 + t291);
                                                m695 = t292;
                                            }
                                            m706 = m695;
                                        } else {
                                            u64 t293 = (u64)(v268 << 2);
                                            u64 m699;
                                            u64 l62 = v267;
                                            u64 l63 = t293;
                                            for (;;) {
                                                u32 v270 = At<u32>((void*)l62, 0x0);
                                                if (v270 == 0xD77368BBu) {
                                                    u64 t294 = (u64)(v267 + (v268 << 2));
                                                    if (l62 == t294) {
                                                        m699 = (u64)(u64)G_71013CE3C0;  // cold
                                                        break;
                                                    } else {
                                                        u64 v271 = At<u64>((void*)v266, 0xB0);
                                                        u64 t295 = (u64)(l62 - v267);
                                                        u64 t296 = (u64)(v271 + t295);
                                                        m699 = t296;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t297 = (u64)(l63 - 0x4ull);
                                                    if (l63 != 0x4ull) {
                                                        u64 nl62 = (u64)((u64)l62 + 0x4);
                                                        u64 nl63 = t297;
                                                        l62 = nl62;
                                                        l63 = nl63;
                                                        continue;
                                                    } else {
                                                        m699 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m706 = m699;
                                        }
                                        u32 v272 = At<u32>((void*)m706, 0x0);
                                        f32 m880;
                                        if ((u32)(v272 + 0x1u) == 0) {
                                            m880 = 1.0f;
                                        } else {
                                            u64 v273 = At<u64>(frame, 0xA8);
                                            u64 t298 = (u64)((u64)v272 & 0x1FFFFull);
                                            u64 t300 = (u64)&((Elem10*)((u8*)v273))[t298];
                                            u64 v274 = At<u64>((void*)t300, 0x0);
                                            f32 m873;
                                            if (v274 == 0) {
                                                m873 = 1.0f;
                                            } else {
                                                u32 v275 = At<u32>((void*)v274, 0x18);
                                                f32 m866;
                                                if (v275 != v272) {
                                                    m866 = 1.0f;
                                                } else {
                                                    u32 v276 = (u32)At<u8>((void*)v274, 0x1C);
                                                    u32 t301 = (u32)(v276 & 0x6u);
                                                    f32 m859;
                                                    if (t301 != 0x2u) {
                                                        m859 = 1.0f;
                                                    } else {
                                                        u64 v277 = At<u64>((void*)v274, 0x0);
                                                        u64 v278 = At<u64>((void*)v277, 0x10);
                                                        u32 r29 = ((u32 (*)(u64, f32))v278)(v274, vgetq_lane_f32(t20, 0));
                                                        f32 m852;
                                                        if (r29 != 0xD77368BBu) {
                                                            m852 = 1.0f;
                                                        } else {
                                                            u64 v279 = At<u64>((void*)v274, 0x0);
                                                            u64 v280 = At<u64>((void*)v279, 0x10);
                                                            u32 r30 = ((u32 (*)(u64))v280)(v274);
                                                            f32 m845;
                                                            if (r30 != 0xD77368BBu) {
                                                                m845 = 1.0f;
                                                            } else {
                                                                f32 v281 = At<f32>((void*)v274, 0x3B8);
                                                                f32 t302 = v281 * v281;
                                                                f32 v282 = At<f32>((void*)v274, 0x3BC);
                                                                f32 v283 = At<f32>((void*)v274, 0x3C0);
                                                                f32 t303 = __builtin_elementwise_fma(v282, v282, t302);
                                                                f32 t304 = __builtin_elementwise_fma(v283, v283, t303);
                                                                f32 m838;
                                                                if (!(t304 > 0.0f)) {
                                                                    m838 = 1.0f;
                                                                } else {
                                                                    u64 v284 = At<u64>(frame, 0x20);
                                                                    u64 v285 = At<u64>(frame, 0x28);
                                                                    f64 v286 = At<f64>(G_71013BF2E0, 0);
                                                                    v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t304, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v284), vcreate_u64(v285))), 0);
                                                                    v4f t306 = vcombine_f32(vget_low_f32(vmaxq_f32(t305, vreinterpretq_f32_f64(vsetq_lane_f64(v286, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t307 = vcombine_f32(vrsqrte_f32(vget_low_f32(t306)), vdup_n_f32(0));
                                                                    v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
                                                                    v4f t309 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t308)), vdup_n_f32(0));
                                                                    v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
                                                                    v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
                                                                    v4f t312 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t311)), vdup_n_f32(0));
                                                                    v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
                                                                    f32 t314 = t304 * vgetq_lane_f32(t313, 0);
                                                                    f32 v287 = At<f32>(G_71013BEC88, 0);
                                                                    f32 m831;
                                                                    if (!(t314 >= v287)) {
                                                                        m831 = 1.0f;
                                                                    } else {
                                                                        u64 v288 = self->mUnk20;
                                                                        u64 v289 = At<u64>((void*)v288, 0xF0);
                                                                        u64 v290 = (u64)(s32)At<u32>((void*)v288, 0xE8);
                                                                        u64 m721;
                                                                        if ((u32)v290 == 0) {
                                                                            u64 t315 = (u64)(v289 + (v290 << 2));
                                                                            u64 m710;
                                                                            if (v289 == t315) {
                                                                                m710 = (u64)(u64)G_71013CE3C0;  // cold
                                                                            } else {
                                                                                u64 v291 = At<u64>((void*)v288, 0xB0);
                                                                                u64 t316 = (u64)(v289 - v289);
                                                                                u64 t317 = (u64)(v291 + t316);
                                                                                m710 = t317;
                                                                            }
                                                                            m721 = m710;
                                                                        } else {
                                                                            u64 t318 = (u64)(v290 << 2);
                                                                            u64 m714;
                                                                            u64 l64 = v289;
                                                                            u64 l65 = t318;
                                                                            for (;;) {
                                                                                u32 v292 = At<u32>((void*)l64, 0x0);
                                                                                if (v292 == 0xCDF88CA0u) {
                                                                                    u64 t319 = (u64)(v289 + (v290 << 2));
                                                                                    if (l64 == t319) {
                                                                                        m714 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v293 = At<u64>((void*)v288, 0xB0);
                                                                                        u64 t320 = (u64)(l64 - v289);
                                                                                        u64 t321 = (u64)(v293 + t320);
                                                                                        m714 = t321;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u64 t322 = (u64)(l65 - 0x4ull);
                                                                                    if (l65 != 0x4ull) {
                                                                                        u64 nl64 = (u64)((u64)l64 + 0x4);
                                                                                        u64 nl65 = t322;
                                                                                        l64 = nl64;
                                                                                        l65 = nl65;
                                                                                        continue;
                                                                                    } else {
                                                                                        m714 = (u64)(u64)G_71013CE3C0;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m721 = m714;
                                                                        }
                                                                        u32 v294 = At<u32>((void*)m721, 0x0);
                                                                        f32 m824;
                                                                        if ((u32)(v294 + 0x1u) == 0) {
                                                                            f32 m727;
                                                                            if (t314 <= 8.0f) {
                                                                                f32 v295 = At<f32>((void*)v274, 0x710);
                                                                                f32 t323 = __builtin_fabsf(v295);
                                                                                f32 v296 = At<f32>(G_71013BE4D4, 0);
                                                                                f32 t324 = t323 * v296;
                                                                                f32 t325 = t324 / 90.0f;
                                                                                f32 t326 = t325 + 1.0f;
                                                                                m727 = t326;
                                                                            } else {
                                                                                m727 = 1.0f;
                                                                            }
                                                                            m824 = m727;
                                                                        } else {
                                                                            u64 v297 = At<u64>(frame, 0xA8);
                                                                            u64 t327 = (u64)((u64)v294 & 0x1FFFFull);
                                                                            u64 t329 = (u64)&((Elem10*)((u8*)v297))[t327];
                                                                            u64 v298 = At<u64>((void*)t329, 0x0);
                                                                            f32 m817;
                                                                            if (v298 == 0) {
                                                                                f32 m731;
                                                                                if (t314 <= 8.0f) {
                                                                                    f32 v299 = At<f32>((void*)v274, 0x710);
                                                                                    f32 t330 = __builtin_fabsf(v299);
                                                                                    f32 v300 = At<f32>(G_71013BE4D4, 0);
                                                                                    f32 t331 = t330 * v300;
                                                                                    f32 t332 = t331 / 90.0f;
                                                                                    f32 t333 = t332 + 1.0f;
                                                                                    m731 = t333;
                                                                                } else {
                                                                                    m731 = 1.0f;
                                                                                }
                                                                                m817 = m731;
                                                                            } else {
                                                                                u32 v301 = At<u32>((void*)v298, 0x18);
                                                                                f32 m810;
                                                                                if (v301 != v294) {
                                                                                    f32 m735;
                                                                                    if (t314 <= 8.0f) {
                                                                                        f32 v302 = At<f32>((void*)v274, 0x710);
                                                                                        f32 t334 = __builtin_fabsf(v302);
                                                                                        f32 v303 = At<f32>(G_71013BE4D4, 0);
                                                                                        f32 t335 = t334 * v303;
                                                                                        f32 t336 = t335 / 90.0f;
                                                                                        f32 t337 = t336 + 1.0f;
                                                                                        m735 = t337;
                                                                                    } else {
                                                                                        m735 = 1.0f;
                                                                                    }
                                                                                    m810 = m735;
                                                                                } else {
                                                                                    u32 v304 = (u32)At<u8>((void*)v298, 0x1C);
                                                                                    u32 t338 = (u32)(v304 & 0x6u);
                                                                                    f32 m803;
                                                                                    if (t338 != 0x2u) {
                                                                                        f32 m739;
                                                                                        if (t314 <= 8.0f) {
                                                                                            f32 v305 = At<f32>((void*)v274, 0x710);
                                                                                            f32 t339 = __builtin_fabsf(v305);
                                                                                            f32 v306 = At<f32>(G_71013BE4D4, 0);
                                                                                            f32 t340 = t339 * v306;
                                                                                            f32 t341 = t340 / 90.0f;
                                                                                            f32 t342 = t341 + 1.0f;
                                                                                            m739 = t342;
                                                                                        } else {
                                                                                            m739 = 1.0f;
                                                                                        }
                                                                                        m803 = m739;
                                                                                    } else {
                                                                                        u64 v307 = At<u64>((void*)v298, 0x0);
                                                                                        u64 v308 = At<u64>((void*)v307, 0x10);
                                                                                        u32 r31 = ((u32 (*)(u64, f32, f32, f32, f32))v308)(v298, v287, vgetq_lane_f32(t313, 0), vgetq_lane_f32(t310, 0), vgetq_lane_f32(t311, 0));
                                                                                        f32 m796;
                                                                                        if (r31 != 0xCDF88CA0u) {
                                                                                            f32 m743;
                                                                                            if (t314 <= 8.0f) {
                                                                                                f32 v309 = At<f32>((void*)v274, 0x710);
                                                                                                f32 t343 = __builtin_fabsf(v309);
                                                                                                f32 v310 = At<f32>(G_71013BE4D4, 0);
                                                                                                f32 t344 = t343 * v310;
                                                                                                f32 t345 = t344 / 90.0f;
                                                                                                f32 t346 = t345 + 1.0f;
                                                                                                m743 = t346;
                                                                                            } else {
                                                                                                m743 = 1.0f;
                                                                                            }
                                                                                            m796 = m743;
                                                                                        } else {
                                                                                            u64 v311 = At<u64>((void*)v298, 0x0);
                                                                                            u64 v312 = At<u64>((void*)v311, 0x10);
                                                                                            u32 r32 = ((u32 (*)(u64))v312)(v298);
                                                                                            f32 m791;
                                                                                            if (r32 != 0xCDF88CA0u) {
                                                                                                f32 m746;
                                                                                                if (t314 <= 8.0f) {
                                                                                                    f32 v313 = At<f32>((void*)v274, 0x710);
                                                                                                    f32 t347 = __builtin_fabsf(v313);
                                                                                                    f32 v314 = At<f32>(G_71013BE4D4, 0);
                                                                                                    f32 t348 = t347 * v314;
                                                                                                    f32 t349 = t348 / 90.0f;
                                                                                                    f32 t350 = t349 + 1.0f;
                                                                                                    m746 = t350;
                                                                                                } else {
                                                                                                    m746 = 1.0f;
                                                                                                }
                                                                                                m791 = m746;
                                                                                            } else {
                                                                                                u64 v315 = self->mUnk30;
                                                                                                u64 v316 = (u64)(s32)At<u32>((void*)v298, 0xA8);
                                                                                                u32 v317 = At<u32>((void*)v315, 0xB0);
                                                                                                u64 v318 = At<u64>((void*)v298, 0xB0);
                                                                                                u64 t351 = (u64)(v318 + (v316 << 2));
                                                                                                u64 m753;
                                                                                                if ((s32)(u32)v316 < (s32)0x1u) {
                                                                                                    m753 = v318;
                                                                                                } else {
                                                                                                    u64 t352 = (u64)(v316 & 0x3FFFFFFFFFFFFFFFull);
                                                                                                    u64 m747;
                                                                                                    u64 l66 = v318;
                                                                                                    u64 l67 = t352;
                                                                                                    for (;;) {
                                                                                                        u64 t353 = (u64)(l67 >> 1);
                                                                                                        u64 t354 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l67 >> 1));
                                                                                                        u64 t355 = (u64)(l67 + t354);
                                                                                                        u64 t356 = (u64)(l66 + (t353 << 2));
                                                                                                        u32 v319 = At<u32>((void*)t356, 0x0);
                                                                                                        u64 t357 = (u64)((v319 < v317) ? t355 : t353);
                                                                                                        u64 t358 = (u64)((v319 < v317) ? (u64)((u64)t356 + 0x4) : l66);
                                                                                                        if ((s64)t357 > (s64)0x0ull) {
                                                                                                            u64 nl66 = t358;
                                                                                                            u64 nl67 = t357;
                                                                                                            l66 = nl66;
                                                                                                            l67 = nl67;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m747 = t358;
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    m753 = m747;
                                                                                                }
                                                                                                f32 m785;
                                                                                                if (t351 == m753) {
                                                                                                    f32 m756;
                                                                                                    if (t314 <= 8.0f) {
                                                                                                        f32 v320 = At<f32>((void*)v274, 0x710);
                                                                                                        f32 t359 = __builtin_fabsf(v320);
                                                                                                        f32 v321 = At<f32>(G_71013BE4D4, 0);
                                                                                                        f32 t360 = t359 * v321;
                                                                                                        f32 t361 = t360 / 90.0f;
                                                                                                        f32 t362 = t361 + 1.0f;
                                                                                                        m756 = t362;
                                                                                                    } else {
                                                                                                        m756 = 1.0f;
                                                                                                    }
                                                                                                    m785 = m756;
                                                                                                } else {
                                                                                                    u32 v322 = At<u32>((void*)m753, 0x0);
                                                                                                    f32 m780;
                                                                                                    if (v322 <= v317) {
                                                                                                        u64 v323 = At<u64>((void*)v298, 0xC0);  // cold
                                                                                                        f32 m772;  // cold
                                                                                                        if (v323 == 0) {  // cold
                                                                                                            f32 m760;  // cold
                                                                                                            if (t314 <= 8.0f) {  // cold
                                                                                                                f32 v324 = At<f32>((void*)v274, 0x710);  // cold
                                                                                                                f32 t363 = __builtin_fabsf(v324);  // cold
                                                                                                                f32 v325 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                f32 t364 = t363 * v325;  // cold
                                                                                                                f32 t365 = t364 / 90.0f;  // cold
                                                                                                                f32 t366 = t365 + 1.0f;  // cold
                                                                                                                m760 = t366;  // cold
                                                                                                            } else {
                                                                                                                m760 = 1.0f;  // cold
                                                                                                            }
                                                                                                            m772 = m760;  // cold
                                                                                                        } else {
                                                                                                            u64 t367 = (u64)(m753 - v318);  // cold
                                                                                                            u64 t368 = (u64)(v323 + (t367 << 1));  // cold
                                                                                                            u32 v326 = (u32)At<u8>((void*)t368, 0x4);  // cold
                                                                                                            f32 m768;  // cold
                                                                                                            if (v326 == 0) {  // cold
                                                                                                                f32 m764;  // cold
                                                                                                                if (t314 <= 8.0f) {  // cold
                                                                                                                    f32 v327 = At<f32>((void*)v274, 0x710);  // cold
                                                                                                                    f32 t369 = __builtin_fabsf(v327);  // cold
                                                                                                                    f32 v328 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                    f32 t370 = t369 * v328;  // cold
                                                                                                                    f32 t371 = t370 / 90.0f;  // cold
                                                                                                                    f32 t372 = t371 + 1.0f;  // cold
                                                                                                                    m764 = t372;  // cold
                                                                                                                } else {
                                                                                                                    m764 = 1.0f;  // cold
                                                                                                                }
                                                                                                                m768 = m764;  // cold
                                                                                                            } else {
                                                                                                                f32 t373 = (!(t314 <= 30.0f)) ? 1.0f : 20.0f;  // cold
                                                                                                                m768 = t373;  // cold
                                                                                                            }
                                                                                                            m772 = m768;  // cold
                                                                                                        }
                                                                                                        m780 = m772;  // cold
                                                                                                    } else {
                                                                                                        f32 m776;
                                                                                                        if (t314 <= 8.0f) {
                                                                                                            f32 v329 = At<f32>((void*)v274, 0x710);
                                                                                                            f32 t374 = __builtin_fabsf(v329);
                                                                                                            f32 v330 = At<f32>(G_71013BE4D4, 0);
                                                                                                            f32 t375 = t374 * v330;
                                                                                                            f32 t376 = t375 / 90.0f;
                                                                                                            f32 t377 = t376 + 1.0f;
                                                                                                            m776 = t377;
                                                                                                        } else {
                                                                                                            m776 = 1.0f;
                                                                                                        }
                                                                                                        m780 = m776;
                                                                                                    }
                                                                                                    m785 = m780;
                                                                                                }
                                                                                                m791 = m785;
                                                                                            }
                                                                                            m796 = m791;
                                                                                        }
                                                                                        m803 = m796;
                                                                                    }
                                                                                    m810 = m803;
                                                                                }
                                                                                m817 = m810;
                                                                            }
                                                                            m824 = m817;
                                                                        }
                                                                        m831 = m824;
                                                                    }
                                                                    m838 = m831;
                                                                }
                                                                m845 = m838;
                                                            }
                                                            m852 = m845;
                                                        }
                                                        m859 = m852;
                                                    }
                                                    m866 = m859;
                                                }
                                                m873 = m866;
                                            }
                                            m880 = m873;
                                        }
                                        f32 v331 = self->mUnk5AC;
                                        At<u64>(self, 0x58C) = 0x3FC000003F99999A;
                                        u32 v332 = self->mUnk594;
                                        f32 t378 = m880 - v331;
                                        f32 t379 = t378 * 10.0f;
                                        f32 t380 = __builtin_elementwise_fma(t379, f0, v331);
                                        self->mUnk5AC = t380;
                                        if (v332 != 0x1u) {
                                            if (!(v332 != 0)) {
                                                f32 v333 = At<f32>(G_71013BE790, 0);
                                                if (t380 <= v333) {
                                                    u32 v334 = At<u32>(G_71019F49E8, 0);
                                                    self->mUnk594 = 0x1;
                                                    u64 v335 = self->mUnk20;
                                                    u32 v336 = self->mUnk18;
                                                    At<u32>(frame, 0x50) = v336;
                                                    u64 v337 = At<u64>((void*)v335, 0x38);
                                                    At<u8>(frame, 0x84) = 0x1;
                                                    Floats4f r33 = Fn_memcpy((frame + 0x54), v337, 0x30);
                                                    u64 v338 = At<u64>(G_7101822E08, 0);
                                                    At<u64>(frame, 0x88) = 0x0;
                                                    At<u64>(frame, 0x90) = v338;
                                                    __atomic_add_fetch((u32*)((u8*)v338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v339 = self->mUnk10;
                                                    u64 v340 = (u64)(s32)At<u32>((void*)v339, 0x30);
                                                    if (!((u32)v340 == 0)) {
                                                        u64 v341 = At<u64>((void*)v339, 0x38);
                                                        u64 t385 = (u64)(v340 << 6);
                                                        f32 l68 = r33.f0;
                                                        f32 l69 = r33.f1;
                                                        f32 l70 = r33.f2;
                                                        f32 l71 = r33.f3;
                                                        u64 l72 = 0x0;
                                                        u64 l73 = t385;
                                                        u64 l74 = v341;
                                                        for (;;) {
                                                            u32 v342 = At<u32>((void*)l74, 0x0);
                                                            u64 m890;
                                                            if (v342 != v334) {
                                                                m890 = l72;
                                                            } else {
                                                                Pair2 p34 = Fn_FireConnection(self, (u64)(u64)a1, l74, (frame + 0x88), (frame + 0x50));
                                                                u64 r34 = p34.x;
                                                                u64 y34 = p34.y;
                                                                m890 = y34;
                                                            }
                                                            u64 t386 = (u64)(l73 - 0x40ull);
                                                            if (l73 != 0x40ull) {
                                                                u64 nl72 = m890;
                                                                u64 nl73 = t386;
                                                                u64 nl74 = (u64)((u64)l74 + 0x40);
                                                                l72 = nl72;
                                                                l73 = nl73;
                                                                l74 = nl74;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    u64 v343 = At<u64>(frame, 0x90);
                                                    u32 m904;
                                                    u32 t388 = __atomic_sub_fetch((u32*)((u8*)v343 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m904 = t388;
                                                    if (!((s32)m904 > (s32)0x0u)) {
                                                        u64 v344 = At<u64>(frame, 0x90);
                                                        u64 v345 = At<u64>((void*)v344, 0x0);
                                                        u64 v346 = At<u64>((void*)v345, 0x8);
                                                        ((void (*)(u64))v346)(v344);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (t380 >= 1.5f) {
                                                u32 v347 = At<u32>(G_71019F49E4, 0);
                                                self->mUnk594 = 0x0;
                                                u64 v348 = self->mUnk20;
                                                u32 v349 = self->mUnk18;
                                                At<u32>(frame, 0x50) = v349;
                                                u64 v350 = At<u64>((void*)v348, 0x38);
                                                At<u8>(frame, 0x84) = 0x1;
                                                Floats4f r36 = Fn_memcpy((frame + 0x54), v350, 0x30);
                                                u64 v351 = At<u64>(G_7101822E08, 0);
                                                At<u64>(frame, 0x88) = 0x0;
                                                At<u64>(frame, 0x90) = v351;
                                                __atomic_add_fetch((u32*)((u8*)v351 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v352 = self->mUnk10;
                                                u64 v353 = (u64)(s32)At<u32>((void*)v352, 0x30);
                                                if (!((u32)v353 == 0)) {
                                                    u64 v354 = At<u64>((void*)v352, 0x38);
                                                    u64 t395 = (u64)(v353 << 6);
                                                    f32 l75 = r36.f0;
                                                    f32 l76 = r36.f1;
                                                    f32 l77 = r36.f2;
                                                    f32 l78 = r36.f3;
                                                    u64 l79 = 0x0;
                                                    u64 l80 = t395;
                                                    u64 l81 = v354;
                                                    for (;;) {
                                                        u32 v355 = At<u32>((void*)l81, 0x0);
                                                        u64 m928;
                                                        if (v355 != v347) {
                                                            m928 = l79;
                                                        } else {
                                                            Pair2 p37 = Fn_FireConnection(self, (u64)(u64)a1, l81, (frame + 0x88), (frame + 0x50));
                                                            u64 r37 = p37.x;
                                                            u64 y37 = p37.y;
                                                            m928 = y37;
                                                        }
                                                        u64 t396 = (u64)(l80 - 0x40ull);
                                                        if (l80 != 0x40ull) {
                                                            u64 nl79 = m928;
                                                            u64 nl80 = t396;
                                                            u64 nl81 = (u64)((u64)l81 + 0x40);
                                                            l79 = nl79;
                                                            l80 = nl80;
                                                            l81 = nl81;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 v356 = At<u64>(frame, 0x90);
                                                u32 m942;
                                                u32 t398 = __atomic_sub_fetch((u32*)((u8*)v356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m942 = t398;
                                                if (!((s32)m942 > (s32)0x0u)) {
                                                    u64 v357 = At<u64>(frame, 0x90);
                                                    u64 v358 = At<u64>((void*)v357, 0x0);
                                                    u64 v359 = At<u64>((void*)v358, 0x8);
                                                    ((void (*)(u64))v359)(v357);
                                                }
                                            } else {
                                                if (!(v332 != 0)) {
                                                    f32 v360 = At<f32>(G_71013BE790, 0);
                                                    if (t380 <= v360) {
                                                        u32 v361 = At<u32>(G_71019F49E8, 0);
                                                        self->mUnk594 = 0x1;
                                                        u64 v362 = self->mUnk20;
                                                        u32 v363 = self->mUnk18;
                                                        At<u32>(frame, 0x50) = v363;
                                                        u64 v364 = At<u64>((void*)v362, 0x38);
                                                        At<u8>(frame, 0x84) = 0x1;
                                                        Floats4f r39 = Fn_memcpy((frame + 0x54), v364, 0x30);
                                                        u64 v365 = At<u64>(G_7101822E08, 0);
                                                        At<u64>(frame, 0x88) = 0x0;
                                                        At<u64>(frame, 0x90) = v365;
                                                        __atomic_add_fetch((u32*)((u8*)v365 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        u64 v366 = self->mUnk10;
                                                        u64 v367 = (u64)(s32)At<u32>((void*)v366, 0x30);
                                                        if (!((u32)v367 == 0)) {
                                                            u64 v368 = At<u64>((void*)v366, 0x38);
                                                            u64 t405 = (u64)(v367 << 6);
                                                            f32 l82 = r39.f0;
                                                            f32 l83 = r39.f1;
                                                            f32 l84 = r39.f2;
                                                            f32 l85 = r39.f3;
                                                            u64 l86 = 0x0;
                                                            u64 l87 = t405;
                                                            u64 l88 = v368;
                                                            for (;;) {
                                                                u32 v369 = At<u32>((void*)l88, 0x0);
                                                                u64 m954;
                                                                if (v369 != v361) {
                                                                    m954 = l86;
                                                                } else {
                                                                    Pair2 p40 = Fn_FireConnection(self, (u64)(u64)a1, l88, (frame + 0x88), (frame + 0x50));
                                                                    u64 r40 = p40.x;
                                                                    u64 y40 = p40.y;
                                                                    m954 = y40;
                                                                }
                                                                u64 t406 = (u64)(l87 - 0x40ull);
                                                                if (l87 != 0x40ull) {
                                                                    u64 nl86 = m954;
                                                                    u64 nl87 = t406;
                                                                    u64 nl88 = (u64)((u64)l88 + 0x40);
                                                                    l86 = nl86;
                                                                    l87 = nl87;
                                                                    l88 = nl88;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        u64 v370 = At<u64>(frame, 0x90);
                                                        u32 m968;
                                                        u32 t408 = __atomic_sub_fetch((u32*)((u8*)v370 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m968 = t408;
                                                        if (!((s32)m968 > (s32)0x0u)) {
                                                            u64 v371 = At<u64>(frame, 0x90);
                                                            u64 v372 = At<u64>((void*)v371, 0x0);
                                                            u64 v373 = At<u64>((void*)v372, 0x8);
                                                            ((void (*)(u64))v373)(v371);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u64 v374 = self->mUnk20;
                                        u64 v375 = At<u64>((void*)v374, 0xF0);
                                        u64 v376 = (u64)(s32)At<u32>((void*)v374, 0xE8);
                                        u64 m1009;
                                        if ((u32)v376 == 0) {
                                            u64 t411 = (u64)(v375 + (v376 << 2));
                                            u64 m998;
                                            if (v375 == t411) {
                                                m998 = (u64)(u64)G_71013CE3C0;  // cold
                                            } else {
                                                u64 v377 = At<u64>((void*)v374, 0xB0);
                                                u64 t412 = (u64)(v375 - v375);
                                                u64 t413 = (u64)(v377 + t412);
                                                m998 = t413;
                                            }
                                            m1009 = m998;
                                        } else {
                                            u64 t414 = (u64)(v376 << 2);
                                            u64 m1002;
                                            u64 l89 = v375;
                                            u64 l90 = t414;
                                            for (;;) {
                                                u32 v378 = At<u32>((void*)l89, 0x0);
                                                if (v378 == 0x647EFCCAu) {
                                                    u64 t415 = (u64)(v375 + (v376 << 2));
                                                    if (l89 == t415) {
                                                        m1002 = (u64)(u64)G_71013CE3C0;  // cold
                                                        break;
                                                    } else {
                                                        u64 v379 = At<u64>((void*)v374, 0xB0);
                                                        u64 t416 = (u64)(l89 - v375);
                                                        u64 t417 = (u64)(v379 + t416);
                                                        m1002 = t417;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t418 = (u64)(l90 - 0x4ull);
                                                    if (l90 != 0x4ull) {
                                                        u64 nl89 = (u64)((u64)l89 + 0x4);
                                                        u64 nl90 = t418;
                                                        l89 = nl89;
                                                        l90 = nl90;
                                                        continue;
                                                    } else {
                                                        m1002 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m1009 = m1002;
                                        }
                                        u32 v380 = At<u32>((void*)m1009, 0x0);
                                        if (!((u32)(v380 + 0x1u) == 0)) {
                                            u64 v381 = At<u64>(frame, 0xA8);
                                            u64 t419 = (u64)((u64)v380 & 0x1FFFFull);
                                            u64 t421 = (u64)&((Elem10*)((u8*)v381))[t419];
                                            u64 v382 = At<u64>((void*)t421, 0x0);
                                            if (!(v382 == 0)) {
                                                u32 v383 = At<u32>((void*)v382, 0x18);
                                                if (!(v383 != v380)) {
                                                    u32 v384 = (u32)At<u8>((void*)v382, 0x1C);
                                                    u32 t422 = (u32)(v384 & 0x6u);
                                                    if (!(t422 != 0x2u)) {
                                                        u64 v385 = At<u64>((void*)v382, 0x0);
                                                        u64 v386 = At<u64>((void*)v385, 0x10);
                                                        u32 r42 = ((u32 (*)(u64))v386)(v382);
                                                        if (!(r42 != 0x647EFCCAu)) {
                                                            f32 v387 = self->mUnk5AC;
                                                            At<f32>((void*)v382, 0x2A0) = v387;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v388 = (u32)At<u8>((void*)v142, 0x1C);
                                        u32 t423 = (u32)(v388 & 0x6u);
                                        if (t423 != 0x2u) {
                                            u64 v389 = self->mUnk20;
                                            u64 v390 = At<u64>((void*)v389, 0xF0);
                                            u64 v391 = (u64)(s32)At<u32>((void*)v389, 0xE8);
                                            u64 m1046;
                                            if ((u32)v391 == 0) {
                                                u64 t424 = (u64)(v390 + (v391 << 2));
                                                u64 m1035;
                                                if (v390 == t424) {
                                                    m1035 = (u64)(u64)G_71013CE3C0;  // cold
                                                } else {
                                                    u64 v392 = At<u64>((void*)v389, 0xB0);
                                                    u64 t425 = (u64)(v390 - v390);
                                                    u64 t426 = (u64)(v392 + t425);
                                                    m1035 = t426;
                                                }
                                                m1046 = m1035;
                                            } else {
                                                u64 t427 = (u64)(v391 << 2);
                                                u64 m1039;
                                                u64 l91 = v390;
                                                u64 l92 = t427;
                                                for (;;) {
                                                    u32 v393 = At<u32>((void*)l91, 0x0);
                                                    if (v393 == 0xD77368BBu) {
                                                        u64 t428 = (u64)(v390 + (v391 << 2));
                                                        if (l91 == t428) {
                                                            m1039 = (u64)(u64)G_71013CE3C0;  // cold
                                                            break;
                                                        } else {
                                                            u64 v394 = At<u64>((void*)v389, 0xB0);
                                                            u64 t429 = (u64)(l91 - v390);
                                                            u64 t430 = (u64)(v394 + t429);
                                                            m1039 = t430;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t431 = (u64)(l92 - 0x4ull);
                                                        if (l92 != 0x4ull) {
                                                            u64 nl91 = (u64)((u64)l91 + 0x4);
                                                            u64 nl92 = t431;
                                                            l91 = nl91;
                                                            l92 = nl92;
                                                            continue;
                                                        } else {
                                                            m1039 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m1046 = m1039;
                                            }
                                            u32 v395 = At<u32>((void*)m1046, 0x0);
                                            f32 m1220;
                                            if ((u32)(v395 + 0x1u) == 0) {
                                                m1220 = 1.0f;
                                            } else {
                                                u64 v396 = At<u64>(frame, 0xA8);
                                                u64 t432 = (u64)((u64)v395 & 0x1FFFFull);
                                                u64 t434 = (u64)&((Elem10*)((u8*)v396))[t432];
                                                u64 v397 = At<u64>((void*)t434, 0x0);
                                                f32 m1213;
                                                if (v397 == 0) {
                                                    m1213 = 1.0f;
                                                } else {
                                                    u32 v398 = At<u32>((void*)v397, 0x18);
                                                    f32 m1206;
                                                    if (v398 != v395) {
                                                        m1206 = 1.0f;
                                                    } else {
                                                        u32 v399 = (u32)At<u8>((void*)v397, 0x1C);
                                                        u32 t435 = (u32)(v399 & 0x6u);
                                                        f32 m1199;
                                                        if (t435 != 0x2u) {
                                                            m1199 = 1.0f;
                                                        } else {
                                                            u64 v400 = At<u64>((void*)v397, 0x0);
                                                            u64 v401 = At<u64>((void*)v400, 0x10);
                                                            u32 r43 = ((u32 (*)(u64, f32))v401)(v397, vgetq_lane_f32(t20, 0));
                                                            f32 m1192;
                                                            if (r43 != 0xD77368BBu) {
                                                                m1192 = 1.0f;
                                                            } else {
                                                                u64 v402 = At<u64>((void*)v397, 0x0);
                                                                u64 v403 = At<u64>((void*)v402, 0x10);
                                                                u32 r44 = ((u32 (*)(u64))v403)(v397);
                                                                f32 m1185;
                                                                if (r44 != 0xD77368BBu) {
                                                                    m1185 = 1.0f;
                                                                } else {
                                                                    f32 v404 = At<f32>((void*)v397, 0x3B8);
                                                                    f32 t436 = v404 * v404;
                                                                    f32 v405 = At<f32>((void*)v397, 0x3BC);
                                                                    f32 v406 = At<f32>((void*)v397, 0x3C0);
                                                                    f32 t437 = __builtin_elementwise_fma(v405, v405, t436);
                                                                    f32 t438 = __builtin_elementwise_fma(v406, v406, t437);
                                                                    f32 m1178;
                                                                    if (!(t438 > 0.0f)) {
                                                                        m1178 = 1.0f;
                                                                    } else {
                                                                        u64 v407 = At<u64>(frame, 0x20);
                                                                        u64 v408 = At<u64>(frame, 0x28);
                                                                        f64 v409 = At<f64>(G_71013BF2E0, 0);
                                                                        v4f t439 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t438, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v407), vcreate_u64(v408))), 0);
                                                                        v4f t440 = vcombine_f32(vget_low_f32(vmaxq_f32(t439, vreinterpretq_f32_f64(vsetq_lane_f64(v409, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                        v4f t441 = vcombine_f32(vrsqrte_f32(vget_low_f32(t440)), vdup_n_f32(0));
                                                                        v4f t442 = vcombine_f32(vmul_f32(vget_low_f32(t441), vget_low_f32(t441)), vdup_n_f32(0));
                                                                        v4f t443 = vcombine_f32(vrsqrts_f32(vget_low_f32(t440), vget_low_f32(t442)), vdup_n_f32(0));
                                                                        v4f t444 = vcombine_f32(vmul_f32(vget_low_f32(t441), vget_low_f32(t443)), vdup_n_f32(0));
                                                                        v4f t445 = vcombine_f32(vmul_f32(vget_low_f32(t444), vget_low_f32(t444)), vdup_n_f32(0));
                                                                        v4f t446 = vcombine_f32(vrsqrts_f32(vget_low_f32(t440), vget_low_f32(t445)), vdup_n_f32(0));
                                                                        v4f t447 = vcombine_f32(vmul_f32(vget_low_f32(t444), vget_low_f32(t446)), vdup_n_f32(0));
                                                                        f32 t448 = t438 * vgetq_lane_f32(t447, 0);
                                                                        f32 v410 = At<f32>(G_71013BEC88, 0);
                                                                        f32 m1171;
                                                                        if (!(t448 >= v410)) {
                                                                            m1171 = 1.0f;
                                                                        } else {
                                                                            u64 v411 = self->mUnk20;
                                                                            u64 v412 = At<u64>((void*)v411, 0xF0);
                                                                            u64 v413 = (u64)(s32)At<u32>((void*)v411, 0xE8);
                                                                            u64 m1061;
                                                                            if ((u32)v413 == 0) {
                                                                                u64 t449 = (u64)(v412 + (v413 << 2));
                                                                                u64 m1050;
                                                                                if (v412 == t449) {
                                                                                    m1050 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                } else {
                                                                                    u64 v414 = At<u64>((void*)v411, 0xB0);
                                                                                    u64 t450 = (u64)(v412 - v412);
                                                                                    u64 t451 = (u64)(v414 + t450);
                                                                                    m1050 = t451;
                                                                                }
                                                                                m1061 = m1050;
                                                                            } else {
                                                                                u64 t452 = (u64)(v413 << 2);
                                                                                u64 m1054;
                                                                                u64 l93 = v412;
                                                                                u64 l94 = t452;
                                                                                for (;;) {
                                                                                    u32 v415 = At<u32>((void*)l93, 0x0);
                                                                                    if (v415 == 0xCDF88CA0u) {
                                                                                        u64 t453 = (u64)(v412 + (v413 << 2));
                                                                                        if (l93 == t453) {
                                                                                            m1054 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                            break;
                                                                                        } else {
                                                                                            u64 v416 = At<u64>((void*)v411, 0xB0);
                                                                                            u64 t454 = (u64)(l93 - v412);
                                                                                            u64 t455 = (u64)(v416 + t454);
                                                                                            m1054 = t455;
                                                                                            break;
                                                                                        }
                                                                                    } else {
                                                                                        u64 t456 = (u64)(l94 - 0x4ull);
                                                                                        if (l94 != 0x4ull) {
                                                                                            u64 nl93 = (u64)((u64)l93 + 0x4);
                                                                                            u64 nl94 = t456;
                                                                                            l93 = nl93;
                                                                                            l94 = nl94;
                                                                                            continue;
                                                                                        } else {
                                                                                            m1054 = (u64)(u64)G_71013CE3C0;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                m1061 = m1054;
                                                                            }
                                                                            u32 v417 = At<u32>((void*)m1061, 0x0);
                                                                            f32 m1164;
                                                                            if ((u32)(v417 + 0x1u) == 0) {
                                                                                f32 m1067;
                                                                                if (t448 <= 8.0f) {
                                                                                    f32 v418 = At<f32>((void*)v397, 0x710);
                                                                                    f32 t457 = __builtin_fabsf(v418);
                                                                                    f32 v419 = At<f32>(G_71013BE4D4, 0);
                                                                                    f32 t458 = t457 * v419;
                                                                                    f32 t459 = t458 / 90.0f;
                                                                                    f32 t460 = t459 + 1.0f;
                                                                                    m1067 = t460;
                                                                                } else {
                                                                                    m1067 = 1.0f;
                                                                                }
                                                                                m1164 = m1067;
                                                                            } else {
                                                                                u64 v420 = At<u64>(frame, 0xA8);
                                                                                u64 t461 = (u64)((u64)v417 & 0x1FFFFull);
                                                                                u64 t463 = (u64)&((Elem10*)((u8*)v420))[t461];
                                                                                u64 v421 = At<u64>((void*)t463, 0x0);
                                                                                f32 m1157;
                                                                                if (v421 == 0) {
                                                                                    f32 m1071;
                                                                                    if (t448 <= 8.0f) {
                                                                                        f32 v422 = At<f32>((void*)v397, 0x710);
                                                                                        f32 t464 = __builtin_fabsf(v422);
                                                                                        f32 v423 = At<f32>(G_71013BE4D4, 0);
                                                                                        f32 t465 = t464 * v423;
                                                                                        f32 t466 = t465 / 90.0f;
                                                                                        f32 t467 = t466 + 1.0f;
                                                                                        m1071 = t467;
                                                                                    } else {
                                                                                        m1071 = 1.0f;
                                                                                    }
                                                                                    m1157 = m1071;
                                                                                } else {
                                                                                    u32 v424 = At<u32>((void*)v421, 0x18);
                                                                                    f32 m1150;
                                                                                    if (v424 != v417) {
                                                                                        f32 m1075;
                                                                                        if (t448 <= 8.0f) {
                                                                                            f32 v425 = At<f32>((void*)v397, 0x710);
                                                                                            f32 t468 = __builtin_fabsf(v425);
                                                                                            f32 v426 = At<f32>(G_71013BE4D4, 0);
                                                                                            f32 t469 = t468 * v426;
                                                                                            f32 t470 = t469 / 90.0f;
                                                                                            f32 t471 = t470 + 1.0f;
                                                                                            m1075 = t471;
                                                                                        } else {
                                                                                            m1075 = 1.0f;
                                                                                        }
                                                                                        m1150 = m1075;
                                                                                    } else {
                                                                                        u32 v427 = (u32)At<u8>((void*)v421, 0x1C);
                                                                                        u32 t472 = (u32)(v427 & 0x6u);
                                                                                        f32 m1143;
                                                                                        if (t472 != 0x2u) {
                                                                                            f32 m1079;
                                                                                            if (t448 <= 8.0f) {
                                                                                                f32 v428 = At<f32>((void*)v397, 0x710);
                                                                                                f32 t473 = __builtin_fabsf(v428);
                                                                                                f32 v429 = At<f32>(G_71013BE4D4, 0);
                                                                                                f32 t474 = t473 * v429;
                                                                                                f32 t475 = t474 / 90.0f;
                                                                                                f32 t476 = t475 + 1.0f;
                                                                                                m1079 = t476;
                                                                                            } else {
                                                                                                m1079 = 1.0f;
                                                                                            }
                                                                                            m1143 = m1079;
                                                                                        } else {
                                                                                            u64 v430 = At<u64>((void*)v421, 0x0);
                                                                                            u64 v431 = At<u64>((void*)v430, 0x10);
                                                                                            u32 r45 = ((u32 (*)(u64, f32, f32, f32, f32))v431)(v421, v410, vgetq_lane_f32(t447, 0), vgetq_lane_f32(t444, 0), vgetq_lane_f32(t445, 0));
                                                                                            f32 m1136;
                                                                                            if (r45 != 0xCDF88CA0u) {
                                                                                                f32 m1083;
                                                                                                if (t448 <= 8.0f) {
                                                                                                    f32 v432 = At<f32>((void*)v397, 0x710);
                                                                                                    f32 t477 = __builtin_fabsf(v432);
                                                                                                    f32 v433 = At<f32>(G_71013BE4D4, 0);
                                                                                                    f32 t478 = t477 * v433;
                                                                                                    f32 t479 = t478 / 90.0f;
                                                                                                    f32 t480 = t479 + 1.0f;
                                                                                                    m1083 = t480;
                                                                                                } else {
                                                                                                    m1083 = 1.0f;
                                                                                                }
                                                                                                m1136 = m1083;
                                                                                            } else {
                                                                                                u64 v434 = At<u64>((void*)v421, 0x0);
                                                                                                u64 v435 = At<u64>((void*)v434, 0x10);
                                                                                                u32 r46 = ((u32 (*)(u64))v435)(v421);
                                                                                                f32 m1131;
                                                                                                if (r46 != 0xCDF88CA0u) {
                                                                                                    f32 m1086;
                                                                                                    if (t448 <= 8.0f) {
                                                                                                        f32 v436 = At<f32>((void*)v397, 0x710);
                                                                                                        f32 t481 = __builtin_fabsf(v436);
                                                                                                        f32 v437 = At<f32>(G_71013BE4D4, 0);
                                                                                                        f32 t482 = t481 * v437;
                                                                                                        f32 t483 = t482 / 90.0f;
                                                                                                        f32 t484 = t483 + 1.0f;
                                                                                                        m1086 = t484;
                                                                                                    } else {
                                                                                                        m1086 = 1.0f;
                                                                                                    }
                                                                                                    m1131 = m1086;
                                                                                                } else {
                                                                                                    u64 v438 = self->mUnk30;
                                                                                                    u64 v439 = (u64)(s32)At<u32>((void*)v421, 0xA8);
                                                                                                    u32 v440 = At<u32>((void*)v438, 0xB0);
                                                                                                    u64 v441 = At<u64>((void*)v421, 0xB0);
                                                                                                    u64 t485 = (u64)(v441 + (v439 << 2));
                                                                                                    u64 m1093;
                                                                                                    if ((s32)(u32)v439 < (s32)0x1u) {
                                                                                                        m1093 = v441;
                                                                                                    } else {
                                                                                                        u64 t486 = (u64)(v439 & 0x3FFFFFFFFFFFFFFFull);
                                                                                                        u64 m1087;
                                                                                                        u64 l95 = v441;
                                                                                                        u64 l96 = t486;
                                                                                                        for (;;) {
                                                                                                            u64 t487 = (u64)(l96 >> 1);
                                                                                                            u64 t488 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l96 >> 1));
                                                                                                            u64 t489 = (u64)(l96 + t488);
                                                                                                            u64 t490 = (u64)(l95 + (t487 << 2));
                                                                                                            u32 v442 = At<u32>((void*)t490, 0x0);
                                                                                                            u64 t491 = (u64)((v442 < v440) ? t489 : t487);
                                                                                                            u64 t492 = (u64)((v442 < v440) ? (u64)((u64)t490 + 0x4) : l95);
                                                                                                            if ((s64)t491 > (s64)0x0ull) {
                                                                                                                u64 nl95 = t492;
                                                                                                                u64 nl96 = t491;
                                                                                                                l95 = nl95;
                                                                                                                l96 = nl96;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                m1087 = t492;
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                        m1093 = m1087;
                                                                                                    }
                                                                                                    f32 m1125;
                                                                                                    if (t485 == m1093) {
                                                                                                        f32 m1096;
                                                                                                        if (t448 <= 8.0f) {
                                                                                                            f32 v443 = At<f32>((void*)v397, 0x710);
                                                                                                            f32 t493 = __builtin_fabsf(v443);
                                                                                                            f32 v444 = At<f32>(G_71013BE4D4, 0);
                                                                                                            f32 t494 = t493 * v444;
                                                                                                            f32 t495 = t494 / 90.0f;
                                                                                                            f32 t496 = t495 + 1.0f;
                                                                                                            m1096 = t496;
                                                                                                        } else {
                                                                                                            m1096 = 1.0f;
                                                                                                        }
                                                                                                        m1125 = m1096;
                                                                                                    } else {
                                                                                                        u32 v445 = At<u32>((void*)m1093, 0x0);
                                                                                                        f32 m1120;
                                                                                                        if (v445 <= v440) {
                                                                                                            u64 v446 = At<u64>((void*)v421, 0xC0);  // cold
                                                                                                            f32 m1112;  // cold
                                                                                                            if (v446 == 0) {  // cold
                                                                                                                f32 m1100;  // cold
                                                                                                                if (t448 <= 8.0f) {  // cold
                                                                                                                    f32 v447 = At<f32>((void*)v397, 0x710);  // cold
                                                                                                                    f32 t497 = __builtin_fabsf(v447);  // cold
                                                                                                                    f32 v448 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                    f32 t498 = t497 * v448;  // cold
                                                                                                                    f32 t499 = t498 / 90.0f;  // cold
                                                                                                                    f32 t500 = t499 + 1.0f;  // cold
                                                                                                                    m1100 = t500;  // cold
                                                                                                                } else {
                                                                                                                    m1100 = 1.0f;  // cold
                                                                                                                }
                                                                                                                m1112 = m1100;  // cold
                                                                                                            } else {
                                                                                                                u64 t501 = (u64)(m1093 - v441);  // cold
                                                                                                                u64 t502 = (u64)(v446 + (t501 << 1));  // cold
                                                                                                                u32 v449 = (u32)At<u8>((void*)t502, 0x4);  // cold
                                                                                                                f32 m1108;  // cold
                                                                                                                if (v449 == 0) {  // cold
                                                                                                                    f32 m1104;  // cold
                                                                                                                    if (t448 <= 8.0f) {  // cold
                                                                                                                        f32 v450 = At<f32>((void*)v397, 0x710);  // cold
                                                                                                                        f32 t503 = __builtin_fabsf(v450);  // cold
                                                                                                                        f32 v451 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                        f32 t504 = t503 * v451;  // cold
                                                                                                                        f32 t505 = t504 / 90.0f;  // cold
                                                                                                                        f32 t506 = t505 + 1.0f;  // cold
                                                                                                                        m1104 = t506;  // cold
                                                                                                                    } else {
                                                                                                                        m1104 = 1.0f;  // cold
                                                                                                                    }
                                                                                                                    m1108 = m1104;  // cold
                                                                                                                } else {
                                                                                                                    f32 t507 = (!(t448 <= 30.0f)) ? 1.0f : 20.0f;  // cold
                                                                                                                    m1108 = t507;  // cold
                                                                                                                }
                                                                                                                m1112 = m1108;  // cold
                                                                                                            }
                                                                                                            m1120 = m1112;  // cold
                                                                                                        } else {
                                                                                                            f32 m1116;
                                                                                                            if (t448 <= 8.0f) {
                                                                                                                f32 v452 = At<f32>((void*)v397, 0x710);
                                                                                                                f32 t508 = __builtin_fabsf(v452);
                                                                                                                f32 v453 = At<f32>(G_71013BE4D4, 0);
                                                                                                                f32 t509 = t508 * v453;
                                                                                                                f32 t510 = t509 / 90.0f;
                                                                                                                f32 t511 = t510 + 1.0f;
                                                                                                                m1116 = t511;
                                                                                                            } else {
                                                                                                                m1116 = 1.0f;
                                                                                                            }
                                                                                                            m1120 = m1116;
                                                                                                        }
                                                                                                        m1125 = m1120;
                                                                                                    }
                                                                                                    m1131 = m1125;
                                                                                                }
                                                                                                m1136 = m1131;
                                                                                            }
                                                                                            m1143 = m1136;
                                                                                        }
                                                                                        m1150 = m1143;
                                                                                    }
                                                                                    m1157 = m1150;
                                                                                }
                                                                                m1164 = m1157;
                                                                            }
                                                                            m1171 = m1164;
                                                                        }
                                                                        m1178 = m1171;
                                                                    }
                                                                    m1185 = m1178;
                                                                }
                                                                m1192 = m1185;
                                                            }
                                                            m1199 = m1192;
                                                        }
                                                        m1206 = m1199;
                                                    }
                                                    m1213 = m1206;
                                                }
                                                m1220 = m1213;
                                            }
                                            f32 v454 = self->mUnk5AC;
                                            At<u64>(self, 0x58C) = 0x3FC000003F99999A;
                                            u32 v455 = self->mUnk594;
                                            f32 t512 = m1220 - v454;
                                            f32 t513 = t512 * 10.0f;
                                            f32 t514 = __builtin_elementwise_fma(t513, f0, v454);
                                            self->mUnk5AC = t514;
                                            if (v455 != 0x1u) {
                                                if (!(v455 != 0)) {
                                                    f32 v456 = At<f32>(G_71013BE790, 0);
                                                    if (t514 <= v456) {
                                                        u32 v457 = At<u32>(G_71019F49E8, 0);
                                                        self->mUnk594 = 0x1;
                                                        u64 v458 = self->mUnk20;
                                                        u32 v459 = self->mUnk18;
                                                        At<u32>(frame, 0x50) = v459;
                                                        u64 v460 = At<u64>((void*)v458, 0x38);
                                                        At<u8>(frame, 0x84) = 0x1;
                                                        Floats4f r47 = Fn_memcpy((frame + 0x54), v460, 0x30);
                                                        u64 v461 = At<u64>(G_7101822E08, 0);
                                                        At<u64>(frame, 0x88) = 0x0;
                                                        At<u64>(frame, 0x90) = v461;
                                                        __atomic_add_fetch((u32*)((u8*)v461 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        u64 v462 = self->mUnk10;
                                                        u64 v463 = (u64)(s32)At<u32>((void*)v462, 0x30);
                                                        if (!((u32)v463 == 0)) {
                                                            u64 v464 = At<u64>((void*)v462, 0x38);
                                                            u64 t519 = (u64)(v463 << 6);
                                                            f32 l97 = r47.f0;
                                                            f32 l98 = r47.f1;
                                                            f32 l99 = r47.f2;
                                                            f32 l100 = r47.f3;
                                                            u64 l101 = 0x0;
                                                            u64 l102 = t519;
                                                            u64 l103 = v464;
                                                            for (;;) {
                                                                u32 v465 = At<u32>((void*)l103, 0x0);
                                                                u64 m1230;
                                                                if (v465 != v457) {
                                                                    m1230 = l101;
                                                                } else {
                                                                    Pair2 p48 = Fn_FireConnection(self, (u64)(u64)a1, l103, (frame + 0x88), (frame + 0x50));
                                                                    u64 r48 = p48.x;
                                                                    u64 y48 = p48.y;
                                                                    m1230 = y48;
                                                                }
                                                                u64 t520 = (u64)(l102 - 0x40ull);
                                                                if (l102 != 0x40ull) {
                                                                    u64 nl101 = m1230;
                                                                    u64 nl102 = t520;
                                                                    u64 nl103 = (u64)((u64)l103 + 0x40);
                                                                    l101 = nl101;
                                                                    l102 = nl102;
                                                                    l103 = nl103;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        u64 v466 = At<u64>(frame, 0x90);
                                                        u32 m1244;
                                                        u32 t522 = __atomic_sub_fetch((u32*)((u8*)v466 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1244 = t522;
                                                        if (!((s32)m1244 > (s32)0x0u)) {
                                                            u64 v467 = At<u64>(frame, 0x90);
                                                            u64 v468 = At<u64>((void*)v467, 0x0);
                                                            u64 v469 = At<u64>((void*)v468, 0x8);
                                                            ((void (*)(u64))v469)(v467);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (t514 >= 1.5f) {
                                                    u32 v470 = At<u32>(G_71019F49E4, 0);
                                                    self->mUnk594 = 0x0;
                                                    u64 v471 = self->mUnk20;
                                                    u32 v472 = self->mUnk18;
                                                    At<u32>(frame, 0x50) = v472;
                                                    u64 v473 = At<u64>((void*)v471, 0x38);
                                                    At<u8>(frame, 0x84) = 0x1;
                                                    Floats4f r50 = Fn_memcpy((frame + 0x54), v473, 0x30);
                                                    u64 v474 = At<u64>(G_7101822E08, 0);
                                                    At<u64>(frame, 0x88) = 0x0;
                                                    At<u64>(frame, 0x90) = v474;
                                                    __atomic_add_fetch((u32*)((u8*)v474 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v475 = self->mUnk10;
                                                    u64 v476 = (u64)(s32)At<u32>((void*)v475, 0x30);
                                                    if (!((u32)v476 == 0)) {
                                                        u64 v477 = At<u64>((void*)v475, 0x38);
                                                        u64 t529 = (u64)(v476 << 6);
                                                        f32 l104 = r50.f0;
                                                        f32 l105 = r50.f1;
                                                        f32 l106 = r50.f2;
                                                        f32 l107 = r50.f3;
                                                        u64 l108 = 0x0;
                                                        u64 l109 = t529;
                                                        u64 l110 = v477;
                                                        for (;;) {
                                                            u32 v478 = At<u32>((void*)l110, 0x0);
                                                            u64 m1268;
                                                            if (v478 != v470) {
                                                                m1268 = l108;
                                                            } else {
                                                                Pair2 p51 = Fn_FireConnection(self, (u64)(u64)a1, l110, (frame + 0x88), (frame + 0x50));
                                                                u64 r51 = p51.x;
                                                                u64 y51 = p51.y;
                                                                m1268 = y51;
                                                            }
                                                            u64 t530 = (u64)(l109 - 0x40ull);
                                                            if (l109 != 0x40ull) {
                                                                u64 nl108 = m1268;
                                                                u64 nl109 = t530;
                                                                u64 nl110 = (u64)((u64)l110 + 0x40);
                                                                l108 = nl108;
                                                                l109 = nl109;
                                                                l110 = nl110;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    u64 v479 = At<u64>(frame, 0x90);
                                                    u32 m1282;
                                                    u32 t532 = __atomic_sub_fetch((u32*)((u8*)v479 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m1282 = t532;
                                                    if (!((s32)m1282 > (s32)0x0u)) {
                                                        u64 v480 = At<u64>(frame, 0x90);
                                                        u64 v481 = At<u64>((void*)v480, 0x0);
                                                        u64 v482 = At<u64>((void*)v481, 0x8);
                                                        ((void (*)(u64))v482)(v480);
                                                    }
                                                } else {
                                                    if (!(v455 != 0)) {
                                                        f32 v483 = At<f32>(G_71013BE790, 0);
                                                        if (t514 <= v483) {
                                                            u32 v484 = At<u32>(G_71019F49E8, 0);
                                                            self->mUnk594 = 0x1;
                                                            u64 v485 = self->mUnk20;
                                                            u32 v486 = self->mUnk18;
                                                            At<u32>(frame, 0x50) = v486;
                                                            u64 v487 = At<u64>((void*)v485, 0x38);
                                                            At<u8>(frame, 0x84) = 0x1;
                                                            Floats4f r53 = Fn_memcpy((frame + 0x54), v487, 0x30);
                                                            u64 v488 = At<u64>(G_7101822E08, 0);
                                                            At<u64>(frame, 0x88) = 0x0;
                                                            At<u64>(frame, 0x90) = v488;
                                                            __atomic_add_fetch((u32*)((u8*)v488 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            u64 v489 = self->mUnk10;
                                                            u64 v490 = (u64)(s32)At<u32>((void*)v489, 0x30);
                                                            if (!((u32)v490 == 0)) {
                                                                u64 v491 = At<u64>((void*)v489, 0x38);
                                                                u64 t539 = (u64)(v490 << 6);
                                                                f32 l111 = r53.f0;
                                                                f32 l112 = r53.f1;
                                                                f32 l113 = r53.f2;
                                                                f32 l114 = r53.f3;
                                                                u64 l115 = 0x0;
                                                                u64 l116 = t539;
                                                                u64 l117 = v491;
                                                                for (;;) {
                                                                    u32 v492 = At<u32>((void*)l117, 0x0);
                                                                    u64 m1294;
                                                                    if (v492 != v484) {
                                                                        m1294 = l115;
                                                                    } else {
                                                                        Pair2 p54 = Fn_FireConnection(self, (u64)(u64)a1, l117, (frame + 0x88), (frame + 0x50));
                                                                        u64 r54 = p54.x;
                                                                        u64 y54 = p54.y;
                                                                        m1294 = y54;
                                                                    }
                                                                    u64 t540 = (u64)(l116 - 0x40ull);
                                                                    if (l116 != 0x40ull) {
                                                                        u64 nl115 = m1294;
                                                                        u64 nl116 = t540;
                                                                        u64 nl117 = (u64)((u64)l117 + 0x40);
                                                                        l115 = nl115;
                                                                        l116 = nl116;
                                                                        l117 = nl117;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v493 = At<u64>(frame, 0x90);
                                                            u32 m1308;
                                                            u32 t542 = __atomic_sub_fetch((u32*)((u8*)v493 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1308 = t542;
                                                            if (!((s32)m1308 > (s32)0x0u)) {
                                                                u64 v494 = At<u64>(frame, 0x90);
                                                                u64 v495 = At<u64>((void*)v494, 0x0);
                                                                u64 v496 = At<u64>((void*)v495, 0x8);
                                                                ((void (*)(u64))v496)(v494);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            u64 v497 = self->mUnk20;
                                            u64 v498 = At<u64>((void*)v497, 0xF0);
                                            u64 v499 = (u64)(s32)At<u32>((void*)v497, 0xE8);
                                            u64 m1349;
                                            if ((u32)v499 == 0) {
                                                u64 t545 = (u64)(v498 + (v499 << 2));
                                                u64 m1338;
                                                if (v498 == t545) {
                                                    m1338 = (u64)(u64)G_71013CE3C0;  // cold
                                                } else {
                                                    u64 v500 = At<u64>((void*)v497, 0xB0);
                                                    u64 t546 = (u64)(v498 - v498);
                                                    u64 t547 = (u64)(v500 + t546);
                                                    m1338 = t547;
                                                }
                                                m1349 = m1338;
                                            } else {
                                                u64 t548 = (u64)(v499 << 2);
                                                u64 m1342;
                                                u64 l118 = v498;
                                                u64 l119 = t548;
                                                for (;;) {
                                                    u32 v501 = At<u32>((void*)l118, 0x0);
                                                    if (v501 == 0x647EFCCAu) {
                                                        u64 t549 = (u64)(v498 + (v499 << 2));
                                                        if (l118 == t549) {
                                                            m1342 = (u64)(u64)G_71013CE3C0;  // cold
                                                            break;
                                                        } else {
                                                            u64 v502 = At<u64>((void*)v497, 0xB0);
                                                            u64 t550 = (u64)(l118 - v498);
                                                            u64 t551 = (u64)(v502 + t550);
                                                            m1342 = t551;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t552 = (u64)(l119 - 0x4ull);
                                                        if (l119 != 0x4ull) {
                                                            u64 nl118 = (u64)((u64)l118 + 0x4);
                                                            u64 nl119 = t552;
                                                            l118 = nl118;
                                                            l119 = nl119;
                                                            continue;
                                                        } else {
                                                            m1342 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m1349 = m1342;
                                            }
                                            u32 v503 = At<u32>((void*)m1349, 0x0);
                                            if (!((u32)(v503 + 0x1u) == 0)) {
                                                u64 v504 = At<u64>(frame, 0xA8);
                                                u64 t553 = (u64)((u64)v503 & 0x1FFFFull);
                                                u64 t555 = (u64)&((Elem10*)((u8*)v504))[t553];
                                                u64 v505 = At<u64>((void*)t555, 0x0);
                                                if (!(v505 == 0)) {
                                                    u32 v506 = At<u32>((void*)v505, 0x18);
                                                    if (!(v506 != v503)) {
                                                        u32 v507 = (u32)At<u8>((void*)v505, 0x1C);
                                                        u32 t556 = (u32)(v507 & 0x6u);
                                                        if (!(t556 != 0x2u)) {
                                                            u64 v508 = At<u64>((void*)v505, 0x0);
                                                            u64 v509 = At<u64>((void*)v508, 0x10);
                                                            u32 r56 = ((u32 (*)(u64))v509)(v505);
                                                            if (!(r56 != 0x647EFCCAu)) {
                                                                f32 v510 = self->mUnk5AC;
                                                                At<f32>((void*)v505, 0x2A0) = v510;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 v511 = At<u64>((void*)v142, 0x0);
                                            u64 v512 = At<u64>((void*)v511, 0x10);
                                            u32 r57 = ((u32 (*)(u64, f32))v512)(v142, vgetq_lane_f32(t20, 0));
                                            if (r57 != 0xAC126D56u) {
                                                u64 v513 = self->mUnk20;
                                                u64 v514 = At<u64>((void*)v513, 0xF0);
                                                u64 v515 = (u64)(s32)At<u32>((void*)v513, 0xE8);
                                                u64 m1386;
                                                if ((u32)v515 == 0) {
                                                    u64 t557 = (u64)(v514 + (v515 << 2));
                                                    u64 m1375;
                                                    if (v514 == t557) {
                                                        m1375 = (u64)(u64)G_71013CE3C0;  // cold
                                                    } else {
                                                        u64 v516 = At<u64>((void*)v513, 0xB0);
                                                        u64 t558 = (u64)(v514 - v514);
                                                        u64 t559 = (u64)(v516 + t558);
                                                        m1375 = t559;
                                                    }
                                                    m1386 = m1375;
                                                } else {
                                                    u64 t560 = (u64)(v515 << 2);
                                                    u64 m1379;
                                                    u64 l120 = v514;
                                                    u64 l121 = t560;
                                                    for (;;) {
                                                        u32 v517 = At<u32>((void*)l120, 0x0);
                                                        if (v517 == 0xD77368BBu) {
                                                            u64 t561 = (u64)(v514 + (v515 << 2));
                                                            if (l120 == t561) {
                                                                m1379 = (u64)(u64)G_71013CE3C0;  // cold
                                                                break;
                                                            } else {
                                                                u64 v518 = At<u64>((void*)v513, 0xB0);
                                                                u64 t562 = (u64)(l120 - v514);
                                                                u64 t563 = (u64)(v518 + t562);
                                                                m1379 = t563;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t564 = (u64)(l121 - 0x4ull);
                                                            if (l121 != 0x4ull) {
                                                                u64 nl120 = (u64)((u64)l120 + 0x4);
                                                                u64 nl121 = t564;
                                                                l120 = nl120;
                                                                l121 = nl121;
                                                                continue;
                                                            } else {
                                                                m1379 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m1386 = m1379;
                                                }
                                                u32 v519 = At<u32>((void*)m1386, 0x0);
                                                f32 m1560;
                                                if ((u32)(v519 + 0x1u) == 0) {
                                                    m1560 = 1.0f;
                                                } else {
                                                    u64 v520 = At<u64>(frame, 0xA8);
                                                    u64 t565 = (u64)((u64)v519 & 0x1FFFFull);
                                                    u64 t567 = (u64)&((Elem10*)((u8*)v520))[t565];
                                                    u64 v521 = At<u64>((void*)t567, 0x0);
                                                    f32 m1553;
                                                    if (v521 == 0) {
                                                        m1553 = 1.0f;
                                                    } else {
                                                        u32 v522 = At<u32>((void*)v521, 0x18);
                                                        f32 m1546;
                                                        if (v522 != v519) {
                                                            m1546 = 1.0f;
                                                        } else {
                                                            u32 v523 = (u32)At<u8>((void*)v521, 0x1C);
                                                            u32 t568 = (u32)(v523 & 0x6u);
                                                            f32 m1539;
                                                            if (t568 != 0x2u) {
                                                                m1539 = 1.0f;
                                                            } else {
                                                                u64 v524 = At<u64>((void*)v521, 0x0);
                                                                u64 v525 = At<u64>((void*)v524, 0x10);
                                                                u32 r58 = ((u32 (*)(u64))v525)(v521);
                                                                f32 m1532;
                                                                if (r58 != 0xD77368BBu) {
                                                                    m1532 = 1.0f;
                                                                } else {
                                                                    u64 v526 = At<u64>((void*)v521, 0x0);
                                                                    u64 v527 = At<u64>((void*)v526, 0x10);
                                                                    u32 r59 = ((u32 (*)(u64))v527)(v521);
                                                                    f32 m1525;
                                                                    if (r59 != 0xD77368BBu) {
                                                                        m1525 = 1.0f;
                                                                    } else {
                                                                        f32 v528 = At<f32>((void*)v521, 0x3B8);
                                                                        f32 t569 = v528 * v528;
                                                                        f32 v529 = At<f32>((void*)v521, 0x3BC);
                                                                        f32 v530 = At<f32>((void*)v521, 0x3C0);
                                                                        f32 t570 = __builtin_elementwise_fma(v529, v529, t569);
                                                                        f32 t571 = __builtin_elementwise_fma(v530, v530, t570);
                                                                        f32 m1518;
                                                                        if (!(t571 > 0.0f)) {
                                                                            m1518 = 1.0f;
                                                                        } else {
                                                                            u64 v531 = At<u64>(frame, 0x20);
                                                                            u64 v532 = At<u64>(frame, 0x28);
                                                                            f64 v533 = At<f64>(G_71013BF2E0, 0);
                                                                            v4f t572 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t571, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v531), vcreate_u64(v532))), 0);
                                                                            v4f t573 = vcombine_f32(vget_low_f32(vmaxq_f32(t572, vreinterpretq_f32_f64(vsetq_lane_f64(v533, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            v4f t574 = vcombine_f32(vrsqrte_f32(vget_low_f32(t573)), vdup_n_f32(0));
                                                                            v4f t575 = vcombine_f32(vmul_f32(vget_low_f32(t574), vget_low_f32(t574)), vdup_n_f32(0));
                                                                            v4f t576 = vcombine_f32(vrsqrts_f32(vget_low_f32(t573), vget_low_f32(t575)), vdup_n_f32(0));
                                                                            v4f t577 = vcombine_f32(vmul_f32(vget_low_f32(t574), vget_low_f32(t576)), vdup_n_f32(0));
                                                                            v4f t578 = vcombine_f32(vmul_f32(vget_low_f32(t577), vget_low_f32(t577)), vdup_n_f32(0));
                                                                            v4f t579 = vcombine_f32(vrsqrts_f32(vget_low_f32(t573), vget_low_f32(t578)), vdup_n_f32(0));
                                                                            v4f t580 = vcombine_f32(vmul_f32(vget_low_f32(t577), vget_low_f32(t579)), vdup_n_f32(0));
                                                                            f32 t581 = t571 * vgetq_lane_f32(t580, 0);
                                                                            f32 v534 = At<f32>(G_71013BEC88, 0);
                                                                            f32 m1511;
                                                                            if (!(t581 >= v534)) {
                                                                                m1511 = 1.0f;
                                                                            } else {
                                                                                u64 v535 = self->mUnk20;
                                                                                u64 v536 = At<u64>((void*)v535, 0xF0);
                                                                                u64 v537 = (u64)(s32)At<u32>((void*)v535, 0xE8);
                                                                                u64 m1401;
                                                                                if ((u32)v537 == 0) {
                                                                                    u64 t582 = (u64)(v536 + (v537 << 2));
                                                                                    u64 m1390;
                                                                                    if (v536 == t582) {
                                                                                        m1390 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                    } else {
                                                                                        u64 v538 = At<u64>((void*)v535, 0xB0);
                                                                                        u64 t583 = (u64)(v536 - v536);
                                                                                        u64 t584 = (u64)(v538 + t583);
                                                                                        m1390 = t584;
                                                                                    }
                                                                                    m1401 = m1390;
                                                                                } else {
                                                                                    u64 t585 = (u64)(v537 << 2);
                                                                                    u64 m1394;
                                                                                    u64 l122 = v536;
                                                                                    u64 l123 = t585;
                                                                                    for (;;) {
                                                                                        u32 v539 = At<u32>((void*)l122, 0x0);
                                                                                        if (v539 == 0xCDF88CA0u) {
                                                                                            u64 t586 = (u64)(v536 + (v537 << 2));
                                                                                            if (l122 == t586) {
                                                                                                m1394 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                                break;
                                                                                            } else {
                                                                                                u64 v540 = At<u64>((void*)v535, 0xB0);
                                                                                                u64 t587 = (u64)(l122 - v536);
                                                                                                u64 t588 = (u64)(v540 + t587);
                                                                                                m1394 = t588;
                                                                                                break;
                                                                                            }
                                                                                        } else {
                                                                                            u64 t589 = (u64)(l123 - 0x4ull);
                                                                                            if (l123 != 0x4ull) {
                                                                                                u64 nl122 = (u64)((u64)l122 + 0x4);
                                                                                                u64 nl123 = t589;
                                                                                                l122 = nl122;
                                                                                                l123 = nl123;
                                                                                                continue;
                                                                                            } else {
                                                                                                m1394 = (u64)(u64)G_71013CE3C0;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m1401 = m1394;
                                                                                }
                                                                                u32 v541 = At<u32>((void*)m1401, 0x0);
                                                                                f32 m1504;
                                                                                if ((u32)(v541 + 0x1u) == 0) {
                                                                                    f32 m1407;
                                                                                    if (t581 <= 8.0f) {
                                                                                        f32 v542 = At<f32>((void*)v521, 0x710);
                                                                                        f32 t590 = __builtin_fabsf(v542);
                                                                                        f32 v543 = At<f32>(G_71013BE4D4, 0);
                                                                                        f32 t591 = t590 * v543;
                                                                                        f32 t592 = t591 / 90.0f;
                                                                                        f32 t593 = t592 + 1.0f;
                                                                                        m1407 = t593;
                                                                                    } else {
                                                                                        m1407 = 1.0f;
                                                                                    }
                                                                                    m1504 = m1407;
                                                                                } else {
                                                                                    u64 v544 = At<u64>(frame, 0xA8);
                                                                                    u64 t594 = (u64)((u64)v541 & 0x1FFFFull);
                                                                                    u64 t596 = (u64)&((Elem10*)((u8*)v544))[t594];
                                                                                    u64 v545 = At<u64>((void*)t596, 0x0);
                                                                                    f32 m1497;
                                                                                    if (v545 == 0) {
                                                                                        f32 m1411;
                                                                                        if (t581 <= 8.0f) {
                                                                                            f32 v546 = At<f32>((void*)v521, 0x710);
                                                                                            f32 t597 = __builtin_fabsf(v546);
                                                                                            f32 v547 = At<f32>(G_71013BE4D4, 0);
                                                                                            f32 t598 = t597 * v547;
                                                                                            f32 t599 = t598 / 90.0f;
                                                                                            f32 t600 = t599 + 1.0f;
                                                                                            m1411 = t600;
                                                                                        } else {
                                                                                            m1411 = 1.0f;
                                                                                        }
                                                                                        m1497 = m1411;
                                                                                    } else {
                                                                                        u32 v548 = At<u32>((void*)v545, 0x18);
                                                                                        f32 m1490;
                                                                                        if (v548 != v541) {
                                                                                            f32 m1415;
                                                                                            if (t581 <= 8.0f) {
                                                                                                f32 v549 = At<f32>((void*)v521, 0x710);
                                                                                                f32 t601 = __builtin_fabsf(v549);
                                                                                                f32 v550 = At<f32>(G_71013BE4D4, 0);
                                                                                                f32 t602 = t601 * v550;
                                                                                                f32 t603 = t602 / 90.0f;
                                                                                                f32 t604 = t603 + 1.0f;
                                                                                                m1415 = t604;
                                                                                            } else {
                                                                                                m1415 = 1.0f;
                                                                                            }
                                                                                            m1490 = m1415;
                                                                                        } else {
                                                                                            u32 v551 = (u32)At<u8>((void*)v545, 0x1C);
                                                                                            u32 t605 = (u32)(v551 & 0x6u);
                                                                                            f32 m1483;
                                                                                            if (t605 != 0x2u) {
                                                                                                f32 m1419;
                                                                                                if (t581 <= 8.0f) {
                                                                                                    f32 v552 = At<f32>((void*)v521, 0x710);
                                                                                                    f32 t606 = __builtin_fabsf(v552);
                                                                                                    f32 v553 = At<f32>(G_71013BE4D4, 0);
                                                                                                    f32 t607 = t606 * v553;
                                                                                                    f32 t608 = t607 / 90.0f;
                                                                                                    f32 t609 = t608 + 1.0f;
                                                                                                    m1419 = t609;
                                                                                                } else {
                                                                                                    m1419 = 1.0f;
                                                                                                }
                                                                                                m1483 = m1419;
                                                                                            } else {
                                                                                                u64 v554 = At<u64>((void*)v545, 0x0);
                                                                                                u64 v555 = At<u64>((void*)v554, 0x10);
                                                                                                u32 r60 = ((u32 (*)(u64, f32, f32, f32, f32))v555)(v545, v534, vgetq_lane_f32(t580, 0), vgetq_lane_f32(t577, 0), vgetq_lane_f32(t578, 0));
                                                                                                f32 m1476;
                                                                                                if (r60 != 0xCDF88CA0u) {
                                                                                                    f32 m1423;
                                                                                                    if (t581 <= 8.0f) {
                                                                                                        f32 v556 = At<f32>((void*)v521, 0x710);
                                                                                                        f32 t610 = __builtin_fabsf(v556);
                                                                                                        f32 v557 = At<f32>(G_71013BE4D4, 0);
                                                                                                        f32 t611 = t610 * v557;
                                                                                                        f32 t612 = t611 / 90.0f;
                                                                                                        f32 t613 = t612 + 1.0f;
                                                                                                        m1423 = t613;
                                                                                                    } else {
                                                                                                        m1423 = 1.0f;
                                                                                                    }
                                                                                                    m1476 = m1423;
                                                                                                } else {
                                                                                                    u64 v558 = At<u64>((void*)v545, 0x0);
                                                                                                    u64 v559 = At<u64>((void*)v558, 0x10);
                                                                                                    u32 r61 = ((u32 (*)(u64))v559)(v545);
                                                                                                    f32 m1471;
                                                                                                    if (r61 != 0xCDF88CA0u) {
                                                                                                        f32 m1426;
                                                                                                        if (t581 <= 8.0f) {
                                                                                                            f32 v560 = At<f32>((void*)v521, 0x710);
                                                                                                            f32 t614 = __builtin_fabsf(v560);
                                                                                                            f32 v561 = At<f32>(G_71013BE4D4, 0);
                                                                                                            f32 t615 = t614 * v561;
                                                                                                            f32 t616 = t615 / 90.0f;
                                                                                                            f32 t617 = t616 + 1.0f;
                                                                                                            m1426 = t617;
                                                                                                        } else {
                                                                                                            m1426 = 1.0f;
                                                                                                        }
                                                                                                        m1471 = m1426;
                                                                                                    } else {
                                                                                                        u64 v562 = self->mUnk30;
                                                                                                        u64 v563 = (u64)(s32)At<u32>((void*)v545, 0xA8);
                                                                                                        u32 v564 = At<u32>((void*)v562, 0xB0);
                                                                                                        u64 v565 = At<u64>((void*)v545, 0xB0);
                                                                                                        u64 t618 = (u64)(v565 + (v563 << 2));
                                                                                                        u64 m1433;
                                                                                                        if ((s32)(u32)v563 < (s32)0x1u) {
                                                                                                            m1433 = v565;
                                                                                                        } else {
                                                                                                            u64 t619 = (u64)(v563 & 0x3FFFFFFFFFFFFFFFull);
                                                                                                            u64 m1427;
                                                                                                            u64 l124 = v565;
                                                                                                            u64 l125 = t619;
                                                                                                            for (;;) {
                                                                                                                u64 t620 = (u64)(l125 >> 1);
                                                                                                                u64 t621 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l125 >> 1));
                                                                                                                u64 t622 = (u64)(l125 + t621);
                                                                                                                u64 t623 = (u64)(l124 + (t620 << 2));
                                                                                                                u32 v566 = At<u32>((void*)t623, 0x0);
                                                                                                                u64 t624 = (u64)((v566 < v564) ? t622 : t620);
                                                                                                                u64 t625 = (u64)((v566 < v564) ? (u64)((u64)t623 + 0x4) : l124);
                                                                                                                if ((s64)t624 > (s64)0x0ull) {
                                                                                                                    u64 nl124 = t625;
                                                                                                                    u64 nl125 = t624;
                                                                                                                    l124 = nl124;
                                                                                                                    l125 = nl125;
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    m1427 = t625;
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                            m1433 = m1427;
                                                                                                        }
                                                                                                        f32 m1465;
                                                                                                        if (t618 == m1433) {
                                                                                                            f32 m1436;
                                                                                                            if (t581 <= 8.0f) {
                                                                                                                f32 v567 = At<f32>((void*)v521, 0x710);
                                                                                                                f32 t626 = __builtin_fabsf(v567);
                                                                                                                f32 v568 = At<f32>(G_71013BE4D4, 0);
                                                                                                                f32 t627 = t626 * v568;
                                                                                                                f32 t628 = t627 / 90.0f;
                                                                                                                f32 t629 = t628 + 1.0f;
                                                                                                                m1436 = t629;
                                                                                                            } else {
                                                                                                                m1436 = 1.0f;
                                                                                                            }
                                                                                                            m1465 = m1436;
                                                                                                        } else {
                                                                                                            u32 v569 = At<u32>((void*)m1433, 0x0);
                                                                                                            f32 m1460;
                                                                                                            if (v569 <= v564) {
                                                                                                                u64 v570 = At<u64>((void*)v545, 0xC0);  // cold
                                                                                                                f32 m1452;  // cold
                                                                                                                if (v570 == 0) {  // cold
                                                                                                                    f32 m1440;  // cold
                                                                                                                    if (t581 <= 8.0f) {  // cold
                                                                                                                        f32 v571 = At<f32>((void*)v521, 0x710);  // cold
                                                                                                                        f32 t630 = __builtin_fabsf(v571);  // cold
                                                                                                                        f32 v572 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                        f32 t631 = t630 * v572;  // cold
                                                                                                                        f32 t632 = t631 / 90.0f;  // cold
                                                                                                                        f32 t633 = t632 + 1.0f;  // cold
                                                                                                                        m1440 = t633;  // cold
                                                                                                                    } else {
                                                                                                                        m1440 = 1.0f;  // cold
                                                                                                                    }
                                                                                                                    m1452 = m1440;  // cold
                                                                                                                } else {
                                                                                                                    u64 t634 = (u64)(m1433 - v565);  // cold
                                                                                                                    u64 t635 = (u64)(v570 + (t634 << 1));  // cold
                                                                                                                    u32 v573 = (u32)At<u8>((void*)t635, 0x4);  // cold
                                                                                                                    f32 m1448;  // cold
                                                                                                                    if (v573 == 0) {  // cold
                                                                                                                        f32 m1444;  // cold
                                                                                                                        if (t581 <= 8.0f) {  // cold
                                                                                                                            f32 v574 = At<f32>((void*)v521, 0x710);  // cold
                                                                                                                            f32 t636 = __builtin_fabsf(v574);  // cold
                                                                                                                            f32 v575 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                            f32 t637 = t636 * v575;  // cold
                                                                                                                            f32 t638 = t637 / 90.0f;  // cold
                                                                                                                            f32 t639 = t638 + 1.0f;  // cold
                                                                                                                            m1444 = t639;  // cold
                                                                                                                        } else {
                                                                                                                            m1444 = 1.0f;  // cold
                                                                                                                        }
                                                                                                                        m1448 = m1444;  // cold
                                                                                                                    } else {
                                                                                                                        f32 t640 = (!(t581 <= 30.0f)) ? 1.0f : 20.0f;  // cold
                                                                                                                        m1448 = t640;  // cold
                                                                                                                    }
                                                                                                                    m1452 = m1448;  // cold
                                                                                                                }
                                                                                                                m1460 = m1452;  // cold
                                                                                                            } else {
                                                                                                                f32 m1456;
                                                                                                                if (t581 <= 8.0f) {
                                                                                                                    f32 v576 = At<f32>((void*)v521, 0x710);
                                                                                                                    f32 t641 = __builtin_fabsf(v576);
                                                                                                                    f32 v577 = At<f32>(G_71013BE4D4, 0);
                                                                                                                    f32 t642 = t641 * v577;
                                                                                                                    f32 t643 = t642 / 90.0f;
                                                                                                                    f32 t644 = t643 + 1.0f;
                                                                                                                    m1456 = t644;
                                                                                                                } else {
                                                                                                                    m1456 = 1.0f;
                                                                                                                }
                                                                                                                m1460 = m1456;
                                                                                                            }
                                                                                                            m1465 = m1460;
                                                                                                        }
                                                                                                        m1471 = m1465;
                                                                                                    }
                                                                                                    m1476 = m1471;
                                                                                                }
                                                                                                m1483 = m1476;
                                                                                            }
                                                                                            m1490 = m1483;
                                                                                        }
                                                                                        m1497 = m1490;
                                                                                    }
                                                                                    m1504 = m1497;
                                                                                }
                                                                                m1511 = m1504;
                                                                            }
                                                                            m1518 = m1511;
                                                                        }
                                                                        m1525 = m1518;
                                                                    }
                                                                    m1532 = m1525;
                                                                }
                                                                m1539 = m1532;
                                                            }
                                                            m1546 = m1539;
                                                        }
                                                        m1553 = m1546;
                                                    }
                                                    m1560 = m1553;
                                                }
                                                f32 v578 = self->mUnk5AC;
                                                At<u64>(self, 0x58C) = 0x3FC000003F99999A;
                                                u32 v579 = self->mUnk594;
                                                f32 t645 = m1560 - v578;
                                                f32 t646 = t645 * 10.0f;
                                                f32 t647 = __builtin_elementwise_fma(t646, f0, v578);
                                                self->mUnk5AC = t647;
                                                if (v579 != 0x1u) {
                                                    if (!(v579 != 0)) {
                                                        f32 v580 = At<f32>(G_71013BE790, 0);
                                                        if (t647 <= v580) {
                                                            u32 v581 = At<u32>(G_71019F49E8, 0);
                                                            self->mUnk594 = 0x1;
                                                            u64 v582 = self->mUnk20;
                                                            u32 v583 = self->mUnk18;
                                                            At<u32>(frame, 0x50) = v583;
                                                            u64 v584 = At<u64>((void*)v582, 0x38);
                                                            At<u8>(frame, 0x84) = 0x1;
                                                            Floats4f r62 = Fn_memcpy((frame + 0x54), v584, 0x30);
                                                            u64 v585 = At<u64>(G_7101822E08, 0);
                                                            At<u64>(frame, 0x88) = 0x0;
                                                            At<u64>(frame, 0x90) = v585;
                                                            __atomic_add_fetch((u32*)((u8*)v585 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            u64 v586 = self->mUnk10;
                                                            u64 v587 = (u64)(s32)At<u32>((void*)v586, 0x30);
                                                            if (!((u32)v587 == 0)) {
                                                                u64 v588 = At<u64>((void*)v586, 0x38);
                                                                u64 t652 = (u64)(v587 << 6);
                                                                f32 l126 = r62.f0;
                                                                f32 l127 = r62.f1;
                                                                f32 l128 = r62.f2;
                                                                f32 l129 = r62.f3;
                                                                u64 l130 = 0x0;
                                                                u64 l131 = t652;
                                                                u64 l132 = v588;
                                                                for (;;) {
                                                                    u32 v589 = At<u32>((void*)l132, 0x0);
                                                                    u64 m1570;
                                                                    if (v589 != v581) {
                                                                        m1570 = l130;
                                                                    } else {
                                                                        Pair2 p63 = Fn_FireConnection(self, (u64)(u64)a1, l132, (frame + 0x88), (frame + 0x50));
                                                                        u64 r63 = p63.x;
                                                                        u64 y63 = p63.y;
                                                                        m1570 = y63;
                                                                    }
                                                                    u64 t653 = (u64)(l131 - 0x40ull);
                                                                    if (l131 != 0x40ull) {
                                                                        u64 nl130 = m1570;
                                                                        u64 nl131 = t653;
                                                                        u64 nl132 = (u64)((u64)l132 + 0x40);
                                                                        l130 = nl130;
                                                                        l131 = nl131;
                                                                        l132 = nl132;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v590 = At<u64>(frame, 0x90);
                                                            u32 m1584;
                                                            u32 t655 = __atomic_sub_fetch((u32*)((u8*)v590 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1584 = t655;
                                                            if (!((s32)m1584 > (s32)0x0u)) {
                                                                u64 v591 = At<u64>(frame, 0x90);
                                                                u64 v592 = At<u64>((void*)v591, 0x0);
                                                                u64 v593 = At<u64>((void*)v592, 0x8);
                                                                ((void (*)(u64))v593)(v591);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (t647 >= 1.5f) {
                                                        u32 v594 = At<u32>(G_71019F49E4, 0);
                                                        self->mUnk594 = 0x0;
                                                        u64 v595 = self->mUnk20;
                                                        u32 v596 = self->mUnk18;
                                                        At<u32>(frame, 0x50) = v596;
                                                        u64 v597 = At<u64>((void*)v595, 0x38);
                                                        At<u8>(frame, 0x84) = 0x1;
                                                        Floats4f r65 = Fn_memcpy((frame + 0x54), v597, 0x30);
                                                        u64 v598 = At<u64>(G_7101822E08, 0);
                                                        At<u64>(frame, 0x88) = 0x0;
                                                        At<u64>(frame, 0x90) = v598;
                                                        __atomic_add_fetch((u32*)((u8*)v598 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        u64 v599 = self->mUnk10;
                                                        u64 v600 = (u64)(s32)At<u32>((void*)v599, 0x30);
                                                        if (!((u32)v600 == 0)) {
                                                            u64 v601 = At<u64>((void*)v599, 0x38);
                                                            u64 t662 = (u64)(v600 << 6);
                                                            f32 l133 = r65.f0;
                                                            f32 l134 = r65.f1;
                                                            f32 l135 = r65.f2;
                                                            f32 l136 = r65.f3;
                                                            u64 l137 = 0x0;
                                                            u64 l138 = t662;
                                                            u64 l139 = v601;
                                                            for (;;) {
                                                                u32 v602 = At<u32>((void*)l139, 0x0);
                                                                u64 m1608;
                                                                if (v602 != v594) {
                                                                    m1608 = l137;
                                                                } else {
                                                                    Pair2 p66 = Fn_FireConnection(self, (u64)(u64)a1, l139, (frame + 0x88), (frame + 0x50));
                                                                    u64 r66 = p66.x;
                                                                    u64 y66 = p66.y;
                                                                    m1608 = y66;
                                                                }
                                                                u64 t663 = (u64)(l138 - 0x40ull);
                                                                if (l138 != 0x40ull) {
                                                                    u64 nl137 = m1608;
                                                                    u64 nl138 = t663;
                                                                    u64 nl139 = (u64)((u64)l139 + 0x40);
                                                                    l137 = nl137;
                                                                    l138 = nl138;
                                                                    l139 = nl139;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        u64 v603 = At<u64>(frame, 0x90);
                                                        u32 m1622;
                                                        u32 t665 = __atomic_sub_fetch((u32*)((u8*)v603 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1622 = t665;
                                                        if (!((s32)m1622 > (s32)0x0u)) {
                                                            u64 v604 = At<u64>(frame, 0x90);
                                                            u64 v605 = At<u64>((void*)v604, 0x0);
                                                            u64 v606 = At<u64>((void*)v605, 0x8);
                                                            ((void (*)(u64))v606)(v604);
                                                        }
                                                    } else {
                                                        if (!(v579 != 0)) {
                                                            f32 v607 = At<f32>(G_71013BE790, 0);
                                                            if (t647 <= v607) {
                                                                u32 v608 = At<u32>(G_71019F49E8, 0);
                                                                self->mUnk594 = 0x1;
                                                                u64 v609 = self->mUnk20;
                                                                u32 v610 = self->mUnk18;
                                                                At<u32>(frame, 0x50) = v610;
                                                                u64 v611 = At<u64>((void*)v609, 0x38);
                                                                At<u8>(frame, 0x84) = 0x1;
                                                                Floats4f r68 = Fn_memcpy((frame + 0x54), v611, 0x30);
                                                                u64 v612 = At<u64>(G_7101822E08, 0);
                                                                At<u64>(frame, 0x88) = 0x0;
                                                                At<u64>(frame, 0x90) = v612;
                                                                __atomic_add_fetch((u32*)((u8*)v612 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u64 v613 = self->mUnk10;
                                                                u64 v614 = (u64)(s32)At<u32>((void*)v613, 0x30);
                                                                if (!((u32)v614 == 0)) {
                                                                    u64 v615 = At<u64>((void*)v613, 0x38);
                                                                    u64 t672 = (u64)(v614 << 6);
                                                                    f32 l140 = r68.f0;
                                                                    f32 l141 = r68.f1;
                                                                    f32 l142 = r68.f2;
                                                                    f32 l143 = r68.f3;
                                                                    u64 l144 = 0x0;
                                                                    u64 l145 = t672;
                                                                    u64 l146 = v615;
                                                                    for (;;) {
                                                                        u32 v616 = At<u32>((void*)l146, 0x0);
                                                                        u64 m1634;
                                                                        if (v616 != v608) {
                                                                            m1634 = l144;
                                                                        } else {
                                                                            Pair2 p69 = Fn_FireConnection(self, (u64)(u64)a1, l146, (frame + 0x88), (frame + 0x50));
                                                                            u64 r69 = p69.x;
                                                                            u64 y69 = p69.y;
                                                                            m1634 = y69;
                                                                        }
                                                                        u64 t673 = (u64)(l145 - 0x40ull);
                                                                        if (l145 != 0x40ull) {
                                                                            u64 nl144 = m1634;
                                                                            u64 nl145 = t673;
                                                                            u64 nl146 = (u64)((u64)l146 + 0x40);
                                                                            l144 = nl144;
                                                                            l145 = nl145;
                                                                            l146 = nl146;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                u64 v617 = At<u64>(frame, 0x90);
                                                                u32 m1648;
                                                                u32 t675 = __atomic_sub_fetch((u32*)((u8*)v617 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1648 = t675;
                                                                if (!((s32)m1648 > (s32)0x0u)) {
                                                                    u64 v618 = At<u64>(frame, 0x90);
                                                                    u64 v619 = At<u64>((void*)v618, 0x0);
                                                                    u64 v620 = At<u64>((void*)v619, 0x8);
                                                                    ((void (*)(u64))v620)(v618);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                u64 v621 = self->mUnk20;
                                                u64 v622 = At<u64>((void*)v621, 0xF0);
                                                u64 v623 = (u64)(s32)At<u32>((void*)v621, 0xE8);
                                                u64 m1689;
                                                if ((u32)v623 == 0) {
                                                    u64 t678 = (u64)(v622 + (v623 << 2));
                                                    u64 m1678;
                                                    if (v622 == t678) {
                                                        m1678 = (u64)(u64)G_71013CE3C0;  // cold
                                                    } else {
                                                        u64 v624 = At<u64>((void*)v621, 0xB0);
                                                        u64 t679 = (u64)(v622 - v622);
                                                        u64 t680 = (u64)(v624 + t679);
                                                        m1678 = t680;
                                                    }
                                                    m1689 = m1678;
                                                } else {
                                                    u64 t681 = (u64)(v623 << 2);
                                                    u64 m1682;
                                                    u64 l147 = v622;
                                                    u64 l148 = t681;
                                                    for (;;) {
                                                        u32 v625 = At<u32>((void*)l147, 0x0);
                                                        if (v625 == 0x647EFCCAu) {
                                                            u64 t682 = (u64)(v622 + (v623 << 2));
                                                            if (l147 == t682) {
                                                                m1682 = (u64)(u64)G_71013CE3C0;  // cold
                                                                break;
                                                            } else {
                                                                u64 v626 = At<u64>((void*)v621, 0xB0);
                                                                u64 t683 = (u64)(l147 - v622);
                                                                u64 t684 = (u64)(v626 + t683);
                                                                m1682 = t684;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t685 = (u64)(l148 - 0x4ull);
                                                            if (l148 != 0x4ull) {
                                                                u64 nl147 = (u64)((u64)l147 + 0x4);
                                                                u64 nl148 = t685;
                                                                l147 = nl147;
                                                                l148 = nl148;
                                                                continue;
                                                            } else {
                                                                m1682 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m1689 = m1682;
                                                }
                                                u32 v627 = At<u32>((void*)m1689, 0x0);
                                                if (!((u32)(v627 + 0x1u) == 0)) {
                                                    u64 v628 = At<u64>(frame, 0xA8);
                                                    u64 t686 = (u64)((u64)v627 & 0x1FFFFull);
                                                    u64 t688 = (u64)&((Elem10*)((u8*)v628))[t686];
                                                    u64 v629 = At<u64>((void*)t688, 0x0);
                                                    if (!(v629 == 0)) {
                                                        u32 v630 = At<u32>((void*)v629, 0x18);
                                                        if (!(v630 != v627)) {
                                                            u32 v631 = (u32)At<u8>((void*)v629, 0x1C);
                                                            u32 t689 = (u32)(v631 & 0x6u);
                                                            if (!(t689 != 0x2u)) {
                                                                u64 v632 = At<u64>((void*)v629, 0x0);
                                                                u64 v633 = At<u64>((void*)v632, 0x10);
                                                                u32 r71 = ((u32 (*)(u64))v633)(v629);
                                                                if (!(r71 != 0x647EFCCAu)) {
                                                                    f32 v634 = self->mUnk5AC;
                                                                    At<f32>((void*)v629, 0x2A0) = v634;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v635 = At<u64>((void*)v142, 0x0);
                                                u64 v636 = At<u64>((void*)v635, 0x10);
                                                u32 r72 = ((u32 (*)(u64))v636)(v142);
                                                if (r72 != 0xAC126D56u) {
                                                    u64 v637 = self->mUnk20;
                                                    u64 v638 = At<u64>((void*)v637, 0xF0);
                                                    u64 v639 = (u64)(s32)At<u32>((void*)v637, 0xE8);
                                                    u64 m1726;
                                                    if ((u32)v639 == 0) {
                                                        u64 t690 = (u64)(v638 + (v639 << 2));
                                                        u64 m1715;
                                                        if (v638 == t690) {
                                                            m1715 = (u64)(u64)G_71013CE3C0;  // cold
                                                        } else {
                                                            u64 v640 = At<u64>((void*)v637, 0xB0);
                                                            u64 t691 = (u64)(v638 - v638);
                                                            u64 t692 = (u64)(v640 + t691);
                                                            m1715 = t692;
                                                        }
                                                        m1726 = m1715;
                                                    } else {
                                                        u64 t693 = (u64)(v639 << 2);
                                                        u64 m1719;
                                                        u64 l149 = v638;
                                                        u64 l150 = t693;
                                                        for (;;) {
                                                            u32 v641 = At<u32>((void*)l149, 0x0);
                                                            if (v641 == 0xD77368BBu) {
                                                                u64 t694 = (u64)(v638 + (v639 << 2));
                                                                if (l149 == t694) {
                                                                    m1719 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    break;
                                                                } else {
                                                                    u64 v642 = At<u64>((void*)v637, 0xB0);
                                                                    u64 t695 = (u64)(l149 - v638);
                                                                    u64 t696 = (u64)(v642 + t695);
                                                                    m1719 = t696;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t697 = (u64)(l150 - 0x4ull);
                                                                if (l150 != 0x4ull) {
                                                                    u64 nl149 = (u64)((u64)l149 + 0x4);
                                                                    u64 nl150 = t697;
                                                                    l149 = nl149;
                                                                    l150 = nl150;
                                                                    continue;
                                                                } else {
                                                                    m1719 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m1726 = m1719;
                                                    }
                                                    u32 v643 = At<u32>((void*)m1726, 0x0);
                                                    f32 m1900;
                                                    if ((u32)(v643 + 0x1u) == 0) {
                                                        m1900 = 1.0f;
                                                    } else {
                                                        u64 v644 = At<u64>(frame, 0xA8);
                                                        u64 t698 = (u64)((u64)v643 & 0x1FFFFull);
                                                        u64 t700 = (u64)&((Elem10*)((u8*)v644))[t698];
                                                        u64 v645 = At<u64>((void*)t700, 0x0);
                                                        f32 m1893;
                                                        if (v645 == 0) {
                                                            m1893 = 1.0f;
                                                        } else {
                                                            u32 v646 = At<u32>((void*)v645, 0x18);
                                                            f32 m1886;
                                                            if (v646 != v643) {
                                                                m1886 = 1.0f;
                                                            } else {
                                                                u32 v647 = (u32)At<u8>((void*)v645, 0x1C);
                                                                u32 t701 = (u32)(v647 & 0x6u);
                                                                f32 m1879;
                                                                if (t701 != 0x2u) {
                                                                    m1879 = 1.0f;
                                                                } else {
                                                                    u64 v648 = At<u64>((void*)v645, 0x0);
                                                                    u64 v649 = At<u64>((void*)v648, 0x10);
                                                                    u32 r73 = ((u32 (*)(u64))v649)(v645);
                                                                    f32 m1872;
                                                                    if (r73 != 0xD77368BBu) {
                                                                        m1872 = 1.0f;
                                                                    } else {
                                                                        u64 v650 = At<u64>((void*)v645, 0x0);
                                                                        u64 v651 = At<u64>((void*)v650, 0x10);
                                                                        u32 r74 = ((u32 (*)(u64))v651)(v645);
                                                                        f32 m1865;
                                                                        if (r74 != 0xD77368BBu) {
                                                                            m1865 = 1.0f;
                                                                        } else {
                                                                            f32 v652 = At<f32>((void*)v645, 0x3B8);
                                                                            f32 t702 = v652 * v652;
                                                                            f32 v653 = At<f32>((void*)v645, 0x3BC);
                                                                            f32 v654 = At<f32>((void*)v645, 0x3C0);
                                                                            f32 t703 = __builtin_elementwise_fma(v653, v653, t702);
                                                                            f32 t704 = __builtin_elementwise_fma(v654, v654, t703);
                                                                            f32 m1858;
                                                                            if (!(t704 > 0.0f)) {
                                                                                m1858 = 1.0f;
                                                                            } else {
                                                                                u64 v655 = At<u64>(frame, 0x20);
                                                                                u64 v656 = At<u64>(frame, 0x28);
                                                                                f64 v657 = At<f64>(G_71013BF2E0, 0);
                                                                                v4f t705 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t704, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v655), vcreate_u64(v656))), 0);
                                                                                v4f t706 = vcombine_f32(vget_low_f32(vmaxq_f32(t705, vreinterpretq_f32_f64(vsetq_lane_f64(v657, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                v4f t707 = vcombine_f32(vrsqrte_f32(vget_low_f32(t706)), vdup_n_f32(0));
                                                                                v4f t708 = vcombine_f32(vmul_f32(vget_low_f32(t707), vget_low_f32(t707)), vdup_n_f32(0));
                                                                                v4f t709 = vcombine_f32(vrsqrts_f32(vget_low_f32(t706), vget_low_f32(t708)), vdup_n_f32(0));
                                                                                v4f t710 = vcombine_f32(vmul_f32(vget_low_f32(t707), vget_low_f32(t709)), vdup_n_f32(0));
                                                                                v4f t711 = vcombine_f32(vmul_f32(vget_low_f32(t710), vget_low_f32(t710)), vdup_n_f32(0));
                                                                                v4f t712 = vcombine_f32(vrsqrts_f32(vget_low_f32(t706), vget_low_f32(t711)), vdup_n_f32(0));
                                                                                v4f t713 = vcombine_f32(vmul_f32(vget_low_f32(t710), vget_low_f32(t712)), vdup_n_f32(0));
                                                                                f32 t714 = t704 * vgetq_lane_f32(t713, 0);
                                                                                f32 v658 = At<f32>(G_71013BEC88, 0);
                                                                                f32 m1851;
                                                                                if (!(t714 >= v658)) {
                                                                                    m1851 = 1.0f;
                                                                                } else {
                                                                                    u64 v659 = self->mUnk20;
                                                                                    u64 v660 = At<u64>((void*)v659, 0xF0);
                                                                                    u64 v661 = (u64)(s32)At<u32>((void*)v659, 0xE8);
                                                                                    u64 m1741;
                                                                                    if ((u32)v661 == 0) {
                                                                                        u64 t715 = (u64)(v660 + (v661 << 2));
                                                                                        u64 m1730;
                                                                                        if (v660 == t715) {
                                                                                            m1730 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                        } else {
                                                                                            u64 v662 = At<u64>((void*)v659, 0xB0);
                                                                                            u64 t716 = (u64)(v660 - v660);
                                                                                            u64 t717 = (u64)(v662 + t716);
                                                                                            m1730 = t717;
                                                                                        }
                                                                                        m1741 = m1730;
                                                                                    } else {
                                                                                        u64 t718 = (u64)(v661 << 2);
                                                                                        u64 m1734;
                                                                                        u64 l151 = v660;
                                                                                        u64 l152 = t718;
                                                                                        for (;;) {
                                                                                            u32 v663 = At<u32>((void*)l151, 0x0);
                                                                                            if (v663 == 0xCDF88CA0u) {
                                                                                                u64 t719 = (u64)(v660 + (v661 << 2));
                                                                                                if (l151 == t719) {
                                                                                                    m1734 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                                    break;
                                                                                                } else {
                                                                                                    u64 v664 = At<u64>((void*)v659, 0xB0);
                                                                                                    u64 t720 = (u64)(l151 - v660);
                                                                                                    u64 t721 = (u64)(v664 + t720);
                                                                                                    m1734 = t721;
                                                                                                    break;
                                                                                                }
                                                                                            } else {
                                                                                                u64 t722 = (u64)(l152 - 0x4ull);
                                                                                                if (l152 != 0x4ull) {
                                                                                                    u64 nl151 = (u64)((u64)l151 + 0x4);
                                                                                                    u64 nl152 = t722;
                                                                                                    l151 = nl151;
                                                                                                    l152 = nl152;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m1734 = (u64)(u64)G_71013CE3C0;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        m1741 = m1734;
                                                                                    }
                                                                                    u32 v665 = At<u32>((void*)m1741, 0x0);
                                                                                    f32 m1844;
                                                                                    if ((u32)(v665 + 0x1u) == 0) {
                                                                                        f32 m1747;
                                                                                        if (t714 <= 8.0f) {
                                                                                            f32 v666 = At<f32>((void*)v645, 0x710);
                                                                                            f32 t723 = __builtin_fabsf(v666);
                                                                                            f32 v667 = At<f32>(G_71013BE4D4, 0);
                                                                                            f32 t724 = t723 * v667;
                                                                                            f32 t725 = t724 / 90.0f;
                                                                                            f32 t726 = t725 + 1.0f;
                                                                                            m1747 = t726;
                                                                                        } else {
                                                                                            m1747 = 1.0f;
                                                                                        }
                                                                                        m1844 = m1747;
                                                                                    } else {
                                                                                        u64 v668 = At<u64>(frame, 0xA8);
                                                                                        u64 t727 = (u64)((u64)v665 & 0x1FFFFull);
                                                                                        u64 t729 = (u64)&((Elem10*)((u8*)v668))[t727];
                                                                                        u64 v669 = At<u64>((void*)t729, 0x0);
                                                                                        f32 m1837;
                                                                                        if (v669 == 0) {
                                                                                            f32 m1751;
                                                                                            if (t714 <= 8.0f) {
                                                                                                f32 v670 = At<f32>((void*)v645, 0x710);
                                                                                                f32 t730 = __builtin_fabsf(v670);
                                                                                                f32 v671 = At<f32>(G_71013BE4D4, 0);
                                                                                                f32 t731 = t730 * v671;
                                                                                                f32 t732 = t731 / 90.0f;
                                                                                                f32 t733 = t732 + 1.0f;
                                                                                                m1751 = t733;
                                                                                            } else {
                                                                                                m1751 = 1.0f;
                                                                                            }
                                                                                            m1837 = m1751;
                                                                                        } else {
                                                                                            u32 v672 = At<u32>((void*)v669, 0x18);
                                                                                            f32 m1830;
                                                                                            if (v672 != v665) {
                                                                                                f32 m1755;
                                                                                                if (t714 <= 8.0f) {
                                                                                                    f32 v673 = At<f32>((void*)v645, 0x710);
                                                                                                    f32 t734 = __builtin_fabsf(v673);
                                                                                                    f32 v674 = At<f32>(G_71013BE4D4, 0);
                                                                                                    f32 t735 = t734 * v674;
                                                                                                    f32 t736 = t735 / 90.0f;
                                                                                                    f32 t737 = t736 + 1.0f;
                                                                                                    m1755 = t737;
                                                                                                } else {
                                                                                                    m1755 = 1.0f;
                                                                                                }
                                                                                                m1830 = m1755;
                                                                                            } else {
                                                                                                u32 v675 = (u32)At<u8>((void*)v669, 0x1C);
                                                                                                u32 t738 = (u32)(v675 & 0x6u);
                                                                                                f32 m1823;
                                                                                                if (t738 != 0x2u) {
                                                                                                    f32 m1759;
                                                                                                    if (t714 <= 8.0f) {
                                                                                                        f32 v676 = At<f32>((void*)v645, 0x710);
                                                                                                        f32 t739 = __builtin_fabsf(v676);
                                                                                                        f32 v677 = At<f32>(G_71013BE4D4, 0);
                                                                                                        f32 t740 = t739 * v677;
                                                                                                        f32 t741 = t740 / 90.0f;
                                                                                                        f32 t742 = t741 + 1.0f;
                                                                                                        m1759 = t742;
                                                                                                    } else {
                                                                                                        m1759 = 1.0f;
                                                                                                    }
                                                                                                    m1823 = m1759;
                                                                                                } else {
                                                                                                    u64 v678 = At<u64>((void*)v669, 0x0);
                                                                                                    u64 v679 = At<u64>((void*)v678, 0x10);
                                                                                                    u32 r75 = ((u32 (*)(u64, f32, f32, f32, f32))v679)(v669, v658, vgetq_lane_f32(t713, 0), vgetq_lane_f32(t710, 0), vgetq_lane_f32(t711, 0));
                                                                                                    f32 m1816;
                                                                                                    if (r75 != 0xCDF88CA0u) {
                                                                                                        f32 m1763;
                                                                                                        if (t714 <= 8.0f) {
                                                                                                            f32 v680 = At<f32>((void*)v645, 0x710);
                                                                                                            f32 t743 = __builtin_fabsf(v680);
                                                                                                            f32 v681 = At<f32>(G_71013BE4D4, 0);
                                                                                                            f32 t744 = t743 * v681;
                                                                                                            f32 t745 = t744 / 90.0f;
                                                                                                            f32 t746 = t745 + 1.0f;
                                                                                                            m1763 = t746;
                                                                                                        } else {
                                                                                                            m1763 = 1.0f;
                                                                                                        }
                                                                                                        m1816 = m1763;
                                                                                                    } else {
                                                                                                        u64 v682 = At<u64>((void*)v669, 0x0);
                                                                                                        u64 v683 = At<u64>((void*)v682, 0x10);
                                                                                                        u32 r76 = ((u32 (*)(u64))v683)(v669);
                                                                                                        f32 m1811;
                                                                                                        if (r76 != 0xCDF88CA0u) {
                                                                                                            f32 m1766;
                                                                                                            if (t714 <= 8.0f) {
                                                                                                                f32 v684 = At<f32>((void*)v645, 0x710);
                                                                                                                f32 t747 = __builtin_fabsf(v684);
                                                                                                                f32 v685 = At<f32>(G_71013BE4D4, 0);
                                                                                                                f32 t748 = t747 * v685;
                                                                                                                f32 t749 = t748 / 90.0f;
                                                                                                                f32 t750 = t749 + 1.0f;
                                                                                                                m1766 = t750;
                                                                                                            } else {
                                                                                                                m1766 = 1.0f;
                                                                                                            }
                                                                                                            m1811 = m1766;
                                                                                                        } else {
                                                                                                            u64 v686 = self->mUnk30;
                                                                                                            u64 v687 = (u64)(s32)At<u32>((void*)v669, 0xA8);
                                                                                                            u32 v688 = At<u32>((void*)v686, 0xB0);
                                                                                                            u64 v689 = At<u64>((void*)v669, 0xB0);
                                                                                                            u64 t751 = (u64)(v689 + (v687 << 2));
                                                                                                            u64 m1773;
                                                                                                            if ((s32)(u32)v687 < (s32)0x1u) {
                                                                                                                m1773 = v689;
                                                                                                            } else {
                                                                                                                u64 t752 = (u64)(v687 & 0x3FFFFFFFFFFFFFFFull);
                                                                                                                u64 m1767;
                                                                                                                u64 l153 = v689;
                                                                                                                u64 l154 = t752;
                                                                                                                for (;;) {
                                                                                                                    u64 t753 = (u64)(l154 >> 1);
                                                                                                                    u64 t754 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l154 >> 1));
                                                                                                                    u64 t755 = (u64)(l154 + t754);
                                                                                                                    u64 t756 = (u64)(l153 + (t753 << 2));
                                                                                                                    u32 v690 = At<u32>((void*)t756, 0x0);
                                                                                                                    u64 t757 = (u64)((v690 < v688) ? t755 : t753);
                                                                                                                    u64 t758 = (u64)((v690 < v688) ? (u64)((u64)t756 + 0x4) : l153);
                                                                                                                    if ((s64)t757 > (s64)0x0ull) {
                                                                                                                        u64 nl153 = t758;
                                                                                                                        u64 nl154 = t757;
                                                                                                                        l153 = nl153;
                                                                                                                        l154 = nl154;
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        m1767 = t758;
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                                m1773 = m1767;
                                                                                                            }
                                                                                                            f32 m1805;
                                                                                                            if (t751 == m1773) {
                                                                                                                f32 m1776;
                                                                                                                if (t714 <= 8.0f) {
                                                                                                                    f32 v691 = At<f32>((void*)v645, 0x710);
                                                                                                                    f32 t759 = __builtin_fabsf(v691);
                                                                                                                    f32 v692 = At<f32>(G_71013BE4D4, 0);
                                                                                                                    f32 t760 = t759 * v692;
                                                                                                                    f32 t761 = t760 / 90.0f;
                                                                                                                    f32 t762 = t761 + 1.0f;
                                                                                                                    m1776 = t762;
                                                                                                                } else {
                                                                                                                    m1776 = 1.0f;
                                                                                                                }
                                                                                                                m1805 = m1776;
                                                                                                            } else {
                                                                                                                u32 v693 = At<u32>((void*)m1773, 0x0);
                                                                                                                f32 m1800;
                                                                                                                if (v693 <= v688) {
                                                                                                                    u64 v694 = At<u64>((void*)v669, 0xC0);  // cold
                                                                                                                    f32 m1792;  // cold
                                                                                                                    if (v694 == 0) {  // cold
                                                                                                                        f32 m1780;  // cold
                                                                                                                        if (t714 <= 8.0f) {  // cold
                                                                                                                            f32 v695 = At<f32>((void*)v645, 0x710);  // cold
                                                                                                                            f32 t763 = __builtin_fabsf(v695);  // cold
                                                                                                                            f32 v696 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                            f32 t764 = t763 * v696;  // cold
                                                                                                                            f32 t765 = t764 / 90.0f;  // cold
                                                                                                                            f32 t766 = t765 + 1.0f;  // cold
                                                                                                                            m1780 = t766;  // cold
                                                                                                                        } else {
                                                                                                                            m1780 = 1.0f;  // cold
                                                                                                                        }
                                                                                                                        m1792 = m1780;  // cold
                                                                                                                    } else {
                                                                                                                        u64 t767 = (u64)(m1773 - v689);  // cold
                                                                                                                        u64 t768 = (u64)(v694 + (t767 << 1));  // cold
                                                                                                                        u32 v697 = (u32)At<u8>((void*)t768, 0x4);  // cold
                                                                                                                        f32 m1788;  // cold
                                                                                                                        if (v697 == 0) {  // cold
                                                                                                                            f32 m1784;  // cold
                                                                                                                            if (t714 <= 8.0f) {  // cold
                                                                                                                                f32 v698 = At<f32>((void*)v645, 0x710);  // cold
                                                                                                                                f32 t769 = __builtin_fabsf(v698);  // cold
                                                                                                                                f32 v699 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                                f32 t770 = t769 * v699;  // cold
                                                                                                                                f32 t771 = t770 / 90.0f;  // cold
                                                                                                                                f32 t772 = t771 + 1.0f;  // cold
                                                                                                                                m1784 = t772;  // cold
                                                                                                                            } else {
                                                                                                                                m1784 = 1.0f;  // cold
                                                                                                                            }
                                                                                                                            m1788 = m1784;  // cold
                                                                                                                        } else {
                                                                                                                            f32 t773 = (!(t714 <= 30.0f)) ? 1.0f : 20.0f;  // cold
                                                                                                                            m1788 = t773;  // cold
                                                                                                                        }
                                                                                                                        m1792 = m1788;  // cold
                                                                                                                    }
                                                                                                                    m1800 = m1792;  // cold
                                                                                                                } else {
                                                                                                                    f32 m1796;
                                                                                                                    if (t714 <= 8.0f) {
                                                                                                                        f32 v700 = At<f32>((void*)v645, 0x710);
                                                                                                                        f32 t774 = __builtin_fabsf(v700);
                                                                                                                        f32 v701 = At<f32>(G_71013BE4D4, 0);
                                                                                                                        f32 t775 = t774 * v701;
                                                                                                                        f32 t776 = t775 / 90.0f;
                                                                                                                        f32 t777 = t776 + 1.0f;
                                                                                                                        m1796 = t777;
                                                                                                                    } else {
                                                                                                                        m1796 = 1.0f;
                                                                                                                    }
                                                                                                                    m1800 = m1796;
                                                                                                                }
                                                                                                                m1805 = m1800;
                                                                                                            }
                                                                                                            m1811 = m1805;
                                                                                                        }
                                                                                                        m1816 = m1811;
                                                                                                    }
                                                                                                    m1823 = m1816;
                                                                                                }
                                                                                                m1830 = m1823;
                                                                                            }
                                                                                            m1837 = m1830;
                                                                                        }
                                                                                        m1844 = m1837;
                                                                                    }
                                                                                    m1851 = m1844;
                                                                                }
                                                                                m1858 = m1851;
                                                                            }
                                                                            m1865 = m1858;
                                                                        }
                                                                        m1872 = m1865;
                                                                    }
                                                                    m1879 = m1872;
                                                                }
                                                                m1886 = m1879;
                                                            }
                                                            m1893 = m1886;
                                                        }
                                                        m1900 = m1893;
                                                    }
                                                    f32 v702 = self->mUnk5AC;
                                                    At<u64>(self, 0x58C) = 0x3FC000003F99999A;
                                                    u32 v703 = self->mUnk594;
                                                    f32 t778 = m1900 - v702;
                                                    f32 t779 = t778 * 10.0f;
                                                    f32 t780 = __builtin_elementwise_fma(t779, f0, v702);
                                                    self->mUnk5AC = t780;
                                                    if (v703 != 0x1u) {
                                                        if (!(v703 != 0)) {
                                                            f32 v704 = At<f32>(G_71013BE790, 0);
                                                            if (t780 <= v704) {
                                                                u32 v705 = At<u32>(G_71019F49E8, 0);
                                                                self->mUnk594 = 0x1;
                                                                u64 v706 = self->mUnk20;
                                                                u32 v707 = self->mUnk18;
                                                                At<u32>(frame, 0x50) = v707;
                                                                u64 v708 = At<u64>((void*)v706, 0x38);
                                                                At<u8>(frame, 0x84) = 0x1;
                                                                Floats4f r77 = Fn_memcpy((frame + 0x54), v708, 0x30);
                                                                u64 v709 = At<u64>(G_7101822E08, 0);
                                                                At<u64>(frame, 0x88) = 0x0;
                                                                At<u64>(frame, 0x90) = v709;
                                                                __atomic_add_fetch((u32*)((u8*)v709 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u64 v710 = self->mUnk10;
                                                                u64 v711 = (u64)(s32)At<u32>((void*)v710, 0x30);
                                                                if (!((u32)v711 == 0)) {
                                                                    u64 v712 = At<u64>((void*)v710, 0x38);
                                                                    u64 t785 = (u64)(v711 << 6);
                                                                    f32 l155 = r77.f0;
                                                                    f32 l156 = r77.f1;
                                                                    f32 l157 = r77.f2;
                                                                    f32 l158 = r77.f3;
                                                                    u64 l159 = 0x0;
                                                                    u64 l160 = t785;
                                                                    u64 l161 = v712;
                                                                    for (;;) {
                                                                        u32 v713 = At<u32>((void*)l161, 0x0);
                                                                        u64 m1910;
                                                                        if (v713 != v705) {
                                                                            m1910 = l159;
                                                                        } else {
                                                                            Pair2 p78 = Fn_FireConnection(self, (u64)(u64)a1, l161, (frame + 0x88), (frame + 0x50));
                                                                            u64 r78 = p78.x;
                                                                            u64 y78 = p78.y;
                                                                            m1910 = y78;
                                                                        }
                                                                        u64 t786 = (u64)(l160 - 0x40ull);
                                                                        if (l160 != 0x40ull) {
                                                                            u64 nl159 = m1910;
                                                                            u64 nl160 = t786;
                                                                            u64 nl161 = (u64)((u64)l161 + 0x40);
                                                                            l159 = nl159;
                                                                            l160 = nl160;
                                                                            l161 = nl161;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                u64 v714 = At<u64>(frame, 0x90);
                                                                u32 m1924;
                                                                u32 t788 = __atomic_sub_fetch((u32*)((u8*)v714 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m1924 = t788;
                                                                if (!((s32)m1924 > (s32)0x0u)) {
                                                                    u64 v715 = At<u64>(frame, 0x90);
                                                                    u64 v716 = At<u64>((void*)v715, 0x0);
                                                                    u64 v717 = At<u64>((void*)v716, 0x8);
                                                                    ((void (*)(u64))v717)(v715);
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        if (t780 >= 1.5f) {
                                                            u32 v718 = At<u32>(G_71019F49E4, 0);
                                                            self->mUnk594 = 0x0;
                                                            u64 v719 = self->mUnk20;
                                                            u32 v720 = self->mUnk18;
                                                            At<u32>(frame, 0x50) = v720;
                                                            u64 v721 = At<u64>((void*)v719, 0x38);
                                                            At<u8>(frame, 0x84) = 0x1;
                                                            Floats4f r80 = Fn_memcpy((frame + 0x54), v721, 0x30);
                                                            u64 v722 = At<u64>(G_7101822E08, 0);
                                                            At<u64>(frame, 0x88) = 0x0;
                                                            At<u64>(frame, 0x90) = v722;
                                                            __atomic_add_fetch((u32*)((u8*)v722 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            u64 v723 = self->mUnk10;
                                                            u64 v724 = (u64)(s32)At<u32>((void*)v723, 0x30);
                                                            if (!((u32)v724 == 0)) {
                                                                u64 v725 = At<u64>((void*)v723, 0x38);
                                                                u64 t795 = (u64)(v724 << 6);
                                                                f32 l162 = r80.f0;
                                                                f32 l163 = r80.f1;
                                                                f32 l164 = r80.f2;
                                                                f32 l165 = r80.f3;
                                                                u64 l166 = 0x0;
                                                                u64 l167 = t795;
                                                                u64 l168 = v725;
                                                                for (;;) {
                                                                    u32 v726 = At<u32>((void*)l168, 0x0);
                                                                    u64 m1948;
                                                                    if (v726 != v718) {
                                                                        m1948 = l166;
                                                                    } else {
                                                                        Pair2 p81 = Fn_FireConnection(self, (u64)(u64)a1, l168, (frame + 0x88), (frame + 0x50));
                                                                        u64 r81 = p81.x;
                                                                        u64 y81 = p81.y;
                                                                        m1948 = y81;
                                                                    }
                                                                    u64 t796 = (u64)(l167 - 0x40ull);
                                                                    if (l167 != 0x40ull) {
                                                                        u64 nl166 = m1948;
                                                                        u64 nl167 = t796;
                                                                        u64 nl168 = (u64)((u64)l168 + 0x40);
                                                                        l166 = nl166;
                                                                        l167 = nl167;
                                                                        l168 = nl168;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v727 = At<u64>(frame, 0x90);
                                                            u32 m1962;
                                                            u32 t798 = __atomic_sub_fetch((u32*)((u8*)v727 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1962 = t798;
                                                            if (!((s32)m1962 > (s32)0x0u)) {
                                                                u64 v728 = At<u64>(frame, 0x90);
                                                                u64 v729 = At<u64>((void*)v728, 0x0);
                                                                u64 v730 = At<u64>((void*)v729, 0x8);
                                                                ((void (*)(u64))v730)(v728);
                                                            }
                                                        } else {
                                                            if (!(v703 != 0)) {
                                                                f32 v731 = At<f32>(G_71013BE790, 0);
                                                                if (t780 <= v731) {
                                                                    u32 v732 = At<u32>(G_71019F49E8, 0);
                                                                    self->mUnk594 = 0x1;
                                                                    u64 v733 = self->mUnk20;
                                                                    u32 v734 = self->mUnk18;
                                                                    At<u32>(frame, 0x50) = v734;
                                                                    u64 v735 = At<u64>((void*)v733, 0x38);
                                                                    At<u8>(frame, 0x84) = 0x1;
                                                                    Floats4f r83 = Fn_memcpy((frame + 0x54), v735, 0x30);
                                                                    u64 v736 = At<u64>(G_7101822E08, 0);
                                                                    At<u64>(frame, 0x88) = 0x0;
                                                                    At<u64>(frame, 0x90) = v736;
                                                                    __atomic_add_fetch((u32*)((u8*)v736 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    u64 v737 = self->mUnk10;
                                                                    u64 v738 = (u64)(s32)At<u32>((void*)v737, 0x30);
                                                                    if (!((u32)v738 == 0)) {
                                                                        u64 v739 = At<u64>((void*)v737, 0x38);
                                                                        u64 t805 = (u64)(v738 << 6);
                                                                        f32 l169 = r83.f0;
                                                                        f32 l170 = r83.f1;
                                                                        f32 l171 = r83.f2;
                                                                        f32 l172 = r83.f3;
                                                                        u64 l173 = 0x0;
                                                                        u64 l174 = t805;
                                                                        u64 l175 = v739;
                                                                        for (;;) {
                                                                            u32 v740 = At<u32>((void*)l175, 0x0);
                                                                            u64 m1974;
                                                                            if (v740 != v732) {
                                                                                m1974 = l173;
                                                                            } else {
                                                                                Pair2 p84 = Fn_FireConnection(self, (u64)(u64)a1, l175, (frame + 0x88), (frame + 0x50));
                                                                                u64 r84 = p84.x;
                                                                                u64 y84 = p84.y;
                                                                                m1974 = y84;
                                                                            }
                                                                            u64 t806 = (u64)(l174 - 0x40ull);
                                                                            if (l174 != 0x40ull) {
                                                                                u64 nl173 = m1974;
                                                                                u64 nl174 = t806;
                                                                                u64 nl175 = (u64)((u64)l175 + 0x40);
                                                                                l173 = nl173;
                                                                                l174 = nl174;
                                                                                l175 = nl175;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 v741 = At<u64>(frame, 0x90);
                                                                    u32 m1988;
                                                                    u32 t808 = __atomic_sub_fetch((u32*)((u8*)v741 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m1988 = t808;
                                                                    if (!((s32)m1988 > (s32)0x0u)) {
                                                                        u64 v742 = At<u64>(frame, 0x90);
                                                                        u64 v743 = At<u64>((void*)v742, 0x0);
                                                                        u64 v744 = At<u64>((void*)v743, 0x8);
                                                                        ((void (*)(u64))v744)(v742);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    u64 v745 = self->mUnk20;
                                                    u64 v746 = At<u64>((void*)v745, 0xF0);
                                                    u64 v747 = (u64)(s32)At<u32>((void*)v745, 0xE8);
                                                    u64 m2029;
                                                    if ((u32)v747 == 0) {
                                                        u64 t811 = (u64)(v746 + (v747 << 2));
                                                        u64 m2018;
                                                        if (v746 == t811) {
                                                            m2018 = (u64)(u64)G_71013CE3C0;  // cold
                                                        } else {
                                                            u64 v748 = At<u64>((void*)v745, 0xB0);
                                                            u64 t812 = (u64)(v746 - v746);
                                                            u64 t813 = (u64)(v748 + t812);
                                                            m2018 = t813;
                                                        }
                                                        m2029 = m2018;
                                                    } else {
                                                        u64 t814 = (u64)(v747 << 2);
                                                        u64 m2022;
                                                        u64 l176 = v746;
                                                        u64 l177 = t814;
                                                        for (;;) {
                                                            u32 v749 = At<u32>((void*)l176, 0x0);
                                                            if (v749 == 0x647EFCCAu) {
                                                                u64 t815 = (u64)(v746 + (v747 << 2));
                                                                if (l176 == t815) {
                                                                    m2022 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    break;
                                                                } else {
                                                                    u64 v750 = At<u64>((void*)v745, 0xB0);
                                                                    u64 t816 = (u64)(l176 - v746);
                                                                    u64 t817 = (u64)(v750 + t816);
                                                                    m2022 = t817;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t818 = (u64)(l177 - 0x4ull);
                                                                if (l177 != 0x4ull) {
                                                                    u64 nl176 = (u64)((u64)l176 + 0x4);
                                                                    u64 nl177 = t818;
                                                                    l176 = nl176;
                                                                    l177 = nl177;
                                                                    continue;
                                                                } else {
                                                                    m2022 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m2029 = m2022;
                                                    }
                                                    u32 v751 = At<u32>((void*)m2029, 0x0);
                                                    if (!((u32)(v751 + 0x1u) == 0)) {
                                                        u64 v752 = At<u64>(frame, 0xA8);
                                                        u64 t819 = (u64)((u64)v751 & 0x1FFFFull);
                                                        u64 t821 = (u64)&((Elem10*)((u8*)v752))[t819];
                                                        u64 v753 = At<u64>((void*)t821, 0x0);
                                                        if (!(v753 == 0)) {
                                                            u32 v754 = At<u32>((void*)v753, 0x18);
                                                            if (!(v754 != v751)) {
                                                                u32 v755 = (u32)At<u8>((void*)v753, 0x1C);
                                                                u32 t822 = (u32)(v755 & 0x6u);
                                                                if (!(t822 != 0x2u)) {
                                                                    u64 v756 = At<u64>((void*)v753, 0x0);
                                                                    u64 v757 = At<u64>((void*)v756, 0x10);
                                                                    u32 r86 = ((u32 (*)(u64))v757)(v753);
                                                                    if (!(r86 != 0x647EFCCAu)) {
                                                                        f32 v758 = self->mUnk5AC;
                                                                        At<f32>((void*)v753, 0x2A0) = v758;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    u32 v759 = At<u32>((void*)v142, 0x138);
                                                    if (!((s32)v759 > (s32)0x0u)) {
                                                        u64 v760 = self->mUnk20;
                                                        u64 v761 = At<u64>((void*)v760, 0xF0);
                                                        u64 v762 = (u64)(s32)At<u32>((void*)v760, 0xE8);
                                                        u64 m2066;
                                                        if ((u32)v762 == 0) {
                                                            u64 t823 = (u64)(v761 + (v762 << 2));
                                                            u64 m2055;
                                                            if (v761 == t823) {
                                                                m2055 = (u64)(u64)G_71013CE3C0;  // cold
                                                            } else {
                                                                u64 v763 = At<u64>((void*)v760, 0xB0);
                                                                u64 t824 = (u64)(v761 - v761);
                                                                u64 t825 = (u64)(v763 + t824);
                                                                m2055 = t825;
                                                            }
                                                            m2066 = m2055;
                                                        } else {
                                                            u64 t826 = (u64)(v762 << 2);
                                                            u64 m2059;
                                                            u64 l178 = v761;
                                                            u64 l179 = t826;
                                                            for (;;) {
                                                                u32 v764 = At<u32>((void*)l178, 0x0);
                                                                if (v764 == 0xD77368BBu) {
                                                                    u64 t827 = (u64)(v761 + (v762 << 2));
                                                                    if (l178 == t827) {
                                                                        m2059 = (u64)(u64)G_71013CE3C0;  // cold
                                                                        break;
                                                                    } else {
                                                                        u64 v765 = At<u64>((void*)v760, 0xB0);
                                                                        u64 t828 = (u64)(l178 - v761);
                                                                        u64 t829 = (u64)(v765 + t828);
                                                                        m2059 = t829;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t830 = (u64)(l179 - 0x4ull);
                                                                    if (l179 != 0x4ull) {
                                                                        u64 nl178 = (u64)((u64)l178 + 0x4);
                                                                        u64 nl179 = t830;
                                                                        l178 = nl178;
                                                                        l179 = nl179;
                                                                        continue;
                                                                    } else {
                                                                        m2059 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m2066 = m2059;
                                                        }
                                                        u32 v766 = At<u32>((void*)m2066, 0x0);
                                                        f32 m2240;
                                                        if ((u32)(v766 + 0x1u) == 0) {
                                                            m2240 = 1.0f;
                                                        } else {
                                                            u64 v767 = At<u64>(frame, 0xA8);
                                                            u64 t831 = (u64)((u64)v766 & 0x1FFFFull);
                                                            u64 t833 = (u64)&((Elem10*)((u8*)v767))[t831];
                                                            u64 v768 = At<u64>((void*)t833, 0x0);
                                                            f32 m2233;
                                                            if (v768 == 0) {
                                                                m2233 = 1.0f;
                                                            } else {
                                                                u32 v769 = At<u32>((void*)v768, 0x18);
                                                                f32 m2226;
                                                                if (v769 != v766) {
                                                                    m2226 = 1.0f;
                                                                } else {
                                                                    u32 v770 = (u32)At<u8>((void*)v768, 0x1C);
                                                                    u32 t834 = (u32)(v770 & 0x6u);
                                                                    f32 m2219;
                                                                    if (t834 != 0x2u) {
                                                                        m2219 = 1.0f;
                                                                    } else {
                                                                        u64 v771 = At<u64>((void*)v768, 0x0);
                                                                        u64 v772 = At<u64>((void*)v771, 0x10);
                                                                        u32 r87 = ((u32 (*)(u64))v772)(v768);
                                                                        f32 m2212;
                                                                        if (r87 != 0xD77368BBu) {
                                                                            m2212 = 1.0f;
                                                                        } else {
                                                                            u64 v773 = At<u64>((void*)v768, 0x0);
                                                                            u64 v774 = At<u64>((void*)v773, 0x10);
                                                                            u32 r88 = ((u32 (*)(u64))v774)(v768);
                                                                            f32 m2205;
                                                                            if (r88 != 0xD77368BBu) {
                                                                                m2205 = 1.0f;
                                                                            } else {
                                                                                f32 v775 = At<f32>((void*)v768, 0x3B8);
                                                                                f32 t835 = v775 * v775;
                                                                                f32 v776 = At<f32>((void*)v768, 0x3BC);
                                                                                f32 v777 = At<f32>((void*)v768, 0x3C0);
                                                                                f32 t836 = __builtin_elementwise_fma(v776, v776, t835);
                                                                                f32 t837 = __builtin_elementwise_fma(v777, v777, t836);
                                                                                f32 m2198;
                                                                                if (!(t837 > 0.0f)) {
                                                                                    m2198 = 1.0f;
                                                                                } else {
                                                                                    u64 v778 = At<u64>(frame, 0x20);
                                                                                    u64 v779 = At<u64>(frame, 0x28);
                                                                                    f64 v780 = At<f64>(G_71013BF2E0, 0);
                                                                                    v4f t838 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t837, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v778), vcreate_u64(v779))), 0);
                                                                                    v4f t839 = vcombine_f32(vget_low_f32(vmaxq_f32(t838, vreinterpretq_f32_f64(vsetq_lane_f64(v780, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t840 = vcombine_f32(vrsqrte_f32(vget_low_f32(t839)), vdup_n_f32(0));
                                                                                    v4f t841 = vcombine_f32(vmul_f32(vget_low_f32(t840), vget_low_f32(t840)), vdup_n_f32(0));
                                                                                    v4f t842 = vcombine_f32(vrsqrts_f32(vget_low_f32(t839), vget_low_f32(t841)), vdup_n_f32(0));
                                                                                    v4f t843 = vcombine_f32(vmul_f32(vget_low_f32(t840), vget_low_f32(t842)), vdup_n_f32(0));
                                                                                    v4f t844 = vcombine_f32(vmul_f32(vget_low_f32(t843), vget_low_f32(t843)), vdup_n_f32(0));
                                                                                    v4f t845 = vcombine_f32(vrsqrts_f32(vget_low_f32(t839), vget_low_f32(t844)), vdup_n_f32(0));
                                                                                    v4f t846 = vcombine_f32(vmul_f32(vget_low_f32(t843), vget_low_f32(t845)), vdup_n_f32(0));
                                                                                    f32 t847 = t837 * vgetq_lane_f32(t846, 0);
                                                                                    f32 v781 = At<f32>(G_71013BEC88, 0);
                                                                                    f32 m2191;
                                                                                    if (!(t847 >= v781)) {
                                                                                        m2191 = 1.0f;
                                                                                    } else {
                                                                                        u64 v782 = self->mUnk20;
                                                                                        u64 v783 = At<u64>((void*)v782, 0xF0);
                                                                                        u64 v784 = (u64)(s32)At<u32>((void*)v782, 0xE8);
                                                                                        u64 m2081;
                                                                                        if ((u32)v784 == 0) {
                                                                                            u64 t848 = (u64)(v783 + (v784 << 2));
                                                                                            u64 m2070;
                                                                                            if (v783 == t848) {
                                                                                                m2070 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                            } else {
                                                                                                u64 v785 = At<u64>((void*)v782, 0xB0);
                                                                                                u64 t849 = (u64)(v783 - v783);
                                                                                                u64 t850 = (u64)(v785 + t849);
                                                                                                m2070 = t850;
                                                                                            }
                                                                                            m2081 = m2070;
                                                                                        } else {
                                                                                            u64 t851 = (u64)(v784 << 2);
                                                                                            u64 m2074;
                                                                                            u64 l180 = v783;
                                                                                            u64 l181 = t851;
                                                                                            for (;;) {
                                                                                                u32 v786 = At<u32>((void*)l180, 0x0);
                                                                                                if (v786 == 0xCDF88CA0u) {
                                                                                                    u64 t852 = (u64)(v783 + (v784 << 2));
                                                                                                    if (l180 == t852) {
                                                                                                        m2074 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                                        break;
                                                                                                    } else {
                                                                                                        u64 v787 = At<u64>((void*)v782, 0xB0);
                                                                                                        u64 t853 = (u64)(l180 - v783);
                                                                                                        u64 t854 = (u64)(v787 + t853);
                                                                                                        m2074 = t854;
                                                                                                        break;
                                                                                                    }
                                                                                                } else {
                                                                                                    u64 t855 = (u64)(l181 - 0x4ull);
                                                                                                    if (l181 != 0x4ull) {
                                                                                                        u64 nl180 = (u64)((u64)l180 + 0x4);
                                                                                                        u64 nl181 = t855;
                                                                                                        l180 = nl180;
                                                                                                        l181 = nl181;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        m2074 = (u64)(u64)G_71013CE3C0;
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            m2081 = m2074;
                                                                                        }
                                                                                        u32 v788 = At<u32>((void*)m2081, 0x0);
                                                                                        f32 m2184;
                                                                                        if ((u32)(v788 + 0x1u) == 0) {
                                                                                            f32 m2087;
                                                                                            if (t847 <= 8.0f) {
                                                                                                f32 v789 = At<f32>((void*)v768, 0x710);
                                                                                                f32 t856 = __builtin_fabsf(v789);
                                                                                                f32 v790 = At<f32>(G_71013BE4D4, 0);
                                                                                                f32 t857 = t856 * v790;
                                                                                                f32 t858 = t857 / 90.0f;
                                                                                                f32 t859 = t858 + 1.0f;
                                                                                                m2087 = t859;
                                                                                            } else {
                                                                                                m2087 = 1.0f;
                                                                                            }
                                                                                            m2184 = m2087;
                                                                                        } else {
                                                                                            u64 v791 = At<u64>(frame, 0xA8);
                                                                                            u64 t860 = (u64)((u64)v788 & 0x1FFFFull);
                                                                                            u64 t862 = (u64)&((Elem10*)((u8*)v791))[t860];
                                                                                            u64 v792 = At<u64>((void*)t862, 0x0);
                                                                                            f32 m2177;
                                                                                            if (v792 == 0) {
                                                                                                f32 m2091;
                                                                                                if (t847 <= 8.0f) {
                                                                                                    f32 v793 = At<f32>((void*)v768, 0x710);
                                                                                                    f32 t863 = __builtin_fabsf(v793);
                                                                                                    f32 v794 = At<f32>(G_71013BE4D4, 0);
                                                                                                    f32 t864 = t863 * v794;
                                                                                                    f32 t865 = t864 / 90.0f;
                                                                                                    f32 t866 = t865 + 1.0f;
                                                                                                    m2091 = t866;
                                                                                                } else {
                                                                                                    m2091 = 1.0f;
                                                                                                }
                                                                                                m2177 = m2091;
                                                                                            } else {
                                                                                                u32 v795 = At<u32>((void*)v792, 0x18);
                                                                                                f32 m2170;
                                                                                                if (v795 != v788) {
                                                                                                    f32 m2095;
                                                                                                    if (t847 <= 8.0f) {
                                                                                                        f32 v796 = At<f32>((void*)v768, 0x710);
                                                                                                        f32 t867 = __builtin_fabsf(v796);
                                                                                                        f32 v797 = At<f32>(G_71013BE4D4, 0);
                                                                                                        f32 t868 = t867 * v797;
                                                                                                        f32 t869 = t868 / 90.0f;
                                                                                                        f32 t870 = t869 + 1.0f;
                                                                                                        m2095 = t870;
                                                                                                    } else {
                                                                                                        m2095 = 1.0f;
                                                                                                    }
                                                                                                    m2170 = m2095;
                                                                                                } else {
                                                                                                    u32 v798 = (u32)At<u8>((void*)v792, 0x1C);
                                                                                                    u32 t871 = (u32)(v798 & 0x6u);
                                                                                                    f32 m2163;
                                                                                                    if (t871 != 0x2u) {
                                                                                                        f32 m2099;
                                                                                                        if (t847 <= 8.0f) {
                                                                                                            f32 v799 = At<f32>((void*)v768, 0x710);
                                                                                                            f32 t872 = __builtin_fabsf(v799);
                                                                                                            f32 v800 = At<f32>(G_71013BE4D4, 0);
                                                                                                            f32 t873 = t872 * v800;
                                                                                                            f32 t874 = t873 / 90.0f;
                                                                                                            f32 t875 = t874 + 1.0f;
                                                                                                            m2099 = t875;
                                                                                                        } else {
                                                                                                            m2099 = 1.0f;
                                                                                                        }
                                                                                                        m2163 = m2099;
                                                                                                    } else {
                                                                                                        u64 v801 = At<u64>((void*)v792, 0x0);
                                                                                                        u64 v802 = At<u64>((void*)v801, 0x10);
                                                                                                        u32 r89 = ((u32 (*)(u64, f32, f32, f32, f32))v802)(v792, v781, vgetq_lane_f32(t846, 0), vgetq_lane_f32(t843, 0), vgetq_lane_f32(t844, 0));
                                                                                                        f32 m2156;
                                                                                                        if (r89 != 0xCDF88CA0u) {
                                                                                                            f32 m2103;
                                                                                                            if (t847 <= 8.0f) {
                                                                                                                f32 v803 = At<f32>((void*)v768, 0x710);
                                                                                                                f32 t876 = __builtin_fabsf(v803);
                                                                                                                f32 v804 = At<f32>(G_71013BE4D4, 0);
                                                                                                                f32 t877 = t876 * v804;
                                                                                                                f32 t878 = t877 / 90.0f;
                                                                                                                f32 t879 = t878 + 1.0f;
                                                                                                                m2103 = t879;
                                                                                                            } else {
                                                                                                                m2103 = 1.0f;
                                                                                                            }
                                                                                                            m2156 = m2103;
                                                                                                        } else {
                                                                                                            u64 v805 = At<u64>((void*)v792, 0x0);
                                                                                                            u64 v806 = At<u64>((void*)v805, 0x10);
                                                                                                            u32 r90 = ((u32 (*)(u64))v806)(v792);
                                                                                                            f32 m2151;
                                                                                                            if (r90 != 0xCDF88CA0u) {
                                                                                                                f32 m2106;
                                                                                                                if (t847 <= 8.0f) {
                                                                                                                    f32 v807 = At<f32>((void*)v768, 0x710);
                                                                                                                    f32 t880 = __builtin_fabsf(v807);
                                                                                                                    f32 v808 = At<f32>(G_71013BE4D4, 0);
                                                                                                                    f32 t881 = t880 * v808;
                                                                                                                    f32 t882 = t881 / 90.0f;
                                                                                                                    f32 t883 = t882 + 1.0f;
                                                                                                                    m2106 = t883;
                                                                                                                } else {
                                                                                                                    m2106 = 1.0f;
                                                                                                                }
                                                                                                                m2151 = m2106;
                                                                                                            } else {
                                                                                                                u64 v809 = self->mUnk30;
                                                                                                                u64 v810 = (u64)(s32)At<u32>((void*)v792, 0xA8);
                                                                                                                u32 v811 = At<u32>((void*)v809, 0xB0);
                                                                                                                u64 v812 = At<u64>((void*)v792, 0xB0);
                                                                                                                u64 t884 = (u64)(v812 + (v810 << 2));
                                                                                                                u64 m2113;
                                                                                                                if ((s32)(u32)v810 < (s32)0x1u) {
                                                                                                                    m2113 = v812;
                                                                                                                } else {
                                                                                                                    u64 t885 = (u64)(v810 & 0x3FFFFFFFFFFFFFFFull);
                                                                                                                    u64 m2107;
                                                                                                                    u64 l182 = v812;
                                                                                                                    u64 l183 = t885;
                                                                                                                    for (;;) {
                                                                                                                        u64 t886 = (u64)(l183 >> 1);
                                                                                                                        u64 t887 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l183 >> 1));
                                                                                                                        u64 t888 = (u64)(l183 + t887);
                                                                                                                        u64 t889 = (u64)(l182 + (t886 << 2));
                                                                                                                        u32 v813 = At<u32>((void*)t889, 0x0);
                                                                                                                        u64 t890 = (u64)((v813 < v811) ? t888 : t886);
                                                                                                                        u64 t891 = (u64)((v813 < v811) ? (u64)((u64)t889 + 0x4) : l182);
                                                                                                                        if ((s64)t890 > (s64)0x0ull) {
                                                                                                                            u64 nl182 = t891;
                                                                                                                            u64 nl183 = t890;
                                                                                                                            l182 = nl182;
                                                                                                                            l183 = nl183;
                                                                                                                            continue;
                                                                                                                        } else {
                                                                                                                            m2107 = t891;
                                                                                                                            break;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    m2113 = m2107;
                                                                                                                }
                                                                                                                f32 m2145;
                                                                                                                if (t884 == m2113) {
                                                                                                                    f32 m2116;
                                                                                                                    if (t847 <= 8.0f) {
                                                                                                                        f32 v814 = At<f32>((void*)v768, 0x710);
                                                                                                                        f32 t892 = __builtin_fabsf(v814);
                                                                                                                        f32 v815 = At<f32>(G_71013BE4D4, 0);
                                                                                                                        f32 t893 = t892 * v815;
                                                                                                                        f32 t894 = t893 / 90.0f;
                                                                                                                        f32 t895 = t894 + 1.0f;
                                                                                                                        m2116 = t895;
                                                                                                                    } else {
                                                                                                                        m2116 = 1.0f;
                                                                                                                    }
                                                                                                                    m2145 = m2116;
                                                                                                                } else {
                                                                                                                    u32 v816 = At<u32>((void*)m2113, 0x0);
                                                                                                                    f32 m2140;
                                                                                                                    if (v816 <= v811) {
                                                                                                                        u64 v817 = At<u64>((void*)v792, 0xC0);  // cold
                                                                                                                        f32 m2132;  // cold
                                                                                                                        if (v817 == 0) {  // cold
                                                                                                                            f32 m2120;  // cold
                                                                                                                            if (t847 <= 8.0f) {  // cold
                                                                                                                                f32 v818 = At<f32>((void*)v768, 0x710);  // cold
                                                                                                                                f32 t896 = __builtin_fabsf(v818);  // cold
                                                                                                                                f32 v819 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                                f32 t897 = t896 * v819;  // cold
                                                                                                                                f32 t898 = t897 / 90.0f;  // cold
                                                                                                                                f32 t899 = t898 + 1.0f;  // cold
                                                                                                                                m2120 = t899;  // cold
                                                                                                                            } else {
                                                                                                                                m2120 = 1.0f;  // cold
                                                                                                                            }
                                                                                                                            m2132 = m2120;  // cold
                                                                                                                        } else {
                                                                                                                            u64 t900 = (u64)(m2113 - v812);  // cold
                                                                                                                            u64 t901 = (u64)(v817 + (t900 << 1));  // cold
                                                                                                                            u32 v820 = (u32)At<u8>((void*)t901, 0x4);  // cold
                                                                                                                            f32 m2128;  // cold
                                                                                                                            if (v820 == 0) {  // cold
                                                                                                                                f32 m2124;  // cold
                                                                                                                                if (t847 <= 8.0f) {  // cold
                                                                                                                                    f32 v821 = At<f32>((void*)v768, 0x710);  // cold
                                                                                                                                    f32 t902 = __builtin_fabsf(v821);  // cold
                                                                                                                                    f32 v822 = At<f32>(G_71013BE4D4, 0);  // cold
                                                                                                                                    f32 t903 = t902 * v822;  // cold
                                                                                                                                    f32 t904 = t903 / 90.0f;  // cold
                                                                                                                                    f32 t905 = t904 + 1.0f;  // cold
                                                                                                                                    m2124 = t905;  // cold
                                                                                                                                } else {
                                                                                                                                    m2124 = 1.0f;  // cold
                                                                                                                                }
                                                                                                                                m2128 = m2124;  // cold
                                                                                                                            } else {
                                                                                                                                f32 t906 = (!(t847 <= 30.0f)) ? 1.0f : 20.0f;  // cold
                                                                                                                                m2128 = t906;  // cold
                                                                                                                            }
                                                                                                                            m2132 = m2128;  // cold
                                                                                                                        }
                                                                                                                        m2140 = m2132;  // cold
                                                                                                                    } else {
                                                                                                                        f32 m2136;
                                                                                                                        if (t847 <= 8.0f) {
                                                                                                                            f32 v823 = At<f32>((void*)v768, 0x710);
                                                                                                                            f32 t907 = __builtin_fabsf(v823);
                                                                                                                            f32 v824 = At<f32>(G_71013BE4D4, 0);
                                                                                                                            f32 t908 = t907 * v824;
                                                                                                                            f32 t909 = t908 / 90.0f;
                                                                                                                            f32 t910 = t909 + 1.0f;
                                                                                                                            m2136 = t910;
                                                                                                                        } else {
                                                                                                                            m2136 = 1.0f;
                                                                                                                        }
                                                                                                                        m2140 = m2136;
                                                                                                                    }
                                                                                                                    m2145 = m2140;
                                                                                                                }
                                                                                                                m2151 = m2145;
                                                                                                            }
                                                                                                            m2156 = m2151;
                                                                                                        }
                                                                                                        m2163 = m2156;
                                                                                                    }
                                                                                                    m2170 = m2163;
                                                                                                }
                                                                                                m2177 = m2170;
                                                                                            }
                                                                                            m2184 = m2177;
                                                                                        }
                                                                                        m2191 = m2184;
                                                                                    }
                                                                                    m2198 = m2191;
                                                                                }
                                                                                m2205 = m2198;
                                                                            }
                                                                            m2212 = m2205;
                                                                        }
                                                                        m2219 = m2212;
                                                                    }
                                                                    m2226 = m2219;
                                                                }
                                                                m2233 = m2226;
                                                            }
                                                            m2240 = m2233;
                                                        }
                                                        f32 v825 = self->mUnk5AC;
                                                        At<u64>(self, 0x58C) = 0x3FC000003F99999A;
                                                        u32 v826 = self->mUnk594;
                                                        f32 t911 = m2240 - v825;
                                                        f32 t912 = t911 * 10.0f;
                                                        f32 t913 = __builtin_elementwise_fma(t912, f0, v825);
                                                        self->mUnk5AC = t913;
                                                        if (v826 != 0x1u) {
                                                            if (!(v826 != 0)) {
                                                                f32 v827 = At<f32>(G_71013BE790, 0);
                                                                if (t913 <= v827) {
                                                                    u32 v828 = At<u32>(G_71019F49E8, 0);
                                                                    self->mUnk594 = 0x1;
                                                                    u64 v829 = self->mUnk20;
                                                                    u32 v830 = self->mUnk18;
                                                                    At<u32>(frame, 0x50) = v830;
                                                                    u64 v831 = At<u64>((void*)v829, 0x38);
                                                                    At<u8>(frame, 0x84) = 0x1;
                                                                    Floats4f r91 = Fn_memcpy((frame + 0x54), v831, 0x30);
                                                                    u64 v832 = At<u64>(G_7101822E08, 0);
                                                                    At<u64>(frame, 0x88) = 0x0;
                                                                    At<u64>(frame, 0x90) = v832;
                                                                    __atomic_add_fetch((u32*)((u8*)v832 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    u64 v833 = self->mUnk10;
                                                                    u64 v834 = (u64)(s32)At<u32>((void*)v833, 0x30);
                                                                    if (!((u32)v834 == 0)) {
                                                                        u64 v835 = At<u64>((void*)v833, 0x38);
                                                                        u64 t918 = (u64)(v834 << 6);
                                                                        f32 l184 = r91.f0;
                                                                        f32 l185 = r91.f1;
                                                                        f32 l186 = r91.f2;
                                                                        f32 l187 = r91.f3;
                                                                        u64 l188 = 0x0;
                                                                        u64 l189 = t918;
                                                                        u64 l190 = v835;
                                                                        for (;;) {
                                                                            u32 v836 = At<u32>((void*)l190, 0x0);
                                                                            u64 m2250;
                                                                            if (v836 != v828) {
                                                                                m2250 = l188;
                                                                            } else {
                                                                                Pair2 p92 = Fn_FireConnection(self, (u64)(u64)a1, l190, (frame + 0x88), (frame + 0x50));
                                                                                u64 r92 = p92.x;
                                                                                u64 y92 = p92.y;
                                                                                m2250 = y92;
                                                                            }
                                                                            u64 t919 = (u64)(l189 - 0x40ull);
                                                                            if (l189 != 0x40ull) {
                                                                                u64 nl188 = m2250;
                                                                                u64 nl189 = t919;
                                                                                u64 nl190 = (u64)((u64)l190 + 0x40);
                                                                                l188 = nl188;
                                                                                l189 = nl189;
                                                                                l190 = nl190;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 v837 = At<u64>(frame, 0x90);
                                                                    u32 m2264;
                                                                    u32 t921 = __atomic_sub_fetch((u32*)((u8*)v837 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m2264 = t921;
                                                                    if (!((s32)m2264 > (s32)0x0u)) {
                                                                        u64 v838 = At<u64>(frame, 0x90);
                                                                        u64 v839 = At<u64>((void*)v838, 0x0);
                                                                        u64 v840 = At<u64>((void*)v839, 0x8);
                                                                        ((void (*)(u64))v840)(v838);
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            if (t913 >= 1.5f) {
                                                                u32 v841 = At<u32>(G_71019F49E4, 0);
                                                                self->mUnk594 = 0x0;
                                                                u64 v842 = self->mUnk20;
                                                                u32 v843 = self->mUnk18;
                                                                At<u32>(frame, 0x50) = v843;
                                                                u64 v844 = At<u64>((void*)v842, 0x38);
                                                                At<u8>(frame, 0x84) = 0x1;
                                                                Floats4f r94 = Fn_memcpy((frame + 0x54), v844, 0x30);
                                                                u64 v845 = At<u64>(G_7101822E08, 0);
                                                                At<u64>(frame, 0x88) = 0x0;
                                                                At<u64>(frame, 0x90) = v845;
                                                                __atomic_add_fetch((u32*)((u8*)v845 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u64 v846 = self->mUnk10;
                                                                u64 v847 = (u64)(s32)At<u32>((void*)v846, 0x30);
                                                                if (!((u32)v847 == 0)) {
                                                                    u64 v848 = At<u64>((void*)v846, 0x38);
                                                                    u64 t928 = (u64)(v847 << 6);
                                                                    f32 l191 = r94.f0;
                                                                    f32 l192 = r94.f1;
                                                                    f32 l193 = r94.f2;
                                                                    f32 l194 = r94.f3;
                                                                    u64 l195 = 0x0;
                                                                    u64 l196 = t928;
                                                                    u64 l197 = v848;
                                                                    for (;;) {
                                                                        u32 v849 = At<u32>((void*)l197, 0x0);
                                                                        u64 m2288;
                                                                        if (v849 != v841) {
                                                                            m2288 = l195;
                                                                        } else {
                                                                            Pair2 p95 = Fn_FireConnection(self, (u64)(u64)a1, l197, (frame + 0x88), (frame + 0x50));
                                                                            u64 r95 = p95.x;
                                                                            u64 y95 = p95.y;
                                                                            m2288 = y95;
                                                                        }
                                                                        u64 t929 = (u64)(l196 - 0x40ull);
                                                                        if (l196 != 0x40ull) {
                                                                            u64 nl195 = m2288;
                                                                            u64 nl196 = t929;
                                                                            u64 nl197 = (u64)((u64)l197 + 0x40);
                                                                            l195 = nl195;
                                                                            l196 = nl196;
                                                                            l197 = nl197;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                u64 v850 = At<u64>(frame, 0x90);
                                                                u32 m2302;
                                                                u32 t931 = __atomic_sub_fetch((u32*)((u8*)v850 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m2302 = t931;
                                                                if (!((s32)m2302 > (s32)0x0u)) {
                                                                    u64 v851 = At<u64>(frame, 0x90);
                                                                    u64 v852 = At<u64>((void*)v851, 0x0);
                                                                    u64 v853 = At<u64>((void*)v852, 0x8);
                                                                    ((void (*)(u64))v853)(v851);
                                                                }
                                                            } else {
                                                                if (!(v826 != 0)) {
                                                                    f32 v854 = At<f32>(G_71013BE790, 0);
                                                                    if (t913 <= v854) {
                                                                        u32 v855 = At<u32>(G_71019F49E8, 0);
                                                                        self->mUnk594 = 0x1;
                                                                        u64 v856 = self->mUnk20;
                                                                        u32 v857 = self->mUnk18;
                                                                        At<u32>(frame, 0x50) = v857;
                                                                        u64 v858 = At<u64>((void*)v856, 0x38);
                                                                        At<u8>(frame, 0x84) = 0x1;
                                                                        Floats4f r97 = Fn_memcpy((frame + 0x54), v858, 0x30);
                                                                        u64 v859 = At<u64>(G_7101822E08, 0);
                                                                        At<u64>(frame, 0x88) = 0x0;
                                                                        At<u64>(frame, 0x90) = v859;
                                                                        __atomic_add_fetch((u32*)((u8*)v859 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        u64 v860 = self->mUnk10;
                                                                        u64 v861 = (u64)(s32)At<u32>((void*)v860, 0x30);
                                                                        if (!((u32)v861 == 0)) {
                                                                            u64 v862 = At<u64>((void*)v860, 0x38);
                                                                            u64 t938 = (u64)(v861 << 6);
                                                                            f32 l198 = r97.f0;
                                                                            f32 l199 = r97.f1;
                                                                            f32 l200 = r97.f2;
                                                                            f32 l201 = r97.f3;
                                                                            u64 l202 = 0x0;
                                                                            u64 l203 = t938;
                                                                            u64 l204 = v862;
                                                                            for (;;) {
                                                                                u32 v863 = At<u32>((void*)l204, 0x0);
                                                                                u64 m2314;
                                                                                if (v863 != v855) {
                                                                                    m2314 = l202;
                                                                                } else {
                                                                                    Pair2 p98 = Fn_FireConnection(self, (u64)(u64)a1, l204, (frame + 0x88), (frame + 0x50));
                                                                                    u64 r98 = p98.x;
                                                                                    u64 y98 = p98.y;
                                                                                    m2314 = y98;
                                                                                }
                                                                                u64 t939 = (u64)(l203 - 0x40ull);
                                                                                if (l203 != 0x40ull) {
                                                                                    u64 nl202 = m2314;
                                                                                    u64 nl203 = t939;
                                                                                    u64 nl204 = (u64)((u64)l204 + 0x40);
                                                                                    l202 = nl202;
                                                                                    l203 = nl203;
                                                                                    l204 = nl204;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        u64 v864 = At<u64>(frame, 0x90);
                                                                        u32 m2328;
                                                                        u32 t941 = __atomic_sub_fetch((u32*)((u8*)v864 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m2328 = t941;
                                                                        if (!((s32)m2328 > (s32)0x0u)) {
                                                                            u64 v865 = At<u64>(frame, 0x90);
                                                                            u64 v866 = At<u64>((void*)v865, 0x0);
                                                                            u64 v867 = At<u64>((void*)v866, 0x8);
                                                                            ((void (*)(u64))v867)(v865);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        u64 v868 = self->mUnk20;
                                                        u64 v869 = At<u64>((void*)v868, 0xF0);
                                                        u64 v870 = (u64)(s32)At<u32>((void*)v868, 0xE8);
                                                        u64 m2369;
                                                        if ((u32)v870 == 0) {
                                                            u64 t944 = (u64)(v869 + (v870 << 2));
                                                            u64 m2358;
                                                            if (v869 == t944) {
                                                                m2358 = (u64)(u64)G_71013CE3C0;  // cold
                                                            } else {
                                                                u64 v871 = At<u64>((void*)v868, 0xB0);
                                                                u64 t945 = (u64)(v869 - v869);
                                                                u64 t946 = (u64)(v871 + t945);
                                                                m2358 = t946;
                                                            }
                                                            m2369 = m2358;
                                                        } else {
                                                            u64 t947 = (u64)(v870 << 2);
                                                            u64 m2362;
                                                            u64 l205 = v869;
                                                            u64 l206 = t947;
                                                            for (;;) {
                                                                u32 v872 = At<u32>((void*)l205, 0x0);
                                                                if (v872 == 0x647EFCCAu) {
                                                                    u64 t948 = (u64)(v869 + (v870 << 2));
                                                                    if (l205 == t948) {
                                                                        m2362 = (u64)(u64)G_71013CE3C0;  // cold
                                                                        break;
                                                                    } else {
                                                                        u64 v873 = At<u64>((void*)v868, 0xB0);
                                                                        u64 t949 = (u64)(l205 - v869);
                                                                        u64 t950 = (u64)(v873 + t949);
                                                                        m2362 = t950;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t951 = (u64)(l206 - 0x4ull);
                                                                    if (l206 != 0x4ull) {
                                                                        u64 nl205 = (u64)((u64)l205 + 0x4);
                                                                        u64 nl206 = t951;
                                                                        l205 = nl205;
                                                                        l206 = nl206;
                                                                        continue;
                                                                    } else {
                                                                        m2362 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m2369 = m2362;
                                                        }
                                                        u32 v874 = At<u32>((void*)m2369, 0x0);
                                                        if (!((u32)(v874 + 0x1u) == 0)) {
                                                            u64 v875 = At<u64>(frame, 0xA8);
                                                            u64 t952 = (u64)((u64)v874 & 0x1FFFFull);
                                                            u64 t954 = (u64)&((Elem10*)((u8*)v875))[t952];
                                                            u64 v876 = At<u64>((void*)t954, 0x0);
                                                            if (!(v876 == 0)) {
                                                                u32 v877 = At<u32>((void*)v876, 0x18);
                                                                if (!(v877 != v874)) {
                                                                    u32 v878 = (u32)At<u8>((void*)v876, 0x1C);
                                                                    u32 t955 = (u32)(v878 & 0x6u);
                                                                    if (!(t955 != 0x2u)) {
                                                                        u64 v879 = At<u64>((void*)v876, 0x0);
                                                                        u64 v880 = At<u64>((void*)v879, 0x10);
                                                                        u32 r100 = ((u32 (*)(u64))v880)(v876);
                                                                        if (!(r100 != 0x647EFCCAu)) {
                                                                            f32 v881 = self->mUnk5AC;
                                                                            At<f32>((void*)v876, 0x2A0) = v881;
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
                            u64 v882 = At<u64>(self, 0x560);
                            At<u64>(frame, 0x40) = v882;
                            u32 v883 = At<u32>(self, 0x568);
                            At<u32>(frame, 0x48) = v883;
                            u32 v884 = (u32)self->mUnk5BC;
                            if (v884 == 0) {
                                Floats3f r101 = Fn_71007A5240(v1, a1);
                                At<f32>(frame, 0x30) = r101.f0;
                                At<f32>(frame, 0x34) = r101.f1;
                                At<f32>(frame, 0x38) = r101.f2;
                            } else {
                                u64 v885 = self->mUnk578;
                                At<u64>(frame, 0x30) = v885;
                                u32 v886 = self->mUnk580;
                                At<u32>(frame, 0x38) = v886;
                            }
                            Fn_710029613C(v8, a1, (frame + 0x40), (frame + 0x30), f0);
                            u64 v887 = self->mUnk20;
                            u64 v888 = At<u64>((void*)v887, 0xF0);
                            u64 v889 = (u64)(s32)At<u32>((void*)v887, 0xE8);
                            u64 m2450;
                            if ((u32)v889 == 0) {
                                u64 t956 = (u64)(v888 + (v889 << 2));
                                u64 m2441;
                                if (v888 == t956) {
                                    m2441 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v890 = At<u64>((void*)v887, 0xB0);
                                    u64 t957 = (u64)(v888 - v888);
                                    u64 t958 = (u64)(v890 + t957);
                                    m2441 = t958;
                                }
                                m2450 = m2441;
                            } else {
                                u64 t959 = (u64)(v889 << 2);
                                u64 m2444;
                                u64 l207 = v888;
                                u64 l208 = t959;
                                for (;;) {
                                    u32 v891 = At<u32>((void*)l207, 0x0);
                                    if (v891 == 0xD77368BBu) {
                                        u64 t960 = (u64)(v888 + (v889 << 2));
                                        if (l207 == t960) {
                                            m2444 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v892 = At<u64>((void*)v887, 0xB0);
                                            u64 t961 = (u64)(l207 - v888);
                                            u64 t962 = (u64)(v892 + t961);
                                            m2444 = t962;
                                            break;
                                        }
                                    } else {
                                        u64 t963 = (u64)(l208 - 0x4ull);
                                        if (l208 != 0x4ull) {
                                            u64 nl207 = (u64)((u64)l207 + 0x4);
                                            u64 nl208 = t963;
                                            l207 = nl207;
                                            l208 = nl208;
                                            continue;
                                        } else {
                                            m2444 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m2450 = m2444;
                            }
                            At<u64>(frame, 0x8) = v8;
                            At<u64>(frame, 0x10) = v1;
                            At<void*>(frame, 0x0) = (u8*)a1 + 0x38;
                            u32 v893 = At<u32>((void*)m2450, 0x0);
                            At<void*>(frame, 0x18) = a1;
                            if (!((u32)(v893 + 0x1u) == 0)) {
                                u64 v894 = At<u64>(frame, 0xA8);
                                u64 t964 = (u64)((u64)v893 & 0x1FFFFull);
                                u64 t966 = (u64)&((Elem10*)((u8*)v894))[t964];
                                u64 v895 = At<u64>((void*)t966, 0x0);
                                if (!(v895 == 0)) {
                                    u32 v896 = At<u32>((void*)v895, 0x18);
                                    if (!(v896 != v893)) {
                                        u32 v897 = (u32)At<u8>((void*)v895, 0x1C);
                                        u32 t967 = (u32)(v897 & 0x6u);
                                        if (!(t967 != 0x2u)) {
                                            u64 v898 = At<u64>((void*)v895, 0x0);
                                            u64 v899 = At<u64>((void*)v898, 0x10);
                                            u32 r103 = ((u32 (*)(u64))v899)(v895);
                                            if (!(r103 != 0xD77368BBu)) {
                                                u64 v900 = At<u64>((void*)v895, 0x0);
                                                u64 v901 = At<u64>((void*)v900, 0x10);
                                                u32 r104 = ((u32 (*)(u64))v901)(v895);
                                                if (!(r104 != 0xD77368BBu)) {
                                                    u32 v902 = (u32)At<u8>((void*)v895, 0x783);
                                                    u64 v903 = (u64)(s32)At<u32>((void*)v887, 0xE8);
                                                    u64 t968 = (u64)((v902 == 0x0u) ? (u64)(u64)G_71019F49A8 : (u64)(u64)G_71019F4A00);
                                                    u64 t969 = (u64)((v902 == 0x0u) ? (u64)(u64)(G_71019F49A8 + 0x4) : (u64)(u64)(G_71019F4A00 + 0x4));
                                                    u64 v904 = At<u64>((void*)v887, 0xF0);
                                                    u64 m2465;
                                                    if ((u32)v903 == 0) {
                                                        u64 t970 = (u64)(v904 + (v903 << 2));
                                                        u64 m2456;
                                                        if (v904 == t970) {
                                                            m2456 = (u64)(u64)G_71013CE3C0;  // cold
                                                        } else {
                                                            u64 v905 = At<u64>((void*)v887, 0xB0);
                                                            u64 t971 = (u64)(v904 - v904);
                                                            u64 t972 = (u64)(v905 + t971);
                                                            m2456 = t972;
                                                        }
                                                        m2465 = m2456;
                                                    } else {
                                                        u64 t973 = (u64)(v903 << 2);
                                                        u64 m2459;
                                                        u64 l209 = v904;
                                                        u64 l210 = t973;
                                                        for (;;) {
                                                            u32 v906 = At<u32>((void*)l209, 0x0);
                                                            if (v906 == 0x97EE0FEAu) {
                                                                u64 t974 = (u64)(v904 + (v903 << 2));
                                                                if (l209 == t974) {
                                                                    m2459 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    break;
                                                                } else {
                                                                    u64 v907 = At<u64>((void*)v887, 0xB0);
                                                                    u64 t975 = (u64)(l209 - v904);
                                                                    u64 t976 = (u64)(v907 + t975);
                                                                    m2459 = t976;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t977 = (u64)(l210 - 0x4ull);
                                                                if (l210 != 0x4ull) {
                                                                    u64 nl209 = (u64)((u64)l209 + 0x4);
                                                                    u64 nl210 = t977;
                                                                    l209 = nl209;
                                                                    l210 = nl210;
                                                                    continue;
                                                                } else {
                                                                    m2459 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m2465 = m2459;
                                                    }
                                                    u32 v908 = At<u32>((void*)m2465, 0x0);
                                                    if (!((u32)(v908 + 0x1u) == 0)) {
                                                        u64 v909 = At<u64>(frame, 0xA8);
                                                        u64 t978 = (u64)((u64)v908 & 0x1FFFFull);
                                                        u64 t980 = (u64)&((Elem10*)((u8*)v909))[t978];
                                                        u64 v910 = At<u64>((void*)t980, 0x0);
                                                        if (!(v910 == 0)) {
                                                            u32 v911 = At<u32>((void*)v910, 0x18);
                                                            if (!(v911 != v908)) {
                                                                u32 v912 = (u32)At<u8>((void*)v910, 0x1C);
                                                                u32 t981 = (u32)(v912 & 0x6u);
                                                                if (!(t981 != 0x2u)) {
                                                                    u32 v913 = At<u32>((void*)t969, 0x0);
                                                                    u64 v914 = At<u64>((void*)v910, 0x0);
                                                                    u32 v915 = At<u32>((void*)t968, 0x0);
                                                                    u64 v916 = At<u64>((void*)v914, 0x10);
                                                                    u32 r105 = ((u32 (*)(u64))v916)(v910);
                                                                    if (!(r105 != 0x97EE0FEAu)) {
                                                                        u64 v917 = At<u64>((void*)v910, 0x0);
                                                                        u64 v918 = At<u64>((void*)v917, 0x10);
                                                                        Pair2 p106 = ((Pair2 (*)(u64))v918)(v910);
                                                                        u64 r106 = p106.x;
                                                                        u64 y106 = p106.y;
                                                                        if (!((u32)r106 != 0x97EE0FEAu)) {
                                                                            f32 v919 = At<f32>((void*)v910, 0x598);
                                                                            f32 v920 = At<f32>((void*)v910, 0x59C);
                                                                            f32 t982 = v919 * v919;
                                                                            f32 v921 = At<f32>((void*)v910, 0x5A0);
                                                                            f32 t983 = __builtin_elementwise_fma(v920, v920, t982);
                                                                            f32 t984 = __builtin_elementwise_fma(v921, v921, t983);
                                                                            v4f m2469;
                                                                            f32 m2468;
                                                                            if (!(t984 > 0.0f)) {
                                                                                m2469 = vsetq_lane_f32(v921, vdupq_n_f32(0), 0);
                                                                                m2468 = 0.0f;
                                                                            } else {
                                                                                u64 v922 = At<u64>(frame, 0x20);
                                                                                u64 v923 = At<u64>(frame, 0x28);
                                                                                f64 v924 = At<f64>(G_71013BF2E0, 0);
                                                                                v4f t985 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t984, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v922), vcreate_u64(v923))), 0);
                                                                                v4f t986 = vcombine_f32(vget_low_f32(vmaxq_f32(t985, vreinterpretq_f32_f64(vsetq_lane_f64(v924, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                v4f t987 = vcombine_f32(vrsqrte_f32(vget_low_f32(t986)), vdup_n_f32(0));
                                                                                v4f t988 = vcombine_f32(vmul_f32(vget_low_f32(t987), vget_low_f32(t987)), vdup_n_f32(0));
                                                                                v4f t989 = vcombine_f32(vrsqrts_f32(vget_low_f32(t986), vget_low_f32(t988)), vdup_n_f32(0));
                                                                                v4f t990 = vcombine_f32(vmul_f32(vget_low_f32(t987), vget_low_f32(t989)), vdup_n_f32(0));
                                                                                v4f t991 = vcombine_f32(vmul_f32(vget_low_f32(t990), vget_low_f32(t990)), vdup_n_f32(0));
                                                                                v4f t992 = vcombine_f32(vrsqrts_f32(vget_low_f32(t986), vget_low_f32(t991)), vdup_n_f32(0));
                                                                                v4f t993 = vcombine_f32(vmul_f32(vget_low_f32(t990), vget_low_f32(t992)), vdup_n_f32(0));
                                                                                f32 t994 = t984 * vgetq_lane_f32(t993, 0);
                                                                                m2469 = t990;
                                                                                m2468 = t994;
                                                                            }
                                                                            f32 v925 = At<f32>(self, 0x560);
                                                                            f32 t995 = v925 * v925;
                                                                            f32 v926 = At<f32>(self, 0x564);
                                                                            f32 t996 = __builtin_elementwise_fma(v926, v926, t995);
                                                                            f32 v927 = At<f32>(self, 0x568);
                                                                            f32 t997 = __builtin_elementwise_fma(v927, v927, t996);
                                                                            v4f m2471;
                                                                            v4f m2472;
                                                                            f32 m2474;
                                                                            if (!(t997 > 0.0f)) {
                                                                                m2471 = vsetq_lane_f32(v927, vdupq_n_f32(0), 0);
                                                                                m2472 = m2469;
                                                                                m2474 = 0.0f;
                                                                            } else {
                                                                                u64 v928 = At<u64>(frame, 0x20);
                                                                                u64 v929 = At<u64>(frame, 0x28);
                                                                                f64 v930 = At<f64>(G_71013BF2E0, 0);
                                                                                v4f t998 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t997, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v928), vcreate_u64(v929))), 0);
                                                                                v4f t999 = vcombine_f32(vget_low_f32(vmaxq_f32(t998, vreinterpretq_f32_f64(vsetq_lane_f64(v930, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                v4f t1000 = vcombine_f32(vrsqrte_f32(vget_low_f32(t999)), vdup_n_f32(0));
                                                                                v4f t1001 = vcombine_f32(vmul_f32(vget_low_f32(t1000), vget_low_f32(t1000)), vdup_n_f32(0));
                                                                                v4f t1002 = vcombine_f32(vrsqrts_f32(vget_low_f32(t999), vget_low_f32(t1001)), vdup_n_f32(0));
                                                                                v4f t1003 = vcombine_f32(vmul_f32(vget_low_f32(t1000), vget_low_f32(t1002)), vdup_n_f32(0));
                                                                                v4f t1004 = vcombine_f32(vmul_f32(vget_low_f32(t1003), vget_low_f32(t1003)), vdup_n_f32(0));
                                                                                v4f t1005 = vcombine_f32(vrsqrts_f32(vget_low_f32(t999), vget_low_f32(t1004)), vdup_n_f32(0));
                                                                                v4f t1006 = vcombine_f32(vmul_f32(vget_low_f32(t1003), vget_low_f32(t1005)), vdup_n_f32(0));
                                                                                f32 t1007 = t997 * vgetq_lane_f32(t1006, 0);
                                                                                m2471 = t1006;
                                                                                m2472 = t1003;
                                                                                m2474 = t1007;
                                                                            }
                                                                            u64 v931 = self->mUnk10;
                                                                            u32 v932 = At<u32>((void*)v931, 0x30);
                                                                            u64 v933 = At<u64>((void*)v931, 0x38);
                                                                            u64 t1008 = (u64)(s32)v932;
                                                                            u64 t1009 = (u64)(v933 + (t1008 << 6));
                                                                            u32 m2496;
                                                                            u64 m2493;
                                                                            u64 m2495;
                                                                            u64 m2491;
                                                                            u64 m2492;
                                                                            if (v915 == 0) {
                                                                                u32 m2485;
                                                                                u64 m2482;
                                                                                u64 m2484;
                                                                                u64 m2480;
                                                                                u64 m2481;
                                                                                if (v932 == 0) {
                                                                                    m2485 = v932;
                                                                                    m2482 = v933;
                                                                                    m2484 = v933;
                                                                                    m2480 = r106;
                                                                                    m2481 = y106;
                                                                                } else {
                                                                                    u64 t1010 = (u64)(t1008 << 6);
                                                                                    u64 m2479;
                                                                                    u64 m2475;
                                                                                    u64 m2476;
                                                                                    f32 l211 = t997;
                                                                                    v4f l212 = m2471;
                                                                                    v4f l213 = m2472;
                                                                                    u64 l214 = y106;
                                                                                    u64 l215 = t1008;
                                                                                    u64 l216 = t1010;
                                                                                    u64 l217 = v933;
                                                                                    for (;;) {
                                                                                        u64 v934 = At<u64>((void*)l217, 0x20);
                                                                                        if (v934 == 0) {
                                                                                            u64 t1011 = (u64)(l216 - 0x40ull);
                                                                                            if (l216 != 0x40ull) {
                                                                                                u64 nl216 = t1011;
                                                                                                u64 nl217 = (u64)((u64)l217 + 0x40);
                                                                                                l216 = nl216;
                                                                                                l217 = nl217;
                                                                                                continue;
                                                                                            } else {
                                                                                                m2479 = t1009;
                                                                                                m2475 = v934;
                                                                                                m2476 = l214;
                                                                                                break;
                                                                                            }
                                                                                        } else {
                                                                                            u64 v935 = At<u64>((void*)v934, 0x0);
                                                                                            u64 v936 = At<u64>((void*)v935, 0x10);
                                                                                            Pair2 p107 = ((Pair2 (*)(u64, f32, f32, f32))v936)(v934, l211, vgetq_lane_f32(l212, 0), vgetq_lane_f32(l213, 0));
                                                                                            u64 r107 = p107.x;
                                                                                            u64 y107 = p107.y;
                                                                                            if ((u32)r107 == 0x72268F18u) {
                                                                                                m2479 = l217;  // cold
                                                                                                m2475 = r107;  // cold
                                                                                                m2476 = y107;  // cold
                                                                                                break;
                                                                                            } else {
                                                                                                u64 t1012 = (u64)(l216 - 0x40ull);
                                                                                                if (l216 != 0x40ull) {
                                                                                                    f32 nl211 = 0.0f;
                                                                                                    v4f nl212 = vsetq_lane_f32(r107, vdupq_n_f32(0), 0);
                                                                                                    v4f nl213 = vsetq_lane_f32(r107, vdupq_n_f32(0), 0);
                                                                                                    u64 nl214 = y107;
                                                                                                    u64 nl216 = t1012;
                                                                                                    u64 nl217 = (u64)((u64)l217 + 0x40);
                                                                                                    l211 = nl211;
                                                                                                    l212 = nl212;
                                                                                                    l213 = nl213;
                                                                                                    l214 = nl214;
                                                                                                    l216 = nl216;
                                                                                                    l217 = nl217;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m2479 = t1009;
                                                                                                    m2475 = r107;
                                                                                                    m2476 = y107;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    u64 v937 = At<u64>((void*)v931, 0x38);
                                                                                    u32 v938 = At<u32>((void*)v931, 0x30);
                                                                                    m2485 = v938;
                                                                                    m2482 = v937;
                                                                                    m2484 = m2479;
                                                                                    m2480 = m2475;
                                                                                    m2481 = m2476;
                                                                                }
                                                                                m2496 = m2485;
                                                                                m2493 = m2482;
                                                                                m2495 = m2484;
                                                                                m2491 = m2480;
                                                                                m2492 = m2481;
                                                                            } else {
                                                                                u64 m2490;
                                                                                if (v932 == 0) {
                                                                                    m2490 = v933;
                                                                                } else {
                                                                                    u64 t1013 = (u64)(t1008 << 6);
                                                                                    u64 m2487;
                                                                                    u64 l218 = 0x0;
                                                                                    for (;;) {
                                                                                        u64 t1014 = (u64)((u8*)v933) + l218;
                                                                                        u32 v939 = At<u32>((void*)t1014, 0x0);
                                                                                        if (v939 == v915) {
                                                                                            u64 t1015 = (u64)(v933 + l218);
                                                                                            m2487 = t1015;
                                                                                            break;
                                                                                        } else {
                                                                                            if (t1013 != (u64)((u64)l218 + 0x40)) {
                                                                                                l218 = (u64)((u64)l218 + 0x40);
                                                                                                continue;
                                                                                            } else {
                                                                                                m2487 = t1009;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m2490 = m2487;
                                                                                }
                                                                                m2496 = v932;
                                                                                m2493 = v933;
                                                                                m2495 = m2490;
                                                                                m2491 = r106;
                                                                                m2492 = y106;
                                                                            }
                                                                            u64 t1016 = (u64)(s32)m2496;
                                                                            u64 t1017 = (u64)(m2493 + (t1016 << 6));
                                                                            u64 m2554;
                                                                            u64 m2555;
                                                                            if (!(m2468 > m2474)) {
                                                                                u64 m2514;
                                                                                u64 m2515;
                                                                                if (m2495 == t1017) {
                                                                                    m2514 = m2491;
                                                                                    m2515 = m2492;
                                                                                } else {
                                                                                    u64 m2510;
                                                                                    u64 m2511;
                                                                                    u64 l219 = m2491;
                                                                                    u64 l220 = m2492;
                                                                                    u64 l221 = m2495;
                                                                                    for (;;) {
                                                                                        u64 v940 = At<u64>((void*)v931, 0x38);
                                                                                        u64 v941 = (u64)(s32)At<u32>((void*)v931, 0x30);
                                                                                        u64 t1018 = (u64)(v940 + (v941 << 6));
                                                                                        u32 v942 = At<u32>(G_71019F2CD8, 0);
                                                                                        u64 m2509;
                                                                                        u64 m2507;
                                                                                        u64 m2508;
                                                                                        if (v942 == v915) {
                                                                                            u64 m2502;
                                                                                            u64 m2500;
                                                                                            u64 m2501;
                                                                                            if ((u64)((u64)l221 + 0x40) == t1018) {
                                                                                                m2502 = (u64)((u64)l221 + 0x40);
                                                                                                m2500 = l219;
                                                                                                m2501 = l220;
                                                                                            } else {
                                                                                                u64 m2499;
                                                                                                u64 m2497;
                                                                                                u64 m2498;
                                                                                                u64 l222 = l219;
                                                                                                u64 l223 = l220;
                                                                                                u64 l224 = (u64)((u64)l221 + 0x40);
                                                                                                for (;;) {
                                                                                                    u64 v943 = At<u64>((void*)l224, 0x20);
                                                                                                    if (v943 == 0) {
                                                                                                        if ((u64)((u64)l224 + 0x40) != t1018) {
                                                                                                            u64 nl222 = v943;
                                                                                                            u64 nl224 = (u64)((u64)l224 + 0x40);
                                                                                                            l222 = nl222;
                                                                                                            l224 = nl224;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2499 = t1018;
                                                                                                            m2497 = v943;
                                                                                                            m2498 = l223;
                                                                                                            break;
                                                                                                        }
                                                                                                    } else {
                                                                                                        u64 v944 = At<u64>((void*)v943, 0x0);
                                                                                                        u64 v945 = At<u64>((void*)v944, 0x10);
                                                                                                        Pair2 p108 = ((Pair2 (*)(u64))v945)(v943);
                                                                                                        u64 r108 = p108.x;
                                                                                                        u64 y108 = p108.y;
                                                                                                        if ((u32)r108 == 0x72268F18u) {
                                                                                                            m2499 = l224;
                                                                                                            m2497 = r108;
                                                                                                            m2498 = y108;
                                                                                                            break;
                                                                                                        } else {
                                                                                                            if ((u64)((u64)l224 + 0x40) != t1018) {
                                                                                                                u64 nl222 = r108;
                                                                                                                u64 nl223 = y108;
                                                                                                                u64 nl224 = (u64)((u64)l224 + 0x40);
                                                                                                                l222 = nl222;
                                                                                                                l223 = nl223;
                                                                                                                l224 = nl224;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                m2499 = t1018;
                                                                                                                m2497 = r108;
                                                                                                                m2498 = y108;
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2502 = m2499;
                                                                                                m2500 = m2497;
                                                                                                m2501 = m2498;
                                                                                            }
                                                                                            m2509 = m2502;
                                                                                            m2507 = m2500;
                                                                                            m2508 = m2501;
                                                                                        } else {
                                                                                            u64 m2505;
                                                                                            if ((u64)((u64)l221 + 0x40) == t1018) {
                                                                                                m2505 = (u64)((u64)l221 + 0x40);
                                                                                            } else {
                                                                                                u64 m2503;
                                                                                                u64 l225 = (u64)((u64)l221 + 0x40);
                                                                                                for (;;) {
                                                                                                    u32 v946 = At<u32>((void*)l225, 0x0);
                                                                                                    if (v946 == v915) {
                                                                                                        m2503 = l225;
                                                                                                        break;
                                                                                                    } else {
                                                                                                        if ((u64)((u64)l225 + 0x40) != t1018) {
                                                                                                            l225 = (u64)((u64)l225 + 0x40);
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2503 = t1018;
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2505 = m2503;
                                                                                            }
                                                                                            m2509 = m2505;
                                                                                            m2507 = l219;
                                                                                            m2508 = l220;
                                                                                        }
                                                                                        if (m2509 != t1017) {
                                                                                            u64 nl219 = m2507;
                                                                                            u64 nl220 = m2508;
                                                                                            u64 nl221 = m2509;
                                                                                            l219 = nl219;
                                                                                            l220 = nl220;
                                                                                            l221 = nl221;
                                                                                            continue;
                                                                                        } else {
                                                                                            m2510 = m2507;
                                                                                            m2511 = m2508;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    m2514 = m2510;
                                                                                    m2515 = m2511;
                                                                                }
                                                                                m2554 = m2514;
                                                                                m2555 = m2515;
                                                                            } else {
                                                                                u64 m2550;
                                                                                u64 m2551;
                                                                                if (m2495 == t1017) {
                                                                                    m2550 = m2491;
                                                                                    m2551 = m2492;
                                                                                } else {
                                                                                    u64 v947 = At<u64>(G_7101822E08, 0);
                                                                                    u64 m2545;
                                                                                    u64 m2546;
                                                                                    u64 l226 = m2491;
                                                                                    u64 l227 = m2492;
                                                                                    u64 l228 = v947;
                                                                                    u64 l229 = m2495;
                                                                                    for (;;) {
                                                                                        u64 v948 = At<u64>((void*)l229, 0x20);
                                                                                        f32 v949 = At<f32>((void*)v948, 0x8);
                                                                                        u64 m2529;
                                                                                        u64 m2530;
                                                                                        if ((m2468 >= v949) ? m2474 < v949 : 0) {
                                                                                            u64 v950 = self->mUnk20;
                                                                                            At<u64>(frame, 0x88) = 0x0;
                                                                                            At<u64>(frame, 0x90) = l228;
                                                                                            u32 v951 = At<u32>((void*)v950, 0x18);
                                                                                            At<u8>(frame, 0x84) = 0x0;
                                                                                            At<u32>(frame, 0x50) = v951;
                                                                                            __atomic_add_fetch((u32*)((u8*)l228 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                            u64 v952 = At<u64>(frame, 0x18);
                                                                                            Pair2 p109 = Fn_FireConnection(self, v952, l229, (frame + 0x88), (frame + 0x50));
                                                                                            u64 r109 = p109.x;
                                                                                            u64 y109 = p109.y;
                                                                                            u64 v953 = At<u64>(frame, 0x90);
                                                                                            u32 m2521;
                                                                                            u32 t1024 = __atomic_sub_fetch((u32*)((u8*)v953 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                            m2521 = t1024;
                                                                                            u64 m2526;
                                                                                            u64 m2527;
                                                                                            if ((s32)m2521 <= (s32)0x0u) {
                                                                                                u64 v954 = At<u64>(frame, 0x90);
                                                                                                u64 v955 = At<u64>((void*)v954, 0x0);
                                                                                                u64 v956 = At<u64>((void*)v955, 0x8);
                                                                                                Pair2 p110 = ((Pair2 (*)(u64))v956)(v954);
                                                                                                u64 r110 = p110.x;
                                                                                                u64 y110 = p110.y;
                                                                                                m2526 = r110;
                                                                                                m2527 = y110;
                                                                                            } else {
                                                                                                m2526 = r109;
                                                                                                m2527 = y109;
                                                                                            }
                                                                                            m2529 = m2526;
                                                                                            m2530 = m2527;
                                                                                        } else {
                                                                                            m2529 = l226;
                                                                                            m2530 = l227;
                                                                                        }
                                                                                        u64 v957 = At<u64>((void*)v931, 0x38);
                                                                                        u64 v958 = (u64)(s32)At<u32>((void*)v931, 0x30);
                                                                                        u64 t1027 = (u64)(v957 + (v958 << 6));
                                                                                        u32 v959 = At<u32>(G_71019F2CD8, 0);
                                                                                        u64 m2544;
                                                                                        u64 m2541;
                                                                                        u64 m2542;
                                                                                        u64 m2543;
                                                                                        if (v959 == v915) {
                                                                                            u64 m2536;
                                                                                            u64 m2534;
                                                                                            u64 m2535;
                                                                                            if ((u64)((u64)l229 + 0x40) == t1027) {
                                                                                                m2536 = (u64)((u64)l229 + 0x40);
                                                                                                m2534 = m2529;
                                                                                                m2535 = m2530;
                                                                                            } else {
                                                                                                u64 m2533;
                                                                                                u64 m2531;
                                                                                                u64 m2532;
                                                                                                u64 l230 = m2529;
                                                                                                u64 l231 = m2530;
                                                                                                u64 l232 = (u64)((u64)l229 + 0x40);
                                                                                                for (;;) {
                                                                                                    u64 v960 = At<u64>((void*)l232, 0x20);
                                                                                                    if (v960 == 0) {
                                                                                                        if ((u64)((u64)l232 + 0x40) != t1027) {
                                                                                                            u64 nl230 = v960;
                                                                                                            u64 nl232 = (u64)((u64)l232 + 0x40);
                                                                                                            l230 = nl230;
                                                                                                            l232 = nl232;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2533 = t1027;
                                                                                                            m2531 = v960;
                                                                                                            m2532 = l231;
                                                                                                            break;
                                                                                                        }
                                                                                                    } else {
                                                                                                        u64 v961 = At<u64>((void*)v960, 0x0);
                                                                                                        u64 v962 = At<u64>((void*)v961, 0x10);
                                                                                                        Pair2 p111 = ((Pair2 (*)(u64))v962)(v960);
                                                                                                        u64 r111 = p111.x;
                                                                                                        u64 y111 = p111.y;
                                                                                                        if ((u32)r111 == 0x72268F18u) {
                                                                                                            m2533 = l232;
                                                                                                            m2531 = r111;
                                                                                                            m2532 = y111;
                                                                                                            break;
                                                                                                        } else {
                                                                                                            if ((u64)((u64)l232 + 0x40) != t1027) {
                                                                                                                u64 nl230 = r111;
                                                                                                                u64 nl231 = y111;
                                                                                                                u64 nl232 = (u64)((u64)l232 + 0x40);
                                                                                                                l230 = nl230;
                                                                                                                l231 = nl231;
                                                                                                                l232 = nl232;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                m2533 = t1027;
                                                                                                                m2531 = r111;
                                                                                                                m2532 = y111;
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2536 = m2533;
                                                                                                m2534 = m2531;
                                                                                                m2535 = m2532;
                                                                                            }
                                                                                            u64 v963 = At<u64>(G_7101822E08, 0);
                                                                                            m2544 = m2536;
                                                                                            m2541 = m2534;
                                                                                            m2542 = m2535;
                                                                                            m2543 = v963;
                                                                                        } else {
                                                                                            u64 m2539;
                                                                                            if ((u64)((u64)l229 + 0x40) == t1027) {
                                                                                                m2539 = (u64)((u64)l229 + 0x40);
                                                                                            } else {
                                                                                                u64 m2537;
                                                                                                u64 l233 = (u64)((u64)l229 + 0x40);
                                                                                                for (;;) {
                                                                                                    u32 v964 = At<u32>((void*)l233, 0x0);
                                                                                                    if (v964 == v915) {
                                                                                                        m2537 = l233;
                                                                                                        break;
                                                                                                    } else {
                                                                                                        if ((u64)((u64)l233 + 0x40) != t1027) {
                                                                                                            l233 = (u64)((u64)l233 + 0x40);
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2537 = t1027;
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2539 = m2537;
                                                                                            }
                                                                                            m2544 = m2539;
                                                                                            m2541 = m2529;
                                                                                            m2542 = m2530;
                                                                                            m2543 = l228;
                                                                                        }
                                                                                        if (m2544 != t1017) {
                                                                                            u64 nl226 = m2541;
                                                                                            u64 nl227 = m2542;
                                                                                            u64 nl228 = m2543;
                                                                                            u64 nl229 = m2544;
                                                                                            l226 = nl226;
                                                                                            l227 = nl227;
                                                                                            l228 = nl228;
                                                                                            l229 = nl229;
                                                                                            continue;
                                                                                        } else {
                                                                                            m2545 = m2541;
                                                                                            m2546 = m2542;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    m2550 = m2545;
                                                                                    m2551 = m2546;
                                                                                }
                                                                                m2554 = m2550;
                                                                                m2555 = m2551;
                                                                            }
                                                                            u64 v965 = self->mUnk10;
                                                                            u32 v966 = At<u32>((void*)v965, 0x30);
                                                                            u64 v967 = At<u64>((void*)v965, 0x38);
                                                                            u64 t1028 = (u64)(s32)v966;
                                                                            u64 t1029 = (u64)(v967 + (t1028 << 6));
                                                                            u32 m2579;
                                                                            u64 m2576;
                                                                            u64 m2578;
                                                                            u64 m2574;
                                                                            u64 m2575;
                                                                            if (v913 == 0) {
                                                                                u32 m2568;
                                                                                u64 m2565;
                                                                                u64 m2567;
                                                                                u64 m2563;
                                                                                u64 m2564;
                                                                                if (v966 == 0) {
                                                                                    m2568 = v966;
                                                                                    m2565 = v967;
                                                                                    m2567 = v967;
                                                                                    m2563 = m2554;
                                                                                    m2564 = m2555;
                                                                                } else {
                                                                                    u64 t1030 = (u64)(t1028 << 6);
                                                                                    u64 m2562;
                                                                                    u64 m2558;
                                                                                    u64 m2559;
                                                                                    u64 l234 = m2554;
                                                                                    u64 l235 = m2555;
                                                                                    u64 l236 = t1030;
                                                                                    u64 l237 = v967;
                                                                                    for (;;) {
                                                                                        u64 v968 = At<u64>((void*)l237, 0x20);
                                                                                        if (v968 == 0) {
                                                                                            u64 t1031 = (u64)(l236 - 0x40ull);
                                                                                            if (l236 != 0x40ull) {
                                                                                                u64 nl234 = v968;
                                                                                                u64 nl236 = t1031;
                                                                                                u64 nl237 = (u64)((u64)l237 + 0x40);
                                                                                                l234 = nl234;
                                                                                                l236 = nl236;
                                                                                                l237 = nl237;
                                                                                                continue;
                                                                                            } else {
                                                                                                m2562 = t1029;
                                                                                                m2558 = v968;
                                                                                                m2559 = l235;
                                                                                                break;
                                                                                            }
                                                                                        } else {
                                                                                            u64 v969 = At<u64>((void*)v968, 0x0);
                                                                                            u64 v970 = At<u64>((void*)v969, 0x10);
                                                                                            Pair2 p112 = ((Pair2 (*)(u64))v970)(v968);
                                                                                            u64 r112 = p112.x;
                                                                                            u64 y112 = p112.y;
                                                                                            if ((u32)r112 == 0x72268F18u) {
                                                                                                m2562 = l237;  // cold
                                                                                                m2558 = r112;  // cold
                                                                                                m2559 = y112;  // cold
                                                                                                break;
                                                                                            } else {
                                                                                                u64 t1032 = (u64)(l236 - 0x40ull);
                                                                                                if (l236 != 0x40ull) {
                                                                                                    u64 nl234 = r112;
                                                                                                    u64 nl235 = y112;
                                                                                                    u64 nl236 = t1032;
                                                                                                    u64 nl237 = (u64)((u64)l237 + 0x40);
                                                                                                    l234 = nl234;
                                                                                                    l235 = nl235;
                                                                                                    l236 = nl236;
                                                                                                    l237 = nl237;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m2562 = t1029;
                                                                                                    m2558 = r112;
                                                                                                    m2559 = y112;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    u64 v971 = At<u64>((void*)v965, 0x38);
                                                                                    u32 v972 = At<u32>((void*)v965, 0x30);
                                                                                    m2568 = v972;
                                                                                    m2565 = v971;
                                                                                    m2567 = m2562;
                                                                                    m2563 = m2558;
                                                                                    m2564 = m2559;
                                                                                }
                                                                                m2579 = m2568;
                                                                                m2576 = m2565;
                                                                                m2578 = m2567;
                                                                                m2574 = m2563;
                                                                                m2575 = m2564;
                                                                            } else {
                                                                                u64 m2573;
                                                                                if (v966 == 0) {
                                                                                    m2573 = v967;
                                                                                } else {
                                                                                    u64 t1033 = (u64)(t1028 << 6);
                                                                                    u64 m2570;
                                                                                    u64 l238 = 0x0;
                                                                                    for (;;) {
                                                                                        u64 t1034 = (u64)((u8*)v967) + l238;
                                                                                        u32 v973 = At<u32>((void*)t1034, 0x0);
                                                                                        if (v973 == v913) {
                                                                                            u64 t1035 = (u64)(v967 + l238);
                                                                                            m2570 = t1035;
                                                                                            break;
                                                                                        } else {
                                                                                            if (t1033 != (u64)((u64)l238 + 0x40)) {
                                                                                                l238 = (u64)((u64)l238 + 0x40);
                                                                                                continue;
                                                                                            } else {
                                                                                                m2570 = t1029;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m2573 = m2570;
                                                                                }
                                                                                m2579 = v966;
                                                                                m2576 = v967;
                                                                                m2578 = m2573;
                                                                                m2574 = m2554;
                                                                                m2575 = m2555;
                                                                            }
                                                                            u64 t1036 = (u64)(s32)m2579;
                                                                            u64 t1037 = (u64)(m2576 + (t1036 << 6));
                                                                            if (m2468 < m2474) {
                                                                                if (!(m2578 == t1037)) {
                                                                                    u64 v974 = At<u64>(G_7101822E08, 0);
                                                                                    u64 l239 = m2574;
                                                                                    u64 l240 = m2575;
                                                                                    u64 l241 = m2578;
                                                                                    for (;;) {
                                                                                        u64 v975 = At<u64>((void*)l241, 0x20);
                                                                                        f32 v976 = At<f32>((void*)v975, 0x8);
                                                                                        u64 m2591;
                                                                                        u64 m2592;
                                                                                        if ((m2468 <= v976) ? m2474 > v976 : 0) {
                                                                                            u64 v977 = self->mUnk20;
                                                                                            At<u64>(frame, 0x88) = 0x0;
                                                                                            At<u64>(frame, 0x90) = v974;
                                                                                            u32 v978 = At<u32>((void*)v977, 0x18);
                                                                                            At<u8>(frame, 0x84) = 0x0;
                                                                                            At<u32>(frame, 0x50) = v978;
                                                                                            __atomic_add_fetch((u32*)((u8*)v974 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                            u64 v979 = At<u64>(frame, 0x18);
                                                                                            Pair2 p113 = Fn_FireConnection(self, v979, l241, (frame + 0x88), (frame + 0x50));
                                                                                            u64 r113 = p113.x;
                                                                                            u64 y113 = p113.y;
                                                                                            u64 v980 = At<u64>(frame, 0x90);
                                                                                            u32 m2583;
                                                                                            u32 t1043 = __atomic_sub_fetch((u32*)((u8*)v980 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                            m2583 = t1043;
                                                                                            u64 m2588;
                                                                                            u64 m2589;
                                                                                            if ((s32)m2583 > (s32)0x0u) {
                                                                                                m2588 = r113;
                                                                                                m2589 = y113;
                                                                                            } else {
                                                                                                u64 v981 = At<u64>(frame, 0x90);
                                                                                                u64 v982 = At<u64>((void*)v981, 0x0);
                                                                                                u64 v983 = At<u64>((void*)v982, 0x8);
                                                                                                Pair2 p114 = ((Pair2 (*)(u64))v983)(v981);
                                                                                                u64 r114 = p114.x;
                                                                                                u64 y114 = p114.y;
                                                                                                m2588 = r114;
                                                                                                m2589 = y114;
                                                                                            }
                                                                                            m2591 = m2588;
                                                                                            m2592 = m2589;
                                                                                        } else {
                                                                                            m2591 = l239;
                                                                                            m2592 = l240;
                                                                                        }
                                                                                        u64 v984 = At<u64>((void*)v965, 0x38);
                                                                                        u64 v985 = (u64)(s32)At<u32>((void*)v965, 0x30);
                                                                                        u64 t1046 = (u64)(v984 + (v985 << 6));
                                                                                        u32 v986 = At<u32>(G_71019F2CD8, 0);
                                                                                        u64 m2605;
                                                                                        u64 m2603;
                                                                                        u64 m2604;
                                                                                        if (v986 == v913) {
                                                                                            u64 m2598;
                                                                                            u64 m2596;
                                                                                            u64 m2597;
                                                                                            if ((u64)((u64)l241 + 0x40) == t1046) {
                                                                                                m2598 = (u64)((u64)l241 + 0x40);
                                                                                                m2596 = m2591;
                                                                                                m2597 = m2592;
                                                                                            } else {
                                                                                                u64 m2595;
                                                                                                u64 m2593;
                                                                                                u64 m2594;
                                                                                                u64 l242 = m2591;
                                                                                                u64 l243 = m2592;
                                                                                                u64 l244 = (u64)((u64)l241 + 0x40);
                                                                                                for (;;) {
                                                                                                    u64 v987 = At<u64>((void*)l244, 0x20);
                                                                                                    if (v987 == 0) {
                                                                                                        if ((u64)((u64)l244 + 0x40) != t1046) {
                                                                                                            u64 nl242 = v987;
                                                                                                            u64 nl244 = (u64)((u64)l244 + 0x40);
                                                                                                            l242 = nl242;
                                                                                                            l244 = nl244;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2595 = t1046;
                                                                                                            m2593 = v987;
                                                                                                            m2594 = l243;
                                                                                                            break;
                                                                                                        }
                                                                                                    } else {
                                                                                                        u64 v988 = At<u64>((void*)v987, 0x0);
                                                                                                        u64 v989 = At<u64>((void*)v988, 0x10);
                                                                                                        Pair2 p115 = ((Pair2 (*)(u64))v989)(v987);
                                                                                                        u64 r115 = p115.x;
                                                                                                        u64 y115 = p115.y;
                                                                                                        if ((u32)r115 == 0x72268F18u) {
                                                                                                            m2595 = l244;
                                                                                                            m2593 = r115;
                                                                                                            m2594 = y115;
                                                                                                            break;
                                                                                                        } else {
                                                                                                            if ((u64)((u64)l244 + 0x40) != t1046) {
                                                                                                                u64 nl242 = r115;
                                                                                                                u64 nl243 = y115;
                                                                                                                u64 nl244 = (u64)((u64)l244 + 0x40);
                                                                                                                l242 = nl242;
                                                                                                                l243 = nl243;
                                                                                                                l244 = nl244;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                m2595 = t1046;
                                                                                                                m2593 = r115;
                                                                                                                m2594 = y115;
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2598 = m2595;
                                                                                                m2596 = m2593;
                                                                                                m2597 = m2594;
                                                                                            }
                                                                                            m2605 = m2598;
                                                                                            m2603 = m2596;
                                                                                            m2604 = m2597;
                                                                                        } else {
                                                                                            u64 m2601;
                                                                                            if ((u64)((u64)l241 + 0x40) == t1046) {
                                                                                                m2601 = (u64)((u64)l241 + 0x40);
                                                                                            } else {
                                                                                                u64 m2599;
                                                                                                u64 l245 = (u64)((u64)l241 + 0x40);
                                                                                                for (;;) {
                                                                                                    u32 v990 = At<u32>((void*)l245, 0x0);
                                                                                                    if (v990 == v913) {
                                                                                                        m2599 = l245;
                                                                                                        break;
                                                                                                    } else {
                                                                                                        if ((u64)((u64)l245 + 0x40) != t1046) {
                                                                                                            l245 = (u64)((u64)l245 + 0x40);
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2599 = t1046;
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2601 = m2599;
                                                                                            }
                                                                                            m2605 = m2601;
                                                                                            m2603 = m2591;
                                                                                            m2604 = m2592;
                                                                                        }
                                                                                        if (m2605 != t1037) {
                                                                                            u64 nl239 = m2603;
                                                                                            u64 nl240 = m2604;
                                                                                            u64 nl241 = m2605;
                                                                                            l239 = nl239;
                                                                                            l240 = nl240;
                                                                                            l241 = nl241;
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                if (!(m2578 == t1037)) {
                                                                                    u64 l246 = m2574;
                                                                                    u64 l247 = m2575;
                                                                                    u64 l248 = m2578;
                                                                                    for (;;) {
                                                                                        u64 v991 = At<u64>((void*)v965, 0x38);
                                                                                        u64 v992 = (u64)(s32)At<u32>((void*)v965, 0x30);
                                                                                        u64 t1047 = (u64)(v991 + (v992 << 6));
                                                                                        u32 v993 = At<u32>(G_71019F2CD8, 0);
                                                                                        u64 m2627;
                                                                                        u64 m2625;
                                                                                        u64 m2626;
                                                                                        if (v993 == v913) {
                                                                                            u64 m2620;
                                                                                            u64 m2618;
                                                                                            u64 m2619;
                                                                                            if ((u64)((u64)l248 + 0x40) == t1047) {
                                                                                                m2620 = (u64)((u64)l248 + 0x40);
                                                                                                m2618 = l246;
                                                                                                m2619 = l247;
                                                                                            } else {
                                                                                                u64 m2617;
                                                                                                u64 m2615;
                                                                                                u64 m2616;
                                                                                                u64 l249 = l246;
                                                                                                u64 l250 = l247;
                                                                                                u64 l251 = (u64)((u64)l248 + 0x40);
                                                                                                for (;;) {
                                                                                                    u64 v994 = At<u64>((void*)l251, 0x20);
                                                                                                    if (v994 == 0) {
                                                                                                        if ((u64)((u64)l251 + 0x40) != t1047) {
                                                                                                            u64 nl249 = v994;
                                                                                                            u64 nl251 = (u64)((u64)l251 + 0x40);
                                                                                                            l249 = nl249;
                                                                                                            l251 = nl251;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2617 = t1047;
                                                                                                            m2615 = v994;
                                                                                                            m2616 = l250;
                                                                                                            break;
                                                                                                        }
                                                                                                    } else {
                                                                                                        u64 v995 = At<u64>((void*)v994, 0x0);
                                                                                                        u64 v996 = At<u64>((void*)v995, 0x10);
                                                                                                        Pair2 p116 = ((Pair2 (*)(u64))v996)(v994);
                                                                                                        u64 r116 = p116.x;
                                                                                                        u64 y116 = p116.y;
                                                                                                        if ((u32)r116 == 0x72268F18u) {
                                                                                                            m2617 = l251;
                                                                                                            m2615 = r116;
                                                                                                            m2616 = y116;
                                                                                                            break;
                                                                                                        } else {
                                                                                                            if ((u64)((u64)l251 + 0x40) != t1047) {
                                                                                                                u64 nl249 = r116;
                                                                                                                u64 nl250 = y116;
                                                                                                                u64 nl251 = (u64)((u64)l251 + 0x40);
                                                                                                                l249 = nl249;
                                                                                                                l250 = nl250;
                                                                                                                l251 = nl251;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                m2617 = t1047;
                                                                                                                m2615 = r116;
                                                                                                                m2616 = y116;
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2620 = m2617;
                                                                                                m2618 = m2615;
                                                                                                m2619 = m2616;
                                                                                            }
                                                                                            m2627 = m2620;
                                                                                            m2625 = m2618;
                                                                                            m2626 = m2619;
                                                                                        } else {
                                                                                            u64 m2623;
                                                                                            if ((u64)((u64)l248 + 0x40) == t1047) {
                                                                                                m2623 = (u64)((u64)l248 + 0x40);
                                                                                            } else {
                                                                                                u64 m2621;
                                                                                                u64 l252 = (u64)((u64)l248 + 0x40);
                                                                                                for (;;) {
                                                                                                    u32 v997 = At<u32>((void*)l252, 0x0);
                                                                                                    if (v997 == v913) {
                                                                                                        m2621 = l252;
                                                                                                        break;
                                                                                                    } else {
                                                                                                        if ((u64)((u64)l252 + 0x40) != t1047) {
                                                                                                            l252 = (u64)((u64)l252 + 0x40);
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            m2621 = t1047;
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m2623 = m2621;
                                                                                            }
                                                                                            m2627 = m2623;
                                                                                            m2625 = l246;
                                                                                            m2626 = l247;
                                                                                        }
                                                                                        if (m2627 != t1037) {
                                                                                            u64 nl246 = m2625;
                                                                                            u64 nl247 = m2626;
                                                                                            u64 nl248 = m2627;
                                                                                            l246 = nl246;
                                                                                            l247 = nl247;
                                                                                            l248 = nl248;
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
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
                            f32 v998 = self->mUnk59C;
                            f32 t1048 = v998 + f0;
                            u64 v999 = self->mUnk20;
                            u32 v1000 = (u32)self->mUnk5BB;
                            u32 v1001 = (u32)self->mUnk5B9;
                            self->mUnk5BB = 0x0;
                            f32 t1049 = 100.0f - t1048;
                            f32 t1050 = (t1049 >= 0.0f) ? t1048 : 100.0f;
                            self->mUnk59C = t1050;
                            if (v1001 == 0) {
                                self->mUnkCC = 0x0;
                                self->mUnkE0 = 0x0;
                            } else {
                                u64 v1002 = At<u64>((void*)v999, 0xF0);
                                u64 v1003 = (u64)(s32)At<u32>((void*)v999, 0xE8);
                                u64 m2735;
                                if ((u32)v1003 == 0) {
                                    u64 t1051 = (u64)(v1002 + (v1003 << 2));
                                    u64 m2726;
                                    if (v1002 == t1051) {
                                        m2726 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v1004 = At<u64>((void*)v999, 0xB0);
                                        u64 t1052 = (u64)(v1002 - v1002);
                                        u64 t1053 = (u64)(v1004 + t1052);
                                        m2726 = t1053;
                                    }
                                    m2735 = m2726;
                                } else {
                                    u64 t1054 = (u64)(v1003 << 2);
                                    u64 m2729;
                                    u64 l253 = v1002;
                                    u64 l254 = t1054;
                                    for (;;) {
                                        u32 v1005 = At<u32>((void*)l253, 0x0);
                                        if (v1005 == 0x647EFCCAu) {
                                            u64 t1055 = (u64)(v1002 + (v1003 << 2));
                                            if (l253 == t1055) {
                                                m2729 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v1006 = At<u64>((void*)v999, 0xB0);
                                                u64 t1056 = (u64)(l253 - v1002);
                                                u64 t1057 = (u64)(v1006 + t1056);
                                                m2729 = t1057;
                                                break;
                                            }
                                        } else {
                                            u64 t1058 = (u64)(l254 - 0x4ull);
                                            if (l254 != 0x4ull) {
                                                u64 nl253 = (u64)((u64)l253 + 0x4);
                                                u64 nl254 = t1058;
                                                l253 = nl253;
                                                l254 = nl254;
                                                continue;
                                            } else {
                                                m2729 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m2735 = m2729;
                                }
                                u32 v1007 = At<u32>((void*)m2735, 0x0);
                                if (!((u32)(v1007 + 0x1u) == 0)) {
                                    u64 v1008 = At<u64>(frame, 0xA8);
                                    u64 t1059 = (u64)((u64)v1007 & 0x1FFFFull);
                                    u64 t1061 = (u64)&((Elem10*)((u8*)v1008))[t1059];
                                    u64 v1009 = At<u64>((void*)t1061, 0x0);
                                    if (!(v1009 == 0)) {
                                        u32 v1010 = At<u32>((void*)v1009, 0x18);
                                        if (!(v1010 != v1007)) {
                                            u32 v1011 = (u32)At<u8>((void*)v1009, 0x1C);
                                            u32 t1062 = (u32)(v1011 & 0x6u);
                                            if (!(t1062 != 0x2u)) {
                                                u64 v1012 = At<u64>((void*)v1009, 0x0);
                                                u64 v1013 = At<u64>((void*)v1012, 0x10);
                                                u32 r117 = ((u32 (*)(u64, f32, f32, f32))v1013)(v1009, t1050, 100.0f, t1049);
                                                if (!(r117 != 0x647EFCCAu)) {
                                                    u64 v1014 = self->mUnk20;
                                                    u64 v1015 = At<u64>((void*)v1014, 0xF0);
                                                    u64 v1016 = (u64)(s32)At<u32>((void*)v1014, 0xE8);
                                                    u64 m2750;
                                                    if ((u32)v1016 == 0) {
                                                        u64 t1063 = (u64)(v1015 + (v1016 << 2));
                                                        u64 m2739;
                                                        if (v1015 == t1063) {
                                                            m2739 = (u64)(u64)G_71013CE3C0;  // cold
                                                        } else {
                                                            u64 v1017 = At<u64>((void*)v1014, 0xB0);
                                                            u64 t1064 = (u64)(v1015 - v1015);
                                                            u64 t1065 = (u64)(v1017 + t1064);
                                                            m2739 = t1065;
                                                        }
                                                        m2750 = m2739;
                                                    } else {
                                                        u64 t1066 = (u64)(v1016 << 2);
                                                        u64 m2743;
                                                        u64 l255 = v1015;
                                                        u64 l256 = t1066;
                                                        for (;;) {
                                                            u32 v1018 = At<u32>((void*)l255, 0x0);
                                                            if (v1018 == 0xAC126D56u) {
                                                                u64 t1067 = (u64)(v1015 + (v1016 << 2));
                                                                if (l255 == t1067) {
                                                                    m2743 = (u64)(u64)G_71013CE3C0;  // cold
                                                                    break;
                                                                } else {
                                                                    u64 v1019 = At<u64>((void*)v1014, 0xB0);
                                                                    u64 t1068 = (u64)(l255 - v1015);
                                                                    u64 t1069 = (u64)(v1019 + t1068);
                                                                    m2743 = t1069;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t1070 = (u64)(l256 - 0x4ull);
                                                                if (l256 != 0x4ull) {
                                                                    u64 nl255 = (u64)((u64)l255 + 0x4);
                                                                    u64 nl256 = t1070;
                                                                    l255 = nl255;
                                                                    l256 = nl256;
                                                                    continue;
                                                                } else {
                                                                    m2743 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m2750 = m2743;
                                                    }
                                                    u32 v1020 = At<u32>((void*)m2750, 0x0);
                                                    if ((u32)(v1020 + 0x1u) == 0) {
                                                        u64 v1021 = At<u64>(frame, 0x18);
                                                        u64 r118 = Fn_71000F4770(v1021, v999, 0xFFFFFFFF);
                                                        if (!(r118 == 0)) {
                                                            u64 v1022 = At<u64>(frame, 0x18);
                                                            u32 r119 = Fn_7100253634(v1009, v1022);
                                                            if (((r119 >> 0) & 1) == 0) {
                                                                u32 v1023 = At<u32>((void*)r118, 0x14C);
                                                                if (!(v1023 != 0x1u)) {
                                                                    u64 v1024 = At<u64>(frame, 0x18);
                                                                    u32 v1025 = (u32)At<u8>((void*)v1009, 0x1B0);
                                                                    u32 v1026 = (u32)At<u8>((void*)v1009, 0x2FC);
                                                                    Floats3f r120 = Fn_710122CC80(self, v1024, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1025, (u64)v1026);
                                                                    u32 v1027 = (u32)At<u8>((void*)v1009, 0x1A8);
                                                                    u32 v1028 = (u32)At<u8>((void*)v1009, 0x2F4);
                                                                    At<f32>(frame, 0x50) = r120.f0;
                                                                    At<f32>(frame, 0x54) = r120.f1;
                                                                    At<f32>(frame, 0x58) = r120.f2;
                                                                    Floats3f r121 = Fn_710122CC80(self, v1024, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1027, (u64)v1028);
                                                                    At<f32>(frame, 0x88) = r121.f0;
                                                                    At<f32>(frame, 0x8C) = r121.f1;
                                                                    At<f32>(frame, 0x90) = r121.f2;
                                                                    Fn_Init6686B8(self, v1024, v999, (frame + 0x50), (frame + 0x88), f0);
                                                                }
                                                                if (!(v1000 != 0)) {
                                                                    u32 v1029 = (u32)self->mUnkE0;
                                                                    if (!(v1029 == 0)) {
                                                                        u64 v1030 = At<u64>(frame, 0x18);
                                                                        Fn_7100B39E68(self, v1030);
                                                                    }
                                                                }
                                                            } else {
                                                                u64 v1031 = At<u64>((void*)v999, 0x38);
                                                                f32 v1032 = At<f32>((void*)v1031, 0x4);
                                                                f32 v1033 = At<f32>((void*)v1031, 0x14);
                                                                At<f32>(frame, 0x50) = v1032;
                                                                At<f32>(frame, 0x54) = v1033;
                                                                f32 v1034 = At<f32>((void*)v1031, 0x24);
                                                                At<f32>(frame, 0x58) = v1034;
                                                                Fn_Init6686B8(self, v1022, v999, (frame + 0x50), (frame + 0x50), f0);
                                                            }
                                                            u64 v1035 = At<u64>(frame, 0x18);
                                                            u32 t1071 = (u32)((v1000 != 0x0u) ? 1 : 0);
                                                            Fn_710078E46C(v1009, v1035, r118, (u64)t1071, (u8*)self + 0x560, f0);
                                                        }
                                                    } else {
                                                        u64 v1036 = At<u64>(frame, 0xA8);
                                                        u64 t1072 = (u64)((u64)v1020 & 0x1FFFFull);
                                                        u64 t1074 = (u64)&((Elem10*)((u8*)v1036))[t1072];
                                                        u64 v1037 = At<u64>((void*)t1074, 0x0);
                                                        if (v1037 == 0) {
                                                            u64 v1038 = At<u64>(frame, 0x18);
                                                            u64 r126 = Fn_71000F4770(v1038, v999, 0xFFFFFFFF);
                                                            if (!(r126 == 0)) {
                                                                u64 v1039 = At<u64>(frame, 0x18);
                                                                u32 r127 = Fn_7100253634(v1009, v1039);
                                                                if (((r127 >> 0) & 1) == 0) {
                                                                    u32 v1040 = At<u32>((void*)r126, 0x14C);
                                                                    if (!(v1040 != 0x1u)) {
                                                                        u64 v1041 = At<u64>(frame, 0x18);
                                                                        u32 v1042 = (u32)At<u8>((void*)v1009, 0x1B0);
                                                                        u32 v1043 = (u32)At<u8>((void*)v1009, 0x2FC);
                                                                        Floats3f r128 = Fn_710122CC80(self, v1041, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1042, (u64)v1043);
                                                                        u32 v1044 = (u32)At<u8>((void*)v1009, 0x1A8);
                                                                        u32 v1045 = (u32)At<u8>((void*)v1009, 0x2F4);
                                                                        At<f32>(frame, 0x50) = r128.f0;
                                                                        At<f32>(frame, 0x54) = r128.f1;
                                                                        At<f32>(frame, 0x58) = r128.f2;
                                                                        Floats3f r129 = Fn_710122CC80(self, v1041, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1044, (u64)v1045);
                                                                        At<f32>(frame, 0x88) = r129.f0;
                                                                        At<f32>(frame, 0x8C) = r129.f1;
                                                                        At<f32>(frame, 0x90) = r129.f2;
                                                                        Fn_Init6686B8(self, v1041, v999, (frame + 0x50), (frame + 0x88), f0);
                                                                    }
                                                                    if (!(v1000 != 0)) {
                                                                        u32 v1046 = (u32)self->mUnkE0;
                                                                        if (!(v1046 == 0)) {
                                                                            u64 v1047 = At<u64>(frame, 0x18);
                                                                            Fn_7100B39E68(self, v1047);
                                                                        }
                                                                    }
                                                                } else {
                                                                    u64 v1048 = At<u64>((void*)v999, 0x38);
                                                                    f32 v1049 = At<f32>((void*)v1048, 0x4);
                                                                    f32 v1050 = At<f32>((void*)v1048, 0x14);
                                                                    At<f32>(frame, 0x50) = v1049;
                                                                    At<f32>(frame, 0x54) = v1050;
                                                                    f32 v1051 = At<f32>((void*)v1048, 0x24);
                                                                    At<f32>(frame, 0x58) = v1051;
                                                                    Fn_Init6686B8(self, v1039, v999, (frame + 0x50), (frame + 0x50), f0);
                                                                }
                                                                u64 v1052 = At<u64>(frame, 0x18);
                                                                u32 t1075 = (u32)((v1000 != 0x0u) ? 1 : 0);
                                                                Fn_710078E46C(v1009, v1052, r126, (u64)t1075, (u8*)self + 0x560, f0);
                                                            }
                                                        } else {
                                                            u32 v1053 = At<u32>((void*)v1037, 0x18);
                                                            if (v1053 != v1020) {
                                                                u64 v1054 = At<u64>(frame, 0x18);
                                                                u64 r134 = Fn_71000F4770(v1054, v999, 0xFFFFFFFF);
                                                                if (!(r134 == 0)) {
                                                                    u64 v1055 = At<u64>(frame, 0x18);
                                                                    u32 r135 = Fn_7100253634(v1009, v1055);
                                                                    if (((r135 >> 0) & 1) == 0) {
                                                                        u32 v1056 = At<u32>((void*)r134, 0x14C);
                                                                        if (!(v1056 != 0x1u)) {
                                                                            u64 v1057 = At<u64>(frame, 0x18);
                                                                            u32 v1058 = (u32)At<u8>((void*)v1009, 0x1B0);
                                                                            u32 v1059 = (u32)At<u8>((void*)v1009, 0x2FC);
                                                                            Floats3f r136 = Fn_710122CC80(self, v1057, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1058, (u64)v1059);
                                                                            u32 v1060 = (u32)At<u8>((void*)v1009, 0x1A8);
                                                                            u32 v1061 = (u32)At<u8>((void*)v1009, 0x2F4);
                                                                            At<f32>(frame, 0x50) = r136.f0;
                                                                            At<f32>(frame, 0x54) = r136.f1;
                                                                            At<f32>(frame, 0x58) = r136.f2;
                                                                            Floats3f r137 = Fn_710122CC80(self, v1057, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1060, (u64)v1061);
                                                                            At<f32>(frame, 0x88) = r137.f0;
                                                                            At<f32>(frame, 0x8C) = r137.f1;
                                                                            At<f32>(frame, 0x90) = r137.f2;
                                                                            Fn_Init6686B8(self, v1057, v999, (frame + 0x50), (frame + 0x88), f0);
                                                                        }
                                                                        if (!(v1000 != 0)) {
                                                                            u32 v1062 = (u32)self->mUnkE0;
                                                                            if (!(v1062 == 0)) {
                                                                                u64 v1063 = At<u64>(frame, 0x18);
                                                                                Fn_7100B39E68(self, v1063);
                                                                            }
                                                                        }
                                                                    } else {
                                                                        u64 v1064 = At<u64>((void*)v999, 0x38);
                                                                        f32 v1065 = At<f32>((void*)v1064, 0x4);
                                                                        f32 v1066 = At<f32>((void*)v1064, 0x14);
                                                                        At<f32>(frame, 0x50) = v1065;
                                                                        At<f32>(frame, 0x54) = v1066;
                                                                        f32 v1067 = At<f32>((void*)v1064, 0x24);
                                                                        At<f32>(frame, 0x58) = v1067;
                                                                        Fn_Init6686B8(self, v1055, v999, (frame + 0x50), (frame + 0x50), f0);
                                                                    }
                                                                    u64 v1068 = At<u64>(frame, 0x18);
                                                                    u32 t1076 = (u32)((v1000 != 0x0u) ? 1 : 0);
                                                                    Fn_710078E46C(v1009, v1068, r134, (u64)t1076, (u8*)self + 0x560, f0);
                                                                }
                                                            } else {
                                                                u32 v1069 = (u32)At<u8>((void*)v1037, 0x1C);
                                                                u32 t1077 = (u32)(v1069 & 0x6u);
                                                                if (t1077 != 0x2u) {
                                                                    u64 v1070 = At<u64>(frame, 0x18);
                                                                    u64 r142 = Fn_71000F4770(v1070, v999, 0xFFFFFFFF);
                                                                    if (!(r142 == 0)) {
                                                                        u64 v1071 = At<u64>(frame, 0x18);
                                                                        u32 r143 = Fn_7100253634(v1009, v1071);
                                                                        if (((r143 >> 0) & 1) == 0) {
                                                                            u32 v1072 = At<u32>((void*)r142, 0x14C);
                                                                            if (!(v1072 != 0x1u)) {
                                                                                u64 v1073 = At<u64>(frame, 0x18);
                                                                                u32 v1074 = (u32)At<u8>((void*)v1009, 0x1B0);
                                                                                u32 v1075 = (u32)At<u8>((void*)v1009, 0x2FC);
                                                                                Floats3f r144 = Fn_710122CC80(self, v1073, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1074, (u64)v1075);
                                                                                u32 v1076 = (u32)At<u8>((void*)v1009, 0x1A8);
                                                                                u32 v1077 = (u32)At<u8>((void*)v1009, 0x2F4);
                                                                                At<f32>(frame, 0x50) = r144.f0;
                                                                                At<f32>(frame, 0x54) = r144.f1;
                                                                                At<f32>(frame, 0x58) = r144.f2;
                                                                                Floats3f r145 = Fn_710122CC80(self, v1073, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1076, (u64)v1077);
                                                                                At<f32>(frame, 0x88) = r145.f0;
                                                                                At<f32>(frame, 0x8C) = r145.f1;
                                                                                At<f32>(frame, 0x90) = r145.f2;
                                                                                Fn_Init6686B8(self, v1073, v999, (frame + 0x50), (frame + 0x88), f0);
                                                                            }
                                                                            if (!(v1000 != 0)) {
                                                                                u32 v1078 = (u32)self->mUnkE0;
                                                                                if (!(v1078 == 0)) {
                                                                                    u64 v1079 = At<u64>(frame, 0x18);
                                                                                    Fn_7100B39E68(self, v1079);
                                                                                }
                                                                            }
                                                                        } else {
                                                                            u64 v1080 = At<u64>((void*)v999, 0x38);
                                                                            f32 v1081 = At<f32>((void*)v1080, 0x4);
                                                                            f32 v1082 = At<f32>((void*)v1080, 0x14);
                                                                            At<f32>(frame, 0x50) = v1081;
                                                                            At<f32>(frame, 0x54) = v1082;
                                                                            f32 v1083 = At<f32>((void*)v1080, 0x24);
                                                                            At<f32>(frame, 0x58) = v1083;
                                                                            Fn_Init6686B8(self, v1071, v999, (frame + 0x50), (frame + 0x50), f0);
                                                                        }
                                                                        u64 v1084 = At<u64>(frame, 0x18);
                                                                        u32 t1078 = (u32)((v1000 != 0x0u) ? 1 : 0);
                                                                        Fn_710078E46C(v1009, v1084, r142, (u64)t1078, (u8*)self + 0x560, f0);
                                                                    }
                                                                } else {
                                                                    u64 v1085 = At<u64>((void*)v1037, 0x0);
                                                                    u64 v1086 = At<u64>((void*)v1085, 0x10);
                                                                    u32 r150 = ((u32 (*)(u64))v1086)(v1037);
                                                                    if (r150 != 0xAC126D56u) {
                                                                        u64 v1087 = At<u64>(frame, 0x18);
                                                                        u64 r151 = Fn_71000F4770(v1087, v999, 0xFFFFFFFF);
                                                                        if (!(r151 == 0)) {
                                                                            u64 v1088 = At<u64>(frame, 0x18);
                                                                            u32 r152 = Fn_7100253634(v1009, v1088);
                                                                            if (((r152 >> 0) & 1) == 0) {
                                                                                u32 v1089 = At<u32>((void*)r151, 0x14C);
                                                                                if (!(v1089 != 0x1u)) {
                                                                                    u64 v1090 = At<u64>(frame, 0x18);
                                                                                    u32 v1091 = (u32)At<u8>((void*)v1009, 0x1B0);
                                                                                    u32 v1092 = (u32)At<u8>((void*)v1009, 0x2FC);
                                                                                    Floats3f r153 = Fn_710122CC80(self, v1090, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1091, (u64)v1092);
                                                                                    u32 v1093 = (u32)At<u8>((void*)v1009, 0x1A8);
                                                                                    u32 v1094 = (u32)At<u8>((void*)v1009, 0x2F4);
                                                                                    At<f32>(frame, 0x50) = r153.f0;
                                                                                    At<f32>(frame, 0x54) = r153.f1;
                                                                                    At<f32>(frame, 0x58) = r153.f2;
                                                                                    Floats3f r154 = Fn_710122CC80(self, v1090, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1093, (u64)v1094);
                                                                                    At<f32>(frame, 0x88) = r154.f0;
                                                                                    At<f32>(frame, 0x8C) = r154.f1;
                                                                                    At<f32>(frame, 0x90) = r154.f2;
                                                                                    Fn_Init6686B8(self, v1090, v999, (frame + 0x50), (frame + 0x88), f0);
                                                                                }
                                                                                if (!(v1000 != 0)) {
                                                                                    u32 v1095 = (u32)self->mUnkE0;
                                                                                    if (!(v1095 == 0)) {
                                                                                        u64 v1096 = At<u64>(frame, 0x18);
                                                                                        Fn_7100B39E68(self, v1096);
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                u64 v1097 = At<u64>((void*)v999, 0x38);
                                                                                f32 v1098 = At<f32>((void*)v1097, 0x4);
                                                                                f32 v1099 = At<f32>((void*)v1097, 0x14);
                                                                                At<f32>(frame, 0x50) = v1098;
                                                                                At<f32>(frame, 0x54) = v1099;
                                                                                f32 v1100 = At<f32>((void*)v1097, 0x24);
                                                                                At<f32>(frame, 0x58) = v1100;
                                                                                Fn_Init6686B8(self, v1088, v999, (frame + 0x50), (frame + 0x50), f0);
                                                                            }
                                                                            u64 v1101 = At<u64>(frame, 0x18);
                                                                            u32 t1079 = (u32)((v1000 != 0x0u) ? 1 : 0);
                                                                            Fn_710078E46C(v1009, v1101, r151, (u64)t1079, (u8*)self + 0x560, f0);
                                                                        }
                                                                    } else {
                                                                        u64 v1102 = At<u64>((void*)v1037, 0x0);
                                                                        u64 v1103 = At<u64>((void*)v1102, 0x10);
                                                                        u32 r159 = ((u32 (*)(u64))v1103)(v1037);
                                                                        if (r159 != 0xAC126D56u) {
                                                                            u64 v1104 = At<u64>(frame, 0x18);
                                                                            u64 r160 = Fn_71000F4770(v1104, v999, 0xFFFFFFFF);
                                                                            if (!(r160 == 0)) {
                                                                                u64 v1105 = At<u64>(frame, 0x18);
                                                                                u32 r161 = Fn_7100253634(v1009, v1105);
                                                                                if (((r161 >> 0) & 1) == 0) {
                                                                                    u32 v1106 = At<u32>((void*)r160, 0x14C);
                                                                                    if (!(v1106 != 0x1u)) {
                                                                                        u64 v1107 = At<u64>(frame, 0x18);
                                                                                        u32 v1108 = (u32)At<u8>((void*)v1009, 0x1B0);
                                                                                        u32 v1109 = (u32)At<u8>((void*)v1009, 0x2FC);
                                                                                        Floats3f r162 = Fn_710122CC80(self, v1107, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1108, (u64)v1109);
                                                                                        u32 v1110 = (u32)At<u8>((void*)v1009, 0x1A8);
                                                                                        u32 v1111 = (u32)At<u8>((void*)v1009, 0x2F4);
                                                                                        At<f32>(frame, 0x50) = r162.f0;
                                                                                        At<f32>(frame, 0x54) = r162.f1;
                                                                                        At<f32>(frame, 0x58) = r162.f2;
                                                                                        Floats3f r163 = Fn_710122CC80(self, v1107, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1110, (u64)v1111);
                                                                                        At<f32>(frame, 0x88) = r163.f0;
                                                                                        At<f32>(frame, 0x8C) = r163.f1;
                                                                                        At<f32>(frame, 0x90) = r163.f2;
                                                                                        Fn_Init6686B8(self, v1107, v999, (frame + 0x50), (frame + 0x88), f0);
                                                                                    }
                                                                                    if (!(v1000 != 0)) {
                                                                                        u32 v1112 = (u32)self->mUnkE0;
                                                                                        if (!(v1112 == 0)) {
                                                                                            u64 v1113 = At<u64>(frame, 0x18);
                                                                                            Fn_7100B39E68(self, v1113);
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    u64 v1114 = At<u64>((void*)v999, 0x38);
                                                                                    f32 v1115 = At<f32>((void*)v1114, 0x4);
                                                                                    f32 v1116 = At<f32>((void*)v1114, 0x14);
                                                                                    At<f32>(frame, 0x50) = v1115;
                                                                                    At<f32>(frame, 0x54) = v1116;
                                                                                    f32 v1117 = At<f32>((void*)v1114, 0x24);
                                                                                    At<f32>(frame, 0x58) = v1117;
                                                                                    Fn_Init6686B8(self, v1105, v999, (frame + 0x50), (frame + 0x50), f0);
                                                                                }
                                                                                u64 v1118 = At<u64>(frame, 0x18);
                                                                                u32 t1080 = (u32)((v1000 != 0x0u) ? 1 : 0);
                                                                                Fn_710078E46C(v1009, v1118, r160, (u64)t1080, (u8*)self + 0x560, f0);
                                                                            }
                                                                        } else {
                                                                            u32 v1119 = At<u32>((void*)v1037, 0x138);
                                                                            if ((s32)v1119 < (s32)0x1u) {
                                                                                u64 v1120 = At<u64>(frame, 0x18);
                                                                                u64 r168 = Fn_71000F4770(v1120, v999, 0xFFFFFFFF);
                                                                                if (!(r168 == 0)) {
                                                                                    u64 v1121 = At<u64>(frame, 0x18);
                                                                                    u32 r169 = Fn_7100253634(v1009, v1121);
                                                                                    if (((r169 >> 0) & 1) == 0) {
                                                                                        u32 v1122 = At<u32>((void*)r168, 0x14C);
                                                                                        if (!(v1122 != 0x1u)) {
                                                                                            u64 v1123 = At<u64>(frame, 0x18);
                                                                                            u32 v1124 = (u32)At<u8>((void*)v1009, 0x1B0);
                                                                                            u32 v1125 = (u32)At<u8>((void*)v1009, 0x2FC);
                                                                                            Floats3f r170 = Fn_710122CC80(self, v1123, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1124, (u64)v1125);
                                                                                            u32 v1126 = (u32)At<u8>((void*)v1009, 0x1A8);
                                                                                            u32 v1127 = (u32)At<u8>((void*)v1009, 0x2F4);
                                                                                            At<f32>(frame, 0x50) = r170.f0;
                                                                                            At<f32>(frame, 0x54) = r170.f1;
                                                                                            At<f32>(frame, 0x58) = r170.f2;
                                                                                            Floats3f r171 = Fn_710122CC80(self, v1123, (u8*)v1009 + 0x68, (u8*)v1009 + 0x1B4, (u64)v1126, (u64)v1127);
                                                                                            At<f32>(frame, 0x88) = r171.f0;
                                                                                            At<f32>(frame, 0x8C) = r171.f1;
                                                                                            At<f32>(frame, 0x90) = r171.f2;
                                                                                            Fn_Init6686B8(self, v1123, v999, (frame + 0x50), (frame + 0x88), f0);
                                                                                        }
                                                                                        if (!(v1000 != 0)) {
                                                                                            u32 v1128 = (u32)self->mUnkE0;
                                                                                            if (!(v1128 == 0)) {
                                                                                                u64 v1129 = At<u64>(frame, 0x18);
                                                                                                Fn_7100B39E68(self, v1129);
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        u64 v1130 = At<u64>((void*)v999, 0x38);
                                                                                        f32 v1131 = At<f32>((void*)v1130, 0x4);
                                                                                        f32 v1132 = At<f32>((void*)v1130, 0x14);
                                                                                        At<f32>(frame, 0x50) = v1131;
                                                                                        At<f32>(frame, 0x54) = v1132;
                                                                                        f32 v1133 = At<f32>((void*)v1130, 0x24);
                                                                                        At<f32>(frame, 0x58) = v1133;
                                                                                        Fn_Init6686B8(self, v1121, v999, (frame + 0x50), (frame + 0x50), f0);
                                                                                    }
                                                                                    u64 v1134 = At<u64>(frame, 0x18);
                                                                                    u32 t1081 = (u32)((v1000 != 0x0u) ? 1 : 0);
                                                                                    Fn_710078E46C(v1009, v1134, r168, (u64)t1081, (u8*)self + 0x560, f0);
                                                                                }
                                                                            } else {
                                                                                u64 v1135 = self->mUnk20;
                                                                                u64 v1136 = At<u64>((void*)v1135, 0xF0);
                                                                                u64 v1137 = (u64)(s32)At<u32>((void*)v1135, 0xE8);
                                                                                u64 m2884;
                                                                                u64 m2886;
                                                                                if ((u32)v1137 == 0) {
                                                                                    u64 v1138 = At<u64>(frame, 0x18);
                                                                                    u64 t1082 = (u64)(v1136 + (v1137 << 2));
                                                                                    u64 m2873;
                                                                                    if (v1136 == t1082) {
                                                                                        m2873 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                    } else {
                                                                                        u64 v1139 = At<u64>((void*)v1135, 0xB0);
                                                                                        u64 t1083 = (u64)(v1136 - v1136);
                                                                                        u64 t1084 = (u64)(v1139 + t1083);
                                                                                        m2873 = t1084;
                                                                                    }
                                                                                    m2884 = m2873;
                                                                                    m2886 = v1138;
                                                                                } else {
                                                                                    u64 v1140 = At<u64>(frame, 0x18);
                                                                                    u64 t1085 = (u64)(v1137 << 2);
                                                                                    u64 m2877;
                                                                                    u64 l257 = v1136;
                                                                                    u64 l258 = t1085;
                                                                                    for (;;) {
                                                                                        u32 v1141 = At<u32>((void*)l257, 0x0);
                                                                                        if (v1141 == 0xAC126D56u) {
                                                                                            u64 t1086 = (u64)(v1136 + (v1137 << 2));
                                                                                            if (l257 == t1086) {
                                                                                                m2877 = (u64)(u64)G_71013CE3C0;  // cold
                                                                                                break;
                                                                                            } else {
                                                                                                u64 v1142 = At<u64>((void*)v1135, 0xB0);
                                                                                                u64 t1087 = (u64)(l257 - v1136);
                                                                                                u64 t1088 = (u64)(v1142 + t1087);
                                                                                                m2877 = t1088;
                                                                                                break;
                                                                                            }
                                                                                        } else {
                                                                                            u64 t1089 = (u64)(l258 - 0x4ull);
                                                                                            if (l258 != 0x4ull) {
                                                                                                u64 nl257 = (u64)((u64)l257 + 0x4);
                                                                                                u64 nl258 = t1089;
                                                                                                l257 = nl257;
                                                                                                l258 = nl258;
                                                                                                continue;
                                                                                            } else {
                                                                                                m2877 = (u64)(u64)G_71013CE3C0;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m2884 = m2877;
                                                                                    m2886 = v1140;
                                                                                }
                                                                                u32 v1143 = At<u32>((void*)m2884, 0x0);
                                                                                if (!((u32)(v1143 + 0x1u) == 0)) {
                                                                                    u64 v1144 = At<u64>(frame, 0xA8);
                                                                                    u64 t1090 = (u64)((u64)v1143 & 0x1FFFFull);
                                                                                    u64 t1092 = (u64)&((Elem10*)((u8*)v1144))[t1090];
                                                                                    u64 v1145 = At<u64>((void*)t1092, 0x0);
                                                                                    if (!(v1145 == 0)) {
                                                                                        u32 v1146 = At<u32>((void*)v1145, 0x18);
                                                                                        if (!(v1146 != v1143)) {
                                                                                            u32 v1147 = (u32)At<u8>((void*)v1145, 0x1C);
                                                                                            u32 t1093 = (u32)(v1147 & 0x6u);
                                                                                            if (!(t1093 != 0x2u)) {
                                                                                                u64 v1148 = At<u64>((void*)v1145, 0x0);
                                                                                                u64 v1149 = At<u64>((void*)v1148, 0x10);
                                                                                                u32 r176 = ((u32 (*)(u64))v1149)(v1145);
                                                                                                if (!(r176 != 0xAC126D56u)) {
                                                                                                    f32 v1150 = At<f32>((void*)v1145, 0x94);
                                                                                                    f32 v1151 = At<f32>((void*)v1145, 0xD4);
                                                                                                    u32 v1152 = (u32)At<u8>((void*)v1145, 0xC0);
                                                                                                    u32 v1153 = (u32)At<u8>((void*)v1145, 0xBD);
                                                                                                    u32 v1154 = (u32)At<u8>((void*)v1145, 0x100);
                                                                                                    u32 v1155 = (u32)At<u8>((void*)v1145, 0xFD);
                                                                                                    Floats2f r177 = Fn_71000EA2A4(v1145, m2886, 0x1);
                                                                                                    Floats2f r178 = Fn_71000EA2A4(v1145, m2886, 0x0);
                                                                                                    f32 t1094 = r177.f1 - v1150;
                                                                                                    f32 t1095 = r178.f1 - v1151;
                                                                                                    f32 t1096 = ((v1153 == 0x0u) ? v1152 == 0x0u : 1) ? 3.4028234663852886e+38f : t1094;
                                                                                                    f32 t1097 = ((v1155 == 0x0u) ? v1154 == 0x0u : 1) ? 3.4028234663852886e+38f : t1095;
                                                                                                    f32 t1098 = (t1096 <= t1097) ? t1096 : t1097;
                                                                                                    f32 v1156 = At<f32>(G_71013BED48, 0);
                                                                                                    At<f32>((void*)v1145, 0x130) = t1098;
                                                                                                    f32 v1157 = At<f32>(self, 0x564);
                                                                                                    f32 t1099 = t1098 + v1156;
                                                                                                    f32 v1158 = At<f32>(self, 0x560);
                                                                                                    f32 t1100 = v1158 * v1158;
                                                                                                    f32 t1101 = __builtin_elementwise_fma(v1157, v1157, t1100);
                                                                                                    f32 v1159 = At<f32>(self, 0x568);
                                                                                                    f32 t1102 = __builtin_elementwise_fma(v1159, v1159, t1101);
                                                                                                    f32 m2889;
                                                                                                    if (!(t1102 > 0.0f)) {
                                                                                                        m2889 = 0.0f;
                                                                                                    } else {
                                                                                                        u64 v1160 = At<u64>(frame, 0x20);
                                                                                                        u64 v1161 = At<u64>(frame, 0x28);
                                                                                                        f64 v1162 = At<f64>(G_71013BF2E0, 0);
                                                                                                        v4f t1103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1160), vcreate_u64(v1161))), 0);
                                                                                                        v4f t1104 = vcombine_f32(vget_low_f32(vmaxq_f32(t1103, vreinterpretq_f32_f64(vsetq_lane_f64(v1162, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                        v4f t1105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1104)), vdup_n_f32(0));
                                                                                                        v4f t1106 = vcombine_f32(vmul_f32(vget_low_f32(t1105), vget_low_f32(t1105)), vdup_n_f32(0));
                                                                                                        v4f t1107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1104), vget_low_f32(t1106)), vdup_n_f32(0));
                                                                                                        v4f t1108 = vcombine_f32(vmul_f32(vget_low_f32(t1105), vget_low_f32(t1107)), vdup_n_f32(0));
                                                                                                        v4f t1109 = vcombine_f32(vmul_f32(vget_low_f32(t1108), vget_low_f32(t1108)), vdup_n_f32(0));
                                                                                                        v4f t1110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1104), vget_low_f32(t1109)), vdup_n_f32(0));
                                                                                                        v4f t1111 = vcombine_f32(vmul_f32(vget_low_f32(t1108), vget_low_f32(t1110)), vdup_n_f32(0));
                                                                                                        f32 t1112 = t1102 * vgetq_lane_f32(t1111, 0);
                                                                                                        m2889 = t1112;
                                                                                                    }
                                                                                                    f32 t1113 = 0.0f - m2889;
                                                                                                    f32 t1114 = (t1113 >= 0.0f) ? 0.0f : m2889;
                                                                                                    f32 v1163 = At<f32>(G_71013BE9E8, 0);
                                                                                                    f32 t1115 = t1114 + -20.0f;
                                                                                                    f32 t1116 = (t1115 >= 0.0f) ? 20.0f : t1114;
                                                                                                    f32 v1164 = At<f32>((void*)v1145, 0x134);
                                                                                                    f32 t1117 = v1164 + f0;
                                                                                                    At<f32>((void*)v1145, 0x134) = t1117;
                                                                                                    if (!(t1099 <= v1163)) {
                                                                                                        f64 v1165 = At<f64>(G_71013BF448, 0);
                                                                                                        v4f t1118 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1165, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                        v4f t1119 = vcombine_f32(vrecps_f32(vget_low_f32(t1118), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1165, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                        v4f t1120 = vcombine_f32(vmul_f32(vget_low_f32(t1118), vget_low_f32(t1119)), vdup_n_f32(0));
                                                                                                        v4f t1121 = vcombine_f32(vrecps_f32(vget_low_f32(t1120), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1165, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                        v4f t1122 = vcombine_f32(vmul_f32(vget_low_f32(t1120), vget_low_f32(t1121)), vdup_n_f32(0));
                                                                                                        f32 t1123 = __builtin_elementwise_fma(-t1116, vgetq_lane_f32(t1122, 0), 1.0f);
                                                                                                        f32 t1124 = __builtin_elementwise_fma(t1123, 3.0f, v1163);
                                                                                                        if (!(!(t1099 > t1124))) {
                                                                                                            u32 v1166 = (u32)At<u8>((void*)v1145, 0x13D);
                                                                                                            if (!(v1166 == 0)) {
                                                                                                                if (!(!(t1117 > 0.5f))) {
                                                                                                                    At<u8>((void*)v1145, 0x13D) = 0x0;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    } else {
                                                                                                        u32 v1167 = (u32)At<u8>((void*)v1145, 0x13D);
                                                                                                        if (v1167 == 0) {
                                                                                                            At<u32>((void*)v1145, 0x134) = 0x0;
                                                                                                            At<u8>((void*)v1145, 0x13D) = 0x1;
                                                                                                        } else {
                                                                                                            f64 v1168 = At<f64>(G_71013BF448, 0);
                                                                                                            v4f t1125 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1168, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                            v4f t1126 = vcombine_f32(vrecps_f32(vget_low_f32(t1125), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1168, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                            v4f t1127 = vcombine_f32(vmul_f32(vget_low_f32(t1125), vget_low_f32(t1126)), vdup_n_f32(0));
                                                                                                            v4f t1128 = vcombine_f32(vrecps_f32(vget_low_f32(t1127), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1168, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                            v4f t1129 = vcombine_f32(vmul_f32(vget_low_f32(t1127), vget_low_f32(t1128)), vdup_n_f32(0));
                                                                                                            f32 t1130 = __builtin_elementwise_fma(-t1116, vgetq_lane_f32(t1129, 0), 1.0f);
                                                                                                            f32 t1131 = __builtin_elementwise_fma(t1130, 3.0f, v1163);
                                                                                                            if (!(!(t1099 > t1131))) {
                                                                                                                u32 v1169 = (u32)At<u8>((void*)v1145, 0x13D);
                                                                                                                if (!(v1169 == 0)) {
                                                                                                                    if (!(!(t1117 > 0.5f))) {
                                                                                                                        At<u8>((void*)v1145, 0x13D) = 0x0;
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
                                                                                u32 r179 = Fn_7100252DE8(self, m2886);
                                                                                if (!(((r179 >> 0) & 1) == 0)) {
                                                                                    u64 v1170 = At<u64>(frame, 0x18);
                                                                                    Fn_Init6686B8(self, v1170, v999, G_71013BFA88, G_71013BFA88, f0);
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
                                u32 v1171 = (u32)self->mUnk5BB;
                                if (!(v1171 != 0)) {
                                    self->mUnkCC = 0x0;
                                    self->mUnkE0 = 0x0;
                                }
                            }
                            u64 v1172 = At<u64>(frame, 0x0);
                            u32 v1173 = At<u32>(G_71019F4A08, 0);
                            Fn_71001276C0(self, v1172, (u64)v1173, (u8*)self + 0x520);
                            u64 v1174 = At<u64>(frame, 0x8);
                            u64 v1175 = At<u64>(frame, 0x18);
                            Fn_7100CBBBBC(v1175, (u8*)self + 0x520, (u8*)v1174 + 0x68, (u8*)self + 0x80);
                            u32 v1176 = At<u32>(G_71019F4A0C, 0);
                            Fn_71001276C0(self, v1172, (u64)v1176, (u8*)self + 0x530);
                            Fn_7100CBBBBC(v1175, (u8*)self + 0x530, (u8*)v1174 + 0x1B4, (u8*)self + 0x94);
                            u64 v1177 = At<u64>(frame, 0x10);
                            u32 v1178 = self->mUnk18;
                            At<u8>(frame, 0x84) = 0x1;
                            At<u32>(frame, 0x50) = v1178;
                            f32 v1179 = At<f32>((void*)v1174, 0x148);
                            u64 v1180 = At<u64>((void*)v1177, 0x38);
                            f32 t1132 = v1179 / 75.0f;
                            Fn_memcpy((frame + 0x54), v1180, 0x30);
                            Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0xE8, v1175, self, (frame + 0x50), t1132);
                            f32 v1181 = At<f32>((void*)v1174, 0x294);
                            u32 v1182 = self->mUnk18;
                            At<u8>(frame, 0x84) = 0x1;
                            u64 v1183 = At<u64>((void*)v1177, 0x38);
                            At<u32>(frame, 0x50) = v1182;
                            f32 t1133 = v1181 / 75.0f;
                            Fn_memcpy((frame + 0x54), v1183, 0x30);
                            Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0x1C0, v1175, self, (frame + 0x50), t1133);
                            f32 v1184 = At<f32>((void*)v1174, 0x144);
                            u32 v1185 = self->mUnk18;
                            At<u8>(frame, 0x84) = 0x1;
                            At<u32>(frame, 0x50) = v1185;
                            u64 v1186 = At<u64>((void*)v1177, 0x38);
                            f32 t1134 = v1184 / 90.0f;
                            Fn_memcpy((frame + 0x54), v1186, 0x30);
                            Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0x298, v1175, self, (frame + 0x50), t1134);
                            f32 v1187 = At<f32>((void*)v1174, 0x290);
                            u32 v1188 = self->mUnk18;
                            At<u8>(frame, 0x84) = 0x1;
                            u64 v1189 = At<u64>((void*)v1177, 0x38);
                            At<u32>(frame, 0x50) = v1188;
                            f32 t1135 = v1187 / 90.0f;
                            Fn_memcpy((frame + 0x54), v1189, 0x30);
                            Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0x370, v1175, self, (frame + 0x50), t1135);
                            f32 v1190 = self->mUnk5AC;
                            u32 v1191 = self->mUnk18;
                            At<u8>(frame, 0x84) = 0x1;
                            u64 v1192 = At<u64>((void*)v1177, 0x38);
                            At<u32>(frame, 0x50) = v1191;
                            f32 t1136 = v1190 / 20.0f;
                            Fn_memcpy((frame + 0x54), v1192, 0x30);
                            u64 r194 = Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0x448, v1175, self, (frame + 0x50), t1136);
                            u64 v1193 = self->mUnk20;
                            u64 v1194 = At<u64>((void*)v1193, 0xF0);
                            u64 v1195 = (u64)(s32)At<u32>((void*)v1193, 0xE8);
                            u64 m3049;
                            if ((u32)v1195 == 0) {
                                u64 t1137 = (u64)(v1194 + (v1195 << 2));
                                u64 m3038;
                                if (v1194 == t1137) {
                                    m3038 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v1196 = At<u64>((void*)v1193, 0xB0);
                                    u64 t1138 = (u64)(v1194 - v1194);
                                    u64 t1139 = (u64)(v1196 + t1138);
                                    m3038 = t1139;
                                }
                                m3049 = m3038;
                            } else {
                                u64 t1140 = (u64)(v1195 << 2);
                                u64 m3042;
                                u64 l259 = v1194;
                                u64 l260 = t1140;
                                for (;;) {
                                    u32 v1197 = At<u32>((void*)l259, 0x0);
                                    if (v1197 == 0x5B85EEB0u) {
                                        u64 t1141 = (u64)(v1194 + (v1195 << 2));
                                        if (l259 == t1141) {
                                            m3042 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v1198 = At<u64>((void*)v1193, 0xB0);
                                            u64 t1142 = (u64)(l259 - v1194);
                                            u64 t1143 = (u64)(v1198 + t1142);
                                            m3042 = t1143;
                                            break;
                                        }
                                    } else {
                                        u64 t1144 = (u64)(l260 - 0x4ull);
                                        if (l260 != 0x4ull) {
                                            u64 nl259 = (u64)((u64)l259 + 0x4);
                                            u64 nl260 = t1144;
                                            l259 = nl259;
                                            l260 = nl260;
                                            continue;
                                        } else {
                                            m3042 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m3049 = m3042;
                            }
                            u32 v1199 = At<u32>((void*)m3049, 0x0);
                            u64 m3081;
                            if ((u32)(v1199 + 0x1u) == 0) {
                                m3081 = r194;
                            } else {
                                u64 v1200 = At<u64>(frame, 0xA8);
                                u64 t1145 = (u64)((u64)v1199 & 0x1FFFFull);
                                u64 t1147 = (u64)&((Elem10*)((u8*)v1200))[t1145];
                                u64 v1201 = At<u64>((void*)t1147, 0x0);
                                u64 m3075;
                                if (v1201 == 0) {
                                    m3075 = r194;
                                } else {
                                    u32 v1202 = At<u32>((void*)v1201, 0x18);
                                    u64 m3069;
                                    if (v1202 != v1199) {
                                        m3069 = r194;
                                    } else {
                                        u32 v1203 = (u32)At<u8>((void*)v1201, 0x1C);
                                        u32 t1148 = (u32)(v1203 & 0x6u);
                                        u64 m3063;
                                        if (t1148 != 0x2u) {
                                            m3063 = r194;
                                        } else {
                                            u64 v1204 = At<u64>((void*)v1201, 0x0);
                                            u64 v1205 = At<u64>((void*)v1204, 0x10);
                                            u64 r195 = ((u64 (*)(u64))v1205)(v1201);
                                            u64 m3057;
                                            if ((u32)r195 != 0x5B85EEB0u) {
                                                m3057 = r195;
                                            } else {
                                                u64 r196 = Fn_Init3BD100(v1201, v1175, f0);
                                                m3057 = r196;
                                            }
                                            m3063 = m3057;
                                        }
                                        m3069 = m3063;
                                    }
                                    m3075 = m3069;
                                }
                                m3081 = m3075;
                            }
                            m3088 = m3081;
                        }
                        m3099 = m3088;
                    }
                    m3110 = m3099;
                }
                m3121 = m3110;
            }
            m3132 = m3121;
        }
        m3142 = m3132;
    }
    return m3142;
}
