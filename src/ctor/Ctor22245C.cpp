// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002228A0(u64, u64, u64) __asm__("Fn_71002228A0");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj22245C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x70];
    u64 mUnk98;  // 0x98
};

struct Ret22245C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u8 mPad38[0x4];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
};

Ret22245C Fn_710022245C(Obj22245C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710022245C");

// 0x710022245C
Ret22245C Fn_710022245C(Obj22245C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x80];
    Ret22245C ret;
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk98;
    ret.mUnk3C = 0x0;
    u64 m182;
    if (!(v1 != 0)) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v1, 0x0);  // warm 10
        u64 v3 = At<u64>((void*)v2, 0x38);  // warm 10
        new ((frame + 0x40)) Result(((Result (*)(u64, u64, u64, u64))v3)(v1, a1, v0, (u64)(u32)a2));  // warm 10
        if ((u64)(u64)((frame + 0x40)) == (u64)(u64)(&ret)) {  // warm 10
            goto tail0;
        }
        u32 v4 = (u32)At<u8>(frame, 0x7C);  // warm 10
        if (v4 == 0) {  // warm 10
            ret.mUnk3C = 0x0;
            goto tail0;
        }
        u64 r1 = Fn_memcpy(&ret, (frame + 0x40), 0x38);  // warm 10
        u32 v5 = At<u32>(frame, 0x78);  // warm 10
        At<u32>(&ret, 0x38) = v5;  // warm 10
        ret.mUnk3C = 0x1;  // warm 10
        m182 = r1;  // warm 10
        goto tail2;  // warm 10
    }
    tail0:;
    {
        u64 t0 = (u64)((u64)a3 & 0xFFFFFFFFull);
        new ((frame + 0x20)) Result(Fn_71002228A0(v0, a1, t0));
        u32 v6 = (u32)At<u8>(frame, 0x38);
        u64 m148;
        u64 m164;
        if (v6 != 0) {
            m148 = 0x0;
            goto tail3;
        }
        {
            u64 v7 = At<u64>((void*)v0, 0xD0);
            u64 v8 = (u64)(s32)At<u32>((void*)v0, 0xC8);
            u64 m21;
            u64 m27;
            if ((u32)v8 == 0) {
                m21 = v7;
                goto tail4;
            }
            {
                u64 t1 = (u64)(v8 << 2);
                u64 l0 = v7;
                u64 l1 = t1;
                for (;;) {
                    u32 v9 = At<u32>((void*)l0, 0x0);
                    if (v9 == 0x3F069BE4u) {
                        m21 = l0;
                        goto tail4;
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
                m27 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t3 = (u64)&((f32*)(v7))[v8];
                u64 m24;
                if (m21 != t3) {
                    u64 v10 = At<u64>((void*)v0, 0xB0);
                    u64 t4 = (u64)(m21 - v7);
                    u64 t5 = (u64)(v10 + t4);
                    m24 = t5;
                } else {
                    m24 = (u64)(u64)G_71013CE3C0;
                }
                m27 = m24;
            }
            tail5:;
            u32 v11 = At<u32>((void*)m27, 0x0);
            u64 m37;
            u64 m134;
            EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v11, 0x3F069BE4u);
            if (!ent0) {
                m37 = 0x0;
                goto tail6;
            } else {
                u64 v12 = (u64)ent0;
                u64 v17 = At<u64>((void*)v12, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x70);
                new ((frame + 0x4)) Result(((Result (*)(u64, u64))v18)(v12, a1));
                u64 v19 = At<u64>(frame, 0x4);
                u64 v20 = At<u64>(frame, 0xC);
                At<u64>(frame, 0x20) = v19;
                At<u64>(frame, 0x28) = v20;
                u64 v21 = At<u64>(frame, 0x14);
                At<u64>(frame, 0x30) = v21;
                m148 = 0x0;
                goto tail3;
            }
            tail6:;
            {
                u32 v22 = At<u32>((void*)v0, 0xF8);
                At<u8>(frame, 0x38) = 0x0;
                u64 m65;
                u64 m120;
                if (v22 == 0) {
                    m65 = m37;
                    goto tail12;
                }
                {
                    u64 v23 = At<u64>((void*)v0, 0x120);
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 m62;
                    if (v24 == 0) {
                        m65 = v24;
                        goto tail12;
                    } else {
                        goto tail13;
                    }
                    tail13:;
                    {
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x90);
                        u64 r5 = ((u64 (*)(u64))v26)(v24);
                        u64 m52;
                        u64 m56;
                        if (r5 != 0) {
                            u32 v27 = (u32)At<u16>((void*)r5, 0x1A);
                            if ((u64)v27 == 0) {
                                m52 = r5;
                                goto tail15;
                            } else {
                                u64 t10 = (u64)(r5 + (u64)v27);
                                u64 v28 = At<u64>((void*)t10, 0x18);
                                f64 m48;
                                f32 m46;
                                f64 m49;
                                f32 m47;
                                u64 m50;
                                if (v28 == 0) {
                                    m52 = v28;
                                    goto tail15;
                                } else {
                                    u64 v29 = At<u64>((void*)v28, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0x18);
                                    u64 r6 = ((u64 (*)(u64))v30)(v28);
                                    f64 v31 = At<f64>((void*)r6, 0x0);
                                    f32 v32 = At<f32>((void*)r6, 0x8);
                                    f64 v33 = At<f64>((void*)r6, 0xC);
                                    f32 v34 = At<f32>((void*)r6, 0x14);
                                    m48 = v31;
                                    m46 = v32;
                                    m49 = v33;
                                    m47 = v34;
                                    m50 = r6;
                                    goto tail17;
                                }
                                tail17:;
                                {
                                    At<f64>(frame, 0x20) = m48;
                                    At<f32>(frame, 0x28) = m46;
                                    At<f64>(frame, 0x2C) = m49;
                                    At<f32>(frame, 0x34) = m47;
                                    m148 = m50;
                                    goto tail3;
                                }
                            }
                        } else {
                            m52 = r5;
                            goto tail15;
                        }
                        tail15:;
                        {
                            u32 v35 = At<u32>((void*)v0, 0xF8);
                            u64 m54;
                            if (v35 == 0) {
                                m54 = m52;
                            } else {
                                u64 v36 = At<u64>((void*)v0, 0x120);
                                u64 v37 = At<u64>((void*)v36, 0x0);
                                if (!(v37 == 0)) {
                                    u64 v38 = At<u64>((void*)v37, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x78);
                                    u64 r7 = ((u64 (*)(u64))v39)(v37);
                                    u32 v40 = At<u32>((void*)r7, 0x8);
                                    u64 t11 = (u64)((u64)v40 | 0x3F80000000000000ull);
                                    u32 v41 = At<u32>((void*)r7, 0x14);
                                    u64 t12 = (u64)((u64)v41 | 0x3F80000000000000ull);
                                    f64 v42 = At<f64>((void*)r7, 0x0);
                                    f64 v43 = At<f64>((void*)r7, 0xC);
                                    u64 v44 = At<u64>((void*)v0, 0x38);
                                    f64 t13 = __builtin_bit_cast(f64, t11);
                                    f64 t14 = __builtin_bit_cast(f64, t12);
                                    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), 1));
                                    v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), 1));
                                    u64 v45 = At<u64>((void*)v44, 0x0);
                                    u64 v46 = At<u64>((void*)v44, 0x8);
                                    u64 v47 = At<u64>((void*)v44, 0x10);
                                    u64 v48 = At<u64>((void*)v44, 0x18);
                                    v4f t17 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), t15);
                                    v4f t18 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), t16);
                                    v4f t19 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))));
                                    v4f t20 = vmulq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))));
                                    v4f t21 = vminq_f32(t17, t18);
                                    v4f t22 = vmaxq_f32(t17, t18);
                                    v4f t23 = vminq_f32(t19, t20);
                                    v4f t24 = vmaxq_f32(t19, t20);
                                    v4f t25 = vextq_f32(t21, t21, 2);
                                    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t21)), vdup_n_f32(0));
                                    v4f t27 = vextq_f32(t22, t22, 2);
                                    v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t22)), vdup_n_f32(0));
                                    v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                    v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                    v4f t31 = vextq_f32(t23, t23, 2);
                                    v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t23)), vdup_n_f32(0));
                                    u64 v49 = At<u64>((void*)v44, 0x20);
                                    u64 v50 = At<u64>((void*)v44, 0x28);
                                    v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                                    v4f t34 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))));
                                    v4f t35 = vcombine_f32(vzip1_f32(vget_low_f32(t29), vget_low_f32(t33)), vdup_n_f32(0));
                                    v4f t36 = vmulq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))));
                                    v4f t37 = vextq_f32(t24, t24, 2);
                                    v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t24)), vdup_n_f32(0));
                                    v4f t39 = vminq_f32(t34, t36);
                                    v4f t40 = vmaxq_f32(t34, t36);
                                    v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                    v4f t42 = vextq_f32(t39, t39, 2);
                                    v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t39)), vdup_n_f32(0));
                                    v4f t44 = vextq_f32(t40, t40, 2);
                                    v4f t45 = vcombine_f32(vzip1_f32(vget_low_f32(t30), vget_low_f32(t41)), vdup_n_f32(0));
                                    v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t40)), vdup_n_f32(0));
                                    v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                    v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                    At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
                                    At<f32>(frame, 0x28) = vgetq_lane_f32(t47, 0);
                                    At<f64>(frame, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
                                    At<f32>(frame, 0x34) = vgetq_lane_f32(t48, 0);
                                    m148 = r7;
                                    goto tail3;
                                }
                                m54 = v37;
                            }
                            m56 = m54;
                        }
                        m62 = m56;
                    }
                    m120 = m62;
                    goto tail20;
                }
                tail12:;
                {
                    u64 v51 = At<u64>((void*)v0, 0xD0);
                    u64 v52 = (u64)(s32)At<u32>((void*)v0, 0xC8);
                    u64 m70;
                    u64 m76;
                    if ((u32)v52 == 0) {
                        m70 = v51;
                        goto tail21;
                    }
                    {
                        u64 t49 = (u64)(v52 << 2);
                        u64 l2 = v51;
                        u64 l3 = t49;
                        for (;;) {
                            u32 v53 = At<u32>((void*)l2, 0x0);
                            if (v53 == 0xDF31EC16u) {
                                m70 = l2;
                                goto tail21;
                            } else {
                                u64 t50 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    u64 nl3 = t50;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m76 = (u64)(u64)G_71013CE3C0;
                        goto tail22;
                    }
                    tail21:;
                    {
                        u64 t51 = (u64)&((f32*)(v51))[v52];
                        u64 m73;
                        if (m70 != t51) {
                            u64 v54 = At<u64>((void*)v0, 0xB0);
                            u64 t52 = (u64)(m70 - v51);
                            u64 t53 = (u64)(v54 + t52);
                            m73 = t53;
                        } else {
                            m73 = (u64)(u64)G_71013CE3C0;
                        }
                        m76 = m73;
                    }
                    tail22:;
                    u32 v55 = At<u32>((void*)m76, 0x0);
                    u64 m92;
                    u64 m107;
                    if ((u32)(v55 + 0x1u) == 0) {
                        m92 = m65;
                        goto tail23;
                    } else {
                        u64 t54 = (u64)((u64)v55 & 0x1FFFFull);
                        u64 t55 = (u64)((Stride<16>*)(u64)a1 + t54);
                        u64 t56 = (u64)((u8*)t55) + 0x570160ull;
                        u64 v56 = At<u64>((void*)t56, 0x0);
                        if (v56 == 0) {
                            m92 = m65;
                            goto tail23;
                        } else {
                            u32 v57 = At<u32>((void*)v56, 0x18);
                            if (v57 != v55) {
                                m92 = m65;
                                goto tail23;
                            } else {
                                u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                                u32 t57 = (u32)(v58 & 0x6u);
                                if (t57 != 0x2u) {
                                    m92 = m65;
                                    goto tail23;
                                } else {
                                    u64 v59 = At<u64>((void*)v56, 0x0);
                                    u64 v60 = At<u64>((void*)v59, 0x10);
                                    u64 r8 = ((u64 (*)(u64))v60)(v56);
                                    if ((u32)r8 != 0xDF31EC16u) {
                                        m92 = r8;
                                        goto tail23;
                                    } else {
                                        u64 v61 = At<u64>((void*)v56, 0x148);
                                        if (v61 != 0) {
                                            u64 v62 = At<u64>((void*)v61, 0x0);
                                            u64 v63 = At<u64>((void*)v62, 0x90);
                                            u64 r9 = ((u64 (*)(u64))v63)(v61);
                                            if (r9 != 0) {
                                                u32 v64 = (u32)At<u16>((void*)r9, 0x1A);
                                                if ((u64)v64 == 0) {
                                                    m92 = r9;
                                                    goto tail23;
                                                } else {
                                                    u64 t58 = (u64)(r9 + (u64)v64);
                                                    u64 v65 = At<u64>((void*)t58, 0x18);
                                                    f64 m84;
                                                    f32 m82;
                                                    f64 m85;
                                                    f32 m83;
                                                    u64 m86;
                                                    if (v65 == 0) {
                                                        m92 = v65;
                                                        goto tail23;
                                                    } else {
                                                        u64 v66 = At<u64>((void*)v65, 0x0);
                                                        u64 v67 = At<u64>((void*)v66, 0x18);
                                                        u64 r10 = ((u64 (*)(u64))v67)(v65);
                                                        f64 v68 = At<f64>((void*)r10, 0x0);
                                                        f32 v69 = At<f32>((void*)r10, 0x8);
                                                        f64 v70 = At<f64>((void*)r10, 0xC);
                                                        f32 v71 = At<f32>((void*)r10, 0x14);
                                                        m84 = v68;
                                                        m82 = v69;
                                                        m85 = v70;
                                                        m83 = v71;
                                                        m86 = r10;
                                                        goto tail31;
                                                    }
                                                    tail31:;
                                                    {
                                                        At<f64>(frame, 0x20) = m84;
                                                        At<f32>(frame, 0x28) = m82;
                                                        At<f64>(frame, 0x2C) = m85;
                                                        At<f32>(frame, 0x34) = m83;
                                                        m148 = m86;
                                                        goto tail3;
                                                    }
                                                }
                                            } else {
                                                m92 = r9;
                                                goto tail23;
                                            }
                                        } else {
                                            m92 = v61;
                                            goto tail23;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail23:;
                    {
                        u32 v72 = At<u32>((void*)v0, 0xF8);
                        u64 m101;
                        if (v72 == 0) {
                            m101 = m92;
                        } else {
                            u64 v73 = At<u64>((void*)v0, 0x120);
                            u64 v74 = At<u64>((void*)v73, 0x0);
                            if (!(v74 == 0)) {
                                u64 v75 = At<u64>((void*)v74, 0x0);
                                u64 v76 = At<u64>((void*)v75, 0x78);
                                u64 r11 = ((u64 (*)(u64))v76)(v74);
                                u32 v77 = At<u32>((void*)r11, 0x8);
                                u64 t59 = (u64)((u64)v77 | 0x3F80000000000000ull);
                                u32 v78 = At<u32>((void*)r11, 0x14);
                                u64 t60 = (u64)((u64)v78 | 0x3F80000000000000ull);
                                f64 v79 = At<f64>((void*)r11, 0x0);
                                f64 v80 = At<f64>((void*)r11, 0xC);
                                u64 v81 = At<u64>((void*)v0, 0x38);
                                f64 t61 = __builtin_bit_cast(f64, t59);
                                f64 t62 = __builtin_bit_cast(f64, t60);
                                v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0))), 1));
                                v4f t64 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), 1));
                                u64 v82 = At<u64>((void*)v81, 0x0);
                                u64 v83 = At<u64>((void*)v81, 0x8);
                                u64 v84 = At<u64>((void*)v81, 0x10);
                                u64 v85 = At<u64>((void*)v81, 0x18);
                                v4f t65 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), t63);
                                v4f t66 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), t64);
                                v4f t67 = vmulq_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))));
                                v4f t68 = vmulq_f32(t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))));
                                v4f t69 = vminq_f32(t65, t66);
                                v4f t70 = vmaxq_f32(t65, t66);
                                v4f t71 = vminq_f32(t67, t68);
                                v4f t72 = vmaxq_f32(t67, t68);
                                v4f t73 = vextq_f32(t69, t69, 2);
                                v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t73, t69)), vdup_n_f32(0));
                                v4f t75 = vextq_f32(t70, t70, 2);
                                v4f t76 = vcombine_f32(vget_low_f32(vaddq_f32(t75, t70)), vdup_n_f32(0));
                                v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                                v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                                v4f t79 = vextq_f32(t71, t71, 2);
                                v4f t80 = vcombine_f32(vget_low_f32(vaddq_f32(t79, t71)), vdup_n_f32(0));
                                u64 v86 = At<u64>((void*)v81, 0x20);
                                u64 v87 = At<u64>((void*)v81, 0x28);
                                v4f t81 = vcombine_f32(vpadd_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                                v4f t82 = vmulq_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))));
                                v4f t83 = vcombine_f32(vzip1_f32(vget_low_f32(t77), vget_low_f32(t81)), vdup_n_f32(0));
                                v4f t84 = vmulq_f32(t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))));
                                v4f t85 = vextq_f32(t72, t72, 2);
                                v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t85, t72)), vdup_n_f32(0));
                                v4f t87 = vminq_f32(t82, t84);
                                v4f t88 = vmaxq_f32(t82, t84);
                                v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                                v4f t90 = vextq_f32(t87, t87, 2);
                                v4f t91 = vcombine_f32(vget_low_f32(vaddq_f32(t90, t87)), vdup_n_f32(0));
                                v4f t92 = vextq_f32(t88, t88, 2);
                                v4f t93 = vcombine_f32(vzip1_f32(vget_low_f32(t78), vget_low_f32(t89)), vdup_n_f32(0));
                                v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t92, t88)), vdup_n_f32(0));
                                v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                                v4f t96 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
                                At<f32>(frame, 0x28) = vgetq_lane_f32(t95, 0);
                                At<f64>(frame, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
                                At<f32>(frame, 0x34) = vgetq_lane_f32(t96, 0);
                                m148 = r11;
                                goto tail3;
                            }
                            m101 = v74;
                        }
                        m107 = m101;
                    }
                    m120 = m107;
                }
                tail20:;
                m134 = m120;
            }
            m164 = m134;
            goto tail34;
        }
        tail3:;
        {
            f32 v88 = At<f32>(frame, 0x20);
            f32 v89 = At<f32>(frame, 0x24);
            f32 v90 = At<f32>(frame, 0x28);
            f32 v91 = At<f32>(frame, 0x2C);
            f32 v92 = At<f32>(frame, 0x30);
            f32 v93 = At<f32>(frame, 0x34);
            ret.mUnk00 = 0x3F800000;
            ret.mUnk28 = 0x3F800000;
            u32 v94 = (u32)ret.mUnk3C;
            ret.mUnk08 = 0x0;
            ret.mUnk10 = 0x3F80000000000000;
            ret.mUnk18 = 0x0;
            f32 t97 = v88 + v91;
            f32 t98 = v89 + v92;
            f32 t99 = v90 + v93;
            ret.mUnk20 = 0x0;
            f32 t100 = t97 * 0.5f;
            f32 t101 = t98 * 0.5f;
            f32 t102 = t99 * 0.5f;
            ret.mUnk0C = t100;
            f32 t103 = v91 - t100;
            ret.mUnk1C = t101;
            f32 t104 = v92 - t101;
            f32 t105 = v93 - t102;
            ret.mUnk2C = t102;
            ret.mUnk30 = t103;
            ret.mUnk34 = t104;
            if (!(v94 != 0)) {
                ret.mUnk3C = 0x1;
            }
            At<f32>(&ret, 0x38) = t105;
            m164 = m148;
        }
        tail34:;
        m182 = m164;
    }
    tail2:;
    return ret;
}
