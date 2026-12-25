// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
u64 Fn_710011F8E0(void*, void*) __asm__("Fn_710011F8E0");
Floats3f Fn_710043D1F0(void*, u64, u64, f32) __asm__("Fn_710043D1F0");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj43CE04 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD0];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x12C];
    f32 mUnk230;  // 0x230
    f32 mUnk234;  // 0x234
    f32 mUnk238;  // 0x238
    u8 mPad23C[0x10];
    u32 mUnk24C;  // 0x24C
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mUnk25C;  // 0x25C
    u8 mPad25D[0x13B];
    u32 mUnk398;  // 0x398
    u8 mPad39C[0x7];
    u8 mUnk3A3;  // 0x3A3
    u8 mPad3A4[0xC];
    f32 mUnk3B0;  // 0x3B0
    f32 mUnk3B4;  // 0x3B4
    f32 mUnk3B8;  // 0x3B8
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x196];
    u8 mUnk553;  // 0x553
    u8 mUnk554;  // 0x554
};

struct Ret43CE04 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret43CE04 Get43CE04(Obj43CE04* self, u8* a1, f32 f0);

// 0x710043CE04
Ret43CE04 Get43CE04(Obj43CE04* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    Ret43CE04 ret;
    u32 v0 = (u32)self->mUnk553;
    u64 m39;
    u64 m102;
    if (v0 == 0) {
        m39 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x70);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        f32 m23;
        f32 m24;
        f32 m25;
        u64 m27;
        u64 m33;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m39 = r0;
            goto tail0;
        }
        {
            u32 v6 = (u32)self->mUnk554;
            u64 m15;
            u64 m21;
            if (v6 == 0) {
                m15 = r0;
                goto tail2;
            }
            {
                u64 r1 = Fn_710011F8E0(self, a1);
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m15 = r1;
                    goto tail2;
                }
                f32 v7 = At<f32>(self, 0x23C);
                f32 t2 = __builtin_fabsf(v7);
                f32 v8 = G_71013BEE0C;
                if (!(t2 < v8)) {
                    goto tail4;
                }
                {
                    f32 v9 = At<f32>(self, 0x240);
                    f32 t3 = __builtin_fabsf(v9);
                    if (!(t3 < v8)) {
                        goto tail4;
                    }
                    f32 v10 = At<f32>(self, 0x244);
                    f32 t4 = __builtin_fabsf(v10);
                    if (!(t4 < v8)) {
                        goto tail4;
                    } else {
                        goto tail6;
                    }
                    tail6:;
                    {
                        u32 v11 = self->mUnk398;
                        if (v11 != 0x1u) {
                            m15 = r1;
                            goto tail2;
                        }
                        u32 v12 = (u32)self->mUnk3A3;
                        if (v12 != 0) {
                            m15 = r1;
                            goto tail2;
                        }
                        u32 v13 = (u32)self->mUnk25C;
                        if (v13 == 0) {
                            u32 v14 = self->mUnk24C;
                            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v14);
                            if (!ent0) {
                                m15 = r1;
                                goto tail2;
                            } else {
                                u64 v15 = (u64)ent0;
                                u64 v18 = At<u64>((void*)v15, 0x20);
                                if (v18 == 0) {
                                    m15 = r1;
                                    goto tail2;
                                } else {
                                    u64 v19 = self->mUnk20;
                                    Floats3f r2 = Fn_710043D1F0(a1, v18, v19, f0);
                                    m23 = r2.f0;
                                    m24 = r2.f1;
                                    m25 = r2.f2;
                                    m27 = 0x0;
                                    goto tail1;
                                }
                            }
                        }
                        ret.mUnk0C = 0x1;
                        u64 v20 = self->mUnk250;
                        At<u64>(&ret, 0x0) = v20;
                        u32 v21 = self->mUnk258;
                        At<u32>(&ret, 0x8) = v21;
                    }
                    goto tail8;
                }
                tail4:;
                {
                    f32 v22 = self->mUnk230;
                    f32 t9 = __builtin_fabsf(v22);
                    if (!(t9 < v8)) {
                        goto tail9;
                    }
                    {
                        f32 v23 = self->mUnk234;
                        f32 t10 = __builtin_fabsf(v23);
                        if (!(t10 < v8)) {
                            goto tail9;
                        }
                        f32 v24 = self->mUnk238;
                        f32 t11 = __builtin_fabsf(v24);
                        u32 m2;
                        if (!(t11 < v8)) {
                            goto tail9;
                        } else {
                            ret.mUnk0C = 0x1;
                            u64 v25 = At<u64>(self, 0x23C);
                            u32 v26 = At<u32>(self, 0x244);
                            At<u64>(&ret, 0x0) = v25;
                            m2 = v26;
                            goto tail11;
                        }
                        tail11:;
                        {
                            At<u32>(&ret, 0x8) = m2;
                        }
                        goto tail13;
                    }
                    tail9:;
                    {
                        u32 v27 = self->mUnk398;
                        if (v27 != 0x1u) {
                            m15 = r1;
                            goto tail2;
                        }
                        u32 v28 = (u32)self->mUnk3A3;
                        if (v28 != 0) {
                            m15 = r1;
                            goto tail2;
                        }
                        u32 v29 = (u32)self->mUnk25C;
                        if (v29 == 0) {
                            u32 v30 = self->mUnk24C;
                            if ((u32)(v30 + 0x1u) == 0) {
                                m15 = r1;
                                goto tail2;
                            } else {
                                u64 t12 = (u64)((u64)v30 & 0x1FFFFull);
                                u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
                                u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                                u64 v31 = At<u64>((void*)t14, 0x0);
                                if (v31 == 0) {
                                    m15 = r1;
                                    goto tail2;
                                } else {
                                    u32 v32 = At<u32>((void*)v31, 0x18);
                                    if (v32 != v30) {
                                        m15 = r1;
                                        goto tail2;
                                    } else {
                                        u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                                        u32 t15 = (u32)(v33 & 0x6u);
                                        if (t15 != 0x2u) {
                                            m15 = r1;
                                            goto tail2;
                                        } else {
                                            u64 v34 = At<u64>((void*)v31, 0x20);
                                            if (v34 == 0) {
                                                m15 = r1;
                                                goto tail2;
                                            } else {
                                                u64 v35 = self->mUnk20;
                                                Floats3f r3 = Fn_710043D1F0(a1, v34, v35, f0);
                                                m23 = r3.f0;
                                                m24 = r3.f1;
                                                m25 = r3.f2;
                                                m27 = 0x0;
                                                goto tail1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        ret.mUnk0C = 0x1;
                        u64 v36 = self->mUnk250;
                        At<u64>(&ret, 0x0) = v36;
                        u32 v37 = self->mUnk258;
                        At<u32>(&ret, 0x8) = v37;
                    }
                    tail13:;
                }
                tail8:;
                m21 = r1;
                goto tail14;
            }
            tail2:;
            {
                ret.mUnk0C = 0x0;
                m21 = m15;
            }
            tail14:;
            m33 = m21;
            goto tail15;
        }
        tail1:;
        {
            At<f32>(&ret, 0x0) = m23;
            At<f32>(&ret, 0x4) = m24;
            At<f32>(&ret, 0x8) = m25;
            ret.mUnk0C = 0x1;
            m33 = m27;
        }
        tail15:;
        m102 = m33;
        goto tail16;
    }
    tail0:;
    {
        u64 v38 = self->mUnk20;
        u64 v39 = At<u64>((void*)v38, 0x38);
        f32 v40 = At<f32>((void*)v39, 0x44);
        f32 v41 = At<f32>((void*)v39, 0x3C);
        f32 v42 = At<f32>((void*)v39, 0x40);
        u32 v43 = self->mUnk398;
        u64 m87;
        u64 m94;
        if (v43 != 0) {
            if (v43 != 0x1u) {
                goto tail18;
            }
            {
                u32 v44 = (u32)self->mUnk25C;
                if (!(v44 != 0)) {
                    u32 v47 = self->mUnk24C;
                    if ((u32)(v47 + 0x1u) == 0) {
                        goto tail19;
                    } else {
                        u64 t16 = (u64)((u64)v47 & 0x1FFFFull);
                        u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                        u64 v48 = At<u64>((void*)t18, 0x0);
                        if (v48 == 0) {
                            goto tail19;
                        } else {
                            u32 v49 = At<u32>((void*)v48, 0x18);
                            if (v49 != v47) {
                                goto tail19;
                            } else {
                                u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                                u32 t19 = (u32)(v50 & 0x6u);
                                if (t19 != 0x2u) {
                                    goto tail19;
                                } else {
                                    u64 v51 = At<u64>((void*)v48, 0x20);
                                    if (v51 != 0) {
                                        u32 v52 = At<u32>((void*)v51, 0x18);
                                        if ((u32)(v52 + 0x1u) == 0) {
                                            goto tail19;
                                        } else {
                                            u64 t20 = (u64)((u64)v52 & 0x1FFFFull);
                                            u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                            u64 v53 = At<u64>((void*)t22, 0x0);
                                            if (v53 == 0) {
                                                goto tail19;
                                            } else {
                                                u32 v54 = At<u32>((void*)v53, 0x18);
                                                if (v54 != v52) {
                                                    goto tail19;
                                                } else {
                                                    u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                                    u32 t23 = (u32)(v55 & 0x6u);
                                                    if (t23 != 0x2u) {
                                                        goto tail19;
                                                    } else {
                                                        u64 v56 = At<u64>((void*)v53, 0x20);
                                                        f32 m43;
                                                        f32 m42;
                                                        f32 m41;
                                                        if (v56 == 0) {
                                                            goto tail19;
                                                        } else {
                                                            u64 v57 = At<u64>((void*)v56, 0x38);
                                                            f32 v58 = At<f32>((void*)v57, 0x3C);
                                                            f32 v59 = At<f32>((void*)v57, 0x40);
                                                            f32 v60 = At<f32>((void*)v57, 0x44);
                                                            f32 t24 = v59 - v42;
                                                            f32 t25 = v58 - v41;
                                                            f32 t26 = v60 - v40;
                                                            m43 = t25;
                                                            m42 = t24;
                                                            m41 = t26;
                                                            goto tail28;
                                                        }
                                                        tail28:;
                                                        {
                                                            At<f32>(frame, 0x4) = m43;
                                                            At<f32>(frame, 0x8) = m42;
                                                            At<f32>(frame, 0xC) = m41;
                                                            Floats3f r4 = Fn_SafeNormalized((frame + 0x4));
                                                            At<f32>(&ret, 0x0) = r4.f0;
                                                            At<f32>(&ret, 0x4) = r4.f1;
                                                            At<f32>(&ret, 0x8) = r4.f2;
                                                            m87 = 0x0;
                                                            goto tail17;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        goto tail19;
                                    }
                                }
                            }
                        }
                    }
                    tail19:;
                    {
                        u32 v61 = (u32)self->mUnk3BC;
                        if (v61 == 0) {
                            goto tail18;
                        } else {
                            f32 v62 = self->mUnk3B0;
                            f32 t27 = __builtin_fabsf(v62 - v41);
                            f32 v63 = G_71013BEE0C;
                            f32 v64 = self->mUnk3B4;
                            if (!(t27 < v63)) {
                                goto tail32;
                            } else {
                                f32 t28 = __builtin_fabsf(v64 - v42);
                                if (!(t28 < v63)) {
                                    goto tail32;
                                } else {
                                    f32 v65 = self->mUnk3B8;
                                    f32 t29 = __builtin_fabsf(v65 - v40);
                                    if (t29 < v63) {
                                        goto tail18;
                                    } else {
                                        goto tail32;
                                    }
                                }
                            }
                            tail32:;
                            {
                                f32 t30 = v62 - v41;
                                f32 v66 = self->mUnk3B8;
                                f32 t31 = v64 - v42;
                                f32 t32 = v66 - v40;
                                At<f32>(frame, 0x4) = t30;
                                At<f32>(frame, 0x8) = t31;
                                At<f32>(frame, 0xC) = t32;
                                Floats3f r5 = Fn_SafeNormalized((frame + 0x4));
                                At<f32>(&ret, 0x0) = r5.f0;
                                At<f32>(&ret, 0x4) = r5.f1;
                                At<f32>(&ret, 0x8) = r5.f2;
                                m87 = 0x0;
                                goto tail17;
                            }
                        }
                    }
                }
                ret.mUnk0C = 0x1;
                u64 v45 = self->mUnk250;
                At<u64>(&ret, 0x0) = v45;
                u32 v46 = self->mUnk258;
                At<u32>(&ret, 0x8) = v46;
                goto tail35;
            }
            tail18:;
            {
                ret.mUnk0C = 0x0;
            }
            tail35:;
        } else {
            u32 v67 = (u32)self->mUnk3BC;
            if (v67 == 0) {
                goto tail36;
            } else {
                f32 v68 = self->mUnk3B0;
                f32 t33 = __builtin_fabsf(v68 - v41);
                f32 v69 = G_71013BEE0C;
                f32 v70 = self->mUnk3B4;
                if (!(t33 < v69)) {
                    goto tail37;
                } else {
                    f32 t34 = __builtin_fabsf(v70 - v42);
                    if (!(t34 < v69)) {
                        goto tail37;
                    } else {
                        f32 v71 = self->mUnk3B8;
                        f32 t35 = __builtin_fabsf(v71 - v40);
                        if (t35 < v69) {
                            goto tail36;
                        } else {
                            goto tail37;
                        }
                    }
                }
                tail37:;
                {
                    f32 t36 = v68 - v41;
                    u32 t37 = __builtin_bit_cast(u32, t36);
                    v4f m69;
                    f32 m71;
                    f32 m73;
                    if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                        goto tail40;
                    }
                    {
                        f32 t38 = v70 - v42;
                        u32 t39 = __builtin_bit_cast(u32, t38);
                        if ((u32)(0x7F800000u & (u32)~t39) == 0) {
                            goto tail40;
                        }
                        f32 v72 = self->mUnk3B8;
                        f32 t40 = v72 - v40;
                        u32 t41 = __builtin_bit_cast(u32, t40);
                        if ((u32)(0x7F800000u & (u32)~t41) == 0) {
                            goto tail40;
                        }
                        f32 t42 = t38 * t38;
                        f32 t43 = __builtin_elementwise_fma(t36, t36, t42);
                        f32 t44 = __builtin_elementwise_fma(t40, t40, t43);
                        f32 v73 = G_71013BE960;
                        v4f m59;
                        f32 m61;
                        f32 m63;
                        if (!(t44 >= v73)) {
                            m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m61 = 0.0f;
                            m63 = 0.0f;
                        } else {
                            v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 1);
                            f64 t46 = __builtin_bit_cast(f64, (u64)t41);
                            v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                            v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t45), 1));
                            v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t47)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t51)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t53)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
                            v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t56)), vdup_n_f32(0));
                            v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
                            v4f t59 = vmulxq_laneq_f32(t48, t58, 0);
                            f32 t60 = vgetq_lane_f32(t59, 2);
                            f32 t61 = vgetq_lane_f32(t59, 1);
                            m59 = t59;
                            m61 = t61;
                            m63 = t60;
                        }
                        m69 = m59;
                        m71 = m61;
                        m73 = m63;
                        goto tail42;
                    }
                    tail40:;
                    {
                        m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m71 = 0.0f;
                        m73 = 0.0f;
                    }
                    tail42:;
                    At<f32>(&ret, 0x0) = vgetq_lane_f32(m69, 0);
                    At<f32>(&ret, 0x4) = m71;
                    At<f32>(&ret, 0x8) = m73;
                    m87 = m39;
                    goto tail17;
                }
            }
            tail36:;
            {
                ret.mUnk0C = 0x0;
            }
        }
        m94 = m39;
        goto tail44;
        tail17:;
        {
            ret.mUnk0C = 0x1;
            m94 = m87;
        }
        tail44:;
        m102 = m94;
    }
    tail16:;
    return ret;
}
