// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5A5598 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x160];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x50];
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    u8 mUnk204;  // 0x204
    u8 mPad205[0x29B];
    u64 mUnk4A0;  // 0x4A0
    u32 mUnk4A8;  // 0x4A8
    u8 mPad4AC[0x4];
    u64 mUnk4B0;  // 0x4B0
};

Floats3f Init5A5598(Obj5A5598* self, u64 a1);

// 0x71005A5598
Floats3f Init5A5598(Obj5A5598* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk204;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u32 m31;
    u64 m41;
    if (v0 == 0) {
        goto tail0;  // cold
    } else {
        u64 v1 = self->mUnk1A0;
        u32 v2 = (u32)At<u8>((void*)v1, 0x282);
        if (v2 != 0x1u) {
            goto tail0;  // cold
        } else {
            goto tail2;
        }
    }
    tail0:;
    {
        u32 v3 = self->mUnk4A8;
        if (v3 == 0) {
            goto tail1;
        } else {
            u64 v4 = self->mUnk4B0;
            u32 v5 = self->mUnk2C;
            u32 v6 = At<u32>((void*)v4, 0x8);
            if (v5 <= v6) {
                goto tail1;
            } else {
                u32 v7 = At<u32>((void*)v4, 0x0);
                u64 v8 = self->mUnk4A0;
                u64 t0 = (u64)(v8 + ((u64)v7 << 4));
                u64 v9 = At<u64>((void*)t0, 0x8);
                u64 v10 = At<u64>((void*)v9, 0x20);
                u32 v11 = At<u32>((void*)v9, 0x28);
                At<u64>(frame, 0x10) = v10;
                m31 = v11;
                goto tail3;
            }
        }
    }
    tail1:;
    {
        if (v0 != 0) {
            goto tail2;
        }
        u64 v12 = self->mUnk1A0;
        u64 v13 = At<u64>((void*)v12, 0x168);
        u64 m12;
        if (v13 == 0) {
            m12 = v13;
        } else {
            u64 v14 = At<u64>((void*)v13, 0x0);
            u32 v15 = self->mUnk2C;
            u64 v16 = At<u64>((void*)v14, 0x60);
            u64 r0 = ((u64 (*)(u64, u64, u64, void*, void*))v16)(v13, a1, (u64)v15, (frame + 0x10), (frame + 0x4));
            m12 = r0;
        }
        m41 = m12;
        goto tail5;
    }
    tail2:;
    {
        u64 v17 = self->mUnk1F8;
        At<u64>(frame, 0x10) = v17;
        u32 v18 = self->mUnk200;
        m31 = v18;
        goto tail3;
    }
    tail3:;
    {
        At<u32>(frame, 0x18) = m31;
        m41 = (u64)(u64)self;
        goto tail5;
    }
    tail5:;
    u64 v19 = self->mUnk18;
    u64 v20 = self->mUnk38;
    f32 v21 = At<f32>(frame, 0x18);
    f32 v22 = At<f32>(frame, 0x10);
    f32 v23 = At<f32>(frame, 0x14);
    u32 v24 = At<u32>((void*)v19, 0xA8);
    u32 v25 = At<u32>((void*)v19, 0xB8);
    u32 v26 = At<u32>((void*)v19, 0xBC);
    u64 t1 = (u64)((u64)v26 & 0x7FFull);
    u64 t2 = (u64)((u64)v25 & 0x7FFull);
    u64 t3 = (u64)&((f32*)(v20))[t1];
    u64 t4 = (u64)(v20 + (t2 << 2));
    f32 v27 = At<f32>((void*)t3, 0x8);
    f32 v28 = At<f32>((void*)t3, 0xC);
    f32 t5 = v22 * v28;
    f32 v29 = At<f32>((void*)t3, 0x0);
    f32 v30 = At<f32>((void*)t3, 0x4);
    f32 t6 = v23 * v30;
    f32 t7 = v23 * v27;
    f32 t8 = __builtin_elementwise_fma(v30, v22, t7);
    f32 t9 = v21 * v27;
    f32 t10 = __builtin_elementwise_fma(v29, v22, t9);
    f32 t11 = __builtin_elementwise_fma(v29, v23, t5);
    f32 t12 = __builtin_elementwise_fma(v29, v21, t6);
    f32 t13 = __builtin_elementwise_fma(v28, v21, t8);
    f32 t14 = __builtin_elementwise_fma(-(v23), v28, t10);
    f32 t15 = __builtin_elementwise_fma(-(v21), v30, t11);
    f32 t16 = __builtin_elementwise_fma(-(v22), v27, t12);
    f32 t17 = v30 * t13;
    f32 t18 = __builtin_elementwise_fma(t14, v29, t17);
    f32 t19 = v27 * t13;
    f32 t20 = __builtin_elementwise_fma(t15, v29, t19);
    f32 t21 = v28 * t13;
    f32 t22 = __builtin_elementwise_fma(t16, v29, t21);
    f32 t23 = __builtin_elementwise_fma(-(t15), v28, t18);
    f32 t24 = __builtin_elementwise_fma(-(t16), v30, t20);
    f32 t25 = __builtin_elementwise_fma(-(t14), v27, t22);
    f32 t26 = __builtin_elementwise_fma(v27, t16, t23);
    f32 t27 = __builtin_elementwise_fma(v28, t14, t24);
    f32 v31 = At<f32>((void*)t4, 0x0);
    f32 v32 = At<f32>((void*)t4, 0x4);
    f32 t28 = __builtin_elementwise_fma(v30, t15, t25);
    f32 t29 = v31 + t26;
    f32 t30 = v32 + t27;
    f32 v33 = At<f32>((void*)t4, 0x8);
    u32 v34 = At<u32>((void*)v19, 0xAC);
    u32 v35 = At<u32>((void*)v19, 0xB0);
    u64 t31 = (u64)((u64)v34 & 0x7FFull);
    u64 t32 = (u64)((u64)v35 & 0x7FFull);
    u64 t33 = (u64)((u64)v24 & 0x7FFull);
    f32 t34 = v33 + t28;
    u64 t35 = (u64)(v20 + (t31 << 2));
    At<f32>(frame, 0x10) = t29;
    At<f32>(frame, 0x14) = t30;
    u64 t36 = (u64)(v20 + (t32 << 2));
    u64 t37 = (u64)(v20 + (t33 << 2));
    At<f32>(frame, 0x18) = t34;
    f32 v36 = At<f32>((void*)t35, 0x0);
    f32 v37 = At<f32>((void*)t35, 0x4);
    f32 v38 = At<f32>((void*)t35, 0x8);
    f32 m56;
    f32 m57;
    f32 m62;
    if (!(v36 == 1.0f)) {
        goto tail7;
    }
    {
        if (!(v37 == 0.0f)) {
            goto tail7;
        }
        if (!(v38 == 0.0f)) {
            goto tail7;
        }
        f32 v39 = At<f32>((void*)t35, 0xC);
        if (!(v39 == 0.0f)) {
            goto tail7;
        }
        f32 v40 = At<f32>((void*)t36, 0x0);
        if (!(v40 == 1.0f)) {
            goto tail7;
        }
        f32 v41 = At<f32>((void*)t36, 0x4);
        if (!(v41 == 1.0f)) {
            goto tail7;
        }
        f32 v42 = At<f32>((void*)t36, 0x8);
        if (!(v42 == 1.0f)) {
            goto tail7;
        }
        f32 v43 = At<f32>((void*)t37, 0x0);
        if (!(v43 == 0.0f)) {
            goto tail7;
        }
        f32 v44 = At<f32>((void*)t37, 0x4);
        if (!(v44 == 0.0f)) {
            goto tail7;
        }
        f32 v45 = At<f32>((void*)t37, 0x8);
        if (!(v45 == 0.0f)) {
            goto tail7;
        }
        m56 = t29;
        m57 = t30;
        m62 = t34;
        goto tail16;
    }
    tail7:;
    {
        f32 v46 = At<f32>((void*)t36, 0x0);
        f32 v47 = At<f32>((void*)t36, 0x4);
        f32 t38 = t30 * v47;
        f32 t39 = t29 * v46;
        f32 v48 = At<f32>((void*)t36, 0x8);
        f32 t40 = t38 * v38;
        f32 t41 = v37 * t38;
        f32 t42 = t34 * v48;
        f32 v49 = At<f32>((void*)t35, 0xC);
        f32 t43 = __builtin_elementwise_fma(v37, t39, t40);
        f32 t44 = t42 * v38;
        f32 t45 = __builtin_elementwise_fma(v36, t39, t44);
        f32 t46 = t39 * v49;
        f32 t47 = __builtin_elementwise_fma(v36, t38, t46);
        f32 t48 = __builtin_elementwise_fma(v49, t42, t43);
        f32 t49 = __builtin_elementwise_fma(v36, t42, t41);
        f32 t50 = __builtin_elementwise_fma(-(t38), v49, t45);
        f32 t51 = __builtin_elementwise_fma(-(t42), v37, t47);
        f32 t52 = __builtin_elementwise_fma(-(t39), v38, t49);
        f32 t53 = v37 * t48;
        f32 t54 = v38 * t48;
        f32 t55 = v49 * t48;
        f32 t56 = __builtin_elementwise_fma(t50, v36, t53);
        f32 t57 = __builtin_elementwise_fma(t51, v36, t54);
        f32 t58 = __builtin_elementwise_fma(t52, v36, t55);
        f32 t59 = __builtin_elementwise_fma(-(t51), v49, t56);
        f32 t60 = __builtin_elementwise_fma(-(t52), v37, t57);
        f32 t61 = __builtin_elementwise_fma(-(t50), v38, t58);
        f32 t62 = __builtin_elementwise_fma(v38, t52, t59);
        f32 t63 = __builtin_elementwise_fma(v49, t50, t60);
        f32 v50 = At<f32>((void*)t37, 0x0);
        f32 v51 = At<f32>((void*)t37, 0x4);
        f32 t64 = __builtin_elementwise_fma(v37, t51, t61);
        f32 t65 = v50 + t62;
        f32 t66 = v51 + t63;
        f32 v52 = At<f32>((void*)t37, 0x8);
        f32 t67 = v52 + t64;
        m56 = t65;
        m57 = t66;
        m62 = t67;
    }
    tail16:;
    return {m56, m57, m62};
}

