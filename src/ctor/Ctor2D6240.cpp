// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
Result Fn_71002D6574(u64, u32) __asm__("Fn_71002D6574");
Floats4f Fn_Get2D73F0(void*, void*) __asm__("_Z9Get2D73F0P9Obj2D73F0Ph");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj2D6240 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x40];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
};

void Fn_71002D6240(Obj2D6240* self, u32 a1, u64 a2, u8* a3, u32 a4) __asm__("Fn_71002D6240");

// 0x71002D6240
void Fn_71002D6240(Obj2D6240* self, u32 a1, u64 a2, u8* a3, u32 a4) {
    alignas(16) u8 frame[0x40];
    self->mUnk100 = (u32)a4;
    Fn_memcpy((u8*)self + 0x34, a2, 0x3C);
    u64 v0 = At<u64>(a3, 0x8);
    u64 v1 = At<u64>(a3, 0x10);
    u64 v2 = At<u64>(a3, 0x0);
    self->mUnk18 = v2;
    self->mUnk20 = v0;
    self->mUnk28 = v1;
    if ((u32)a1 != 0x1u) {
        if (!((u32)a1 != 0)) {  // cold
            new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x5));  // cold
            f32 v3 = At<f32>(frame, 0x0);  // cold
            f32 v4 = At<f32>(frame, 0x4);  // cold
            f32 v5 = At<f32>(frame, 0x8);  // cold
            f32 v6 = At<f32>(frame, 0xC);  // cold
            f32 t0 = -(v4);  // cold
            f32 t1 = -(v3);  // cold
            f32 t2 = -(v5);  // cold
            self->mUnkD0 = t1;  // cold
            self->mUnkD4 = t0;  // cold
            f32 t3 = -(v6);  // cold
            self->mUnkD8 = t2;  // cold
            self->mUnkDC = t3;  // cold
            Floats4f r2 = Fn_Get2D73F0((frame + 0x10), (frame + 0x34));  // cold
            self->mUnkE0 = r2.f0;  // cold
            self->mUnkE4 = r2.f1;  // cold
            self->mUnkE8 = r2.f2;  // cold
            self->mUnkEC = r2.f3;  // cold
            Floats4f r3 = Fn_Get2D73F0((frame + 0x10), (frame + 0x1C));  // cold
            self->mUnkF0 = r3.f0;  // cold
            self->mUnkF4 = r3.f1;  // cold
            self->mUnkF8 = r3.f2;  // cold
            self->mUnkFC = r3.f3;  // cold
            new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x2));  // cold
            f32 v7 = At<f32>(frame, 0x0);  // cold
            f32 v8 = At<f32>(frame, 0x4);  // cold
            f32 v9 = At<f32>(frame, 0x8);  // cold
            f32 v10 = At<f32>(frame, 0xC);  // cold
            f32 t4 = -(v8);  // cold
            f32 t5 = -(v7);  // cold
            f32 t6 = -(v9);  // cold
            self->mUnk70 = t5;  // cold
            self->mUnk74 = t4;  // cold
            f32 t7 = -(v10);  // cold
            self->mUnk78 = t6;  // cold
            self->mUnk7C = t7;  // cold
            new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x0));  // cold
            f32 v11 = At<f32>(frame, 0x0);  // cold
            f32 v12 = At<f32>(frame, 0x4);  // cold
            f32 v13 = At<f32>(frame, 0x8);  // cold
            f32 v14 = At<f32>(frame, 0xC);  // cold
            f32 t8 = -(v12);  // cold
            f32 t9 = -(v11);  // cold
            f32 t10 = -(v13);  // cold
            self->mUnk80 = t9;  // cold
            self->mUnk84 = t8;  // cold
            f32 t11 = -(v14);  // cold
            self->mUnk88 = t10;  // cold
            self->mUnk8C = t11;  // cold
            new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x3));  // cold
            f32 v15 = At<f32>(frame, 0x0);  // cold
            f32 v16 = At<f32>(frame, 0x4);  // cold
            f32 v17 = At<f32>(frame, 0x8);  // cold
            f32 v18 = At<f32>(frame, 0xC);  // cold
            f32 t12 = -(v16);  // cold
            f32 t13 = -(v15);  // cold
            f32 t14 = -(v17);  // cold
            self->mUnk90 = t13;  // cold
            self->mUnk94 = t12;  // cold
            f32 t15 = -(v18);  // cold
            self->mUnk98 = t14;  // cold
            self->mUnk9C = t15;  // cold
            new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x1));  // cold
            f32 v19 = At<f32>(frame, 0x0);  // cold
            f32 v20 = At<f32>(frame, 0x4);  // cold
            f32 v21 = At<f32>(frame, 0x8);  // cold
            f32 v22 = At<f32>(frame, 0xC);  // cold
            f32 t16 = -(v20);  // cold
            f32 t17 = -(v19);  // cold
            f32 t18 = -(v21);  // cold
            self->mUnkA0 = t17;  // cold
            self->mUnkA4 = t16;  // cold
            f32 t19 = -(v22);  // cold
            self->mUnkA8 = t18;  // cold
            self->mUnkAC = t19;  // cold
            new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x4));  // cold
            f32 v23 = At<f32>(frame, 0x0);  // cold
            f32 v24 = At<f32>(frame, 0x4);  // cold
            f32 v25 = At<f32>(frame, 0x8);  // cold
            f32 v26 = At<f32>(frame, 0xC);  // cold
            f32 t20 = -(v24);  // cold
            f32 t21 = -(v23);  // cold
            f32 t22 = -(v25);  // cold
            self->mUnkB0 = t21;  // cold
            self->mUnkB4 = t20;  // cold
            f32 t23 = -(v26);  // cold
            self->mUnkB8 = t22;  // cold
            self->mUnkBC = t23;  // cold
            new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x5));  // cold
            f32 v27 = At<f32>(frame, 0x0);  // cold
            f32 v28 = At<f32>(frame, 0x4);  // cold
            f32 t24 = -(v28);  // cold
            f32 v29 = At<f32>(frame, 0x8);  // cold
            f32 v30 = At<f32>(frame, 0xC);  // cold
            f32 t25 = -(v27);  // cold
            f32 t26 = -(v29);  // cold
            self->mUnkC0 = t25;  // cold
            self->mUnkC4 = t24;  // cold
            f32 t27 = -(v30);  // cold
            self->mUnkC8 = t26;  // cold
            self->mUnkCC = t27;  // cold
        }
    } else {
        new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x0));
        f32 v31 = At<f32>(frame, 0x0);
        f32 v32 = At<f32>(frame, 0x4);
        f32 v33 = At<f32>(frame, 0x8);
        f32 v34 = At<f32>(frame, 0xC);
        f32 t28 = -(v32);
        f32 t29 = -(v34);
        f32 v35 = At<f32>(G_71013BEF18, 0);
        f32 t30 = -(v31);
        f32 t31 = -(v33);
        self->mUnkD0 = t30;
        self->mUnkD4 = t28;
        self->mUnkD8 = t31;
        self->mUnkDC = t29;
        f32 v36 = At<f32>(frame, 0x1C);
        f32 v37 = At<f32>(frame, 0x20);
        f32 v38 = At<f32>(frame, 0x24);
        f32 v39 = At<f32>(frame, 0x28);
        f32 t32 = v36 - v39;
        f32 v40 = At<f32>(frame, 0x2C);
        f32 v41 = At<f32>(frame, 0x30);
        f32 t33 = v38 - v41;
        v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t35 = v37 - v40;
        f32 t36 = t35 * t35;
        f32 t37 = __builtin_elementwise_fma(t32, t32, t36);
        f32 t38 = __builtin_elementwise_fma(t33, t33, t37);
        v4f m7;
        if (!(t38 > v35)) {
            m7 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t34, 0);
            v4f t40 = vcombine_f32(vrecpe_f32(vget_low_f32(t39)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrecps_f32(vget_low_f32(t42), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t43)), vdup_n_f32(0));
            m7 = t44;
        }
        f32 t45 = t32 * vgetq_lane_f32(m7, 0);
        f32 t46 = t35 * vgetq_lane_f32(m7, 0);
        self->mUnkE0 = t45;
        self->mUnkE4 = t46;
        f32 t47 = t33 * vgetq_lane_f32(m7, 0);
        f32 t48 = v40 * t46;
        f32 t49 = __builtin_elementwise_fma(v39, t45, t48);
        f32 t50 = __builtin_elementwise_fma(v41, t47, t49);
        self->mUnkE8 = t47;
        self->mUnkEC = t50;
        f32 v42 = At<f32>(frame, 0x34);
        f32 v43 = At<f32>(frame, 0x38);
        f32 t51 = v42 - v39;
        f32 t52 = v43 - v40;
        f32 v44 = At<f32>(frame, 0x3C);
        f32 t53 = v44 - v41;
        f32 t54 = t52 * t52;
        f32 t55 = __builtin_elementwise_fma(t51, t51, t54);
        f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
        v4f m8;
        if (!(t56 > v35)) {
            m8 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t34, 0);
            v4f t58 = vcombine_f32(vrecpe_f32(vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vrecps_f32(vget_low_f32(t58), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vrecps_f32(vget_low_f32(t60), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t61)), vdup_n_f32(0));
            m8 = t62;
        }
        f32 t63 = t51 * vgetq_lane_f32(m8, 0);
        f32 t64 = t52 * vgetq_lane_f32(m8, 0);
        f32 t65 = t53 * vgetq_lane_f32(m8, 0);
        f32 t66 = v40 * t64;
        f32 t67 = __builtin_elementwise_fma(v39, t63, t66);
        self->mUnkF0 = t63;
        self->mUnkF4 = t64;
        f32 t68 = __builtin_elementwise_fma(v41, t65, t67);
        self->mUnkF8 = t65;
        self->mUnkFC = t68;
        new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x4));
        f32 v45 = At<f32>(frame, 0x0);
        f32 v46 = At<f32>(frame, 0x4);
        f32 v47 = At<f32>(frame, 0x8);
        f32 v48 = At<f32>(frame, 0xC);
        f32 t69 = -(v46);
        f32 t70 = -(v45);
        f32 t71 = -(v47);
        self->mUnk70 = t70;
        self->mUnk74 = t69;
        f32 t72 = -(v48);
        self->mUnk78 = t71;
        self->mUnk7C = t72;
        new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x3));
        f32 v49 = At<f32>(frame, 0x0);
        f32 v50 = At<f32>(frame, 0x4);
        f32 v51 = At<f32>(frame, 0x8);
        f32 v52 = At<f32>(frame, 0xC);
        f32 t73 = -(v50);
        f32 t74 = -(v49);
        f32 t75 = -(v51);
        self->mUnk80 = t74;
        self->mUnk84 = t73;
        f32 t76 = -(v52);
        self->mUnk88 = t75;
        self->mUnk8C = t76;
        new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x5));
        f32 v53 = At<f32>(frame, 0x0);
        f32 v54 = At<f32>(frame, 0x4);
        f32 v55 = At<f32>(frame, 0x8);
        f32 v56 = At<f32>(frame, 0xC);
        f32 t77 = -(v54);
        f32 t78 = -(v53);
        f32 t79 = -(v55);
        self->mUnk90 = t78;
        self->mUnk94 = t77;
        f32 t80 = -(v56);
        self->mUnk98 = t79;
        self->mUnk9C = t80;
        new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x2));
        f32 v57 = At<f32>(frame, 0x0);
        f32 v58 = At<f32>(frame, 0x4);
        f32 v59 = At<f32>(frame, 0x8);
        f32 v60 = At<f32>(frame, 0xC);
        f32 t81 = -(v58);
        f32 t82 = -(v57);
        f32 t83 = -(v59);
        self->mUnkA0 = t82;
        self->mUnkA4 = t81;
        f32 t84 = -(v60);
        self->mUnkA8 = t83;
        self->mUnkAC = t84;
        new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x0));
        f32 v61 = At<f32>(frame, 0x0);
        f32 v62 = At<f32>(frame, 0x4);
        f32 v63 = At<f32>(frame, 0x8);
        f32 v64 = At<f32>(frame, 0xC);
        f32 t85 = -(v62);
        f32 t86 = -(v61);
        f32 t87 = -(v63);
        self->mUnkB0 = t86;
        self->mUnkB4 = t85;
        f32 t88 = -(v64);
        self->mUnkB8 = t87;
        self->mUnkBC = t88;
        new ((frame + 0x0)) Result(Fn_71002D6574(a2, 0x1));
        f32 v65 = At<f32>(frame, 0x0);
        f32 v66 = At<f32>(frame, 0x4);
        f32 t89 = -(v66);
        f32 v67 = At<f32>(frame, 0x8);
        f32 v68 = At<f32>(frame, 0xC);
        f32 t90 = -(v65);
        f32 t91 = -(v67);
        self->mUnkC0 = t90;
        self->mUnkC4 = t89;
        f32 t92 = -(v68);
        self->mUnkC8 = t91;
        self->mUnkCC = t92;
    }
}
