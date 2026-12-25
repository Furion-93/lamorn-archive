// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE530[] __asm__("g_71013BE530") __attribute__((aligned(8)));
extern u8 G_71013BE844[] __asm__("g_71013BE844") __attribute__((aligned(4)));
extern u8 G_71013BEEB4[] __asm__("g_71013BEEB4") __attribute__((aligned(4)));
u64 Fn_710048D9A0(void*, u64) __asm__("Fn_710048D9A0");
u64 Fn_710048DD50(void*, f64, f64, f64, f64, f64) __asm__("Fn_710048DD50");
void Fn_Init3237FC(void*, u32, void*) __asm__("_Z10Init3237FCP9Obj3237FCmPhfff");

struct Obj48D728 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u64 Init48D728(f32 f0, f32 f1, f32 f2, Obj48D728* self, u32 a1, u8* a2);

// 0x710048D728
u64 Init48D728(f32 f0, f32 f1, f32 f2, Obj48D728* self, u32 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk18;
    u64 t0 = (u64)(v0 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x1Cu);
    u32 v1 = (u32)At<u8>((void*)t0, 0x9);
    u32 t1 = (u32)(v1 << 8);
    u64 m37;
    if (t1 == 0x300u) {
        u64 t2 = (u64)(v0 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x1Cu);  // cold
        f32 v2 = At<f32>((void*)t2, 0x4);  // cold
        f32 v3 = At<f32>(G_71013BE530, 0);  // cold
        f32 t3 = __builtin_fabsf(v2 - f0);  // cold
        if (!(!(t3 < v3))) {  // cold
            f32 v4 = At<f32>((void*)t0, 0x0);  // cold
            u32 t4 = (u32)((u32)a1 + 0x1u);  // cold
            u64 v5 = (u64)(s32)At<u32>(a2, 0x0);  // cold
            u64 t5 = (u64)((u64)(u64)(u32)t4 * (u64)(u64)(u32)0x1Cu);  // cold
            u64 t6 = (u64)((u8*)a2 + 0x4) + (v5 << 2);  // cold
            At<f32>((void*)t6, 0x0) = v4;  // cold
            u64 v6 = (u64)(s32)At<u32>(a2, 0x0);  // cold
            At<u32>(a2, 0x0) = (u32)(u64)((u64)v6 + 0x1);  // cold
            u64 v7 = self->mUnk18;  // cold
            u64 t7 = (u64)((u8*)v7) + t5;  // cold
            f32 v8 = At<f32>((void*)t7, 0x0);  // cold
            u64 t8 = (u64)((u8*)a2 + 0x4) + ((u64)((u64)v6 + 0x1) << 2);  // cold
            At<f32>((void*)t8, 0x0) = v8;  // cold
            u32 v9 = At<u32>(a2, 0x0);  // cold
            u32 t9 = (u32)(v9 + 0x1u);  // cold
            At<u32>(a2, 0x0) = t9;  // cold
        }
        m37 = (u64)(u64)self;  // cold
    } else {
        At<u32>(frame, 0x2C) = 0x0;
        Fn_Init3237FC(self, (u64)(u32)a1, (frame + 0x2C));
        f32 v10 = At<f32>(frame, 0x30);
        f32 v11 = At<f32>(frame, 0x34);
        f32 v12 = At<f32>(frame, 0x38);
        f32 v13 = At<f32>(frame, 0x3C);
        f32 v14 = At<f32>(frame, 0x48);
        f32 v15 = At<f32>(frame, 0x4C);
        f32 t10 = v13 - v11;
        f32 t11 = v15 - v11;
        f32 t12 = v12 - v10;
        f32 t13 = v14 - v10;
        f32 t14 = __builtin_fabsf(v12 - v10);
        f32 t15 = t10 / t12;
        f32 v16 = At<f32>(G_71013BEEB4, 0);
        f32 v17 = At<f32>(frame, 0x40);
        f32 v18 = At<f32>(frame, 0x44);
        f32 t16 = v15 - v18;
        f32 t17 = v14 - v17;
        f32 v19 = At<f32>(G_71013BE844, 0);
        f32 t18 = __builtin_fabsf(v14 - v17);
        f32 t19 = (t14 < v16) ? v19 : t15;
        f32 t20 = t16 / t17;
        f32 t21 = (t18 < v16) ? v19 : t20;
        f32 t22 = t13 * t13;
        f32 t23 = t13 * t21;
        f32 t24 = 1.0f / t22;
        f32 t25 = t13 * t19;
        f32 t26 = t25 + t23;
        f32 t27 = t26 - t11;
        f32 t28 = t27 - t11;
        f32 t29 = t24 * t28;
        f32 t30 = t29 / t13;
        f32 t31 = t11 + t11;
        f32 t32 = t11 + t31;
        f32 t33 = t32 - t25;
        f32 t34 = t33 - t25;
        f32 t35 = t34 - t23;
        f32 t36 = t24 * t35;
        f32 t37 = v11 - f0;
        f64 t38 = (f64)t19;
        f64 t39 = (f64)t30;
        f64 t40 = (f64)t37;
        f64 t41 = (f64)t36;
        u64 r1 = Fn_710048DD50((frame + 0x8), t40, t38, t41, t39, 1.1920928955078125e-07);
        u64 v20 = self->mUnk18;
        u64 t42 = (u64)((u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x1Cu);
        u64 t43 = (u64)((u8*)v20) + t42;
        f32 v21 = At<f32>((void*)t43, 0x0);
        u32 t44 = (u32)((u32)a1 + 0x1u);
        u64 t45 = (u64)((u64)(u64)(u32)t44 * (u64)(u64)(u32)0x1Cu);
        u64 t46 = (u64)((u8*)v20) + t45;
        f32 v22 = At<f32>((void*)t46, 0x0);
        void* m30;
        if ((((u32)r1 >> 31) & 1) != 0) {
            u64 t47 = (u64)(v20 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x1Cu);  // cold
            f32 v23 = At<f32>((void*)t47, 0x4);  // cold
            f32 v24 = At<f32>(G_71013BE530, 0);  // cold
            f32 t48 = __builtin_fabsf(v23 - f0);  // cold
            void* m16;  // cold
            if (!(t48 < v24)) {  // cold
                m16 = a2;  // cold
            } else {
                f32 t49 = v22 - v21;  // cold
                At<u64>(frame, 0x8) = 0x0;  // cold
                f64 t50 = (f64)t49;  // cold
                At<f64>(frame, 0x10) = t50;  // cold
                u32 v25 = At<u32>(a2, 0x0);  // cold
                if (!(v25 == 0x3u)) {  // cold
                    f32 v26 = At<f32>(G_71013BE530, 0);  // cold
                    u64 l0 = 0x2;  // cold
                    u64 l1 = (u64)(u64)(frame + 0x8);  // cold
                    u64 l2 = (u64)v25;  // cold
                    for (;;) {  // cold
                        f64 v27 = At<f64>((void*)l1, 0x0);  // cold
                        f32 t51 = (f32)v27;  // cold
                        f32 t52 = v21 + t51;  // cold
                        f32 t53 = __builtin_fabsf(t52 - v21);  // cold
                        f32 t54 = (t53 < v26) ? v21 : t52;  // cold
                        f32 t55 = __builtin_fabsf(t54 - v22);  // cold
                        f32 t56 = (t55 < v26) ? v22 : t54;  // cold
                        u64 m6;  // cold
                        if ((t56 >= v21) ? !(t56 <= v22) : 1) {  // cold
                            m6 = l2;  // cold
                        } else {
                            u64 t57 = (u64)((u8*)a2 + 0x4) + ((u64)(s32)(u32)l2 << 2);  // cold
                            At<f32>((void*)t57, 0x0) = t56;  // cold
                            u32 v28 = At<u32>(a2, 0x0);  // cold
                            u32 t58 = (u32)(v28 + 0x1u);  // cold
                            At<u32>(a2, 0x0) = t58;  // cold
                            m6 = (u64)t58;  // cold
                        }
                        u64 t59 = (u64)(l0 - 0x1ull);  // cold
                        if (l0 != 0x1ull) {  // cold
                            u64 nl0 = t59;  // cold
                            u64 nl1 = (u64)((u64)l1 + 0x8);  // cold
                            u64 nl2 = m6;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m16 = a2;  // cold
            }
            m30 = m16;  // cold
        } else {
            void* m26;
            if ((u32)r1 == 0) {
                m26 = a2;
            } else {
                u32 v29 = At<u32>(a2, 0x0);
                if (!(v29 == 0x3u)) {
                    f32 v30 = At<f32>(G_71013BE530, 0);
                    u64 l3 = (u64)(u32)r1;
                    u64 l4 = (u64)(u64)(frame + 0x8);
                    u64 l5 = (u64)v29;
                    for (;;) {
                        f64 v31 = At<f64>((void*)l4, 0x0);
                        f32 t60 = (f32)v31;
                        f32 t61 = v21 + t60;
                        f32 t62 = __builtin_fabsf(t61 - v21);
                        f32 t63 = (t62 < v30) ? v21 : t61;
                        f32 t64 = __builtin_fabsf(t63 - v22);
                        f32 t65 = (t64 < v30) ? v22 : t63;
                        u64 m19;
                        if ((t65 >= v21) ? !(t65 <= v22) : 1) {
                            m19 = l5;
                        } else {
                            u64 t66 = (u64)((u8*)a2 + 0x4) + ((u64)(s32)(u32)l5 << 2);
                            At<f32>((void*)t66, 0x0) = t65;
                            u32 v32 = At<u32>(a2, 0x0);
                            u32 t67 = (u32)(v32 + 0x1u);
                            At<u32>(a2, 0x0) = t67;
                            m19 = (u64)t67;
                        }
                        u64 t68 = (u64)(l3 - 0x1ull);
                        if (l3 != 0x1ull) {
                            u64 nl3 = t68;
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            u64 nl5 = m19;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m26 = a2;
            }
            m30 = m26;
        }
        u64 v33 = (u64)(s32)At<u32>((void*)m30, 0x0);
        u64 t69 = (u64)((u64)((u64)m30 + 0x4) + (v33 << 2));
        u64 r2 = Fn_710048D9A0((u8*)m30 + 0x4, t69);
        m37 = r2;
    }
    return m37;
}
