// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
void Fn_71007B1384(void*, void*) __asm__("Fn_71007B1384");
void Fn_71007B13EC(void*, u64) __asm__("Fn_71007B13EC");

struct Obj7B11B0 {
    u8 mData[1];
};

void Init7B11B0(Obj7B11B0* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71007B11B0
void Init7B11B0(Obj7B11B0* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x60];
    f32 t0 = f1 - f0;
    f32 t1 = t0 * f2;
    [[gnu::nodebug]] f32 t2 = t1 * 0.5f;
    f32 t3 = __builtin_elementwise_fma(f0, f2, t2);
    f32 t4 = f3 + f3;
    f32 t5 = f0 - f1;
    f32 t6 = t4 / f2;
    f32 t7 = (t5 >= 0.0f) ? f1 : f0;
    f32 t8 = (t5 >= 0.0f) ? f0 : f1;
    f32 t9 = t7 + t8;
    f32 t10 = t9 * 0.5f;
    f32 t11 = t6 - t10;
    f32 m26;
    if (t3 > f3) {
        f32 m18;
        if (t11 >= 0.0f) {
            Fn_71007B13EC(self, 0x2);
            f32 t12 = f2 * 0.5f;
            At<u32>(frame, 0x0) = 0x0;
            At<f32>(frame, 0x4) = t12;
            At<f32>(frame, 0x8) = f0;
            At<f32>(frame, 0xC) = t11;
            Fn_71007B1384(self, (frame + 0x0));
            At<f32>(frame, 0x0) = t12;
            m18 = t11;
        } else {
            f32 t13 = f3 / f2;
            f32 t14 = __builtin_fabsf(t5);
            f32 v0 = At<f32>(G_71013BEEAC, 0);
            f32 t15 = t13 * 0.5f;
            f32 t16 = t15 * -0.5f;
            if (t14 < v0) {
                f32 t17 = f0 + f1;
                f32 t18 = __builtin_elementwise_fma(f0, 0.5f, t16);
                f32 t19 = f0 / t17;
                f32 t20 = t19 * f2;
                f32 t21 = t19 * f3;
                f32 t22 = __builtin_elementwise_fma(t16, t20, t21);
                f32 t23 = __builtin_elementwise_fma(t16, t20, t22);
                f32 t24 = t23 / t18;
                f32 t25 = 1.0f - t19;
                f32 t26 = f2 - t20;
                f32 t27 = t25 * f3;
                f32 t28 = __builtin_elementwise_fma(t16, t26, t27);
                f32 t29 = __builtin_elementwise_fma(t16, t26, t28);
                f32 t30 = __builtin_elementwise_fma(f1, 0.5f, t16);
                f32 t31 = t29 / t30;
                f32 t32 = t26 - t31;
                f32 t33 = t20 + t32;
                Fn_71007B13EC(self, 0x4);
                At<u32>(frame, 0x0) = 0x0;
                At<f32>(frame, 0x4) = t24;
                At<f32>(frame, 0x8) = f0;
                At<f32>(frame, 0xC) = t15;
                Fn_71007B1384(self, (frame + 0x0));
                At<f32>(frame, 0x0) = t24;
                At<f32>(frame, 0x4) = t20;
                At<f32>(frame, 0x8) = t15;
                At<f32>(frame, 0xC) = t15;
                Fn_71007B1384(self, (frame + 0x0));
                At<f32>(frame, 0x0) = t20;
                At<f32>(frame, 0x4) = t33;
                At<f32>(frame, 0x8) = t15;
                At<f32>(frame, 0xC) = t15;
                Fn_71007B1384(self, (frame + 0x0));
                At<f32>(frame, 0x0) = t33;
            } else {
                f32 t34 = f1 * -0.5f;
                f32 t35 = __builtin_elementwise_fma(t16, f2, f3);
                f32 t36 = __builtin_elementwise_fma(t34, f2, t35);
                f32 t37 = __builtin_elementwise_fma(f0, 0.5f, t34);
                f32 t38 = t36 / t37;
                if ((t38 >= 0.0f) ? t38 <= f2 : 0) {
                    Fn_71007B13EC(self, 0x2);
                    At<u32>(frame, 0x0) = 0x0;
                    At<f32>(frame, 0x4) = t38;
                    At<f32>(frame, 0x8) = f0;
                    At<f32>(frame, 0xC) = t15;
                    Fn_71007B1384(self, (frame + 0x0));
                    At<f32>(frame, 0x0) = t38;
                } else {
                    f32 t39 = f0 + f1;
                    f32 t40 = __builtin_elementwise_fma(f0, 0.5f, t16);
                    f32 t41 = f0 / t39;
                    f32 t42 = t41 * f2;
                    f32 t43 = t41 * f3;
                    f32 t44 = __builtin_elementwise_fma(t16, t42, t43);
                    f32 t45 = __builtin_elementwise_fma(t16, t42, t44);
                    f32 t46 = t45 / t40;
                    f32 t47 = 1.0f - t41;
                    f32 t48 = f2 - t42;
                    f32 t49 = t47 * f3;
                    f32 t50 = __builtin_elementwise_fma(t16, t48, t49);
                    f32 t51 = __builtin_elementwise_fma(t16, t48, t50);
                    f32 t52 = __builtin_elementwise_fma(f1, 0.5f, t16);
                    f32 t53 = t51 / t52;
                    f32 t54 = t48 - t53;
                    f32 t55 = t42 + t54;
                    Fn_71007B13EC(self, 0x4);
                    At<u32>(frame, 0x0) = 0x0;
                    At<f32>(frame, 0x4) = t46;
                    At<f32>(frame, 0x8) = f0;
                    At<f32>(frame, 0xC) = t15;
                    Fn_71007B1384(self, (frame + 0x0));
                    At<f32>(frame, 0x0) = t46;
                    At<f32>(frame, 0x4) = t42;
                    At<f32>(frame, 0x8) = t15;
                    At<f32>(frame, 0xC) = t15;
                    Fn_71007B1384(self, (frame + 0x0));
                    At<f32>(frame, 0x0) = t42;
                    At<f32>(frame, 0x4) = t55;
                    At<f32>(frame, 0x8) = t15;
                    At<f32>(frame, 0xC) = t15;
                    Fn_71007B1384(self, (frame + 0x0));
                    At<f32>(frame, 0x0) = t55;
                }
            }
            m18 = t15;
        }
        m26 = m18;
    } else {
        Fn_71007B13EC(self, 0x2);
        f32 t56 = f2 * 0.5f;
        At<u32>(frame, 0x0) = 0x0;
        At<f32>(frame, 0x4) = t56;
        At<f32>(frame, 0x8) = f0;
        At<f32>(frame, 0xC) = t11;
        Fn_71007B1384(self, (frame + 0x0));
        At<f32>(frame, 0x0) = t56;
        m26 = t11;
    }
    At<f32>(frame, 0x4) = f2;
    At<f32>(frame, 0x8) = m26;
    At<f32>(frame, 0xC) = f1;
    Fn_71007B1384(self, (frame + 0x0));
}
