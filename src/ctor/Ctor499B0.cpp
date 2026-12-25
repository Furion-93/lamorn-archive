// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100DC0FC4[] __asm__("g_7100DC0FC4");
extern u8 G_7100DC1090[] __asm__("g_7100DC1090");
void Fn_71000DCB20(void*, u64) __asm__("Fn_71000DCB20");
u64 Fn_71000DCDC4(void*, u64) __asm__("Fn_71000DCDC4");

struct Obj499B0 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4C];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x100];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0x208];
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
};

u64 Fn_71000499B0(Obj499B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000499B0");

// 0x71000499B0
u64 Fn_71000499B0(Obj499B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x3E0];
    u32 v0 = self->mUnk98;
    u64 m103;
    if (v0 == 0) {
        m103 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)(u64)((frame + 0x18)) | 0x4ull);
        At<u64>(frame, 0x0) = t0;
        At<void*>(frame, 0x8) = (frame + 0x1E8);
        At<void*>(frame, 0x10) = (frame + 0x2F0);
        u32 m50;
        u64 m48;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a2;
        u64 l10 = 0x0;
        u64 l11 = 0xFFFFFFFFFFFFFFFF;
        u64 l12 = 0xD0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v1 = self->mUnk418;
            u64 m9;
            if (v1 == 0) {
                m9 = 0x0;
            } else {
                u64 v2 = self->mUnk410;
                u64 t1 = (u64)(v2 + (l10 << 4));
                f32 v3 = At<f32>((void*)t1, 0x8);
                u64 m4;
                if (!(v3 >= 0.0f)) {
                    m4 = 0x0;
                } else {
                    u64 v4 = self->mUnkE8;
                    u64 v5 = self->mUnk80;
                    u64 t2 = (u64)((u8*)v4) + (l10 << 1);
                    u32 v6 = (u32)At<u16>((void*)t2, 0x0);
                    u64 t3 = (u64)((u8*)v5) + ((u64)v6 << 3);
                    u64 v7 = At<u64>((void*)t3, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x50);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x68);
                    u64 r0 = ((u64 (*)(u64, u64, f32))v10)(v8, 0x12, v3);
                    m4 = r0;
                }
                m9 = m4;
            }
            u32 v11 = At<u32>(self, 0x268);
            u32 t4 = (u32)((u32)m9 & 0x1u);
            u64 m43;
            u64 m42;
            if (v11 == 0) {
                u64 t5 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)v11 * (u64)(s64)(s32)(u32)l12);
                At<u32>(frame, 0x18) = 0x0;
                At<u32>(frame, 0x1E0) = 0x0;
                At<u32>(frame, 0x2E8) = 0x0;
                At<u32>(frame, 0x330) = 0x0;
                At<u8>((void*)t5, 0x0) = (u8)t4;
                At<u32>((void*)t5, 0x78) = 0x0;
                At<u32>((void*)t5, 0x30) = 0x0;
                At<u32>((void*)t5, 0x18) = 0x0;
                At<u64>((void*)t5, 0xC0) = l11;
                At<u64>((void*)t5, 0xC8) = l11;
                u64 v12 = (u64)(s32)At<u32>(self, 0x268);
                At<u64>((void*)t5, 0x20) = 0x0;
                At<u64>((void*)t5, 0x28) = 0x0;
                At<u64>((void*)t5, 0x8) = 0x0;
                At<u64>((void*)t5, 0x10) = 0x0;
                u32 t6 = (u32)((u32)v12 + 0x1u);
                At<u32>(self, 0x268) = t6;
                u64 t7 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)(u32)l12);
                u64 t8 = (u64)(t7 + 0xC0ull);
                Fn_71000DCB20((frame + 0x18), t8);
                u64 v13 = (u64)(s32)At<u32>(frame, 0x2E8);
                u64 v14 = At<u64>(frame, 0x10);
                u64 t9 = (u64)((u8*)v14) + (v13 << 3);
                At<void*>((void*)t9, 0x0) = G_7100DC0FC4;
                u32 v15 = At<u32>(frame, 0x2E8);
                u32 t10 = (u32)(v15 + 0x1u);
                At<u32>(frame, 0x2E8) = t10;
                u64 v16 = (u64)(s32)At<u32>(frame, 0x330);
                u64 t11 = (u64)((frame + 0x338)) + (v16 << 3);
                At<void*>((void*)t11, 0x0) = self;
                u32 v17 = At<u32>(frame, 0x330);
                u32 t12 = (u32)(v17 + 0x1u);
                At<u32>(frame, 0x330) = t12;
                if (t4 != 0) {
                    u64 v18 = (u64)(s32)At<u32>(frame, 0x18);  // cold
                    u32 m15;  // cold
                    if ((u32)v18 == 0) {  // cold
                        u64 v19 = At<u64>(frame, 0x0);  // cold
                        u64 t13 = (u64)(v19 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x1Cu);  // cold
                        u64 t14 = (u64)(v19 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x1Cu);  // cold
                        At<u32>((void*)t13, 0x0) = 0x0;  // cold
                        At<u64>((void*)t14, 0x14) = 0x0;  // cold
                        At<u32>((void*)t14, 0x4) = 0x18;  // cold
                        At<u8>((void*)t14, 0x8) = 0xF;  // cold
                        At<u64>((void*)t14, 0xC) = 0xFFFFFFFF00000000;  // cold
                        u32 v20 = At<u32>(frame, 0x18);  // cold
                        u32 t15 = (u32)(v20 + 0x1u);  // cold
                        At<u32>(frame, 0x18) = t15;  // cold
                        m15 = 0x18;  // cold
                    } else {
                        u64 t16 = (u64)(v18 << 5);  // warm 1
                        u64 t17 = (u64)(t16 - (v18 << 2));  // warm 1
                        u32 m11;  // warm 1
                        u64 l18 = t17;  // warm 1
                        u64 l19 = (u64)(u64)(frame + 0x24);  // warm 1
                        for (;;) {  // warm 1
                            u32 v21 = At<u32>((void*)l19, -0x4);  // warm 1
                            if (v21 == 0x18u) {  // warm 1
                                u32 v22 = (u32)At<u8>((void*)l19, 0x0);  // warm 1
                                u32 t18 = (u32)(v22 | 0xFu);  // warm 1
                                At<u8>((void*)l19, 0x0) = (u8)t18;  // warm 1
                                m11 = v21;  // warm 1
                                break;
                            } else {
                                u64 t19 = (u64)(l18 - 0x1Cull);  // warm 1
                                if (l18 != 0x1Cull) {  // warm 1
                                    u64 nl18 = t19;  // warm 1
                                    u64 nl19 = (u64)((u64)l19 + 0x1C);  // warm 1
                                    l18 = nl18;  // warm 1
                                    l19 = nl19;  // warm 1
                                    continue;
                                } else {
                                    u64 v23 = At<u64>(frame, 0x0);  // warm 1
                                    u64 t20 = (u64)(v23 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                    u64 t21 = (u64)(v23 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                    At<u32>((void*)t20, 0x0) = 0x0;  // warm 1
                                    At<u64>((void*)t21, 0x14) = 0x0;  // warm 1
                                    At<u32>((void*)t21, 0x4) = 0x18;  // warm 1
                                    At<u8>((void*)t21, 0x8) = 0xF;  // warm 1
                                    At<u64>((void*)t21, 0xC) = 0xFFFFFFFF00000000;  // warm 1
                                    u32 v24 = At<u32>(frame, 0x18);  // warm 1
                                    u32 t22 = (u32)(v24 + 0x1u);  // warm 1
                                    At<u32>(frame, 0x18) = t22;  // warm 1
                                    m11 = 0x18;  // warm 1
                                    break;
                                }
                            }
                        }
                        m15 = m11;  // warm 1
                    }
                    u64 v25 = (u64)(s32)At<u32>(frame, 0x1E0);  // warm 1
                    u64 t23 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)(u32)l12);  // warm 1
                    u64 t24 = (u64)(t23 + 0xC4ull);  // warm 1
                    u64 v26 = At<u64>(frame, 0x8);  // warm 1
                    u64 t25 = (u64)(v26 + (v25 << 4));  // warm 1
                    At<u32>((void*)t25, 0x8) = m15;  // warm 1
                    At<u64>((void*)t25, 0x0) = t24;  // warm 1
                    u64 v27 = At<u64>(frame, 0x10);  // warm 1
                    u32 v28 = At<u32>(frame, 0x1E0);  // warm 1
                    u32 t26 = (u32)(v28 + 0x1u);  // warm 1
                    At<u32>(frame, 0x1E0) = t26;  // warm 1
                    u64 v29 = (u64)(s32)At<u32>(frame, 0x2E8);  // warm 1
                    u64 t27 = (u64)((u8*)v27) + (v29 << 3);  // warm 1
                    At<void*>((void*)t27, 0x0) = G_7100DC1090;  // warm 1
                    u32 v30 = At<u32>(frame, 0x2E8);  // warm 1
                    u32 t28 = (u32)(v30 + 0x1u);  // warm 1
                    At<u32>(frame, 0x2E8) = t28;  // warm 1
                    u64 v31 = (u64)(s32)At<u32>(frame, 0x330);  // warm 1
                    u64 t29 = (u64)((frame + 0x338)) + (v31 << 3);  // warm 1
                    At<void*>((void*)t29, 0x0) = self;  // warm 1
                    u32 v32 = At<u32>(frame, 0x330);  // warm 1
                    u32 t30 = (u32)(v32 + 0x1u);  // warm 1
                    At<u32>(frame, 0x330) = t30;  // warm 1
                }
                u64 t31 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)(u32)l12);
                u64 t32 = (u64)(t31 + 0x8ull);
                u64 r2 = Fn_71000DCDC4((frame + 0x18), t32);
                u32 v33 = (u32)At<u8>(self, 0x268);
                u32 t33 = (u32)(v33 - 0x1u);
                m43 = (u64)t33;
                m42 = r2;
            } else {
                u64 m37;
                u64 m36;
                u64 l20 = (u64)((u64)self + 0x270);
                u64 l21 = 0x0;
                for (;;) {
                    u32 v34 = (u32)At<u8>((void*)l20, 0x0);
                    if (v34 == t4) {
                        m37 = l21;
                        m36 = m9;
                        break;
                    } else {
                        if ((u64)v11 != (u64)((u64)l21 + 0x1)) {
                            u64 nl20 = (u64)((u64)l20 + 0xD0);
                            u64 nl21 = (u64)((u64)l21 + 0x1);
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            u64 t34 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)v11 * (u64)(s64)(s32)(u32)l12);
                            At<u32>(frame, 0x18) = 0x0;
                            At<u32>(frame, 0x1E0) = 0x0;
                            At<u32>(frame, 0x2E8) = 0x0;
                            At<u32>(frame, 0x330) = 0x0;
                            At<u8>((void*)t34, 0x0) = (u8)t4;
                            At<u32>((void*)t34, 0x78) = 0x0;
                            At<u32>((void*)t34, 0x30) = 0x0;
                            At<u32>((void*)t34, 0x18) = 0x0;
                            At<u64>((void*)t34, 0xC0) = l11;
                            At<u64>((void*)t34, 0xC8) = l11;
                            u64 v35 = (u64)(s32)At<u32>(self, 0x268);
                            At<u64>((void*)t34, 0x20) = 0x0;
                            At<u64>((void*)t34, 0x28) = 0x0;
                            At<u64>((void*)t34, 0x8) = 0x0;
                            At<u64>((void*)t34, 0x10) = 0x0;
                            u32 t35 = (u32)((u32)v35 + 0x1u);
                            At<u32>(self, 0x268) = t35;
                            u64 t36 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)(u32)l12);
                            u64 t37 = (u64)(t36 + 0xC0ull);
                            Fn_71000DCB20((frame + 0x18), t37);
                            u64 v36 = (u64)(s32)At<u32>(frame, 0x2E8);
                            u64 v37 = At<u64>(frame, 0x10);
                            u64 t38 = (u64)((u8*)v37) + (v36 << 3);
                            At<void*>((void*)t38, 0x0) = G_7100DC0FC4;
                            u32 v38 = At<u32>(frame, 0x2E8);
                            u32 t39 = (u32)(v38 + 0x1u);
                            At<u32>(frame, 0x2E8) = t39;
                            u64 v39 = (u64)(s32)At<u32>(frame, 0x330);
                            u64 t40 = (u64)((frame + 0x338)) + (v39 << 3);
                            At<void*>((void*)t40, 0x0) = self;
                            u32 v40 = At<u32>(frame, 0x330);
                            u32 t41 = (u32)(v40 + 0x1u);
                            At<u32>(frame, 0x330) = t41;
                            if (t4 != 0) {
                                u64 v41 = (u64)(s32)At<u32>(frame, 0x18);  // warm 1
                                u32 m26;  // warm 1
                                if ((u32)v41 == 0) {  // warm 1
                                    u64 v42 = At<u64>(frame, 0x0);  // warm 1
                                    u64 t42 = (u64)(v42 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                    u64 t43 = (u64)(v42 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                    At<u32>((void*)t42, 0x0) = 0x0;  // warm 1
                                    At<u64>((void*)t43, 0x14) = 0x0;  // warm 1
                                    At<u32>((void*)t43, 0x4) = 0x18;  // warm 1
                                    At<u8>((void*)t43, 0x8) = 0xF;  // warm 1
                                    At<u64>((void*)t43, 0xC) = 0xFFFFFFFF00000000;  // warm 1
                                    u32 v43 = At<u32>(frame, 0x18);  // warm 1
                                    u32 t44 = (u32)(v43 + 0x1u);  // warm 1
                                    At<u32>(frame, 0x18) = t44;  // warm 1
                                    m26 = 0x18;  // warm 1
                                } else {
                                    u64 t45 = (u64)(v41 << 5);  // warm 1
                                    u64 t46 = (u64)(t45 - (v41 << 2));  // warm 1
                                    u32 m22;  // warm 1
                                    u64 l22 = t46;  // warm 1
                                    u64 l23 = (u64)(u64)(frame + 0x24);  // warm 1
                                    for (;;) {  // warm 1
                                        u32 v44 = At<u32>((void*)l23, -0x4);  // warm 1
                                        if (v44 == 0x18u) {  // warm 1
                                            u32 v45 = (u32)At<u8>((void*)l23, 0x0);  // warm 1
                                            u32 t47 = (u32)(v45 | 0xFu);  // warm 1
                                            At<u8>((void*)l23, 0x0) = (u8)t47;  // warm 1
                                            m22 = v44;  // warm 1
                                            break;
                                        } else {
                                            u64 t48 = (u64)(l22 - 0x1Cull);  // warm 1
                                            if (l22 != 0x1Cull) {  // warm 1
                                                u64 nl22 = t48;  // warm 1
                                                u64 nl23 = (u64)((u64)l23 + 0x1C);  // warm 1
                                                l22 = nl22;  // warm 1
                                                l23 = nl23;  // warm 1
                                                continue;
                                            } else {
                                                u64 v46 = At<u64>(frame, 0x0);  // warm 1
                                                u64 t49 = (u64)(v46 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                                u64 t50 = (u64)(v46 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                                At<u32>((void*)t49, 0x0) = 0x0;  // warm 1
                                                At<u64>((void*)t50, 0x14) = 0x0;  // warm 1
                                                At<u32>((void*)t50, 0x4) = 0x18;  // warm 1
                                                At<u8>((void*)t50, 0x8) = 0xF;  // warm 1
                                                At<u64>((void*)t50, 0xC) = 0xFFFFFFFF00000000;  // warm 1
                                                u32 v47 = At<u32>(frame, 0x18);  // warm 1
                                                u32 t51 = (u32)(v47 + 0x1u);  // warm 1
                                                At<u32>(frame, 0x18) = t51;  // warm 1
                                                m22 = 0x18;  // warm 1
                                                break;
                                            }
                                        }
                                    }
                                    m26 = m22;  // warm 1
                                }
                                u64 v48 = (u64)(s32)At<u32>(frame, 0x1E0);  // warm 1
                                u64 t52 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)(u32)l12);  // warm 1
                                u64 t53 = (u64)(t52 + 0xC4ull);  // warm 1
                                u64 v49 = At<u64>(frame, 0x8);  // warm 1
                                u64 t54 = (u64)(v49 + (v48 << 4));  // warm 1
                                At<u32>((void*)t54, 0x8) = m26;  // warm 1
                                At<u64>((void*)t54, 0x0) = t53;  // warm 1
                                u64 v50 = At<u64>(frame, 0x10);  // warm 1
                                u32 v51 = At<u32>(frame, 0x1E0);  // warm 1
                                u32 t55 = (u32)(v51 + 0x1u);  // warm 1
                                At<u32>(frame, 0x1E0) = t55;  // warm 1
                                u64 v52 = (u64)(s32)At<u32>(frame, 0x2E8);  // warm 1
                                u64 t56 = (u64)((u8*)v50) + (v52 << 3);  // warm 1
                                At<void*>((void*)t56, 0x0) = G_7100DC1090;  // warm 1
                                u32 v53 = At<u32>(frame, 0x2E8);  // warm 1
                                u32 t57 = (u32)(v53 + 0x1u);  // warm 1
                                At<u32>(frame, 0x2E8) = t57;  // warm 1
                                u64 v54 = (u64)(s32)At<u32>(frame, 0x330);  // warm 1
                                u64 t58 = (u64)((frame + 0x338)) + (v54 << 3);  // warm 1
                                At<void*>((void*)t58, 0x0) = self;  // warm 1
                                u32 v55 = At<u32>(frame, 0x330);  // warm 1
                                u32 t59 = (u32)(v55 + 0x1u);  // warm 1
                                At<u32>(frame, 0x330) = t59;  // warm 1
                            }
                            u64 t60 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)(u32)l12);
                            u64 t61 = (u64)(t60 + 0x8ull);
                            u64 r4 = Fn_71000DCDC4((frame + 0x18), t61);
                            u32 v56 = (u32)At<u8>(self, 0x268);
                            u32 t62 = (u32)(v56 - 0x1u);
                            m37 = (u64)t62;
                            m36 = r4;
                            break;
                        }
                    }
                }
                m43 = m37;
                m42 = m36;
            }
            u64 v57 = self->mUnk1F0;
            u64 t63 = (u64)((u8*)v57) + l10;
            At<u8>((void*)t63, 0x0) = (u8)(u32)m43;
            u32 v58 = self->mUnk98;
            if ((u64)((u64)l10 + 0x1) < (u64)v58) {
                u64 nl8 = m42;
                u64 nl10 = (u64)((u64)l10 + 0x1);
                l8 = nl8;
                l10 = nl10;
                continue;
            } else {
                m50 = v58;
                m48 = m42;
                break;
            }
        }
        u64 m99;
        if (m50 == 0) {
            m99 = m48;
        } else {
            u32 m83;
            u64 m81;
            u64 l24 = m48;
            u64 l25 = 0x0;
            u64 l26 = l11;
            for (;;) {
                u64 v59 = self->mUnk418;
                u64 m54;
                if (v59 == 0) {
                    m54 = 0x0;
                } else {
                    u64 v60 = self->mUnk410;
                    u64 t64 = (u64)(v60 + (l25 << 4));
                    f32 v61 = At<f32>((void*)t64, 0x8);
                    u64 m53;
                    if (!(v61 >= 0.0f)) {
                        m53 = 0x0;
                    } else {
                        u64 v62 = self->mUnkE8;
                        u64 v63 = self->mUnk80;
                        u64 t65 = (u64)((u8*)v62) + (l25 << 1);
                        u32 v64 = (u32)At<u16>((void*)t65, 0x0);
                        u64 t66 = (u64)((u8*)v63) + ((u64)v64 << 3);
                        u64 v65 = At<u64>((void*)t66, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x50);
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x68);
                        u64 r5 = ((u64 (*)(u64, u64, f32))v68)(v66, 0x12, v61);
                        m53 = r5;
                    }
                    m54 = m53;
                }
                u32 v69 = At<u32>(self, 0x268);
                u32 t67 = (u32)((u32)m54 & 0x1u);
                u64 m80;
                u64 m79;
                if (v69 == 0) {
                    u64 t68 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)v69 * (u64)(s64)(s32)(u32)l12);
                    At<u32>(frame, 0x18) = 0x0;
                    At<u32>(frame, 0x1E0) = 0x0;
                    At<u32>(frame, 0x2E8) = 0x0;
                    At<u32>(frame, 0x330) = 0x0;
                    At<u8>((void*)t68, 0x0) = (u8)t67;
                    At<u32>((void*)t68, 0x78) = 0x0;
                    At<u32>((void*)t68, 0x30) = 0x0;
                    At<u32>((void*)t68, 0x18) = 0x0;
                    At<u64>((void*)t68, 0xC0) = l26;
                    At<u64>((void*)t68, 0xC8) = l26;
                    u64 v70 = (u64)(s32)At<u32>(self, 0x268);
                    At<u64>((void*)t68, 0x20) = 0x0;
                    At<u64>((void*)t68, 0x28) = 0x0;
                    At<u64>((void*)t68, 0x8) = 0x0;
                    At<u64>((void*)t68, 0x10) = 0x0;
                    u32 t69 = (u32)((u32)v70 + 0x1u);
                    At<u32>(self, 0x268) = t69;
                    u64 t70 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)(u32)l12);
                    u64 t71 = (u64)(t70 + 0xC0ull);
                    Fn_71000DCB20((frame + 0x18), t71);
                    u64 v71 = (u64)(s32)At<u32>(frame, 0x2E8);
                    u64 v72 = At<u64>(frame, 0x10);
                    u64 t72 = (u64)((u8*)v72) + (v71 << 3);
                    At<void*>((void*)t72, 0x0) = G_7100DC0FC4;
                    u32 v73 = At<u32>(frame, 0x2E8);
                    u32 t73 = (u32)(v73 + 0x1u);
                    At<u32>(frame, 0x2E8) = t73;
                    u64 v74 = (u64)(s32)At<u32>(frame, 0x330);
                    u64 t74 = (u64)((frame + 0x338)) + (v74 << 3);
                    At<void*>((void*)t74, 0x0) = self;
                    u32 v75 = At<u32>(frame, 0x330);
                    u32 t75 = (u32)(v75 + 0x1u);
                    At<u32>(frame, 0x330) = t75;
                    if (t67 != 0) {
                        u64 v76 = (u64)(s32)At<u32>(frame, 0x18);  // warm 1
                        u32 m60;  // warm 1
                        if ((u32)v76 == 0) {  // warm 1
                            u64 v77 = At<u64>(frame, 0x0);  // warm 1
                            u64 t76 = (u64)(v77 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x1Cu);  // warm 1
                            u64 t77 = (u64)(v77 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x1Cu);  // warm 1
                            At<u32>((void*)t76, 0x0) = 0x0;  // warm 1
                            At<u64>((void*)t77, 0x14) = 0x0;  // warm 1
                            At<u32>((void*)t77, 0x4) = 0x18;  // warm 1
                            At<u8>((void*)t77, 0x8) = 0xF;  // warm 1
                            At<u64>((void*)t77, 0xC) = 0xFFFFFFFF00000000;  // warm 1
                            u32 v78 = At<u32>(frame, 0x18);  // warm 1
                            u32 t78 = (u32)(v78 + 0x1u);  // warm 1
                            At<u32>(frame, 0x18) = t78;  // warm 1
                            m60 = 0x18;  // warm 1
                        } else {
                            u64 t79 = (u64)(v76 << 5);  // warm 1
                            u64 t80 = (u64)(t79 - (v76 << 2));  // warm 1
                            u32 m56;  // warm 1
                            u64 l27 = t80;  // warm 1
                            u64 l28 = (u64)(u64)(frame + 0x24);  // warm 1
                            for (;;) {  // warm 1
                                u32 v79 = At<u32>((void*)l28, -0x4);  // warm 1
                                if (v79 == 0x18u) {  // warm 1
                                    u32 v80 = (u32)At<u8>((void*)l28, 0x0);  // warm 1
                                    u32 t81 = (u32)(v80 | 0xFu);  // warm 1
                                    At<u8>((void*)l28, 0x0) = (u8)t81;  // warm 1
                                    m56 = v79;  // warm 1
                                    break;
                                } else {
                                    u64 t82 = (u64)(l27 - 0x1Cull);  // warm 1
                                    if (l27 != 0x1Cull) {  // warm 1
                                        u64 nl27 = t82;  // warm 1
                                        u64 nl28 = (u64)((u64)l28 + 0x1C);  // warm 1
                                        l27 = nl27;  // warm 1
                                        l28 = nl28;  // warm 1
                                        continue;
                                    } else {
                                        u64 v81 = At<u64>(frame, 0x0);  // warm 1
                                        u64 t83 = (u64)(v81 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                        u64 t84 = (u64)(v81 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                        At<u32>((void*)t83, 0x0) = 0x0;  // warm 1
                                        At<u64>((void*)t84, 0x14) = 0x0;  // warm 1
                                        At<u32>((void*)t84, 0x4) = 0x18;  // warm 1
                                        At<u8>((void*)t84, 0x8) = 0xF;  // warm 1
                                        At<u64>((void*)t84, 0xC) = 0xFFFFFFFF00000000;  // warm 1
                                        u32 v82 = At<u32>(frame, 0x18);  // warm 1
                                        u32 t85 = (u32)(v82 + 0x1u);  // warm 1
                                        At<u32>(frame, 0x18) = t85;  // warm 1
                                        m56 = 0x18;  // warm 1
                                        break;
                                    }
                                }
                            }
                            m60 = m56;  // warm 1
                        }
                        u64 v83 = (u64)(s32)At<u32>(frame, 0x1E0);  // warm 1
                        u64 t86 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)(u32)l12);  // warm 1
                        u64 t87 = (u64)(t86 + 0xC4ull);  // warm 1
                        u64 v84 = At<u64>(frame, 0x8);  // warm 1
                        u64 t88 = (u64)(v84 + (v83 << 4));  // warm 1
                        At<u32>((void*)t88, 0x8) = m60;  // warm 1
                        At<u64>((void*)t88, 0x0) = t87;  // warm 1
                        u64 v85 = At<u64>(frame, 0x10);  // warm 1
                        u32 v86 = At<u32>(frame, 0x1E0);  // warm 1
                        u32 t89 = (u32)(v86 + 0x1u);  // warm 1
                        At<u32>(frame, 0x1E0) = t89;  // warm 1
                        u64 v87 = (u64)(s32)At<u32>(frame, 0x2E8);  // warm 1
                        u64 t90 = (u64)((u8*)v85) + (v87 << 3);  // warm 1
                        At<void*>((void*)t90, 0x0) = G_7100DC1090;  // warm 1
                        u32 v88 = At<u32>(frame, 0x2E8);  // warm 1
                        u32 t91 = (u32)(v88 + 0x1u);  // warm 1
                        At<u32>(frame, 0x2E8) = t91;  // warm 1
                        u64 v89 = (u64)(s32)At<u32>(frame, 0x330);  // warm 1
                        u64 t92 = (u64)((frame + 0x338)) + (v89 << 3);  // warm 1
                        At<void*>((void*)t92, 0x0) = self;  // warm 1
                        u32 v90 = At<u32>(frame, 0x330);  // warm 1
                        u32 t93 = (u32)(v90 + 0x1u);  // warm 1
                        At<u32>(frame, 0x330) = t93;  // warm 1
                    }
                    u64 t94 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)(u32)l12);
                    u64 t95 = (u64)(t94 + 0x8ull);
                    u64 r7 = Fn_71000DCDC4((frame + 0x18), t95);
                    u32 v91 = (u32)At<u8>(self, 0x268);
                    u32 t96 = (u32)(v91 - 0x1u);
                    m80 = (u64)t96;
                    m79 = r7;
                } else {
                    u64 m78;
                    u64 m77;
                    u64 l29 = (u64)((u64)self + 0x270);
                    u64 l30 = 0x0;
                    for (;;) {
                        u32 v92 = (u32)At<u8>((void*)l29, 0x0);
                        if (v92 == t67) {
                            m78 = l30;
                            m77 = m54;
                            break;
                        } else {
                            if ((u64)v69 != (u64)((u64)l30 + 0x1)) {
                                u64 nl29 = (u64)((u64)l29 + 0xD0);
                                u64 nl30 = (u64)((u64)l30 + 0x1);
                                l29 = nl29;
                                l30 = nl30;
                                continue;
                            } else {
                                u64 t97 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)v69 * (u64)(s64)(s32)(u32)l12);
                                At<u32>(frame, 0x18) = 0x0;
                                At<u32>(frame, 0x1E0) = 0x0;
                                At<u32>(frame, 0x2E8) = 0x0;
                                At<u32>(frame, 0x330) = 0x0;
                                At<u8>((void*)t97, 0x0) = (u8)t67;
                                At<u32>((void*)t97, 0x78) = 0x0;
                                At<u32>((void*)t97, 0x30) = 0x0;
                                At<u32>((void*)t97, 0x18) = 0x0;
                                At<u64>((void*)t97, 0xC0) = l26;
                                At<u64>((void*)t97, 0xC8) = l26;
                                u64 v93 = (u64)(s32)At<u32>(self, 0x268);
                                At<u64>((void*)t97, 0x20) = 0x0;
                                At<u64>((void*)t97, 0x28) = 0x0;
                                At<u64>((void*)t97, 0x8) = 0x0;
                                At<u64>((void*)t97, 0x10) = 0x0;
                                u32 t98 = (u32)((u32)v93 + 0x1u);
                                At<u32>(self, 0x268) = t98;
                                u64 t99 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)(u32)l12);
                                u64 t100 = (u64)(t99 + 0xC0ull);
                                Fn_71000DCB20((frame + 0x18), t100);
                                u64 v94 = (u64)(s32)At<u32>(frame, 0x2E8);
                                u64 v95 = At<u64>(frame, 0x10);
                                u64 t101 = (u64)((u8*)v95) + (v94 << 3);
                                At<void*>((void*)t101, 0x0) = G_7100DC0FC4;
                                u32 v96 = At<u32>(frame, 0x2E8);
                                u32 t102 = (u32)(v96 + 0x1u);
                                At<u32>(frame, 0x2E8) = t102;
                                u64 v97 = (u64)(s32)At<u32>(frame, 0x330);
                                u64 t103 = (u64)((frame + 0x338)) + (v97 << 3);
                                At<void*>((void*)t103, 0x0) = self;
                                u32 v98 = At<u32>(frame, 0x330);
                                u32 t104 = (u32)(v98 + 0x1u);
                                At<u32>(frame, 0x330) = t104;
                                if (t67 != 0) {
                                    u64 v99 = (u64)(s32)At<u32>(frame, 0x18);  // warm 1
                                    u32 m71;  // warm 1
                                    if ((u32)v99 == 0) {  // warm 1
                                        u64 v100 = At<u64>(frame, 0x0);  // warm 1
                                        u64 t105 = (u64)(v100 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                        u64 t106 = (u64)(v100 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                        At<u32>((void*)t105, 0x0) = 0x0;  // warm 1
                                        At<u64>((void*)t106, 0x14) = 0x0;  // warm 1
                                        At<u32>((void*)t106, 0x4) = 0x18;  // warm 1
                                        At<u8>((void*)t106, 0x8) = 0xF;  // warm 1
                                        At<u64>((void*)t106, 0xC) = 0xFFFFFFFF00000000;  // warm 1
                                        u32 v101 = At<u32>(frame, 0x18);  // warm 1
                                        u32 t107 = (u32)(v101 + 0x1u);  // warm 1
                                        At<u32>(frame, 0x18) = t107;  // warm 1
                                        m71 = 0x18;  // warm 1
                                    } else {
                                        u64 t108 = (u64)(v99 << 5);  // warm 1
                                        u64 t109 = (u64)(t108 - (v99 << 2));  // warm 1
                                        u32 m67;  // warm 1
                                        u64 l31 = t109;  // warm 1
                                        u64 l32 = (u64)(u64)(frame + 0x24);  // warm 1
                                        for (;;) {  // warm 1
                                            u32 v102 = At<u32>((void*)l32, -0x4);  // warm 1
                                            if (v102 == 0x18u) {  // warm 1
                                                u32 v103 = (u32)At<u8>((void*)l32, 0x0);  // warm 1
                                                u32 t110 = (u32)(v103 | 0xFu);  // warm 1
                                                At<u8>((void*)l32, 0x0) = (u8)t110;  // warm 1
                                                m67 = v102;  // warm 1
                                                break;
                                            } else {
                                                u64 t111 = (u64)(l31 - 0x1Cull);  // warm 1
                                                if (l31 != 0x1Cull) {  // warm 1
                                                    u64 nl31 = t111;  // warm 1
                                                    u64 nl32 = (u64)((u64)l32 + 0x1C);  // warm 1
                                                    l31 = nl31;  // warm 1
                                                    l32 = nl32;  // warm 1
                                                    continue;
                                                } else {
                                                    u64 v104 = At<u64>(frame, 0x0);  // warm 1
                                                    u64 t112 = (u64)(v104 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                                    u64 t113 = (u64)(v104 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x1Cu);  // warm 1
                                                    At<u32>((void*)t112, 0x0) = 0x0;  // warm 1
                                                    At<u64>((void*)t113, 0x14) = 0x0;  // warm 1
                                                    At<u32>((void*)t113, 0x4) = 0x18;  // warm 1
                                                    At<u8>((void*)t113, 0x8) = 0xF;  // warm 1
                                                    At<u64>((void*)t113, 0xC) = 0xFFFFFFFF00000000;  // warm 1
                                                    u32 v105 = At<u32>(frame, 0x18);  // warm 1
                                                    u32 t114 = (u32)(v105 + 0x1u);  // warm 1
                                                    At<u32>(frame, 0x18) = t114;  // warm 1
                                                    m67 = 0x18;  // warm 1
                                                    break;
                                                }
                                            }
                                        }
                                        m71 = m67;  // warm 1
                                    }
                                    u64 v106 = (u64)(s32)At<u32>(frame, 0x1E0);  // warm 1
                                    u64 t115 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)(u32)l12);  // warm 1
                                    u64 t116 = (u64)(t115 + 0xC4ull);  // warm 1
                                    u64 v107 = At<u64>(frame, 0x8);  // warm 1
                                    u64 t117 = (u64)(v107 + (v106 << 4));  // warm 1
                                    At<u32>((void*)t117, 0x8) = m71;  // warm 1
                                    At<u64>((void*)t117, 0x0) = t116;  // warm 1
                                    u64 v108 = At<u64>(frame, 0x10);  // warm 1
                                    u32 v109 = At<u32>(frame, 0x1E0);  // warm 1
                                    u32 t118 = (u32)(v109 + 0x1u);  // warm 1
                                    At<u32>(frame, 0x1E0) = t118;  // warm 1
                                    u64 v110 = (u64)(s32)At<u32>(frame, 0x2E8);  // warm 1
                                    u64 t119 = (u64)((u8*)v108) + (v110 << 3);  // warm 1
                                    At<void*>((void*)t119, 0x0) = G_7100DC1090;  // warm 1
                                    u32 v111 = At<u32>(frame, 0x2E8);  // warm 1
                                    u32 t120 = (u32)(v111 + 0x1u);  // warm 1
                                    At<u32>(frame, 0x2E8) = t120;  // warm 1
                                    u64 v112 = (u64)(s32)At<u32>(frame, 0x330);  // warm 1
                                    u64 t121 = (u64)((frame + 0x338)) + (v112 << 3);  // warm 1
                                    At<void*>((void*)t121, 0x0) = self;  // warm 1
                                    u32 v113 = At<u32>(frame, 0x330);  // warm 1
                                    u32 t122 = (u32)(v113 + 0x1u);  // warm 1
                                    At<u32>(frame, 0x330) = t122;  // warm 1
                                }
                                u64 t123 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)(u32)l12);
                                u64 t124 = (u64)(t123 + 0x8ull);
                                u64 r9 = Fn_71000DCDC4((frame + 0x18), t124);
                                u32 v114 = (u32)At<u8>(self, 0x268);
                                u32 t125 = (u32)(v114 - 0x1u);
                                m78 = (u64)t125;
                                m77 = r9;
                                break;
                            }
                        }
                    }
                    m80 = m78;
                    m79 = m77;
                }
                u64 v115 = self->mUnk1F8;
                u64 t126 = (u64)((u8*)v115) + l25;
                At<u8>((void*)t126, 0x0) = (u8)(u32)m80;
                u32 v116 = self->mUnk98;
                if ((u64)((u64)l25 + 0x1) < (u64)v116) {
                    u64 nl24 = m79;
                    u64 nl25 = (u64)((u64)l25 + 0x1);
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    m83 = v116;
                    m81 = m79;
                    break;
                }
            }
            u64 m95;
            if (m83 == 0) {
                m95 = m81;
            } else {
                u64 m92;
                u64 l33 = m81;
                u64 l34 = 0x0;
                for (;;) {
                    u64 v117 = self->mUnk418;
                    u64 m87;
                    if (v117 == 0) {
                        m87 = l33;
                    } else {
                        u64 v118 = self->mUnk410;
                        u64 t127 = (u64)(v118 + (l34 << 4));
                        f32 v119 = At<f32>((void*)t127, 0x8);
                        u64 m86;
                        if (!(v119 >= 0.0f)) {
                            m86 = l33;
                        } else {
                            u64 v120 = self->mUnkE8;
                            u64 v121 = self->mUnk80;
                            u64 t128 = (u64)((u8*)v120) + (l34 << 1);
                            u32 v122 = (u32)At<u16>((void*)t128, 0x0);
                            u64 t129 = (u64)((u8*)v121) + ((u64)v122 << 3);
                            u64 v123 = At<u64>((void*)t129, 0x0);
                            u64 v124 = At<u64>((void*)v123, 0x50);
                            u64 v125 = At<u64>((void*)v124, 0x0);
                            u64 v126 = At<u64>((void*)v125, 0x68);
                            u64 r10 = ((u64 (*)(u64, u64, f32))v126)(v124, 0x12, v119);
                            m86 = r10;
                        }
                        m87 = m86;
                    }
                    u32 v127 = At<u32>(self, 0x268);
                    u64 m91;
                    u64 m90;
                    if (v127 == 0) {
                        u64 t130 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)v127 * (u64)(s64)(s32)(u32)l12);
                        At<u32>(frame, 0x18) = 0x0;
                        At<u32>(frame, 0x1E0) = 0x0;
                        At<u32>(frame, 0x2E8) = 0x0;
                        At<u32>(frame, 0x330) = 0x0;
                        At<u8>((void*)t130, 0x0) = 0x0;
                        At<u32>((void*)t130, 0x78) = 0x0;
                        At<u32>((void*)t130, 0x30) = 0x0;
                        At<u32>((void*)t130, 0x18) = 0x0;
                        At<u64>((void*)t130, 0xC0) = l26;
                        At<u64>((void*)t130, 0xC8) = l26;
                        At<u64>((void*)t130, 0x20) = 0x0;
                        At<u64>((void*)t130, 0x28) = 0x0;
                        At<u64>((void*)t130, 0x8) = 0x0;
                        At<u64>((void*)t130, 0x10) = 0x0;
                        u64 v128 = (u64)(s32)At<u32>(self, 0x268);
                        u64 t131 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)(u32)l12);
                        u32 t132 = (u32)((u32)v128 + 0x1u);
                        u64 t133 = (u64)(t131 + 0xC0ull);
                        At<u32>(self, 0x268) = t132;
                        Fn_71000DCB20((frame + 0x18), t133);
                        u64 v129 = (u64)(s32)At<u32>(frame, 0x2E8);
                        u64 v130 = At<u64>(frame, 0x10);
                        u64 t134 = (u64)(t131 + 0x8ull);
                        u64 t135 = (u64)((u8*)v130) + (v129 << 3);
                        At<void*>((void*)t135, 0x0) = G_7100DC0FC4;
                        u32 v131 = At<u32>(frame, 0x2E8);
                        u32 t136 = (u32)(v131 + 0x1u);
                        At<u32>(frame, 0x2E8) = t136;
                        u64 v132 = (u64)(s32)At<u32>(frame, 0x330);
                        u64 t137 = (u64)((frame + 0x338)) + (v132 << 3);
                        At<void*>((void*)t137, 0x0) = self;
                        u32 v133 = At<u32>(frame, 0x330);
                        u32 t138 = (u32)(v133 + 0x1u);
                        At<u32>(frame, 0x330) = t138;
                        u64 r12 = Fn_71000DCDC4((frame + 0x18), t134);
                        u32 v134 = (u32)At<u8>(self, 0x268);
                        u32 t139 = (u32)(v134 - 0x1u);
                        m91 = (u64)t139;
                        m90 = r12;
                    } else {
                        u64 m89;
                        u64 m88;
                        u64 l35 = (u64)((u64)self + 0x270);
                        u64 l36 = 0x0;
                        for (;;) {
                            u32 v135 = (u32)At<u8>((void*)l35, 0x0);
                            if (v135 == 0) {
                                m89 = l36;
                                m88 = m87;
                                break;
                            } else {
                                if ((u64)v127 != (u64)((u64)l36 + 0x1)) {
                                    u64 nl35 = (u64)((u64)l35 + 0xD0);
                                    u64 nl36 = (u64)((u64)l36 + 0x1);
                                    l35 = nl35;
                                    l36 = nl36;
                                    continue;
                                } else {
                                    u64 t140 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)v127 * (u64)(s64)(s32)(u32)l12);
                                    At<u32>(frame, 0x18) = 0x0;
                                    At<u32>(frame, 0x1E0) = 0x0;
                                    At<u32>(frame, 0x2E8) = 0x0;
                                    At<u32>(frame, 0x330) = 0x0;
                                    At<u8>((void*)t140, 0x0) = 0x0;
                                    At<u32>((void*)t140, 0x78) = 0x0;
                                    At<u32>((void*)t140, 0x30) = 0x0;
                                    At<u32>((void*)t140, 0x18) = 0x0;
                                    At<u64>((void*)t140, 0xC0) = l26;
                                    At<u64>((void*)t140, 0xC8) = l26;
                                    At<u64>((void*)t140, 0x20) = 0x0;
                                    At<u64>((void*)t140, 0x28) = 0x0;
                                    At<u64>((void*)t140, 0x8) = 0x0;
                                    At<u64>((void*)t140, 0x10) = 0x0;
                                    u64 v136 = (u64)(s32)At<u32>(self, 0x268);
                                    u64 t141 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)v136 * (u64)(s64)(s32)(u32)l12);
                                    u32 t142 = (u32)((u32)v136 + 0x1u);
                                    u64 t143 = (u64)(t141 + 0xC0ull);
                                    At<u32>(self, 0x268) = t142;
                                    Fn_71000DCB20((frame + 0x18), t143);
                                    u64 v137 = (u64)(s32)At<u32>(frame, 0x2E8);
                                    u64 v138 = At<u64>(frame, 0x10);
                                    u64 t144 = (u64)(t141 + 0x8ull);
                                    u64 t145 = (u64)((u8*)v138) + (v137 << 3);
                                    At<void*>((void*)t145, 0x0) = G_7100DC0FC4;
                                    u32 v139 = At<u32>(frame, 0x2E8);
                                    u32 t146 = (u32)(v139 + 0x1u);
                                    At<u32>(frame, 0x2E8) = t146;
                                    u64 v140 = (u64)(s32)At<u32>(frame, 0x330);
                                    u64 t147 = (u64)((frame + 0x338)) + (v140 << 3);
                                    At<void*>((void*)t147, 0x0) = self;
                                    u32 v141 = At<u32>(frame, 0x330);
                                    u32 t148 = (u32)(v141 + 0x1u);
                                    At<u32>(frame, 0x330) = t148;
                                    u64 r14 = Fn_71000DCDC4((frame + 0x18), t144);
                                    u32 v142 = (u32)At<u8>(self, 0x268);
                                    u32 t149 = (u32)(v142 - 0x1u);
                                    m89 = (u64)t149;
                                    m88 = r14;
                                    break;
                                }
                            }
                        }
                        m91 = m89;
                        m90 = m88;
                    }
                    u64 v143 = self->mUnk200;
                    u64 t150 = (u64)((u8*)v143) + l34;
                    At<u8>((void*)t150, 0x0) = (u8)(u32)m91;
                    u32 v144 = self->mUnk98;
                    if ((u64)((u64)l34 + 0x1) < (u64)v144) {
                        u64 nl33 = m90;
                        u64 nl34 = (u64)((u64)l34 + 0x1);
                        l33 = nl33;
                        l34 = nl34;
                        continue;
                    } else {
                        m92 = m90;
                        break;
                    }
                }
                m95 = m92;
            }
            m99 = m95;
        }
        m103 = m99;
    }
    return m103;
}
