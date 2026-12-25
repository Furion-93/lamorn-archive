// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013D077C[] __asm__("g_71013D077C");
extern u8 G_71013D0782[] __asm__("g_71013D0782");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_71001D5F80(u64, void*, void*, f32) __asm__("Fn_71001D5F80");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Fn_Init1A6554(void*, void*) __asm__("_Z10Init1A6554P9Obj1A6554m");

struct Obj1A601C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    f32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
};

void Fn_71001A601C(Obj1A601C* self, u8* a1) __asm__("Fn_71001A601C");

// 0x71001A601C
void Fn_71001A601C(Obj1A601C* self, u8* a1) {
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 loc50[0xD0];
    u32 v0 = self->mUnkD8;
    u64 m7;
    void* m16;
    void* m15;
    void* m13;
    void* m14;
    void* m22;
    f32 m17;
    f32 m18;
    f32 m19;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (!ent0) {
        goto tail0;  // warm 1
    } else {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (v4 == 0) {
            goto tail0;  // warm 4
        } else {
            u64 v5 = At<u64>((void*)v4, 0x38);  // cold
            m16 = (u8*)v5 + 0x40;  // cold
            m15 = (u8*)v5 + 0x3C;  // cold
            m13 = (u8*)v5 + 0x44;  // cold
            m14 = a1;  // cold
            goto tail2;  // cold
        }
    }
    tail0:;
    {
        u64 v6 = self->mUnk30;
        u32 v7 = At<u32>((void*)v6, 0xC);
        if (!(v7 != 0x2u)) {
            u64 t4 = (u64)(a1) + 0x6F0298ull;
            u64 v8 = At<u64>((void*)t4, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 v10 = At<u64>((void*)v9, 0x188);
            u64 m4;
            if (v10 != 0) {
                m4 = (u64)((u64)v10 + 0x18);
            } else {
                u64 v11 = At<u64>((void*)v9, 0x190);
                u64 t5 = (u64)((v11 == 0x0ull) ? (u64)((u64)v9 + 0x8) : (u64)((u64)v11 + 0x18));
                m4 = t5;
            }
            m7 = m4;
            goto tail1;
        }
        m22 = a1;
        m17 = 0.0f;
        m18 = 0.0f;
        m19 = 0.0f;
        goto tail7;
    }
    tail1:;
    {
        u32 v12 = At<u32>((void*)m7, 0x0);
        u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v13 = At<u64>((void*)t8, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x38);
        m16 = (u8*)v14 + 0x1C;
        m15 = (u8*)v14 + 0xC;
        m13 = (u8*)v14 + 0x2C;
        m14 = a1;
        goto tail2;
    }
    tail2:;
    {
        f32 v15 = At<f32>((void*)m16, 0x0);
        f32 v16 = At<f32>((void*)m15, 0x0);
        f32 v17 = At<f32>((void*)m13, 0x0);
        m22 = m14;
        m17 = v16;
        m18 = v15;
        m19 = v17;
        goto tail7;
    }
    tail7:;
    u32 v18 = self->mUnkDC;
    u64 m34;
    u64 m33;
    u64 m40;
    f32 m37;
    f32 m36;
    f32 m35;
    if ((u32)(v18 + 0x1u) == 0) {
        goto tail8;  // warm 5
    }
    {
        EntityBase* ent1 = FindAliveEntity((EntityWorld*)m22, v18);
        if (!ent1) {
            goto tail8;  // warm 6
        } else {
            u64 v19 = (u64)ent1;
            u64 v22 = At<u64>((void*)v19, 0x20);
            if (v22 == 0) {
                goto tail8;  // warm 9
            }
            u64 v23 = At<u64>((void*)v22, 0x38);
            f32 v24 = At<f32>((void*)v23, 0x3C);
            f32 v25 = At<f32>((void*)v23, 0x40);
            f32 v26 = At<f32>((void*)v23, 0x44);
            u64 v27 = self->mUnk30;
            m40 = v27;
            m37 = v24;
            m36 = v25;
            m35 = v26;
            goto tail13;
        }
    }
    tail8:;
    {
        u64 v28 = self->mUnk30;
        u32 v29 = At<u32>((void*)v28, 0x10);
        if (!(v29 != 0x2u)) {
            u64 t13 = (u64)((u8*)m22) + 0x6F0298ull;
            u64 v30 = At<u64>((void*)t13, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x8);
            u64 v32 = At<u64>((void*)v31, 0x188);
            u64 m30;
            if (v32 != 0) {
                m30 = (u64)((u64)v32 + 0x18);
            } else {
                u64 v33 = At<u64>((void*)v31, 0x190);
                u64 t14 = (u64)((v33 == 0x0ull) ? (u64)((u64)v31 + 0x8) : (u64)((u64)v33 + 0x18));
                m30 = t14;
            }
            m34 = m30;
            m33 = v28;
            goto tail9;
        }
        m40 = v28;
        m37 = 0.0f;
        m36 = 0.0f;
        m35 = 0.0f;
        goto tail13;
    }
    tail9:;
    {
        u32 v34 = At<u32>((void*)m34, 0x0);
        u64 t15 = (u64)((u64)v34 & 0x1FFFFull);
        u64 t16 = (u64)((u64)(u64)m22 + (t15 << 4));
        u64 t17 = (u64)((u8*)t16) + 0x570160ull;
        u64 v35 = At<u64>((void*)t17, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x38);
        f32 v37 = At<f32>((void*)v36, 0xC);
        f32 v38 = At<f32>((void*)v36, 0x1C);
        f32 v39 = At<f32>((void*)v36, 0x2C);
        m40 = m33;
        m37 = v37;
        m36 = v38;
        m35 = v39;
        goto tail13;
    }
    tail13:;
    u32 v40 = At<u32>((void*)m40, 0x8);
    f32 t18 = m37 - m17;
    f32 t19 = m36 - m18;
    f32 t20 = m35 - m19;
    u32 t21 = (u32)(v40 - 0x1u);
    At<f32>(loc50, 0x88) = t19;
    At<f32>(loc50, 0x8C) = t18;
    At<f32>(loc50, 0x4C) = t20;
    f32 m45;
    f32 m43;
    f32 m44;
    if (t21 <= 0x5u) {
        void* m42;  // warm 10
        switch (t21) {  // warm 10
            case 3:
            {
                At<u32>(loc50, 0x4C) = 0x0;  // warm 11
                m42 = (loc50 + 0x88);  // warm 11
            }
            break;
            case 0:
            {
                m42 = (loc50 + 0x88);  // warm 12
            }
            break;
            case 2:
            {
                m42 = (loc50 + 0x8C);  // warm 13
            }
            break;
            case 5:
            {
                At<u32>(loc50, 0x8C) = 0x0;  // warm 14
                m42 = (loc50 + 0x4C);  // warm 14
            }
            break;
            case 1:
            {
                m42 = (loc50 + 0x4C);  // warm 15
            }
            break;
            case 4:
            {
                At<u32>(loc50, 0x8C) = 0x0;  // warm 16
                m42 = (loc50 + 0x88);  // warm 16
            }
            break;
        }
        At<u32>((void*)m42, 0x0) = 0x0;  // warm 17
        f32 v41 = At<f32>(loc50, 0x88);  // warm 17
        f32 v42 = At<f32>(loc50, 0x8C);  // warm 17
        f32 v43 = At<f32>(loc50, 0x4C);  // warm 17
        m45 = v41;  // warm 17
        m43 = v42;  // warm 17
        m44 = v43;  // warm 17
    } else {
        m45 = t19;
        m43 = t18;
        m44 = t20;
    }
    f32 t22 = m45 * m45;
    f32 t23 = __builtin_elementwise_fma(m43, m43, t22);
    f32 v44 = self->mUnkE8;
    f32 t24 = __builtin_elementwise_fma(m44, m44, t23);
    if (!(t24 == v44)) {
        v4f t25 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 v45 = self->mUnkF0;
        self->mUnkE8 = t24;
        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), t25, 0);
        v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t26, vdupq_n_f32(0)))), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v44, vdupq_n_f32(0), 0), 0), t25, 0);
        v4f t33 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t31), vreinterpretq_u32_f32(t28)))), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t32, vdupq_n_f32(0)))), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t38), vreinterpretq_u32_f32(t35)))), vdup_n_f32(0));
        v4f m48;
        v4f m54;
        v4f m55;
        f32 m53;
        f32 m52;
        if (v45 == 0) {
            m48 = t39;
            m54 = t33;
            m55 = t25;
            m53 = v44;
            m52 = t24;
        } else {
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
            At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
            At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 1);
            At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v44);
            At<u64>(loc0, 0x38) = 0x0;
            At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, t24);
            At<u64>(loc0, 0x48) = 0x0;
            f32 r0 = Fn_Init1A6554(self, m22);
            Fn_71000C3ED4(v45, m22, self, (u8*)self + 0x80, r0);
            u64 v46 = At<u64>(loc0, 0x0);
            u64 v47 = At<u64>(loc0, 0x8);
            u64 v48 = At<u64>(loc0, 0x10);
            u64 v49 = At<u64>(loc0, 0x18);
            u64 v50 = At<u64>(loc0, 0x40);
            u64 v52 = At<u64>(loc0, 0x20);
            u64 v53 = At<u64>(loc0, 0x28);
            u64 v54 = At<u64>(loc0, 0x30);
            m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49)));
            m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53)));
            m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47)));
            m53 = __builtin_bit_cast(f32, (u32)v54);
            m52 = __builtin_bit_cast(f32, (u32)v50);
        }
        u64 v56 = self->mUnkF8;
        f32 m72;
        v4f m74;
        f32 m73;
        v4f m68;
        if (v56 != 0) {
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m48), 0);  // warm 18
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m48), 1);  // warm 18
            At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m54), 0);  // warm 18
            At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m54), 1);  // warm 18
            f32 v57 = self->mUnkE8;  // warm 18
            v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v57, vdupq_n_f32(0), 0), 0), m55, 0);  // warm 18
            v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));  // warm 18
            v4f t42 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t40, vdupq_n_f32(0)))), vdup_n_f32(0));  // warm 18
            v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));  // warm 18
            v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t43)), vdup_n_f32(0));  // warm 18
            At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, m53);  // warm 18
            At<u64>(loc0, 0x38) = 0x0;  // warm 18
            At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, m52);  // warm 18
            At<u64>(loc0, 0x48) = 0x0;  // warm 18
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t44)), vdup_n_f32(0));  // warm 18
            v4f t46 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t45), vreinterpretq_u32_f32(t42)))), vdup_n_f32(0));  // warm 18
            f32 t47 = v57 * vgetq_lane_f32(t46, 0);  // warm 18
            Fn_71001D5F80(v56, m22, (u8*)self + 0x80, t47);  // warm 18
            u64 v58 = At<u64>(loc0, 0x10);  // warm 18
            u64 v59 = At<u64>(loc0, 0x18);  // warm 18
            u64 v60 = At<u64>(loc0, 0x20);  // warm 18
            u64 v61 = At<u64>(loc0, 0x28);  // warm 18
            u64 v62 = At<u64>(loc0, 0x30);  // warm 18
            u64 v64 = At<u64>(loc0, 0x40);  // warm 18
            m72 = __builtin_bit_cast(f32, (u32)v64);  // warm 18
            m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));  // warm 18
            m73 = __builtin_bit_cast(f32, (u32)v62);  // warm 18
            m68 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59)));  // warm 18
        } else {
            m72 = m52;
            m74 = m54;
            m73 = m53;
            m68 = m48;
        }
        u64 v66 = self->mUnk10;
        f32 t48 = m72 * vgetq_lane_f32(m74, 0);
        f32 t49 = m73 * vgetq_lane_f32(m68, 0);
        u64 v67 = At<u64>((void*)v66, 0x38);
        u64 v68 = (u64)(s32)At<u32>((void*)v66, 0x30);
        u64 m94;
        u64 m93;
        u64 t51 = (u64)(v68 << 6);
        u8* e0 = (u8*)((u64)((u8*)v67 + (t51)));
        if ((u8*)v67 == e0) {
            m94 = 0x0;
            m93 = v67;
        } else {
            u64 t50 = (u64)(v67 + (v68 << 6));
            u64 m89;
            u8* l1 = (u8*)(v67);
            for (;;) {
                u32 v69 = At<u32>(l1, 0x0);
                if (v69 == 0xF2959B3Eu) {
                    m89 = (u64)l1;
                    break;
                } else {
                    u8* nl1 = l1 + 0x40;
                    if ((u8*)e0 != (u8*)nl1) {
                        l1 = nl1;
                        continue;
                    } else {
                        m89 = t50;
                        break;
                    }
                }
            }
            m94 = v68;
            m93 = m89;
        }
        u64 t53 = (u64)(v67 + (m94 << 6));
        f32 t54 = (t49 < t48) ? t49 : t48;
        f32 t55 = (t49 < t48) ? t48 : t49;
        if (!((u8*)t53 == (u8*)m93)) {
            u64 v70 = (u64)Got_7101822E08;
            f32 v71 = At<f32>(G_71013BEA00, 0);
            u64 l4 = m93;
            for (;;) {
                u64 v72 = At<u64>((void*)l4, 0x20);
                f32 v73 = At<f32>((void*)v72, 0xC);
                f32 m100;
                if (v73 >= t54) {
                    goto tail14;
                }
                {
                    f32 t56 = __builtin_fabsf(t54 - v73);
                    if (t56 < v71) {
                        goto tail14;
                    }
                    goto tail20;
                }
                tail14:;
                {
                    if (v73 <= t55) {
                        goto tail15;
                    }
                    f32 t57 = __builtin_fabsf(t55 - v73);
                    if (!(!(t57 < v71))) {
                        goto tail15;
                    }
                    goto tail20;
                }
                tail15:;
                {
                    u32 v74 = At<u32>((void*)v72, 0x8);
                    if (!(v74 > 0x5u)) {
                        switch (v74) {
                            case 2:
                            {
                                if (!(!(t48 > v73))) {
                                    goto tail18;
                                }
                            }
                            break;
                            case 1:
                            {
                                goto tail18;
                            }
                            case 3:
                            {
                                if (t48 >= v73) {
                                    goto tail19;
                                } else {
                                    goto tail16;
                                }
                            }
                            case 5:
                            {
                                if (!(t48 <= v73)) {
                                    goto tail16;
                                } else {
                                    goto tail19;
                                }
                            }
                            case 4:
                            {
                                if (t48 < v73) {
                                    goto tail18;
                                }
                            }
                            break;
                            case 0:
                            {
                                f32 t58 = __builtin_fabsf(t48 - v73);
                                m100 = t58;
                                goto tail17;
                            }
                        }
                    }
                    goto tail20;
                }
                tail16:;
                {
                    f32 t59 = __builtin_fabsf(v73 - t48);
                    m100 = t59;
                    goto tail17;
                }
                tail17:;
                {
                    if (!(!(m100 < v71))) {
                        goto tail19;
                    }
                    goto tail20;
                }
                tail18:;
                {
                    f32 t60 = __builtin_fabsf(t48 - v73);
                    if (!(t60 < v71)) {
                        goto tail19;
                    }
                    goto tail20;
                }
                tail19:;
                {
                    u64 v75 = self->mUnk20;
                    At<u64>(loc50, 0x0) = 0x0;
                    At<u64>(loc50, 0x8) = v70;
                    u32 v76 = At<u32>((void*)v75, 0x18);
                    At<u8>(loc50, 0x48) = 0x0;
                    At<u32>(loc50, 0x14) = v76;
                    __atomic_add_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    Fn_FireConnection(self, m22, l4, (loc50 + 0x0), (loc50 + 0x14));
                    u64 v77 = At<u64>(loc50, 0x8);
                    u32 m111;
                    u32 t66 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m111 = t66;
                    if (!((s32)m111 > (s32)0x0u)) {
                        u64 v78 = At<u64>(loc50, 0x8);
                        u64 v79 = At<u64>((void*)v78, 0x0);
                        u64 v80 = At<u64>((void*)v79, 0x8);
                        ((u64 (*)(u64))v80)(v78);
                    }
                    goto tail20;
                }
                tail20:;
                u64 v81 = At<u64>((void*)v66, 0x38);
                u64 v82 = (u64)(s32)At<u32>((void*)v66, 0x30);
                u64 t69 = (u64)(v81 + (v82 << 6));
                u64 m132;
                if ((u8*)t69 == (u8*)((u64)l4 + 0x40)) {
                    m132 = (u64)((u64)l4 + 0x40);
                } else {
                    u64 m130;
                    u64 l5 = (u64)((u64)l4 + 0x40);
                    for (;;) {
                        u32 v83 = At<u32>((void*)l5, 0x0);
                        if (v83 == 0xF2959B3Eu) {
                            m130 = l5;
                            break;
                        } else {
                            if ((u8*)t69 != (u8*)((u64)l5 + 0x40)) {
                                l5 = (u64)((u64)l5 + 0x40);
                                continue;
                            } else {
                                m130 = t69;
                                break;
                            }
                        }
                    }
                    m132 = m130;
                }
                if ((u8*)t53 != (u8*)m132) {
                    u64 nl4 = m132;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
