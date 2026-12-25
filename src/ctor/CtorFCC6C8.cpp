// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71000F0E7C(void*, void*, void*, u32) __asm__("Fn_71000F0E7C");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_7100664BB0(void*) __asm__("Fn_7100664BB0");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
void Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");

struct ObjFCC6C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x18];
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
};

void InitFCC6C8(ObjFCC6C8* self, u8* a1, f64 f0);

// 0x7100FCC6C8
void InitFCC6C8(ObjFCC6C8* self, u8* a1, f64 f0) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0xC];
    At<f64>(loc0, 0x0) = f0;
    u64 v0 = self->mUnk30;
    f32 r0 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x78, (u8*)a1 + 0x6F0480, 0x0);
    u64 v1 = self->mUnk30;
    f32 r1 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v1 + 0x8C, (u8*)a1 + 0x6F0480, 0x0);
    u64 v2 = self->mUnk30;
    f32 r2 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v2 + 0xA0, (u8*)a1 + 0x6F0480, 0x0);
    u64 v3 = self->mUnk30;
    f32 r3 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v3 + 0xB4, (u8*)a1 + 0x6F0480, 0x0);
    u64 v4 = self->mUnk30;
    f32 r4 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v4 + 0xC8, (u8*)a1 + 0x6F0480, 0x0);
    u64 v5 = self->mUnk30;
    f32 r5 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v5 + 0xDC, (u8*)a1 + 0x6F0480, 0x0);
    u64 v6 = self->mUnk30;
    u64 r6 = Fn_7100664BB0((u8*)v6 + 0x48);
    u64 v7 = self->mUnk30;
    u64 m38;
    f32 m32;
    f32 m27;
    if ((u32)r6 == 0) {
        f32 v8 = At<f32>((void*)v7, 0xF0);
        f32 v9 = self->mUnkA4;
        f32 v10 = self->mUnkA8;
        f32 t0 = v8 * v9;
        f32 v11 = self->mUnkAC;
        f32 t1 = v8 * v10;
        f32 t2 = v8 * v11;
        u64 v12 = At<u64>(loc0, 0x0);
        u64 v13 = At<u64>(loc0, 0x8);
        f32 t3 = -(v8 * v9);
        f32 v14 = At<f32>(self, 0x98);
        f32 v15 = At<f32>(self, 0x9C);
        self->mUnkA4 = t0;
        self->mUnkA8 = t1;
        self->mUnkAC = t2;
        f32 v16 = At<f32>((void*)v7, 0x18);
        f32 t4 = r5 * v16;
        f32 t5 = __builtin_elementwise_fma(t4, __builtin_bit_cast(f32, (u32)v12), t1);
        self->mUnkA8 = t5;
        f32 v17 = At<f32>((void*)v7, 0x14);
        f32 t6 = -(v17 * r4);
        f32 t7 = __builtin_elementwise_fma(-(t6), __builtin_bit_cast(f32, (u32)v12), -(t3));
        self->mUnkA4 = t7;
        f32 v18 = At<f32>((void*)v7, 0xC);
        f32 t8 = __builtin_elementwise_fma(v18, r3, t5);
        f32 t9 = __builtin_elementwise_fma(t8, __builtin_bit_cast(f32, (u32)v12), v15);
        f32 t10 = __builtin_elementwise_fma(t6, __builtin_bit_cast(f32, (u32)v12), -(t0));
        At<f32>(self, 0x9C) = t9;
        f32 v19 = At<f32>((void*)v7, 0x8);
        f32 t11 = __builtin_elementwise_fma(-(v19), r2, t10);
        f32 t12 = -(v14);
        f32 t13 = __builtin_elementwise_fma(-(t11), __builtin_bit_cast(f32, (u32)v12), -(t12));
        At<f32>(self, 0x98) = t13;
        u64 v20 = At<u64>(self, 0x98);
        At<u64>(self, 0xB0) = v20;
        u32 v21 = At<u32>(self, 0xA0);
        At<u32>(self, 0xB8) = v21;
        At<u32>(self, 0xBC) = 0x0;
        m38 = v7;
        m32 = t9;
        m27 = t13;
    } else {
        f32 t14 = r5 * r5;
        f32 t15 = r4 * r4;
        f32 t16 = t15 + t14;
        f32 v22 = At<f32>((void*)v7, 0xF8);
        f32 t17 = v22 * v22;
        u64 m25;
        f32 m19;
        f32 m14;
        if (!(t16 < t17)) {
            f32 v23 = At<f32>((void*)v7, 0xF0);
            f32 v24 = self->mUnkA4;
            f32 v25 = self->mUnkA8;
            f32 t18 = v23 * v24;
            f32 v26 = self->mUnkAC;
            f32 t19 = v23 * v25;
            f32 t20 = v23 * v26;
            u64 v27 = At<u64>(loc0, 0x0);
            u64 v28 = At<u64>(loc0, 0x8);
            f32 t21 = -(v23 * v24);
            f32 v29 = At<f32>(self, 0x98);
            f32 v30 = At<f32>(self, 0x9C);
            self->mUnkA4 = t18;
            self->mUnkA8 = t19;
            self->mUnkAC = t20;
            f32 v31 = At<f32>((void*)v7, 0x18);
            f32 t22 = r5 * v31;
            f32 t23 = __builtin_elementwise_fma(t22, __builtin_bit_cast(f32, (u32)v27), t19);
            self->mUnkA8 = t23;
            f32 v32 = At<f32>((void*)v7, 0x14);
            f32 t24 = -(v32 * r4);
            f32 t25 = __builtin_elementwise_fma(-(t24), __builtin_bit_cast(f32, (u32)v27), -(t21));
            self->mUnkA4 = t25;
            f32 v33 = At<f32>((void*)v7, 0xC);
            f32 t26 = __builtin_elementwise_fma(v33, r3, t23);
            f32 t27 = __builtin_elementwise_fma(t26, __builtin_bit_cast(f32, (u32)v27), v30);
            f32 t28 = __builtin_elementwise_fma(t24, __builtin_bit_cast(f32, (u32)v27), -(t18));
            At<f32>(self, 0x9C) = t27;
            f32 v34 = At<f32>((void*)v7, 0x8);
            f32 t29 = __builtin_elementwise_fma(-(v34), r2, t28);
            f32 t30 = -(v29);
            f32 t31 = __builtin_elementwise_fma(-(t29), __builtin_bit_cast(f32, (u32)v27), -(t30));
            At<f32>(self, 0x98) = t31;
            u64 v35 = At<u64>(self, 0x98);
            At<u64>(self, 0xB0) = v35;
            u32 v36 = At<u32>(self, 0xA0);
            At<u32>(self, 0xB8) = v36;
            At<u32>(self, 0xBC) = 0x0;
            m25 = v7;
            m19 = t27;
            m14 = t31;
        } else {
            f32 t32 = r3 * r3;
            f32 t33 = r2 * r2;
            f32 t34 = t33 + t32;
            f32 v37 = At<f32>((void*)v7, 0xF4);
            f32 t35 = v37 * v37;
            u64 m12;
            f32 m6;
            f32 m1;
            if (!(t34 < t35)) {
                f32 v38 = At<f32>((void*)v7, 0xF0);
                f32 v39 = self->mUnkA4;
                f32 v40 = self->mUnkA8;
                f32 t36 = v38 * v39;
                f32 v41 = self->mUnkAC;
                f32 t37 = v38 * v40;
                f32 t38 = v38 * v41;
                u64 v42 = At<u64>(loc0, 0x0);
                u64 v43 = At<u64>(loc0, 0x8);
                f32 t39 = -(v38 * v39);
                f32 v44 = At<f32>(self, 0x98);
                f32 v45 = At<f32>(self, 0x9C);
                self->mUnkA4 = t36;
                self->mUnkA8 = t37;
                self->mUnkAC = t38;
                f32 v46 = At<f32>((void*)v7, 0x18);
                f32 t40 = r5 * v46;
                f32 t41 = __builtin_elementwise_fma(t40, __builtin_bit_cast(f32, (u32)v42), t37);
                self->mUnkA8 = t41;
                f32 v47 = At<f32>((void*)v7, 0x14);
                f32 t42 = -(v47 * r4);
                f32 t43 = __builtin_elementwise_fma(-(t42), __builtin_bit_cast(f32, (u32)v42), -(t39));
                self->mUnkA4 = t43;
                f32 v48 = At<f32>((void*)v7, 0xC);
                f32 t44 = __builtin_elementwise_fma(v48, r3, t41);
                f32 t45 = __builtin_elementwise_fma(t44, __builtin_bit_cast(f32, (u32)v42), v45);
                f32 t46 = __builtin_elementwise_fma(t42, __builtin_bit_cast(f32, (u32)v42), -(t36));
                At<f32>(self, 0x9C) = t45;
                f32 v49 = At<f32>((void*)v7, 0x8);
                f32 t47 = __builtin_elementwise_fma(-(v49), r2, t46);
                f32 t48 = -(v44);
                f32 t49 = __builtin_elementwise_fma(-(t47), __builtin_bit_cast(f32, (u32)v42), -(t48));
                At<f32>(self, 0x98) = t49;
                u64 v50 = At<u64>(self, 0x98);
                At<u64>(self, 0xB0) = v50;
                u32 v51 = At<u32>(self, 0xA0);
                At<u32>(self, 0xB8) = v51;
                At<u32>(self, 0xBC) = 0x0;
                m12 = v7;
                m6 = t45;
                m1 = t49;
            } else {
                f32 v52 = At<f32>(self, 0xBC);
                f32 v53 = At<f32>(self, 0x98);
                f32 v54 = At<f32>(self, 0x9C);
                f32 v55 = At<f32>(self, 0xA0);
                f32 r7 = Fn_EvaluateCurveAt((u8*)v7 + 0x48, 0x0, v52);
                f32 v56 = At<f32>(self, 0xB0);
                f32 v57 = At<f32>(self, 0xB4);
                f32 t50 = r7 * v57;
                f32 v58 = At<f32>(self, 0xB8);
                f32 v59 = At<f32>(self, 0xBC);
                u64 v60 = self->mUnk30;
                f32 t51 = r7 * v56;
                f32 t52 = r7 * v58;
                At<f32>(self, 0x9C) = t50;
                At<f32>(self, 0xA0) = t52;
                u64 v61 = At<u64>(loc0, 0x0);
                u64 v62 = At<u64>(loc0, 0x8);
                At<f32>(self, 0x98) = t51;
                f32 t53 = v59 + __builtin_bit_cast(f32, (u32)v61);
                f32 r8 = Fn_710046DB10((u8*)v60 + 0x48);
                u64 v63 = At<u64>(loc0, 0x0);
                u64 v64 = At<u64>(loc0, 0x8);
                v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t55 = t53 - r8;
                u64 v65 = self->mUnk30;
                f32 t56 = (t55 >= 0.0f) ? r8 : t53;
                v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0), t54, 0);
                f32 v66 = At<f32>(self, 0xA0);
                f32 t58 = v66 - v55;
                f32 v67 = At<f32>(self, 0x98);
                f32 v68 = At<f32>(self, 0x9C);
                At<f32>(self, 0xBC) = t56;
                v4f t59 = vcombine_f32(vget_low_f32(vrecpeq_f32(t57)), vdup_n_f32(0));
                f32 t60 = v68 - v54;
                f32 t61 = v67 - v53;
                f32 t62 = t60 * vgetq_lane_f32(t59, 0);
                f32 t63 = t61 * vgetq_lane_f32(t59, 0);
                f32 t64 = t58 * vgetq_lane_f32(t59, 0);
                self->mUnkA8 = t62;
                self->mUnkA4 = t63;
                self->mUnkAC = t64;
                m12 = v65;
                m6 = v68;
                m1 = v67;
            }
            m25 = m12;
            m19 = m6;
            m14 = m1;
        }
        m38 = m25;
        m32 = m19;
        m27 = m14;
    }
    f32 v69 = At<f32>((void*)m38, 0x30);
    f32 t65 = r1 - m32;
    f32 t66 = -(m27);
    u64 v70 = self->mUnk20;
    f32 t67 = __builtin_elementwise_fma(t65, v69, m32);
    f32 t68 = r0 + m27;
    f32 v71 = self->mUnk88;
    f32 v72 = At<f32>(self, 0x8C);
    At<f32>(self, 0x9C) = t67;
    f32 v73 = At<f32>((void*)m38, 0x2C);
    f32 t69 = __builtin_elementwise_fma(-(t68), v73, -(t66));
    f32 t70 = __builtin_elementwise_fma(t68, v73, -(m27));
    At<f32>(self, 0x98) = t69;
    f32 v74 = At<f32>((void*)m38, 0x38);
    f32 v75 = At<f32>((void*)m38, 0x3C);
    f32 t71 = __builtin_fabsf(v75);
    f32 t72 = __builtin_fabsf(v74);
    f32 t73 = -(t71);
    f32 t74 = -(t72);
    f32 t75 = t73 - t67;
    f32 t76 = (t75 >= 0.0f) ? t73 : t67;
    f32 t77 = t74 - t70;
    f32 t78 = t76 - t71;
    f32 t79 = (t78 >= 0.0f) ? t71 : t76;
    f32 t80 = (t77 >= 0.0f) ? t74 : t70;
    f32 v76 = self->mUnk80;
    f32 v77 = self->mUnk84;
    f32 t81 = t80 - t72;
    f32 t82 = (t81 >= 0.0f) ? t72 : t80;
    f32 t83 = -(t82);
    At<f32>(self, 0x98) = t83;
    At<f32>(self, 0x9C) = t79;
    f32 v78 = At<f32>(self, 0x90);
    f32 v79 = At<f32>(self, 0x94);
    u64 v80 = At<u64>((void*)v70, 0x38);
    f32 v81 = At<f32>((void*)v80, 0x3C);
    f32 v82 = At<f32>((void*)v80, 0x40);
    f32 v83 = At<f32>((void*)v80, 0x44);
    f32 t84 = v82 - v78;
    f32 t85 = v81 - v72;
    f32 t86 = v83 - v79;
    f32 t87 = t84 + v77;
    f32 t88 = t85 + v76;
    f32 t89 = t86 + v71;
    self->mUnk80 = t88;
    self->mUnk84 = t87;
    self->mUnk88 = t89;
    u64 v84 = At<u64>((void*)v70, 0x38);
    f32 v85 = At<f32>((void*)v84, 0x0);
    f32 v86 = At<f32>((void*)v84, 0x4);
    f32 v87 = At<f32>((void*)v84, 0x10);
    f32 v88 = At<f32>((void*)v84, 0x14);
    f32 t90 = t79 * v86;
    f32 v89 = At<f32>((void*)v84, 0x20);
    f32 v90 = At<f32>((void*)v84, 0x24);
    f32 t91 = t79 * v88;
    f32 t92 = t79 * v90;
    f32 t93 = t82 * v85;
    f32 t94 = t82 * v87;
    f32 t95 = t82 * v89;
    f32 t96 = t88 + t90;
    f32 t97 = t87 + t91;
    f32 t98 = t89 + t92;
    f32 t99 = t96 - t93;
    f32 t100 = t97 - t94;
    f32 t101 = t98 - t95;
    At<f32>(loc14, 0x0) = t99;
    At<f32>(loc14, 0x4) = t100;
    At<f32>(loc14, 0x8) = t101;
    Fn_Mover675764_SetPosition(v70, (loc14 + 0x0));
    u64 v91 = At<u64>(loc14, 0x0);
    At<u64>(self, 0x8C) = v91;
    u32 v92 = At<u32>(loc14, 0x8);
    At<u32>(self, 0x94) = v92;
}
