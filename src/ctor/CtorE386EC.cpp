// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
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

extern ENGINE_API u8 G_7101783300[] __asm__("g_7101783300");
extern ENGINE_API u8 G_7101832DE0[] __asm__("g_7101832DE0");
u64 Fn_71000D1040(void*, void*) __asm__("Fn_71000D1040");
Pair2 Fn_71000D2378(void*) __asm__("Fn_71000D2378");
u64 Fn_AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
void Fn_InitD1838(void*, void*, void*) __asm__("_Z9InitD1838P8ObjD1838PhS1_");
u64 Fn_InitD1C0C(void*, u64, void*, u64, u64) __asm__("_Z9InitD1C0CP8ObjD1C0Cmmmm");
u64 Fn_IsVisible(void*, u64, void*) __asm__("_Z9IsVisiblePK10CullObjectPK12CullFrustumsPK16CullBoundsSource");
u64 Fn_SelectModelLod(void*, u64, void*, void*, void*) __asm__("_Z14SelectModelLodP11LodInstanceP8LodStatePK11LodSettingsPK7LodVec3PK9LodBounds");
Result Fn_TransformedBoxB55FC4_GetBox(void*) __asm__("_ZN20TransformedBoxB55FC46GetBoxEv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE386EC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2D];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x80];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x50];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x4];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x38];
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x2A];
    u8 mUnk212;  // 0x212
    u8 mPad213[0x19];
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x138];
    f32 mUnk368;  // 0x368
    u8 mPad36C[0x26];
    u8 mUnk392;  // 0x392
    u8 mUnk393;  // 0x393
    u8 mPad394[0xC];
    f32 mUnk3A0;  // 0x3A0
    u8 mPad3A4[0xC];
    f32 mUnk3B0;  // 0x3B0
    u8 mPad3B4[0xC];
    f32 mUnk3C0;  // 0x3C0
    u8 mPad3C4[0x1D];
    u8 mUnk3E1;  // 0x3E1
    u8 mUnk3E2;  // 0x3E2
    u8 mUnk3E3;  // 0x3E3
    u8 mPad3E4[0x1];
    u8 mUnk3E5;  // 0x3E5
};

u64 InitE386EC(ObjE386EC* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100E386EC
u64 InitE386EC(ObjE386EC* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xB0);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    Fn_memcpy((u8*)self + 0x394, r0, 0x30);
    f32 v2 = At<f32>(a2, 0x598);
    f32 v3 = self->mUnk3A0;
    f32 t0 = v2 + v3;
    f32 v4 = self->mUnk3B0;
    self->mUnk3A0 = t0;
    f32 v5 = At<f32>(a2, 0x59C);
    f32 t1 = v5 + v4;
    f32 v6 = self->mUnk3C0;
    self->mUnk3B0 = t1;
    f32 v7 = At<f32>(a2, 0x5A0);
    f32 t2 = v7 + v6;
    self->mUnk3C0 = t2;
    u64 v8 = At<u64>(a3, 0x28);
    u64 r2 = Fn_IsVisible(self, v8, (u8*)self + 0x50);
    u32 v9 = (u32)self->mUnk35;
    u32 t3 = (u32)(((u32)((u32)r2 & 0x1u) != 0) ? 0x4u : 0x0u);
    u32 t4 = (u32)(v9 & 0xFFFFFFFBu);
    u32 t5 = (u32)(t4 | t3);
    self->mUnk35 = (u8)t5;
    u64 v10 = (u64)(s32)At<u32>(a3, 0x3B0);
    u64 t6 = (u64)((u64)((u64)self + 0x3D0) + (v10 << 2));
    u64 m174;
    if ((((u32)r2 >> 0) & 1) == 0) {
        At<u8>((void*)t6, 0x0) = 0xFF;
        At<u16>((void*)t6, 0x1) = 0xFF;
        m174 = r2;
    } else {
        u32 v11 = (u32)self->mUnk90;
        u64 m168;
        if (v11 == 0) {
            m168 = r2;
        } else {
            u64 v12 = self->mUnkA8;
            u64 m162;
            if (v12 == 0) {
                m162 = r2;
            } else {
                u64 m26;
                if (((v9 >> 1) & 1) != 0) {
                    m26 = r2;
                } else {
                    u32 t7 = (u32)(t5 | 0x2u);
                    At<u8>(frame, 0x2C) = 0x0;
                    self->mUnk35 = (u8)t7;
                    At<void*>(frame, 0x10) = (u8*)self + 0x50;
                    At<void*>(frame, 0x18) = (u8*)self + 0x150;
                    u64 v13 = (u64)(s32)self->mUnk188;
                    At<void*>(frame, 0x0) = (G_7101783300 + 0x10);
                    At<u64>(frame, 0x8) = (u64)(u64)a1;
                    if ((u32)v13 != 0) {
                        u64 v14 = self->mUnk190;
                        u64 t8 = (u64)(v13 << 3);
                        u64 l0 = v14;
                        u64 l1 = t8;
                        for (;;) {
                            u64 v15 = At<u64>((void*)l0, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x48);
                            ((void (*)(u64, void*, void*))v17)(v15, a1, (frame + 0x0));
                            u64 t9 = (u64)(l1 - 0x8ull);
                            if (l1 == 0x8ull) {
                                break;
                            } else {
                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                u64 nl1 = t9;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        }
                    }
                    u64 r4 = Fn_71000D1040((u8*)self + 0x50, a2);
                    u64 v18 = self->mUnk1E0;
                    u64 m23;
                    if (v18 != 0) {
                        u64 m15;
                        u64 l2 = v18;
                        for (;;) {
                            u64 v19 = At<u64>((void*)l2, 0x18);
                            u64 v20 = At<u64>((void*)l2, 0x20);
                            u64 v21 = At<u64>((void*)l2, 0x28);
                            u64 t10 = (u64)(v19 + (u64)((s64)v21 >> 1));
                            u64 m10;
                            if ((((u32)v21 >> 0) & 1) == 0) {
                                m10 = v20;
                            } else {
                                u64 v22 = At<u64>((void*)t10, 0x0);
                                u64 t11 = (u64)((u8*)v22) + v20;
                                u64 v23 = At<u64>((void*)t11, 0x0);
                                m10 = v23;
                            }
                            u64 v24 = At<u64>((void*)l2, 0x10);
                            u64 r5 = ((u64 (*)(u64, void*, void*))m10)(t10, a2, (u8*)self + 0x50);
                            if (v24 == 0) {
                                m15 = r5;
                                break;
                            } else {
                                l2 = v24;
                                continue;
                            }
                        }
                        m23 = m15;
                    } else {
                        m23 = r4;
                    }
                    m26 = m23;
                }
                At<u8>(frame, 0x2C) = 0x0;
                At<void*>(frame, 0x10) = (u8*)self + 0x50;
                At<void*>(frame, 0x18) = (u8*)self + 0x150;
                u64 v25 = (u64)(s32)self->mUnk198;
                At<void*>(frame, 0x0) = (G_7101783300 + 0x10);
                At<u64>(frame, 0x8) = (u64)(u64)a1;
                u64 m36;
                if ((u32)v25 != 0) {
                    u64 v26 = self->mUnk1A0;
                    u64 t12 = (u64)(v25 << 3);
                    u64 m33;
                    u64 l3 = m26;
                    u64 l4 = v26;
                    u64 l5 = t12;
                    for (;;) {
                        u64 v27 = At<u64>((void*)l4, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x50);
                        u64 r6 = ((u64 (*)(u64, void*, void*, void*))v29)(v27, a1, a3, (frame + 0x0));
                        u64 t13 = (u64)(l5 - 0x8ull);
                        if (l5 == 0x8ull) {
                            m33 = r6;
                            break;
                        } else {
                            u64 nl3 = r6;
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            u64 nl5 = t13;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                    m36 = m33;
                } else {
                    m36 = m26;
                }
                u32 v30 = (u32)self->mUnk90;
                void* m46;
                if (v30 == 0) {
                    m46 = a4;
                } else {
                    u64 v31 = self->mUnkA8;
                    void* m44;
                    if (v31 == 0) {
                        m44 = a4;
                    } else {
                        u64 v32 = At<u64>((void*)v31, 0x50);
                        u32 v33 = (u32)At<u8>((void*)v32, 0x9);
                        void* m41;
                        void* m42;
                        void* m40;
                        if (((v33 >> 1) & 1) != 0) {
                            u32 v34 = At<u32>(a4, 0x8);
                            u32 t14 = (u32)(v34 | 0x4u);
                            At<u32>(a4, 0x8) = t14;
                            if (!(((v33 >> 2) & 1) == 0)) {
                                m41 = a4;
                                goto tail0;
                            }
                            m40 = a4;
                        } else {
                            if (((v33 >> 2) & 1) != 0) {
                                m41 = a4;
                                goto tail0;
                            }
                            m40 = a4;
                        }
                        m42 = m40;
                        goto tail1;
                        tail0:;
                        {
                            u32 v35 = At<u32>((void*)m41, 0x8);
                            u32 t15 = (u32)(v35 | 0x2u);
                            At<u32>((void*)m41, 0x8) = t15;
                            m42 = m41;
                        }
                        tail1:;
                        m44 = m42;
                    }
                    m46 = m44;
                }
                u32 v36 = (u32)At<u16>(self, 0x218);
                u64 m156;
                if ((u32)(v36 & 0x108u) == 0) {
                    goto tail2;
                }
                {
                    f32 v37 = self->mUnk22C;
                    if (!(!(v37 > 0.0f))) {
                        goto tail2;
                    }
                    m156 = m36;
                    goto tail3;
                }
                tail2:;
                {
                    Fn_InitD1838(self, a3, m46);
                    u64 v38 = self->mUnk00;
                    u64 v39 = At<u64>((void*)v38, 0xC0);
                    u64 r8 = ((u64 (*)(void*))v39)(self);
                    u64 m53;
                    if ((((u32)r8 >> 0) & 1) != 0) {
                        At<u8>((void*)t6, 0x0) = 0x0;
                        At<u16>((void*)t6, 0x1) = 0x0;
                        m53 = r8;
                    } else {
                        u32 v40 = (u32)self->mUnk3E2;
                        u64 v41 = At<u64>(a3, 0x3D0);
                        At<u64>(frame, 0x0) = v41;
                        if (!(v40 == 0xFFu)) {
                            u64 t16 = (u64)(v41 >> 56);
                            At<u8>(frame, 0x6) = (u8)v40;
                            u32 t17 = (u32)((u32)t16 | 0x1u);
                            At<u8>(frame, 0x7) = (u8)t17;
                        }
                        u32 v42 = (u32)self->mUnk3E3;
                        At<u8>(frame, 0x5) = (u8)v42;
                        u64 r9 = Fn_SelectModelLod((u8*)self + 0x50, t6, (frame + 0x0), (u8*)a3 + 0x3BC, (u8*)self + 0x38);
                        m53 = r9;
                    }
                    u32 v43 = At<u32>(self, 0x218);
                    u64 m149;
                    if (((v43 >> 8) & 1) != 0) {
                        goto tail4;
                    }
                    {
                        u64 m129;
                        if (((v43 >> 3) & 1) == 0) {
                            goto tail5;
                        } else {
                            f32 v44 = self->mUnk22C;
                            if (v44 < 1.0f) {
                                goto tail4;
                            } else {
                                goto tail5;
                            }
                        }
                        tail5:;
                        {
                            u32 v45 = (u32)self->mUnk90;
                            u64 m119;
                            if (v45 == 0) {
                                m119 = m53;
                            } else {
                                u64 v46 = self->mUnkA8;
                                u64 m109;
                                if (v46 == 0) {
                                    m109 = m53;
                                } else {
                                    u32 v47 = (u32)At<u8>((void*)t6, 0x0);
                                    u64 v48 = At<u64>((void*)v46, 0x18);
                                    u64 t18 = (u64)(v48 + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x60u);
                                    u64 v49 = At<u64>((void*)t18, 0x28);
                                    u32 m58;
                                    if (v49 != 0) {
                                        m58 = 0x1;
                                    } else {
                                        u32 v50 = (u32)At<u8>((void*)t6, 0x1);
                                        u64 t19 = (u64)(v48 + (u64)(u64)(u32)v50 * (u64)(u64)(u32)0x60u);
                                        u64 v51 = At<u64>((void*)t19, 0x28);
                                        u32 t20 = (u32)((v51 != 0x0ull) ? 1 : 0);
                                        m58 = t20;
                                    }
                                    u64 t21 = (u64)(v48 + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x60u);
                                    u64 v52 = At<u64>((void*)t21, 0x18);
                                    u64 m100;
                                    if (v52 != 0) {
                                        goto tail8;
                                    }
                                    {
                                        u32 v53 = (u32)At<u8>((void*)t6, 0x1);
                                        u64 t22 = (u64)(v48 + (u64)(u64)(u32)v53 * (u64)(u64)(u32)0x60u);
                                        u64 v54 = At<u64>((void*)t22, 0x18);
                                        if (!(v54 == 0)) {
                                            goto tail8;
                                        }
                                        if (!(m58 == 0)) {
                                            goto tail4;
                                        }
                                        m100 = m53;
                                        goto tail10;
                                    }
                                    tail8:;
                                    {
                                        u32 v55 = (u32)self->mUnk88;
                                        if (!(((v55 >> 5) & 1) != 0)) {
                                            u64 v56 = self->mUnk130;
                                            if (v56 == 0) {
                                                new ((frame + 0x0)) Result(Fn_TransformedBoxB55FC4_GetBox((u8*)self + 0x50));
                                            } else {
                                                u32 v57 = (u32)self->mUnk212;
                                                if (v57 != 0) {
                                                    u32 v58 = At<u32>(self, 0x140);
                                                    u64 t23 = (u64)((u64)v58 | 0x3F80000000000000ull);
                                                    f64 v59 = At<f64>(self, 0x138);
                                                    f64 v60 = At<f64>(self, 0x144);
                                                    u64 v61 = self->mUnk68;
                                                    u64 v62 = self->mUnk70;
                                                    u64 v63 = self->mUnk78;
                                                    u64 v64 = self->mUnk80;
                                                    f64 t24 = __builtin_bit_cast(f64, t23);
                                                    u32 v65 = At<u32>(self, 0x14C);
                                                    u64 t25 = (u64)((u64)v65 | 0x3F80000000000000ull);
                                                    v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0))), 1));
                                                    f64 t27 = __builtin_bit_cast(f64, t25);
                                                    v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0))), 1));
                                                    u64 v66 = self->mUnk58;
                                                    u64 v67 = self->mUnk60;
                                                    v4f t29 = vmulq_f32(t26, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))));
                                                    v4f t30 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), t26);
                                                    v4f t31 = vmulq_f32(t26, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))));
                                                    v4f t32 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), t28);
                                                    v4f t33 = vmulq_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))));
                                                    v4f t34 = vmulq_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))));
                                                    v4f t35 = vminq_f32(t30, t32);
                                                    v4f t36 = vmaxq_f32(t30, t32);
                                                    v4f t37 = vminq_f32(t29, t33);
                                                    v4f t38 = vmaxq_f32(t29, t33);
                                                    v4f t39 = vminq_f32(t31, t34);
                                                    v4f t40 = vmaxq_f32(t31, t34);
                                                    v4f t41 = vextq_f32(t35, t35, 2);
                                                    v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t35)), vdup_n_f32(0));
                                                    v4f t43 = vextq_f32(t36, t36, 2);
                                                    v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t36)), vdup_n_f32(0));
                                                    v4f t45 = vextq_f32(t37, t37, 2);
                                                    v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                                    v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t37)), vdup_n_f32(0));
                                                    v4f t48 = vextq_f32(t38, t38, 2);
                                                    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                                    v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t38)), vdup_n_f32(0));
                                                    v4f t51 = vextq_f32(t39, t39, 2);
                                                    v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                                    v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t39)), vdup_n_f32(0));
                                                    v4f t54 = vextq_f32(t40, t40, 2);
                                                    v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                                                    v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t54, t40)), vdup_n_f32(0));
                                                    v4f t57 = vcombine_f32(vzip1_f32(vget_low_f32(t46), vget_low_f32(t52)), vdup_n_f32(0));
                                                    v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                                    v4f t59 = vcombine_f32(vzip1_f32(vget_low_f32(t49), vget_low_f32(t55)), vdup_n_f32(0));
                                                    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
                                                    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0);
                                                    v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                                                    At<f32>(frame, 0x8) = vgetq_lane_f32(t58, 0);
                                                    At<f32>(frame, 0x14) = vgetq_lane_f32(t60, 0);
                                                } else {
                                                    u64 v68 = At<u64>(self, 0x138);
                                                    u64 v69 = At<u64>(self, 0x140);
                                                    u64 v70 = At<u64>(self, 0x148);
                                                    At<u64>(frame, 0x0) = v68;
                                                    At<u64>(frame, 0x8) = v69;
                                                    At<u64>(frame, 0x10) = v70;
                                                }
                                            }
                                            u64 v71 = At<u64>(a1, 0x178);
                                            u64 v72 = (u64)(s32)At<u32>((void*)v71, 0x1E8);
                                            if (!((u32)v72 == 0)) {
                                                u32 v73 = At<u32>(frame, 0x14);
                                                u64 t61 = (u64)(v72 << 3);
                                                v4f t62 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v74 = At<f64>(frame, 0xC);
                                                u64 v75 = At<u64>((void*)v71, 0x1F0);
                                                f64 t63 = __builtin_bit_cast(f64, (u64)v73);
                                                v4f t64 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0))), 1));
                                                u64 v76 = At<u64>(frame, 0x0);
                                                u64 v77 = At<u64>(frame, 0x8);
                                                u64 l6 = t61;
                                                u64 l7 = v75;
                                                for (;;) {
                                                    u64 v78 = At<u64>((void*)l7, 0x0);
                                                    f32 v79 = At<f32>((void*)v78, 0x78);
                                                    f32 v80 = At<f32>((void*)v78, 0x7C);
                                                    f32 v81 = At<f32>((void*)v78, 0x80);
                                                    f32 t65 = -(v80);
                                                    f32 t66 = -(v79);
                                                    f32 t67 = -(v81);
                                                    v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 1);
                                                    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t62, 0);
                                                    v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t69), 0), vreinterpretq_u64_f32(t68), 1));
                                                    v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v81, vdupq_n_f32(0), 0), 0), t62, 0);
                                                    f64 v82 = At<f64>((void*)v78, 0x78);
                                                    v4f t72 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t71), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v82, vdupq_n_f64(0), 0))), 1));
                                                    u64 v83 = At<u64>((void*)v78, 0x48);
                                                    u64 v84 = At<u64>((void*)v78, 0x50);
                                                    v4f t73 = vmulq_f32(t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))));
                                                    v4f t74 = vmulq_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))));
                                                    v4f t75 = vminq_f32(t73, t74);
                                                    v4f t76 = vmaxq_f32(t73, t74);
                                                    v4f t77 = vextq_f32(t75, t75, 2);
                                                    v4f t78 = vextq_f32(t76, t76, 2);
                                                    v4f t79 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t75)), vdup_n_f32(0));
                                                    u64 v85 = At<u64>((void*)v78, 0x58);
                                                    u64 v86 = At<u64>((void*)v78, 0x60);
                                                    v4f t80 = vcombine_f32(vget_low_f32(vaddq_f32(t78, t76)), vdup_n_f32(0));
                                                    v4f t81 = vmulq_f32(t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))));
                                                    v4f t82 = vmulq_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))));
                                                    v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                                                    v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                                                    v4f t85 = vminq_f32(t81, t82);
                                                    v4f t86 = vmaxq_f32(t81, t82);
                                                    v4f t87 = vextq_f32(t85, t85, 2);
                                                    v4f t88 = vcombine_f32(vget_low_f32(vaddq_f32(t87, t85)), vdup_n_f32(0));
                                                    u64 v87 = At<u64>((void*)v78, 0x68);
                                                    u64 v88 = At<u64>((void*)v78, 0x70);
                                                    v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                                    v4f t90 = vmulq_f32(t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))));
                                                    v4f t91 = vcombine_f32(vzip1_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                                                    v4f t92 = vmulq_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))));
                                                    v4f t93 = vextq_f32(t86, t86, 2);
                                                    v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t93, t86)), vdup_n_f32(0));
                                                    v4f t95 = vminq_f32(t90, t92);
                                                    v4f t96 = vmaxq_f32(t90, t92);
                                                    v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0);
                                                    v4f t98 = vextq_f32(t95, t95, 2);
                                                    v4f t99 = vcombine_f32(vget_low_f32(vaddq_f32(t98, t95)), vdup_n_f32(0));
                                                    v4f t100 = vextq_f32(t96, t96, 2);
                                                    v4f t101 = vcombine_f32(vzip1_f32(vget_low_f32(t83), vget_low_f32(t97)), vdup_n_f32(0));
                                                    v4f t102 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t96)), vdup_n_f32(0));
                                                    At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t101), 0);
                                                    v4f t103 = vcombine_f32(vpadd_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                                                    v4f t104 = vcombine_f32(vpadd_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                                                    At<f32>(frame, 0x38) = vgetq_lane_f32(t103, 0);
                                                    u32 t105 = __builtin_bit_cast(u32, vgetq_lane_f32(t104, 0));
                                                    f64 t106 = __builtin_bit_cast(f64, (u64)t105);
                                                    v4f t107 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t101), 1));
                                                    v4f t108 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), t107));
                                                    u64 v89 = At<u64>(frame, 0x30);
                                                    u64 v90 = At<u64>(frame, 0x38);
                                                    v4f t109 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), t64));
                                                    v4f t110 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t108), vreinterpretq_u32_f32(t109)));
                                                    v4f t111 = vsetq_lane_f32(0.0f, t110, 3);
                                                    v4f t112 = vextq_f32(t111, t111, 2);
                                                    v4f t113 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t112), vreinterpretq_u32_f32(t110)))), vdup_n_f32(0));
                                                    v4f t114 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t113)), vget_low_u32(vreinterpretq_u32_f32(t113))), vdup_n_u32(0)));
                                                    u32 t115 = __builtin_bit_cast(u32, vgetq_lane_f32(t114, 0));
                                                    if (t115 == 0) {
                                                        u32 v91 = (u32)self->mUnk393;
                                                        if (v91 == 0) {
                                                            u32 v92 = (u32)At<u16>(G_7101832DE0, 0);
                                                            u32 v93 = (u32)At<u8>(G_7101832DE0, 0x2);
                                                            self->mUnk392 = (u8)v93;
                                                            At<u16>(self, 0x390) = (u16)v92;
                                                            self->mUnk393 = 0x1;
                                                            break;
                                                        } else {
                                                            u32 v94 = (u32)At<u8>(self, 0x390);
                                                            u32 v95 = (u32)At<u8>(G_7101832DE0, 0);
                                                            u32 v96 = (u32)At<u8>(G_7101832DE0, 0x1);
                                                            u32 v97 = (u32)At<u8>(G_7101832DE0, 0x2);
                                                            u32 t116 = (u32)(v95 | v94);
                                                            u32 v98 = (u32)At<u8>(self, 0x391);
                                                            u32 t117 = (u32)(v96 | v98);
                                                            u32 v99 = (u32)self->mUnk392;
                                                            u32 t118 = (u32)(v97 | v99);
                                                            self->mUnk392 = (u8)t118;
                                                            u32 t119 = (u32)(t116 | (t117 << 8));
                                                            At<u16>(self, 0x390) = (u16)t119;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t120 = (u64)(l6 - 0x8ull);
                                                        if (l6 != 0x8ull) {
                                                            u64 nl6 = t120;
                                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u32 v100 = (u32)At<u8>(a3, 0x428);
                                        u64 m93;
                                        if (v100 == 0) {
                                            goto tail11;
                                        }
                                        {
                                            u32 v101 = (u32)self->mUnk3E5;
                                            if (!(((v101 >> 3) & 1) != 0)) {
                                                goto tail11;
                                            }
                                            u32 v102 = (u32)At<u8>((void*)t6, 0x2);
                                            if (v102 != 0) {
                                                goto tail11;
                                            }
                                            u32 v103 = (u32)self->mUnk90;
                                            if (v103 == 0) {
                                                goto tail11;
                                            }
                                            u64 v104 = self->mUnkA8;
                                            if (v104 == 0) {
                                                goto tail11;
                                            }
                                            Pair2 p11 = Fn_71000D2378(self);
                                            u64 r11 = p11.x;
                                            u64 y11 = p11.y;
                                            u32 v105 = (u32)At<u8>((void*)t6, 0x1);
                                            u64 r12 = Fn_InitD1C0C(self, y11, (u8*)m46 + 0x158, v104, (u64)v105);
                                            if (!(((m58 >> 0) & 1) == 0)) {
                                                goto tail4;
                                            }
                                            m93 = r12;
                                            goto tail16;
                                        }
                                        tail11:;
                                        {
                                            u64 v106 = self->mUnk38;
                                            u64 v107 = self->mUnk40;
                                            At<u8>(frame, 0x20) = 0x0;
                                            At<u64>(frame, 0x24) = 0x0;
                                            At<void*>(frame, 0x0) = self;
                                            At<u64>(frame, 0x8) = v106;
                                            u64 v108 = self->mUnk48;
                                            At<u64>(frame, 0x10) = v107;
                                            At<u64>(frame, 0x18) = v108;
                                            u64 r13 = Fn_AddScratchRecord((u8*)m46 + 0x58, (frame + 0x0));
                                            if (!(((m58 >> 0) & 1) == 0)) {
                                                goto tail4;
                                            }
                                            m93 = r13;
                                        }
                                        tail16:;
                                        m100 = m93;
                                    }
                                    tail10:;
                                    m109 = m100;
                                }
                                m119 = m109;
                            }
                            m129 = m119;
                        }
                        m149 = m129;
                        goto tail17;
                    }
                    tail4:;
                    {
                        u32 v109 = (u32)self->mUnk3E1;
                        u32 v110 = (u32)At<u8>((void*)m46, 0xC4);
                        At<u8>(frame, 0x20) = 0x0;
                        At<u32>(frame, 0x28) = 0x0;
                        At<u8>((void*)m46, 0xC4) = (u8)v109;
                        f32 v111 = self->mUnk368;
                        u64 v112 = self->mUnk48;
                        u64 v113 = self->mUnk38;
                        u64 v114 = self->mUnk40;
                        At<f32>(frame, 0x24) = v111;
                        At<void*>(frame, 0x0) = self;
                        At<u64>(frame, 0x8) = v113;
                        At<u64>(frame, 0x10) = v114;
                        At<u64>(frame, 0x18) = v112;
                        u64 r14 = Fn_AddScratchRecord((u8*)m46 + 0x98, (frame + 0x0));
                        At<u8>((void*)m46, 0xC4) = (u8)v110;
                        m149 = r14;
                    }
                    tail17:;
                    m156 = m149;
                }
                tail3:;
                m162 = m156;
            }
            m168 = m162;
        }
        m174 = m168;
    }
    return m174;
}
