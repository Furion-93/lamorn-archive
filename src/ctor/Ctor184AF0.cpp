// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F410[] __asm__("g_710179F410");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct Obj184AF0 {
    u8 mData[1];
};

u32 Fn_7100184AF0(Obj184AF0* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_7100184AF0");

// 0x7100184AF0
u32 Fn_7100184AF0(Obj184AF0* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x18D0];
    At<u32>(loc20, 0xC48) = 0x0;
    At<u8>(loc20, 0xC4C) = 0x0;
    At<u32>(loc20, 0xC50) = 0x0;
    At<void*>(loc20, 0xC88) = (loc20 + 0xC54);
    At<void*>(loc20, 0x15B0) = (loc20 + 0xC9C);
    At<u64>(loc20, 0xC78) = 0x0;
    At<u8>(loc20, 0x15BC) = 0x0;
    At<u32>(loc20, 0x15B8) = 0x0;
    At<void*>(loc20, 0xA8) = (loc20 + 0x74);
    At<u32>(loc20, 0x9D8) = 0x0;
    At<void*>(loc20, 0xC38) = (loc20 + 0x9E4);
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    At<void*>(loc20, 0x1818) = (loc20 + 0x15C4);
    At<u64>(loc20, 0xC80) = 0x0;
    At<u32>(loc20, 0xC90) = 0x0;
    At<u8>(loc20, 0xC94) = 0x0;
    At<u32>(loc20, 0xC98) = 0x0;
    At<u64>(loc20, 0x15A0) = 0x0;
    At<u64>(loc20, 0x15A8) = 0x0;
    At<u32>(loc20, 0x15C0) = 0x0;
    At<u64>(loc20, 0x1808) = 0x0;
    At<u64>(loc20, 0x1810) = 0x0;
    At<u32>(loc20, 0x1820) = 0xFFFFFFFF;
    At<u32>(loc20, 0x68) = 0x0;
    At<u8>(loc20, 0x6C) = 0x0;
    At<u32>(loc20, 0x70) = 0x0;
    At<u32>(loc20, 0xB0) = 0x0;
    At<u8>(loc20, 0xB4) = 0x0;
    At<u32>(loc20, 0xB8) = 0x0;
    At<u64>(loc20, 0x9C0) = 0x0;
    At<u64>(loc20, 0x9C8) = 0x0;
    At<void*>(loc20, 0x9D0) = (loc20 + 0xBC);
    At<u8>(loc20, 0x9DC) = 0x0;
    At<u32>(loc20, 0x9E0) = 0x0;
    At<u64>(loc20, 0xC28) = 0x0;
    At<u64>(loc20, 0xC30) = 0x0;
    At<u32>(loc20, 0xC40) = 0xFFFFFFFF;
    At<u64>(loc20, 0x98) = 0x0;
    At<u64>(loc20, 0xA0) = 0x0;
    u32 m9;
    if ((u32)v0 == 0) {
        m9 = 0x0;
    } else {
        f64 v1 = At<f64>(a2, 0xEF8);
        f64 v2 = At<f64>(a2, 0xEF0);
        f64 v3 = At<f64>(a2, 0xEE8);
        u64 t0 = (u64)(v0 << 2);
        u64 v4 = At<u64>(a2, 0xF80);
        u64 v5 = At<u64>(a2, 0xF60);
        At<u64>(loc0, 0x8) = v4;
        At<void*>(loc0, 0x10) = self;
        f32 t1 = (f32)v1;
        f32 t2 = (f32)v2;
        f32 t3 = (f32)v3;
        At<void*>(loc0, 0x18) = (u8*)a2 + 0xF18;
        f32 t4 = -(t1);
        f32 t5 = -(t2);
        f32 t6 = -(t3);
        f64 t7 = (f64)t6;
        f64 t8 = (f64)t5;
        f64 t9 = (f64)t4;
        u32 m2;
        u64 l4 = (u64)((u64)a1 + 0x4);
        u64 l5 = t0;
        for (;;) {
            u32 v6 = At<u32>((void*)l4, 0x0);
            At<u32>(loc20, 0xC78) = 0x0;
            At<u32>(loc20, 0xC90) = 0x0;
            u64 t10 = (u64)((u64)v6 & 0x7FFull);
            At<u32>(loc20, 0xC98) = 0x0;
            At<u32>(loc20, 0x15A0) = 0x0;
            At<u32>(loc20, 0x15B8) = 0x0;
            u64 t11 = (u64)((u8*)self + 0x10) + (t10 << 3);
            u64 v7 = At<u64>((void*)t11, 0x0);
            At<u32>(loc20, 0x15C0) = 0x0;
            f32 v8 = At<f32>((void*)v7, 0xE0C);
            f32 v9 = At<f32>((void*)v7, 0xE10);
            f64 v10 = At<f64>((void*)v7, 0xDF0);
            f32 v11 = At<f32>((void*)v7, 0xE08);
            f32 v12 = At<f32>((void*)v7, 0xE14);
            f64 v13 = At<f64>((void*)v7, 0xDF8);
            f64 v14 = At<f64>((void*)v7, 0xE00);
            At<u32>(loc20, 0x1808) = 0x0;
            At<u32>(loc20, 0xC48) = 0x0;
            At<u32>(loc20, 0xC50) = 0x0;
            f32 t12 = v8 + v8;
            f32 t13 = v9 + v9;
            f64 t14 = v10 + t7;
            f32 t15 = v12 + v12;
            f64 t16 = v13 + t8;
            f64 t17 = v14 + t9;
            f32 t18 = v11 * t12;
            f32 t19 = v11 * t13;
            f32 t20 = v8 * t12;
            f32 t21 = t12 * v9;
            f32 t22 = t12 * v12;
            f32 t23 = v9 * t13;
            f32 t24 = (f32)t14;
            f32 t25 = v11 * t15;
            f32 t26 = t13 * v12;
            f32 t27 = v12 * t15;
            f32 t28 = (f32)t16;
            f32 t29 = (f32)t17;
            f32 t30 = 1.0f - t23;
            f32 t31 = t22 + t19;
            f32 t32 = 1.0f - t20;
            f32 t33 = t21 - t25;
            f32 t34 = t21 + t25;
            f32 t35 = t26 - t18;
            f32 t36 = t22 - t19;
            f32 t37 = t18 + t26;
            f32 t38 = t30 - t27;
            f32 t39 = t32 - t27;
            At<f32>(loc20, 0x40) = t31;
            At<f32>(loc20, 0x44) = t24;
            f32 t40 = t32 - t23;
            At<f32>(loc20, 0x50) = t35;
            At<f32>(loc20, 0x54) = t28;
            At<f32>(loc20, 0x58) = t36;
            At<f32>(loc20, 0x5C) = t37;
            At<f32>(loc20, 0x48) = t34;
            At<f32>(loc20, 0x4C) = t39;
            At<f32>(loc20, 0x60) = t40;
            At<f32>(loc20, 0x64) = t29;
            At<f32>(loc20, 0x38) = t38;
            At<f32>(loc20, 0x3C) = t33;
            u32 v15 = At<u32>((void*)v7, 0xC);
            if (v15 != 0x2u) {
                u64 v16 = At<u64>((void*)v7, 0xF60);
                u64 v17 = At<u64>(loc0, 0x18);
                u64 v18 = At<u64>((void*)v16, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                Pair2 p0 = ((Pair2 (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v19)(v16, a3, v17, t40, t28, t29, t34, t32, t36, t23, t37);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if ((((u32)r0 >> 0) & 1) != 0) {
                    u64 v20 = At<u64>((void*)v7, 0xF30);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x28);
                    u32 r1 = ((u32 (*)(u64))v22)(v20);
                    u64 v23 = At<u64>(a3, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x28);
                    Pair2 p2 = ((Pair2 (*)(void*))v24)(a3);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    u32 t41 = (u32)(r1 + ((u32)r2 << 2));
                    u64 t42 = (u64)(0xF080ull >> ((u64)t41 & 63));
                    if ((((u32)t42 >> 0) & 1) == 0) {
                        u64 t43 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t43;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m2 = 0x0;
                            break;
                        }
                    } else {
                        u64 t44 = (u64)(G_710179F410) + ((u64)t41 << 3);
                        u64 v25 = At<u64>((void*)t44, 0x0);
                        Pair2 p3 = ((Pair2 (*)(void*, void*, u64, void*, u64, void*))v25)(a3, a4, v20, (loc20 + 0x38), v5, (loc20 + 0xC48));
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            f64 v26 = At<f64>(a2, 0xDF0);  // cold
                            At<u32>(loc20, 0x68) = 0x0;  // cold
                            f64 v27 = At<f64>(a2, 0xEE8);  // cold
                            At<u32>(loc20, 0x70) = 0x0;  // cold
                            At<u32>(loc20, 0x98) = 0x0;  // cold
                            f64 v28 = At<f64>(a2, 0xEF0);  // cold
                            f64 v29 = At<f64>(a2, 0xEF8);  // cold
                            At<u32>(loc20, 0xB0) = 0x0;  // cold
                            At<u32>(loc20, 0xB8) = 0x0;  // cold
                            u64 v30 = At<u64>(loc0, 0x10);  // cold
                            f32 v31 = At<f32>(a4, 0xC);  // cold
                            At<u32>(loc20, 0x9C0) = 0x0;  // cold
                            At<u32>(loc20, 0x9D8) = 0x0;  // cold
                            f32 v32 = At<f32>(a4, 0x1C);  // cold
                            f64 t45 = v26 - v27;  // cold
                            f64 v33 = At<f64>(a2, 0xDF8);  // cold
                            At<u32>(loc20, 0x9E0) = 0x0;  // cold
                            At<u32>(loc20, 0xC28) = 0x0;  // cold
                            f32 v34 = At<f32>(a4, 0x2C);  // cold
                            f64 t46 = v33 - v28;  // cold
                            f64 v35 = At<f64>(a2, 0xE00);  // cold
                            f32 t47 = (f32)t45;  // cold
                            f64 t48 = v35 - v29;  // cold
                            f32 v36 = At<f32>((void*)v30, 0x0);  // cold
                            f32 t49 = (f32)t46;  // cold
                            f32 t50 = v31 - t47;  // cold
                            f32 t51 = 1.0f / v36;  // cold
                            f32 t52 = (f32)t48;  // cold
                            f32 t53 = v32 - t49;  // cold
                            f32 t54 = v34 - t52;  // cold
                            f32 t55 = t50 * t51;  // cold
                            f32 t56 = t53 * t51;  // cold
                            f32 t57 = t54 * t51;  // cold
                            At<f32>(loc0, 0x0) = t57;  // cold
                            At<f32>(loc0, 0x4) = t56;  // cold
                            Floats4f r4 = Fn_RotationToQuat(a4);  // cold
                            At<f32>(loc20, 0xC) = v34;  // cold
                            At<f32>(loc20, 0x10) = r4.f0;  // cold
                            f32 v37 = At<f32>(loc0, 0x4);  // cold
                            f32 v38 = At<f32>(loc0, 0x0);  // cold
                            At<f32>(loc20, 0x4) = v31;  // cold
                            At<f32>(loc20, 0x8) = v32;  // cold
                            At<f32>(loc20, 0x14) = r4.f1;  // cold
                            At<f32>(loc20, 0x18) = r4.f2;  // cold
                            u32 v39 = At<u32>(a2, 0x0);  // cold
                            u64 v40 = At<u64>(loc0, 0x8);  // cold
                            At<f32>(loc20, 0x1C) = r4.f3;  // cold
                            At<f32>(loc20, 0x20) = t55;  // cold
                            At<u64>(loc20, 0x2C) = 0x0;  // cold
                            At<f32>(loc20, 0x24) = v37;  // cold
                            At<f32>(loc20, 0x28) = v38;  // cold
                            At<u32>(loc20, 0x34) = 0x0;  // cold
                            At<u32>(loc20, 0x0) = v39;  // cold
                            u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                            u64 v42 = At<u64>((void*)v41, 0x10);  // cold
                            Pair2 p5 = ((Pair2 (*)(u64, u64, u64, void*, void*, void*, void*, f32, f32, f32, f32, f32))v42)(v40, v30, 0x0, (loc20 + 0x4), (loc20 + 0x0), (loc20 + 0xC48), (loc20 + 0x68), v38, r4.f1, r4.f2, r4.f3, v37);  // cold
                            u64 r5 = p5.x;  // cold
                            u64 y5 = p5.y;  // cold
                            if ((((u32)r5 >> 0) & 1) == 0) {  // cold
                                u64 t58 = (u64)(l5 - 0x4ull);  // cold
                                if (l5 != 0x4ull) {  // cold
                                    u64 nl4 = (u64)((u64)l4 + 0x4);  // cold
                                    u64 nl5 = t58;  // cold
                                    l4 = nl4;  // cold
                                    l5 = nl5;  // cold
                                    continue;
                                } else {
                                    m2 = 0x0;  // warm 1
                                    break;
                                }
                            } else {
                                m2 = 0x1;  // warm 2
                                break;
                            }
                        } else {
                            u64 t59 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t59;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m2 = 0x0;
                                break;
                            }
                        }
                    }
                } else {
                    u64 t60 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t60;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m2 = 0x0;
                        break;
                    }
                }
            } else {
                u64 v43 = At<u64>((void*)v7, 0xF30);
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x28);
                u32 r6 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v45)(v43, t40, t28, t29, t34, t32, t36, t23, t37);
                u64 v46 = At<u64>(a3, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x28);
                Pair2 p7 = ((Pair2 (*)(void*))v47)(a3);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                u32 t61 = (u32)(r6 + ((u32)r7 << 2));
                u64 t62 = (u64)(0xF080ull >> ((u64)t61 & 63));
                if ((((u32)t62 >> 0) & 1) == 0) {
                    u64 t63 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t63;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m2 = 0x0;
                        break;
                    }
                } else {
                    u64 t64 = (u64)(G_710179F410) + ((u64)t61 << 3);
                    u64 v48 = At<u64>((void*)t64, 0x0);
                    Pair2 p8 = ((Pair2 (*)(void*, void*, u64, void*, u64, void*))v48)(a3, a4, v43, (loc20 + 0x38), v5, (loc20 + 0xC48));
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if ((((u32)r8 >> 0) & 1) != 0) {
                        f64 v49 = At<f64>(a2, 0xDF0);  // warm 3
                        At<u32>(loc20, 0x68) = 0x0;  // warm 3
                        f64 v50 = At<f64>(a2, 0xEE8);  // warm 3
                        At<u32>(loc20, 0x70) = 0x0;  // warm 3
                        At<u32>(loc20, 0x98) = 0x0;  // warm 3
                        f64 v51 = At<f64>(a2, 0xEF0);  // warm 3
                        f64 v52 = At<f64>(a2, 0xEF8);  // warm 3
                        At<u32>(loc20, 0xB0) = 0x0;  // warm 3
                        At<u32>(loc20, 0xB8) = 0x0;  // warm 3
                        u64 v53 = At<u64>(loc0, 0x10);  // warm 3
                        f32 v54 = At<f32>(a4, 0xC);  // warm 3
                        At<u32>(loc20, 0x9C0) = 0x0;  // warm 3
                        At<u32>(loc20, 0x9D8) = 0x0;  // warm 3
                        f32 v55 = At<f32>(a4, 0x1C);  // warm 3
                        f64 t65 = v49 - v50;  // warm 3
                        f64 v56 = At<f64>(a2, 0xDF8);  // warm 3
                        At<u32>(loc20, 0x9E0) = 0x0;  // warm 3
                        At<u32>(loc20, 0xC28) = 0x0;  // warm 3
                        f32 v57 = At<f32>(a4, 0x2C);  // warm 3
                        f64 t66 = v56 - v51;  // warm 3
                        f64 v58 = At<f64>(a2, 0xE00);  // warm 3
                        f32 t67 = (f32)t65;  // warm 3
                        f64 t68 = v58 - v52;  // warm 3
                        f32 v59 = At<f32>((void*)v53, 0x0);  // warm 3
                        f32 t69 = (f32)t66;  // warm 3
                        f32 t70 = v54 - t67;  // warm 3
                        f32 t71 = 1.0f / v59;  // warm 3
                        f32 t72 = (f32)t68;  // warm 3
                        f32 t73 = v55 - t69;  // warm 3
                        f32 t74 = v57 - t72;  // warm 3
                        f32 t75 = t70 * t71;  // warm 3
                        f32 t76 = t73 * t71;  // warm 3
                        f32 t77 = t74 * t71;  // warm 3
                        At<f32>(loc0, 0x0) = t77;  // warm 3
                        At<f32>(loc0, 0x4) = t76;  // warm 3
                        Floats4f r9 = Fn_RotationToQuat(a4);  // warm 3
                        At<f32>(loc20, 0xC) = v57;  // warm 3
                        At<f32>(loc20, 0x10) = r9.f0;  // warm 3
                        f32 v60 = At<f32>(loc0, 0x4);  // warm 3
                        f32 v61 = At<f32>(loc0, 0x0);  // warm 3
                        At<f32>(loc20, 0x4) = v54;  // warm 3
                        At<f32>(loc20, 0x8) = v55;  // warm 3
                        At<f32>(loc20, 0x14) = r9.f1;  // warm 3
                        At<f32>(loc20, 0x18) = r9.f2;  // warm 3
                        u32 v62 = At<u32>(a2, 0x0);  // warm 3
                        u64 v63 = At<u64>(loc0, 0x8);  // warm 3
                        At<f32>(loc20, 0x1C) = r9.f3;  // warm 3
                        At<f32>(loc20, 0x20) = t75;  // warm 3
                        At<u64>(loc20, 0x2C) = 0x0;  // warm 3
                        At<f32>(loc20, 0x24) = v60;  // warm 3
                        At<f32>(loc20, 0x28) = v61;  // warm 3
                        At<u32>(loc20, 0x34) = 0x0;  // warm 3
                        At<u32>(loc20, 0x0) = v62;  // warm 3
                        u64 v64 = At<u64>((void*)v63, 0x0);  // warm 3
                        u64 v65 = At<u64>((void*)v64, 0x10);  // warm 3
                        Pair2 p10 = ((Pair2 (*)(u64, u64, u64, void*, void*, void*, void*, f32, f32, f32, f32, f32))v65)(v63, v53, 0x0, (loc20 + 0x4), (loc20 + 0x0), (loc20 + 0xC48), (loc20 + 0x68), v61, r9.f1, r9.f2, r9.f3, v60);  // warm 3
                        u64 r10 = p10.x;  // warm 3
                        u64 y10 = p10.y;  // warm 3
                        if ((((u32)r10 >> 0) & 1) == 0) {  // warm 3
                            u64 t78 = (u64)(l5 - 0x4ull);  // warm 3
                            if (l5 != 0x4ull) {  // warm 3
                                u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 3
                                u64 nl5 = t78;  // warm 3
                                l4 = nl4;  // warm 3
                                l5 = nl5;  // warm 3
                                continue;
                            } else {
                                m2 = 0x0;  // warm 4
                                break;
                            }
                        } else {
                            m2 = 0x1;  // warm 5
                            break;
                        }
                    } else {
                        u64 t79 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t79;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m2 = 0x0;
                            break;
                        }
                    }
                }
            }
        }
        m9 = m2;
    }
    u64 v66 = At<u64>(loc20, 0xC30);
    if (v66 != 0) {
        HeapFree((void*)v66);  // warm 6
    }
    u64 v73 = At<u64>(loc20, 0x9C8);
    if (v73 != 0) {
        HeapFree((void*)v73);  // warm 7
    }
    u64 v80 = At<u64>(loc20, 0xA0);
    if (v80 != 0) {
        HeapFree((void*)v80);  // warm 8
    }
    u64 v87 = At<u64>(loc20, 0x1810);
    if (v87 != 0) {
        HeapFree((void*)v87);  // warm 9
    }
    u64 v94 = At<u64>(loc20, 0x15A8);
    if (v94 != 0) {
        HeapFree((void*)v94);  // warm 10
    }
    u64 v101 = At<u64>(loc20, 0xC80);
    if (v101 != 0) {
        HeapFree((void*)v101);  // warm 11
    }
    return m9;
}
