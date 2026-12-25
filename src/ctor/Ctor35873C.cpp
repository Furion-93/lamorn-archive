// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
Floats3f Fn_710035899C(void*, u64, void*) __asm__("Fn_710035899C");
Floats3f Fn_Get316F70(void*, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");

struct Obj35873C {
    u8 mData[1];
};

void Fn_710035873C(Obj35873C* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u32 a6, f32 f0, f32 f1) __asm__("Fn_710035873C");

// 0x710035873C
void Fn_710035873C(Obj35873C* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u32 a6, f32 f0, f32 f1) {
    alignas(4) u8 loc4[0xC];
    At<f32>(a2, 0x3C) = f1;
    At<u8>(a2, 0x40) = 0x1;
    f32 v0 = At<f32>(a5, 0x84);
    f32 v1 = At<f32>(a5, 0x88);
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    f32 v3 = At<f32>(a3, 0x0);
    f32 v4 = At<f32>(a3, 0x4);
    f32 t0 = v4 - v1;
    f32 v5 = At<f32>(a3, 0x8);
    f32 t1 = v3 - v0;
    f32 v6 = At<f32>(a5, 0x8C);
    f32 t2 = v5 - v6;
    f32 v7 = At<f32>(a5, 0x24);
    f32 t3 = t1 * v7;
    f32 t4 = t0 * v7;
    f32 t5 = t2 * v7;
    f32 t6 = 1.0f / f0;
    f32 t7 = t6 * t3;
    f32 t8 = t6 * t4;
    f32 t9 = t6 * t5;
    f32 t10 = __builtin_fabsf(t7);
    if (!(t10 < v2)) {
        f32 v8 = At<f32>(a5, 0xCC);
        f32 v9 = At<f32>(a5, 0xD0);
        f32 t11 = t8 + v9;
        f32 v10 = At<f32>(a5, 0xD4);
        u64 v11 = At<u64>(a5, 0x18);
        u64 t12 = (u64)(v11 | 0x1000ull);
        f32 t13 = t7 + v8;
        f32 t14 = t9 + v10;
        At<u64>(a5, 0x18) = t12;
        At<f32>(a5, 0xCC) = t13;
        At<f32>(a5, 0xD0) = t11;
        At<f32>(a5, 0xD4) = t14;
    } else {
        f32 t15 = __builtin_fabsf(t8);
        if (!(t15 < v2)) {
            f32 v12 = At<f32>(a5, 0xCC);
            f32 v13 = At<f32>(a5, 0xD0);
            f32 t16 = t8 + v13;
            f32 v14 = At<f32>(a5, 0xD4);
            u64 v15 = At<u64>(a5, 0x18);
            u64 t17 = (u64)(v15 | 0x1000ull);
            f32 t18 = t7 + v12;
            f32 t19 = t9 + v14;
            At<u64>(a5, 0x18) = t17;
            At<f32>(a5, 0xCC) = t18;
            At<f32>(a5, 0xD0) = t16;
            At<f32>(a5, 0xD4) = t19;
        } else {
            f32 t20 = __builtin_fabsf(t9);
            if (!(t20 < v2)) {
                f32 v16 = At<f32>(a5, 0xCC);
                f32 v17 = At<f32>(a5, 0xD0);
                f32 t21 = t8 + v17;
                f32 v18 = At<f32>(a5, 0xD4);
                u64 v19 = At<u64>(a5, 0x18);
                u64 t22 = (u64)(v19 | 0x1000ull);
                f32 t23 = t7 + v16;
                f32 t24 = t9 + v18;
                At<u64>(a5, 0x18) = t22;
                At<f32>(a5, 0xCC) = t23;
                At<f32>(a5, 0xD0) = t21;
                At<f32>(a5, 0xD4) = t24;
            }
        }
    }
    u64 t25 = (u64)(self) + 0x267Cull;
    u32 v20 = (u32)At<u8>((void*)t25, 0x0);
    if (!(v20 != 0)) {
        f32 v21 = At<f32>(a5, 0x90);
        f32 v22 = At<f32>(a5, 0x94);
        f32 v23 = At<f32>(a4, 0x0);
        f32 v24 = At<f32>(a4, 0x4);
        f32 v25 = At<f32>(a5, 0x98);
        f32 t26 = v24 - v22;
        f32 v26 = At<f32>(a4, 0x8);
        f32 t27 = v23 - v21;
        At<f32>(loc4, 0x0) = t27;
        At<f32>(loc4, 0x4) = t26;
        f32 t28 = v26 - v25;
        At<f32>(loc4, 0x8) = t28;
        Floats3f r0 = Fn_Get316F70(a5, (loc4 + 0x0));
        f32 t29 = __builtin_fabsf(r0.f0);
        f32 v27 = At<f32>(G_71013BEF94, 0);
        if (!(t29 < v27)) {
            f32 v28 = At<f32>(a5, 0xA8);
            f32 v29 = At<f32>(a5, 0xAC);
            f32 t30 = r0.f1 + v29;
            f32 v30 = At<f32>(a5, 0xB0);
            u64 v31 = At<u64>(a5, 0x18);
            u64 t31 = (u64)(v31 | 0x200ull);
            f32 t32 = r0.f0 + v28;
            f32 t33 = r0.f2 + v30;
            At<u64>(a5, 0x18) = t31;
            At<f32>(a5, 0xA8) = t32;
            At<f32>(a5, 0xAC) = t30;
            At<f32>(a5, 0xB0) = t33;
        } else {
            f32 t34 = __builtin_fabsf(r0.f1);
            if (!(t34 < v27)) {
                f32 v32 = At<f32>(a5, 0xA8);
                f32 v33 = At<f32>(a5, 0xAC);
                f32 t35 = r0.f1 + v33;
                f32 v34 = At<f32>(a5, 0xB0);
                u64 v35 = At<u64>(a5, 0x18);
                u64 t36 = (u64)(v35 | 0x200ull);
                f32 t37 = r0.f0 + v32;
                f32 t38 = r0.f2 + v34;
                At<u64>(a5, 0x18) = t36;
                At<f32>(a5, 0xA8) = t37;
                At<f32>(a5, 0xAC) = t35;
                At<f32>(a5, 0xB0) = t38;
            } else {
                f32 t39 = __builtin_fabsf(r0.f2);
                if (!(t39 < v27)) {
                    f32 v36 = At<f32>(a5, 0xA8);
                    f32 v37 = At<f32>(a5, 0xAC);
                    f32 t40 = r0.f1 + v37;
                    f32 v38 = At<f32>(a5, 0xB0);
                    u64 v39 = At<u64>(a5, 0x18);
                    u64 t41 = (u64)(v39 | 0x200ull);
                    f32 t42 = r0.f0 + v36;
                    f32 t43 = r0.f2 + v38;
                    At<u64>(a5, 0x18) = t41;
                    At<f32>(a5, 0xA8) = t42;
                    At<f32>(a5, 0xAC) = t40;
                    At<f32>(a5, 0xB0) = t43;
                }
            }
        }
    }
    if ((u32)a6 != 0x2u) {
        if (!((u32)a6 != 0x1u)) {  // cold
            f32 v40 = At<f32>(a5, 0xE4);  // cold
            f32 t44 = __builtin_fabsf(v40);  // cold
            if (t44 < v2) {  // cold
                f32 v41 = At<f32>(a5, 0xE8);  // cold
                f32 t45 = __builtin_fabsf(v41);  // cold
                if (!(t45 < v2)) {  // cold
                    At<u32>(a5, 0xEC) = 0x0;  // cold
                    At<u64>(a5, 0xE4) = 0x0;  // cold
                    u64 v42 = At<u64>(a5, 0x18);  // cold
                    u64 t46 = (u64)(v42 | 0x4000ull);  // cold
                    At<u64>(a5, 0x18) = t46;  // cold
                } else {
                    f32 v43 = At<f32>(a5, 0xEC);  // warm 1
                    f32 t47 = __builtin_fabsf(v43);  // warm 1
                    if (!(t47 < v2)) {  // warm 1
                        At<u32>(a5, 0xEC) = 0x0;  // cold
                        At<u64>(a5, 0xE4) = 0x0;  // cold
                        u64 v44 = At<u64>(a5, 0x18);  // cold
                        u64 t48 = (u64)(v44 | 0x4000ull);  // cold
                        At<u64>(a5, 0x18) = t48;  // cold
                    }
                }
            } else {
                At<u32>(a5, 0xEC) = 0x0;  // warm 1
                At<u64>(a5, 0xE4) = 0x0;  // warm 1
                u64 v45 = At<u64>(a5, 0x18);  // warm 1
                u64 t49 = (u64)(v45 | 0x4000ull);  // warm 1
                At<u64>(a5, 0x18) = t49;  // warm 1
            }
        }
    } else {
        Floats3f r1 = Fn_710035899C(self, a1, a5);
        f32 v46 = At<f32>(a5, 0xE4);
        f32 t50 = __builtin_fabsf(v46 - r1.f0);
        if (t50 < v2) {
            f32 v47 = At<f32>(a5, 0xE8);  // warm 1
            f32 t51 = __builtin_fabsf(v47 - r1.f1);  // warm 1
            if (!(t51 < v2)) {  // warm 1
                At<f32>(a5, 0xE4) = r1.f0;  // warm 1
                At<f32>(a5, 0xE8) = r1.f1;  // warm 1
                At<f32>(a5, 0xEC) = r1.f2;  // warm 1
                u64 v48 = At<u64>(a5, 0x18);  // warm 1
                u64 t52 = (u64)(v48 | 0x4000ull);  // warm 1
                At<u64>(a5, 0x18) = t52;  // warm 1
            } else {
                f32 v49 = At<f32>(a5, 0xEC);  // warm 1
                f32 t53 = __builtin_fabsf(v49 - r1.f2);  // warm 1
                if (!(t53 < v2)) {  // warm 1
                    At<f32>(a5, 0xE4) = r1.f0;  // warm 1
                    At<f32>(a5, 0xE8) = r1.f1;  // warm 1
                    At<f32>(a5, 0xEC) = r1.f2;  // warm 1
                    u64 v50 = At<u64>(a5, 0x18);  // warm 1
                    u64 t54 = (u64)(v50 | 0x4000ull);  // warm 1
                    At<u64>(a5, 0x18) = t54;  // warm 1
                }
            }
        } else {
            At<f32>(a5, 0xE4) = r1.f0;
            At<f32>(a5, 0xE8) = r1.f1;
            At<f32>(a5, 0xEC) = r1.f2;
            u64 v51 = At<u64>(a5, 0x18);
            u64 t55 = (u64)(v51 | 0x4000ull);
            At<u64>(a5, 0x18) = t55;
        }
    }
    u64 v52 = At<u64>(a3, 0x0);
    u32 v53 = At<u32>(a3, 0x8);
    At<u16>(a2, 0x5E) = 0x0;
    At<u32>(a2, 0x8) = v53;
    At<u64>(a2, 0x0) = v52;
    u64 v54 = At<u64>(a5, 0xE4);
    u32 v55 = At<u32>(a5, 0xEC);
    At<u64>(a2, 0x4C) = v54;
    u32 v56 = (u32)At<u8>(a2, 0x58);
    At<u32>(a2, 0x54) = v55;
    if (!(v56 != 0)) {
        At<u8>(a2, 0x58) = 0x1;
    }
}
