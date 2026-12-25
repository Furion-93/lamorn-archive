// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
void Fn_71005C8B30(void*, void*, void*, f32) __asm__("Fn_71005C8B30");
Floats3f Fn_71005C8ED8(void*, u64, void*) __asm__("Fn_71005C8ED8");
void Fn_71005C933C(void*, void*, f32) __asm__("Fn_71005C933C");
u64 Fn_FindEntity5F04C8(u64, void*) __asm__("_Z16FindEntity5F04C8RK8ParamSetP11EntityWorld");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj5C8500 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    f32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u8 mUnk70;  // 0x70
};

f32 Fn_71005C8500(Obj5C8500* self, u8* a1, f32 f0) __asm__("Fn_71005C8500");

// 0x71005C8500
f32 Fn_71005C8500(Obj5C8500* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk18;
    u64 m28;
    u64 m26;
    u64 m27;
    u64 m21;
    u64 m19;
    u64 m20;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m21 = 0x0;  // warm 1
        m19 = (u64)(u64)self;  // warm 1
        m20 = (u64)(u64)a1;  // warm 1
    } else {
        u64 m14;
        u64 m12;
        u64 m13;
        u64 m7;
        u64 m5;
        u64 m6;
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 m0;
        if ((u32)r0 != 0xD5DCB013u) {
            m0 = 0x0;  // warm 1
        } else {
            m0 = v1;
        }
        m7 = m0;
        m5 = r0;
        m6 = y0;
        m14 = m7;
        m12 = m5;
        m13 = m6;
        m21 = m14;
        m19 = m12;
        m20 = m13;
    }
    m28 = m21;
    m26 = m19;
    m27 = m20;
    u32 v6 = At<u32>((void*)m28, 0x204);
    u32 m55;
    if ((u32)(v6 + 0x1u) != 0) {
        m55 = v6;
    } else {
        u64 v7 = (u64)(s32)At<u32>((void*)m28, 0x108);
        u32 m47;
        if ((u32)v7 != 0) {
            u64 v8 = At<u64>((void*)m28, 0x1C8);  // warm 1
            u64 t4 = (u64)(v8 + (v7 << 5));  // warm 1
            u32 m38;  // warm 1
            u64 l0 = m26;  // warm 1
            u64 l1 = m27;  // warm 1
            u64 l2 = t4;  // warm 1
            for (;;) {  // warm 1
                u64 v9 = At<u64>((void*)m28, 0x1C8);  // warm 1
                if (l2 == v9) {  // warm 1
                    u32 v10 = At<u32>((void*)m28, 0xC0);  // warm 1
                    u64 t5 = (u64)((u64)v10 & 0x1FFFFull);  // warm 1
                    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);  // warm 1
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;  // warm 1
                    u64 v11 = At<u64>((void*)t7, 0x0);  // warm 1
                    u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
                    u64 v13 = At<u64>((void*)v12, 0x10);  // warm 1
                    ((void (*)(u64))v13)(v11);  // warm 1
                    u32 v14 = At<u32>((void*)v11, 0x120);  // warm 1
                    m38 = v14;  // warm 1
                    break;
                } else {
                    u64 v15 = At<u64>((void*)l2, -0x20);  // warm 1
                    u64 v16 = At<u64>((void*)l2, -0x18);  // warm 1
                    u64 v17 = At<u64>((void*)l2, -0x10);  // warm 1
                    u64 t8 = (u64)(v15 + (u64)((s64)v17 >> 1));  // warm 1
                    u64 m29;  // warm 1
                    if ((((u32)v17 >> 0) & 1) == 0) {  // warm 1
                        m29 = v16;  // warm 1
                    } else {
                        u64 v18 = At<u64>((void*)t8, 0x0);  // warm 1
                        u64 t9 = (u64)((u8*)v18) + v16;  // warm 1
                        u64 v19 = At<u64>((void*)t9, 0x0);  // warm 1
                        m29 = v19;  // warm 1
                    }
                    Pair2 p2 = ((Pair2 (*)(u64, void*))m29)(t8, a1);  // warm 1
                    u64 r2 = p2.x;  // warm 1
                    u64 y2 = p2.y;  // warm 1
                    if ((u32)((u32)r2 + 0x1u) != 0) {  // warm 1
                        m38 = (u32)r2;  // warm 1
                        break;
                    } else {
                        u64 nl0 = r2;  // warm 1
                        u64 nl1 = y2;  // warm 1
                        u64 nl2 = (u64)((u64)l2 - 0x20);  // warm 1
                        l0 = nl0;  // warm 1
                        l1 = nl1;  // warm 1
                        l2 = nl2;  // warm 1
                        continue;
                    }
                }
            }
            m47 = m38;  // warm 1
        } else {
            u32 v20 = At<u32>((void*)m28, 0xC0);
            u64 t10 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
            u64 t12 = (u64)((u8*)t11) + 0x570160ull;
            u64 v21 = At<u64>((void*)t12, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            ((void (*)(u64))v23)(v21);
            u32 v24 = At<u32>((void*)v21, 0x120);
            m47 = v24;
        }
        m55 = m47;
    }
    u32 v25 = self->mUnk20;
    u64 m84;
    u64 m77;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v25, 0xBCEDD586u);
    if (!ent1) {
        m77 = 0x0;  // warm 1
    } else {
        u64 m70;
        u64 m63;
        u64 m56;
        u64 v26 = (u64)ent1;
        m56 = v26;
        m63 = m56;
        m70 = m63;
        m77 = m70;
    }
    m84 = m77;
    void* m174;
    if ((u32)(m55 + 0x1u) == 0) {
        f32 v31 = At<f32>(self, 0x34);  // warm 1
        f32 t17 = v31 + f0;  // warm 1
        u64 v32 = self->mUnk08;  // warm 1
        At<f32>(self, 0x34) = t17;  // warm 1
        u32 v33 = (u32)At<u8>((void*)v32, 0x7C);  // warm 1
        if (!(v33 == 0)) {  // warm 1
            f32 v34 = At<f32>((void*)v32, 0x78);  // warm 1
            if (t17 >= v34) {  // warm 1
                u32 v35 = self->mUnk18;  // warm 1
                u64 t18 = (u64)((u64)v35 & 0x1FFFFull);  // warm 1
                u64 t19 = (u64)((Stride<16>*)(u64)a1 + t18);  // warm 1
                u64 t20 = (u64)((u8*)t19) + 0x570160ull;  // warm 1
                u64 v36 = At<u64>((void*)t20, 0x0);  // warm 1
                u64 v37 = At<u64>((void*)v36, 0x0);  // warm 1
                u64 v38 = At<u64>((void*)v37, 0x10);  // warm 1
                ((void (*)(u64, f32, f32))v38)(v36, t17, v34);  // warm 1
                u64 v39 = At<u64>((void*)v36, 0x20);  // warm 1
                u64 r6 = Fn_FindEntity5F04C8(v39, a1);  // warm 1
                if (!(r6 == 0)) {  // warm 1
                    At<u8>((void*)r6, 0x74) = 0x1;  // warm 1
                }
            }
        }
        Fn_71005C933C(self, a1, f0);  // warm 1
        m174 = a1;  // warm 1
    } else {
        u32 t21 = (u32)(m55 & 0x1FFFFu);
        u64 t22 = (u64)(((u64)t21 & 0xFFFFFFFF) << 4);
        u64 t23 = (u64)((u8*)a1 + 0x570160) + t22;
        u64 v40 = At<u64>((void*)t23, 0x0);
        if (v40 == 0) {
            f32 v41 = At<f32>(self, 0x34);  // warm 1
            f32 t24 = v41 + f0;  // warm 1
            u64 v42 = self->mUnk08;  // warm 1
            At<f32>(self, 0x34) = t24;  // warm 1
            u32 v43 = (u32)At<u8>((void*)v42, 0x7C);  // warm 1
            if (!(v43 == 0)) {  // warm 1
                f32 v44 = At<f32>((void*)v42, 0x78);  // warm 1
                if (t24 >= v44) {  // warm 1
                    u32 v45 = self->mUnk18;  // warm 1
                    u64 t25 = (u64)((u64)v45 & 0x1FFFFull);  // warm 1
                    u64 t26 = (u64)((u64)(u64)a1 + (t25 << 4));  // warm 1
                    u64 t27 = (u64)((u8*)t26) + 0x570160ull;  // warm 1
                    u64 v46 = At<u64>((void*)t27, 0x0);  // warm 1
                    u64 v47 = At<u64>((void*)v46, 0x0);  // warm 1
                    u64 v48 = At<u64>((void*)v47, 0x10);  // warm 1
                    ((void (*)(u64, f32, f32))v48)(v46, t24, v44);  // warm 1
                    u64 v49 = At<u64>((void*)v46, 0x20);  // warm 1
                    u64 r9 = Fn_FindEntity5F04C8(v49, a1);  // warm 1
                    if (!(r9 == 0)) {  // warm 1
                        At<u8>((void*)r9, 0x74) = 0x1;  // warm 1
                    }
                }
            }
            Fn_71005C933C(self, a1, f0);  // warm 1
        } else {
            u32 v50 = At<u32>((void*)v40, 0x18);
            if (v50 != m55) {
                f32 v51 = At<f32>(self, 0x34);  // warm 1
                f32 t28 = v51 + f0;  // warm 1
                u64 v52 = self->mUnk08;  // warm 1
                At<f32>(self, 0x34) = t28;  // warm 1
                u32 v53 = (u32)At<u8>((void*)v52, 0x7C);  // warm 1
                if (!(v53 == 0)) {  // warm 1
                    f32 v54 = At<f32>((void*)v52, 0x78);  // warm 1
                    if (t28 >= v54) {  // warm 1
                        u32 v55 = self->mUnk18;  // warm 1
                        u64 t29 = (u64)((u64)v55 & 0x1FFFFull);  // warm 1
                        u64 t30 = (u64)((u64)(u64)a1 + (t29 << 4));  // warm 1
                        u64 t31 = (u64)((u8*)t30) + 0x570160ull;  // warm 1
                        u64 v56 = At<u64>((void*)t31, 0x0);  // warm 1
                        u64 v57 = At<u64>((void*)v56, 0x0);  // warm 1
                        u64 v58 = At<u64>((void*)v57, 0x10);  // warm 1
                        ((void (*)(u64, f32, f32))v58)(v56, t28, v54);  // warm 1
                        u64 v59 = At<u64>((void*)v56, 0x20);  // warm 1
                        u64 r12 = Fn_FindEntity5F04C8(v59, a1);  // warm 1
                        if (!(r12 == 0)) {  // warm 1
                            At<u8>((void*)r12, 0x74) = 0x1;  // warm 1
                        }
                    }
                }
                Fn_71005C933C(self, a1, f0);  // warm 1
            } else {
                u32 v60 = (u32)At<u8>((void*)v40, 0x1C);
                u32 t32 = (u32)(v60 & 0x6u);
                if (t32 != 0x2u) {
                    f32 v61 = At<f32>(self, 0x34);  // warm 1
                    f32 t33 = v61 + f0;  // warm 1
                    u64 v62 = self->mUnk08;  // warm 1
                    At<f32>(self, 0x34) = t33;  // warm 1
                    u32 v63 = (u32)At<u8>((void*)v62, 0x7C);  // warm 1
                    if (!(v63 == 0)) {  // warm 1
                        f32 v64 = At<f32>((void*)v62, 0x78);  // warm 1
                        if (t33 >= v64) {  // warm 1
                            u32 v65 = self->mUnk18;  // warm 1
                            u64 t34 = (u64)((u64)v65 & 0x1FFFFull);  // warm 1
                            u64 t35 = (u64)((u64)(u64)a1 + (t34 << 4));  // warm 1
                            u64 t36 = (u64)((u8*)t35) + 0x570160ull;  // warm 1
                            u64 v66 = At<u64>((void*)t36, 0x0);  // warm 1
                            u64 v67 = At<u64>((void*)v66, 0x0);  // warm 1
                            u64 v68 = At<u64>((void*)v67, 0x10);  // warm 1
                            ((void (*)(u64, f32, f32))v68)(v66, t33, v64);  // warm 1
                            u64 v69 = At<u64>((void*)v66, 0x20);  // warm 1
                            u64 r15 = Fn_FindEntity5F04C8(v69, a1);  // warm 1
                            if (!(r15 == 0)) {  // warm 1
                                At<u8>((void*)r15, 0x74) = 0x1;  // warm 1
                            }
                        }
                    }
                    Fn_71005C933C(self, a1, f0);  // warm 1
                } else {
                    u64 v70 = At<u64>((void*)v40, 0x20);
                    if (v70 == 0) {
                        f32 v71 = At<f32>(self, 0x34);  // warm 1
                        f32 t37 = v71 + f0;  // warm 1
                        u64 v72 = self->mUnk08;  // warm 1
                        At<f32>(self, 0x34) = t37;  // warm 1
                        u32 v73 = (u32)At<u8>((void*)v72, 0x7C);  // warm 1
                        if (!(v73 == 0)) {  // warm 1
                            f32 v74 = At<f32>((void*)v72, 0x78);  // warm 1
                            if (t37 >= v74) {  // warm 1
                                u32 v75 = self->mUnk18;  // warm 1
                                u64 t38 = (u64)((u64)v75 & 0x1FFFFull);  // warm 1
                                u64 t39 = (u64)((u64)(u64)a1 + (t38 << 4));  // warm 1
                                u64 t40 = (u64)((u8*)t39) + 0x570160ull;  // warm 1
                                u64 v76 = At<u64>((void*)t40, 0x0);  // warm 1
                                u64 v77 = At<u64>((void*)v76, 0x0);  // warm 1
                                u64 v78 = At<u64>((void*)v77, 0x10);  // warm 1
                                ((void (*)(u64, f32, f32))v78)(v76, t37, v74);  // warm 1
                                u64 v79 = At<u64>((void*)v76, 0x20);  // warm 1
                                u64 r18 = Fn_FindEntity5F04C8(v79, a1);  // warm 1
                                if (!(r18 == 0)) {  // warm 1
                                    At<u8>((void*)r18, 0x74) = 0x1;  // warm 1
                                }
                            }
                        }
                        Fn_71005C933C(self, a1, f0);  // warm 1
                    } else {
                        u32 v80 = At<u32>((void*)m84, 0xA8);
                        if (!(v80 > 0x3u)) {
                            switch (v80) {
                                case 0:
                                case 3:
                                {
                                    u64 v81 = At<u64>((void*)v70, 0x38);
                                    Fn_71005C8B30(self, (u8*)v81 + 0x3C, a1, f0);
                                }
                                break;
                                case 2:
                                {
                                    u32 v82 = self->mUnk18;
                                    u64 t41 = (u64)((u64)v82 & 0x1FFFFull);
                                    u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
                                    u64 v83 = At<u64>((void*)t43, 0x0);
                                    u64 v84 = At<u64>((void*)v83, 0x0);
                                    u64 v85 = At<u64>((void*)v84, 0x10);
                                    ((void (*)(u64))v85)(v83);
                                    u64 v86 = At<u64>((void*)v83, 0x20);
                                    u64 v87 = At<u64>((void*)v86, 0x38);
                                    f32 v88 = At<f32>((void*)v87, 0x8);
                                    u32 t44 = __builtin_bit_cast(u32, v88);
                                    f32 m124;
                                    f32 m126;
                                    f32 m127;
                                    if ((u32)(0x7F800000u & (u32)~t44) == 0) {
                                        m124 = 0.0f;  // warm 1
                                        m126 = 0.0f;  // warm 1
                                        m127 = 0.0f;  // warm 1
                                    } else {
                                        f32 v89 = At<f32>((void*)v87, 0x28);
                                        u32 t45 = __builtin_bit_cast(u32, v89);
                                        f32 m119;
                                        f32 m121;
                                        f32 m122;
                                        if ((u32)(0x7F800000u & (u32)~t45) == 0) {
                                            m119 = 0.0f;
                                            m121 = 0.0f;
                                            m122 = 0.0f;
                                        } else {
                                            f32 t46 = __builtin_elementwise_fma(v88, v88, 0.0f);
                                            f32 v90 = At<f32>(G_71013BE960, 0);
                                            f32 t47 = __builtin_elementwise_fma(v89, v89, t46);
                                            f32 m115;
                                            f32 m117;
                                            f32 m118;
                                            if (!(t47 >= v90)) {
                                                m115 = 0.0f;
                                                m117 = 0.0f;
                                                m118 = 0.0f;
                                            } else {
                                                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v88, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                f64 t49 = __builtin_bit_cast(f64, (u64)t45);
                                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                                v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t48), 1));
                                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t52, t50)), vdup_n_f32(0));
                                                v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                                v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
                                                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                                                v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                                v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                                                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                                                v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
                                                v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                                                v4f t62 = vmulxq_laneq_f32(t51, t61, 0);
                                                f32 t63 = 15.0f * vgetq_lane_f32(t62, 0);
                                                f32 t64 = 15.0f * vgetq_lane_f32(t62, 1);
                                                f32 t65 = 15.0f * vgetq_lane_f32(t62, 2);
                                                m115 = t64;
                                                m117 = t63;
                                                m118 = t65;
                                            }
                                            m119 = m115;
                                            m121 = m117;
                                            m122 = m118;
                                        }
                                        m124 = m119;
                                        m126 = m121;
                                        m127 = m122;
                                    }
                                    f32 v91 = At<f32>((void*)v87, 0x3C);
                                    f32 v92 = At<f32>((void*)v87, 0x40);
                                    f32 t66 = m124 + v92;
                                    f32 t67 = m126 + v91;
                                    f32 v93 = At<f32>((void*)v87, 0x44);
                                    f32 t68 = m127 + v93;
                                    self->mUnk24 = t67;
                                    u32 v94 = (u32)self->mUnk30;
                                    self->mUnk28 = t66;
                                    self->mUnk2C = t68;
                                    if (!(v94 != 0)) {
                                        self->mUnk30 = 0x1;
                                    }
                                    u64 t69 = (u64)(a1) + 0x6F02B0ull;
                                    u64 v95 = At<u64>((void*)t69, 0x0);
                                    Fn_71002DB3E0(v95, (u8*)self + 0x24);
                                }
                                break;
                                case 1:
                                {
                                    u32 v96 = self->mUnk18;
                                    u64 t70 = (u64)((u64)v96 & 0x1FFFFull);
                                    u64 t72 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t70];
                                    u64 v97 = At<u64>((void*)t72, 0x0);
                                    u64 v98 = At<u64>((void*)v97, 0x0);
                                    u64 v99 = At<u64>((void*)v98, 0x10);
                                    ((void (*)(u64))v99)(v97);
                                    u64 v100 = At<u64>((void*)v70, 0x38);
                                    f32 v101 = At<f32>((void*)v100, 0x8);
                                    u32 t73 = __builtin_bit_cast(u32, v101);
                                    v4f m141;
                                    f32 m140;
                                    f32 m142;
                                    if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                                        m141 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                        m140 = 0.0f;  // warm 1
                                        m142 = 0.0f;  // warm 1
                                    } else {
                                        f32 v102 = At<f32>((void*)v100, 0x28);
                                        u32 t74 = __builtin_bit_cast(u32, v102);
                                        v4f m136;
                                        f32 m135;
                                        f32 m137;
                                        if ((u32)(0x7F800000u & (u32)~t74) == 0) {
                                            m136 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m135 = 0.0f;
                                            m137 = 0.0f;
                                        } else {
                                            f32 t75 = __builtin_elementwise_fma(v101, v101, 0.0f);
                                            f32 v103 = At<f32>(G_71013BE960, 0);
                                            f32 t76 = __builtin_elementwise_fma(v102, v102, t75);
                                            v4f m132;
                                            f32 m131;
                                            f32 m133;
                                            if (!(t76 >= v103)) {
                                                m132 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m131 = 0.0f;
                                                m133 = 0.0f;
                                            } else {
                                                f64 t77 = __builtin_bit_cast(f64, (u64)t74);
                                                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v101, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                                v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t78), 1));
                                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                                                v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                                                v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                                                v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                                                v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                                                v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                                v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                                                v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                                                v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                                                v4f t91 = vmulxq_laneq_f32(t80, t90, 0);
                                                f32 t92 = vgetq_lane_f32(t91, 2);
                                                f32 t93 = vgetq_lane_f32(t91, 1);
                                                m132 = t91;
                                                m131 = t93;
                                                m133 = t92;
                                            }
                                            m136 = m132;
                                            m135 = m131;
                                            m137 = m133;
                                        }
                                        m141 = m136;
                                        m140 = m135;
                                        m142 = m137;
                                    }
                                    u64 v104 = self->mUnk48;
                                    u64 v105 = (u64)(s32)self->mUnk40;
                                    u64 v106 = At<u64>((void*)v97, 0x20);
                                    if (v104 != v105) {
                                        u64 v107 = self->mUnk50;  // warm 1
                                        u64 v108 = self->mUnk58;  // warm 1
                                        u64 t94 = (u64)((v108 == v107) ? v104 : 0x0ull);  // warm 1
                                        u64 t95 = (u64)(v108 + t94 * 0xCull);  // warm 1
                                        u64 t96 = (u64)(t95 - 0xCull);  // warm 1
                                        self->mUnk58 = t96;  // warm 1
                                        At<f32>((void*)t95, -0xC) = vgetq_lane_f32(m141, 0);  // warm 1
                                        At<f32>((void*)t95, -0x8) = m140;  // warm 1
                                        At<f32>((void*)t95, -0x4) = m142;  // warm 1
                                        u32 v109 = self->mUnk40;  // warm 1
                                        u32 t97 = (u32)(v109 + 0x1u);  // warm 1
                                        self->mUnk40 = t97;  // warm 1
                                    } else {
                                        if (!((u32)v105 == 0)) {
                                            u64 v110 = self->mUnk50;
                                            u64 v111 = self->mUnk58;
                                            u64 t98 = (u64)((v111 == v110) ? v104 : 0x0ull);
                                            u64 t99 = (u64)(v111 + t98 * 0xCull);
                                            u64 t100 = (u64)(t99 - 0xCull);
                                            self->mUnk58 = t100;
                                            At<f32>((void*)t99, -0xC) = vgetq_lane_f32(m141, 0);
                                            At<f32>((void*)t99, -0x8) = m140;
                                            At<f32>((void*)t99, -0x4) = m142;
                                            u64 v112 = self->mUnk58;
                                            self->mUnk60 = v112;
                                        }
                                    }
                                    Floats3f r24 = Fn_71005C8ED8(self, v70, a1);
                                    self->mUnk24 = r24.f0;
                                    u32 v113 = (u32)self->mUnk30;
                                    self->mUnk28 = r24.f1;
                                    self->mUnk2C = r24.f2;
                                    if (!(v113 != 0)) {
                                        self->mUnk30 = 0x1;
                                    }
                                    u64 t101 = (u64)(a1) + 0x6F02B0ull;
                                    u64 v114 = At<u64>((void*)t101, 0x0);
                                    Fn_71002DB3E0(v114, (u8*)self + 0x24);
                                    u64 v115 = At<u64>((void*)v106, 0x38);
                                    f32 v116 = self->mUnk24;
                                    f32 v117 = At<f32>((void*)v115, 0x3C);
                                    f32 v118 = At<f32>((void*)v115, 0x44);
                                    f32 t102 = v116 - v117;
                                    f32 v119 = self->mUnk2C;
                                    f32 t103 = v119 - v118;
                                    f32 t104 = __builtin_elementwise_fma(t102, t102, 0.0f);
                                    f32 t105 = __builtin_elementwise_fma(t103, t103, t104);
                                    if (!(!(t105 <= 225.0f))) {
                                        self->mUnk70 = 0x1;
                                    }
                                }
                                break;
                            }
                        }
                        At<u32>(self, 0x34) = 0x0;
                    }
                }
            }
        }
        m174 = a1;
    }
    u32 v120 = At<u32>((void*)m84, 0xA8);
    if (v120 == 0x1u) {
        u32 v121 = (u32)self->mUnk6C;
        if (!(v121 != 0)) {
            u32 v122 = self->mUnk18;
            u64 t106 = (u64)((u64)v122 & 0x1FFFFull);
            u64 t107 = (u64)((u64)(u64)m174 + (t106 << 4));
            u64 t108 = (u64)((u8*)t107) + 0x570160ull;
            u64 v123 = At<u64>((void*)t108, 0x0);
            u64 v124 = At<u64>((void*)v123, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x10);
            ((void (*)(u64))v125)(v123);
            u64 v126 = At<u64>((void*)v123, 0x20);
            u64 v127 = At<u64>((void*)v126, 0x90);
            u64 v128 = self->mUnk08;
            f32 v129 = At<f32>((void*)v128, 0x68);
            f32 t109 = -(v129);
            f32 r27 = Fn_RandomRangeF(v127, t109, v129);
            self->mUnk68 = r27;
            self->mUnk6C = 0x1;
        }
    } else {
        self->mUnk6C = 0x0;
    }
    u32 v130 = self->mUnk20;
    u64 t110 = (u64)((u64)v130 & 0x1FFFFull);
    u64 t111 = (u64)((u64)(u64)m174 + (t110 << 4));
    u64 t112 = (u64)((u8*)t111) + 0x570160ull;
    u64 v131 = At<u64>((void*)t112, 0x0);
    u64 v132 = At<u64>((void*)v131, 0x0);
    u64 v133 = At<u64>((void*)v132, 0x10);
    ((void (*)(u64))v133)(v131);
    u32 v134 = At<u32>((void*)v131, 0xA8);
    f32 m184;
    if (v134 == 0x1u) {
        f32 v135 = self->mUnk38;
        f32 t113 = v135 + f0;
        m184 = t113;
    } else {
        u64 v136 = self->mUnk50;
        self->mUnk40 = 0x0;
        self->mUnk70 = 0x0;
        self->mUnk58 = v136;
        self->mUnk60 = v136;
        m184 = 0.0f;
    }
    self->mUnk38 = m184;
    return m184;
}
