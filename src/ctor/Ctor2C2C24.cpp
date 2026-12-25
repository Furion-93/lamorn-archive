// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_710026669C(void*, void*, u32, u32, u32, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710026669C");
void Fn_7100266C68(void*, void*, u32) __asm__("Fn_7100266C68");
u64 Fn_71002C3004(void*, void*, u32) __asm__("Fn_71002C3004");
u64 Fn_71002C3900(u64, void*, u32) __asm__("Fn_71002C3900");
void Fn_71008236DC(void*, void*) __asm__("Fn_71008236DC");
Floats4f Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj2C2C24 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C0];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x278];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x18];
    u8 mUnk898;  // 0x898
    u8 mUnk899;  // 0x899
    u8 mUnk89A;  // 0x89A
    u8 mPad89B[0xCD];
    u32 mUnk968;  // 0x968
    u8 mPad96C[0x30];
    u32 mUnk99C;  // 0x99C
    u32 mUnk9A0;  // 0x9A0
    u8 mPad9A4[0x28];
    u32 mUnk9CC;  // 0x9CC
};

u64 Init2C2C24(Obj2C2C24* self, u8* a1, f32 f0);

// 0x71002C2C24
u64 Init2C2C24(Obj2C2C24* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x642);
    f32 m0;
    if (v1 == 0) {
        u64 v2 = At<u64>(a1, 0x6F02E0);
        f32 v3 = At<f32>((void*)v2, 0x4);
        m0 = v3;
    } else {
        m0 = f0;
    }
    u32 v4 = (u32)self->mUnk899;
    u32 v5 = (u32)self->mUnk89A;
    u32 t0 = (u32)(v4 | v5);
    if (!(t0 != 0)) {
        u32 v6 = (u32)self->mUnk898;
        if (!(v6 == 0)) {
            u64 v7 = self->mUnk878;
            if (!(v7 == 0)) {
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x40);
                u64 r0 = ((u64 (*)(u64, void*, void*))v9)(v7, a1, self);
                if ((((u32)r0 >> 0) & 1) != 0) {
                    Floats4f r1 = Fn_CEntityComponent_SendState(self, 0x909AE4C2, a1);
                    u64 v10 = self->mUnk30;
                    u32 v11 = (u32)At<u8>((void*)v10, 0x15C);
                    if (v11 == 0) {
                        Fn_7100266C68(self, a1, 0x1);
                    } else {
                        At<u8>(frame, 0x5C) = 0x0;
                        At<u8>(frame, 0x28) = 0x0;
                        At<u8>(frame, 0x18) = 0x0;
                        Fn_710026669C(self, a1, 0xFFFFFFFF, 0x0, 0x0, (frame + 0x2C), (frame + 0x1C), (frame + 0xC), r1.f0, r1.f1, r1.f2, r1.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));
                    }
                }
            }
        }
        u64 v12 = At<u64>(a1, 0x6F02B8);
        if (!(v12 == 0)) {
            u64 v13 = self->mUnk5F8;
            u32 v14 = At<u32>((void*)v13, 0x140);
            if (!((u32)(v14 + 0x1u) == 0)) {
                u64 t1 = (u64)((u64)v14 & 0x7FFull);
                u64 t2 = (u64)&((u64*)(v12))[t1];
                u64 v15 = At<u64>((void*)t2, 0x10);
                if (!(v15 == 0)) {
                    u32 v16 = At<u32>((void*)v15, 0x0);
                    if (!(v16 != v14)) {
                        u32 v17 = self->mUnk968;
                        if ((u32)(v17 + 0x1u) != 0) {
                            u64 t3 = (u64)((u64)v17 & 0x7Full);
                            u64 t4 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                            u32 v18 = At<u32>((void*)t4, 0x8);
                            if (!(v18 != v17)) {
                                f32 v19 = At<f32>((void*)v15, 0x48);
                                f32 v20 = At<f32>((void*)v15, 0x4C);
                                f32 v21 = At<f32>((void*)v15, 0x40);
                                f32 v22 = At<f32>((void*)v15, 0x44);
                                f64 v23 = At<f64>((void*)v15, 0x28);
                                f64 v24 = At<f64>((void*)v15, 0x30);
                                f32 t5 = v22 + v22;
                                f32 t6 = v20 + v20;
                                f64 v25 = At<f64>((void*)v15, 0x120);
                                f64 v26 = At<f64>((void*)v15, 0x128);
                                f64 v27 = At<f64>((void*)v15, 0x38);
                                f64 t7 = v24 - v26;
                                f32 t8 = v19 + v19;
                                f64 v28 = At<f64>((void*)v15, 0x130);
                                f64 t9 = v23 - v25;
                                f64 t10 = v27 - v28;
                                f32 t11 = v21 * t5;
                                f32 t12 = v22 * t5;
                                f32 t13 = t5 * v20;
                                f32 t14 = (f32)t7;
                                f32 t15 = v19 * t8;
                                f32 t16 = v21 * t8;
                                f32 t17 = v21 * t6;
                                f32 t18 = t5 * v19;
                                f32 t19 = t8 * v20;
                                f32 t20 = v20 * t6;
                                f32 t21 = (f32)t9;
                                f32 t22 = (f32)t10;
                                f32 t23 = 1.0f - t15;
                                f32 t24 = t18 - t17;
                                f32 t25 = t13 + t16;
                                f32 t26 = t23 - t20;
                                f32 t27 = t18 + t17;
                                f32 t28 = 1.0f - t12;
                                f32 t29 = t11 + t19;
                                f32 t30 = t13 - t16;
                                f32 t31 = 1.0f / m0;
                                f32 t32 = t28 - t20;
                                f32 t33 = t28 - t15;
                                f64 v29 = At<f64>((void*)v15, 0x60);
                                f32 t34 = t19 - t11;
                                f64 t35 = v29 - v28;
                                f32 t36 = (f32)t35;
                                f32 t37 = t22 - t36;
                                f64 v30 = At<f64>((void*)v15, 0x50);
                                f64 v31 = At<f64>((void*)v15, 0x58);
                                u32 t38 = __builtin_bit_cast(u32, t26);
                                f64 t39 = v31 - v26;
                                u32 t40 = (u32)(0x7F800000u & ~ t38);
                                u32 t41 = __builtin_bit_cast(u32, t24);
                                f32 t42 = (f32)t39;
                                u32 t43 = (u32)(0x7F800000u & ~ t41);
                                u32 t44 = __builtin_bit_cast(u32, t25);
                                f32 t45 = t14 - t42;
                                f64 t46 = v30 - v25;
                                u32 t47 = (u32)(0x7F800000u & ~ t44);
                                u32 t48 = __builtin_bit_cast(u32, t21);
                                f32 t49 = (f32)t46;
                                f32 t50 = t31 * t45;
                                f32 t51 = t31 * t37;
                                u32 t52 = (u32)(0x7F800000u & ~ t48);
                                u32 t53 = __builtin_bit_cast(u32, t27);
                                f32 t54 = t21 - t49;
                                u32 t55 = (u32)(0x7F800000u & ~ t53);
                                f32 t56 = t31 * t54;
                                u32 t57 = __builtin_bit_cast(u32, t32);
                                u32 t58 = (u32)(0x7F800000u & ~ t57);
                                u32 t59 = __builtin_bit_cast(u32, t34);
                                u32 t60 = (u32)(0x7F800000u & ~ t59);
                                u32 t61 = __builtin_bit_cast(u32, t14);
                                u32 t62 = (u32)(0x7F800000u & ~ t61);
                                u32 t63 = __builtin_bit_cast(u32, t30);
                                u32 t64 = (u32)(0x7F800000u & ~ t63);
                                u32 t65 = __builtin_bit_cast(u32, t29);
                                u32 t66 = (u32)(0x7F800000u & ~ t65);
                                u32 t67 = __builtin_bit_cast(u32, t33);
                                u32 t68 = (u32)(0x7F800000u & ~ t67);
                                u32 t69 = __builtin_bit_cast(u32, t22);
                                u32 t70 = (u32)(0x7F800000u & ~ t69);
                                u32 t71 = __builtin_bit_cast(u32, t56);
                                u32 t72 = (u32)(0x7F800000u & ~ t71);
                                u32 t73 = __builtin_bit_cast(u32, t50);
                                u32 t74 = (u32)(0x7F800000u & ~ t73);
                                u32 t75 = __builtin_bit_cast(u32, t51);
                                u32 t76 = (u32)(0x7F800000u & ~ t75);
                                if (!(((((((((((((((t40 != 0x0u) ? t43 != 0x0u : 0) ? t47 != 0x0u : 0) ? t52 != 0x0u : 0) ? t55 != 0x0u : 0) ? t58 != 0x0u : 0) ? t60 != 0x0u : 0) ? t62 != 0x0u : 0) ? t64 != 0x0u : 0) ? t66 != 0x0u : 0) ? t68 != 0x0u : 0) ? t70 != 0x0u : 0) ? t72 != 0x0u : 0) ? t74 != 0x0u : 0) ? t76 == 0x0u : 1)) {
                                    u64 t77 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                                    At<f32>((void*)t77, 0xD8) = t26;
                                    At<f32>((void*)t77, 0xDC) = t24;
                                    At<f32>((void*)t77, 0xE0) = t25;
                                    At<f32>((void*)t77, 0xE4) = t21;
                                    At<f32>((void*)t77, 0xE8) = t27;
                                    At<f32>((void*)t77, 0xEC) = t32;
                                    At<f32>((void*)t77, 0xF0) = t34;
                                    At<f32>((void*)t77, 0xF4) = t14;
                                    At<f32>((void*)t77, 0xF8) = t30;
                                    At<f32>((void*)t77, 0xFC) = t29;
                                    At<f32>((void*)t77, 0x100) = t33;
                                    At<f32>((void*)t77, 0x104) = t22;
                                    At<f32>((void*)t77, 0xCC) = t56;
                                    At<f32>((void*)t77, 0xD0) = t50;
                                    At<f32>((void*)t77, 0xD4) = t51;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v32 = self->mUnk30;
    u32 v33 = (u32)self->mUnk899;
    u32 v34 = (u32)self->mUnk89A;
    u32 v35 = (u32)At<u8>((void*)v32, 0x63C);
    if (!(((v35 != 0x0u) ? v33 == 0x0u : 0) ? v34 != 0x0u : 1)) {
        u64 v36 = At<u64>(a1, 0x6F0298);
        u64 v37 = At<u64>((void*)v36, 0x8);
        u32 v38 = (u32)At<u8>((void*)v37, 0x134);
        u64 v39 = At<u64>((void*)v37, 0x190);
        if ((v38 == 0x0u) ? v39 != 0x0ull : 1) {
            Fn_71008236DC(self, a1);
        }
    }
    u32 v40 = self->mUnk9CC;
    u32 m89;
    if (v40 != 0) {
        u32 t78 = (u32)(v40 - 0x1u);
        self->mUnk9CC = t78;
        u32 m87;
        if (v40 != 0x1u) {
            u64 v41 = self->mUnk30;
            u32 v42 = At<u32>((void*)v41, 0x14C);
            u32 t79 = (u32)((v42 == 0x1u) ? 1 : 0);
            m87 = t79;
        } else {
            m87 = 0x1;
        }
        m89 = m87;
    } else {
        u64 v43 = self->mUnk30;
        u32 v44 = At<u32>((void*)v43, 0x14C);
        u32 t80 = (u32)((v44 == 0x1u) ? 1 : 0);
        m89 = t80;
    }
    u64 r5 = Fn_71002C3004(self, a1, (u64)m89);
    u32 v45 = self->mUnk9A0;
    u64 m102;
    if (v45 != 0) {
        u32 t81 = (u32)(v45 - 0x1u);
        self->mUnk9A0 = t81;
        u64 m95;
        if (v45 != 0x1u) {
            m95 = r5;
        } else {
            u64 v46 = self->mUnk5F8;
            u32 v47 = self->mUnk99C;
            u64 r6 = Fn_71002C3900(v46, a1, (u64)v47);
            self->mUnk99C = 0xFFFFFFFF;
            m95 = r6;
        }
        m102 = m95;
    } else {
        m102 = r5;
    }
    return m102;
}
