// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE8F8 __asm__("g_71013BE8F8");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100091E70(u64, u64, void*, u64, u64, u64, void*, void*, u64) __asm__("Fn_7100091E70");
u64 Fn_AddRecordMotion22DA8C(u64, void*, void*) __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjC827A4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void InitC827A4(ObjC827A4* self, u8* a1, u8* a2, f32 f0);

// 0x7100C827A4
void InitC827A4(ObjC827A4* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xC80];
    u64 v0 = self->mUnk18;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk28;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>(a1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x70);
            u64 r0 = ((u64 (*)(void*))v3)(a1);
            u64 t0 = (u64)(a2) + 0x6F02B8ull;
            u64 v4 = At<u64>((void*)t0, 0x0);
            if (!(v4 == 0)) {
                u32 v5 = At<u32>((void*)r0, 0x140);
                if (!((u32)(v5 + 0x1u) == 0)) {
                    u64 t1 = (u64)((u64)v5 & 0x7FFull);
                    u64 t2 = (u64)&((u64*)(v4))[t1];
                    u64 v6 = At<u64>((void*)t2, 0x10);
                    if (!(v6 == 0)) {
                        u32 v7 = At<u32>((void*)v6, 0x0);
                        if (!(v7 != v5)) {
                            u64 v8 = At<u64>((void*)v6, 0x168);
                            if (!(v8 == 0)) {
                                u64 v9 = self->mUnk08;
                                At<u32>(frame, 0x88) = 0x0;
                                At<u8>(frame, 0x8C) = 0x0;
                                At<void*>(frame, 0x80) = (frame + 0x4C);
                                At<u32>(frame, 0x90) = 0x0;
                                u64 v10 = self->mUnk18;
                                u64 v11 = self->mUnk28;
                                f32 v12 = At<f32>((void*)v9, 0xA0);
                                f32 v13 = At<f32>((void*)v9, 0xA4);
                                At<u32>(frame, 0x9B0) = 0x0;
                                At<u64>(frame, 0x998) = 0x0;
                                At<u64>(frame, 0x9A0) = 0x0;
                                At<void*>(frame, 0x9A8) = (frame + 0x94);
                                At<u8>(frame, 0x9B4) = 0x0;
                                At<u32>(frame, 0x9B8) = 0x0;
                                f32 t3 = v12 + v13;
                                At<u64>(frame, 0xC00) = 0x0;
                                At<u64>(frame, 0xC08) = 0x0;
                                At<u32>(frame, 0xC18) = 0xFFFFFFFF;
                                At<void*>(frame, 0xC10) = (frame + 0x9BC);
                                f32 v14 = At<f32>((void*)v6, 0x48);
                                f32 v15 = At<f32>((void*)v6, 0x4C);
                                f32 t4 = v14 + v14;
                                f32 v16 = At<f32>((void*)v6, 0x40);
                                f32 v17 = At<f32>((void*)v6, 0x44);
                                f32 t5 = v17 + v17;
                                f64 v18 = At<f64>((void*)v6, 0x128);
                                f64 v19 = At<f64>((void*)v6, 0x130);
                                f64 v20 = At<f64>((void*)v6, 0x120);
                                At<u64>(frame, 0x70) = 0x0;
                                At<u64>(frame, 0x78) = 0x0;
                                f64 v21 = At<f64>((void*)v6, 0x28);
                                f64 v22 = At<f64>((void*)v6, 0x30);
                                f64 v23 = At<f64>((void*)v6, 0x38);
                                f32 t6 = v15 + v15;
                                f32 t7 = v17 * t5;
                                f32 t8 = v14 * t4;
                                f64 t9 = v21 - v20;
                                f64 t10 = v22 - v18;
                                f64 t11 = v23 - v19;
                                f32 t12 = v16 * t5;
                                f32 t13 = v16 * t4;
                                f32 t14 = t5 * v14;
                                f32 t15 = t5 * v15;
                                f32 t16 = v16 * t6;
                                f32 t17 = t4 * v15;
                                At<f32>(frame, 0xC2C) = t3;
                                f32 t18 = (f32)t9;
                                f32 t19 = (f32)t10;
                                f32 t20 = v15 * t6;
                                f32 t21 = t15 + t13;
                                f32 t22 = 1.0f - t8;
                                f32 t23 = 1.0f - t7;
                                f32 t24 = (f32)t11;
                                f32 t25 = t15 - t13;
                                u64 v24 = At<u64>((void*)v6, 0x168);
                                At<u32>(frame, 0x40) = 0x0;
                                At<u8>(frame, 0x44) = 0x0;
                                At<u32>(frame, 0x48) = 0x0;
                                At<void*>(frame, 0x0) = (frame + 0x40);
                                At<f32>(frame, 0x18) = t21;
                                At<f32>(frame, 0x1C) = t18;
                                f32 t26 = t14 - t16;
                                f32 t27 = t14 + t16;
                                f32 t28 = t17 - t12;
                                At<f32>(frame, 0x28) = t28;
                                At<f32>(frame, 0x2C) = t19;
                                f32 t29 = t12 + t17;
                                f32 t30 = t22 - t20;
                                f32 t31 = t23 - t20;
                                f32 t32 = t23 - t8;
                                At<f32>(frame, 0x10) = t30;
                                At<f32>(frame, 0x14) = t26;
                                At<f32>(frame, 0x20) = t27;
                                At<f32>(frame, 0x24) = t31;
                                At<f32>(frame, 0x30) = t25;
                                At<f32>(frame, 0x34) = t29;
                                At<f32>(frame, 0x38) = t32;
                                At<f32>(frame, 0x3C) = t24;
                                u64 r1 = Fn_7100091E70(v4, v24, (frame + 0x10), v11, v10, (u64)v5, G_71013BFA94, (frame + 0xC2C), (u64)At<void*>(frame, 0x0));
                                if (!((u32)r1 != 0x2u)) {
                                    u64 v25 = self->mUnk08;
                                    f32 v26 = At<f32>(frame, 0xC2C);
                                    f32 v27 = At<f32>((void*)v25, 0xA0);
                                    f32 t33 = v27 - v26;
                                    f32 v28 = G_71013BE964;
                                    f32 t34 = f0 / v28;
                                    f32 v29 = G_71013BE8F8;
                                    f32 r2 = Fn_powf(v29, t34);
                                    f32 t35 = 1.0f - r2;
                                    f64 v30 = At<f64>((void*)v6, 0x28);
                                    f64 v31 = At<f64>((void*)v6, 0x30);
                                    f32 t36 = 0.0f - t33;
                                    f32 t37 = __builtin_elementwise_fma(t36, t35, t33);
                                    f64 v32 = At<f64>((void*)v6, 0x120);
                                    f64 v33 = At<f64>((void*)v6, 0x128);
                                    f64 t38 = v31 - v33;
                                    f64 v34 = At<f64>((void*)v6, 0x130);
                                    f64 t39 = v30 - v32;
                                    f64 v35 = At<f64>((void*)v6, 0x38);
                                    f32 t40 = (f32)t38;
                                    f32 t41 = t37 * 0.0f;
                                    f64 t42 = v35 - v34;
                                    f32 t43 = (f32)t39;
                                    f32 t44 = t37 + t40;
                                    f32 t45 = (f32)t42;
                                    f32 t46 = t41 + t43;
                                    At<f32>(frame, 0x10) = t46;
                                    At<f32>(frame, 0x14) = t44;
                                    f32 t47 = t41 + t45;
                                    At<f32>(frame, 0x18) = t47;
                                    Fn_AddRecordMotion22DA8C(r0, a2, (frame + 0x10));
                                    u32 v36 = At<u32>(frame, 0x40);
                                    if (!(v36 == 0)) {
                                        u64 v37 = At<u64>(frame, 0x9A8);
                                        u32 v38 = At<u32>((void*)v37, 0x30);
                                        u32 m0;
                                        if (v38 == v5) {
                                            u32 v39 = At<u32>((void*)v37, 0x78);
                                            m0 = v39;
                                        } else {
                                            m0 = v38;
                                        }
                                        u32 v40 = At<u32>((void*)v6, 0x138);
                                        if (!(m0 == v40)) {
                                            u64 v41 = At<u64>((void*)v6, 0x18);
                                            At<u32>((void*)v6, 0x138) = m0;
                                            u64 t48 = (u64)(v41 | 0x200000ull);
                                            At<u64>((void*)v6, 0x18) = t48;
                                        }
                                        u32 t49 = (u32)(((u32)(m0 + 0x1u) != 0) ? 1 : 0);
                                        u32 t50 = (u32)(t49 << 1);
                                        At<u32>((void*)v6, 0x20) = t50;
                                    }
                                }
                                u64 v42 = At<u64>(frame, 0xC08);
                                if (v42 != 0) {
                                    u64 v43 = G_710182C358;
                                    u64 v44 = G_710182C348;
                                    u64 t51 = (u64)(v42 - v44);
                                    u64 t52 = (u64)(t51 >> 17);
                                    u64 t53 = (u64)(t52 & 0x7FFFFFFFFFF8ull);
                                    u64 t54 = (u64)((u8*)v43) + t53;
                                    u64 v45 = At<u64>((void*)t54, 0x0);
                                    u64 v46 = G_710182C368;
                                    u64 t55 = (u64)((v45 == 0x0ull) ? v46 : v45);
                                    if (!(t55 == 0)) {
                                        u64 v47 = At<u64>((void*)t55, 0x0);
                                        u64 v48 = At<u64>((void*)v47, 0x30);
                                        ((u64 (*)(u64, u64))v48)(t55, v42);
                                    }
                                }
                                u64 v49 = At<u64>(frame, 0x9A0);
                                if (v49 != 0) {
                                    u64 v50 = G_710182C358;
                                    u64 v51 = G_710182C348;
                                    u64 t56 = (u64)(v49 - v51);
                                    u64 t57 = (u64)(t56 >> 17);
                                    u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
                                    u64 t59 = (u64)((u8*)v50) + t58;
                                    u64 v52 = At<u64>((void*)t59, 0x0);
                                    u64 v53 = G_710182C368;
                                    u64 t60 = (u64)((v52 == 0x0ull) ? v53 : v52);
                                    if (!(t60 == 0)) {
                                        u64 v54 = At<u64>((void*)t60, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x30);
                                        ((u64 (*)(u64, u64))v55)(t60, v49);
                                    }
                                }
                                u64 v56 = At<u64>(frame, 0x78);
                                if (v56 != 0) {
                                    u64 v57 = G_710182C358;
                                    u64 v58 = G_710182C348;
                                    u64 t61 = (u64)(v56 - v58);
                                    u64 t62 = (u64)(t61 >> 17);
                                    u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
                                    u64 t64 = (u64)((u8*)v57) + t63;
                                    u64 v59 = At<u64>((void*)t64, 0x0);
                                    u64 v60 = G_710182C368;
                                    u64 t65 = (u64)((v59 == 0x0ull) ? v60 : v59);
                                    if (!(t65 == 0)) {
                                        u64 v61 = At<u64>((void*)t65, 0x0);
                                        u64 v62 = At<u64>((void*)v61, 0x30);
                                        ((u64 (*)(u64, u64))v62)(t65, v56);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
