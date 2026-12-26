// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 kRotationEps[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
Floats3f Fn_710035899C(void*, u64, void*) __asm__("Fn_710035899C");
Floats3f Get316F70(void*, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");

struct Obj35873C;

struct Arg2_35873C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x30];
    f32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
    u8 mPad41[0x13];
    u32 mUnk54;  // 0x54
    u8 mUnk58;  // 0x58
    u8 mPad59[0x5];
    u16 mUnk5E;  // 0x5E
};

struct Arg3_35873C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg4_35873C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg5_35873C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x4];
    f32 mUnk24;  // 0x24
    u8 mPad28[0x5C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    u8 mPad9C[0xC];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    u8 mPadB4[0x18];
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0xC];
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

void Fn_710035873C(Obj35873C* self, u64 a1, Arg2_35873C* a2, Arg3_35873C* a3, Arg4_35873C* a4, Arg5_35873C* a5,
                   u32 a6, f32 f0, f32 f1) __asm__("Fn_710035873C");

// 0x710035873C
void Fn_710035873C(Obj35873C* self, u64 a1, Arg2_35873C* a2, Arg3_35873C* a3, Arg4_35873C* a4, Arg5_35873C* a5,
                   u32 a6, f32 f0, f32 f1) {
    alignas(4) u8 loc4[0xC];
    a2->mUnk3C = f1;
    a2->mUnk40 = 1;
    f32 v0 = a5->mUnk84;
    f32 v1 = a5->mUnk88;
    f32 v2 = At<f32>(kNearlyEqualEps, 0);
    f32 v3 = a3->mUnk00;
    f32 t0 = a3->mUnk04 - v1;
    f32 v5 = a3->mUnk08;
    f32 t1 = v3 - v0;
    f32 t2 = v5 - a5->mUnk8C;
    f32 v7 = a5->mUnk24;
    f32 t3 = t1 * v7;
    f32 t4 = t0 * v7;
    f32 t5 = t2 * v7;
    f32 t6 = 1.0f / f0;
    f32 t7 = t6 * t3;
    f32 t8 = t6 * t4;
    f32 t9 = t6 * t5;
    if (!(__builtin_fabsf(t7) < v2)) {
        f32 v8 = a5->mUnkCC;
        f32 t11 = t8 + a5->mUnkD0;
        f32 v10 = a5->mUnkD4;
        u64 v11 = a5->mUnk18;
        u64 t12 = v11 | 0x1000ull;
        f32 t13 = t7 + v8;
        f32 t14 = t9 + v10;
        a5->mUnk18 = t12;
        a5->mUnkCC = t13;
        a5->mUnkD0 = t11;
        a5->mUnkD4 = t14;
    } else {
        if (!(__builtin_fabsf(t8) < v2)) {
            f32 v12 = a5->mUnkCC;
            f32 t16 = t8 + a5->mUnkD0;
            f32 v14 = a5->mUnkD4;
            u64 v15 = a5->mUnk18;
            u64 t17 = v15 | 0x1000ull;
            f32 t18 = t7 + v12;
            f32 t19 = t9 + v14;
            a5->mUnk18 = t17;
            a5->mUnkCC = t18;
            a5->mUnkD0 = t16;
            a5->mUnkD4 = t19;
        } else {
            if (!(__builtin_fabsf(t9) < v2)) {
                f32 v16 = a5->mUnkCC;
                f32 t21 = t8 + a5->mUnkD0;
                f32 v18 = a5->mUnkD4;
                u64 v19 = a5->mUnk18;
                u64 t22 = v19 | 0x1000ull;
                f32 t23 = t7 + v16;
                f32 t24 = t9 + v18;
                a5->mUnk18 = t22;
                a5->mUnkCC = t23;
                a5->mUnkD0 = t21;
                a5->mUnkD4 = t24;
            }
        }
    }
    u8* t25 = (u8*)((u64)(self) + 0x267Cull);
    if (At<u8>(t25, 0) == 0) {
        f32 v21 = a5->mUnk90;
        f32 v22 = a5->mUnk94;
        f32 v23 = a4->mUnk00;
        f32 v24 = a4->mUnk04;
        f32 v25 = a5->mUnk98;
        f32 t26 = v24 - v22;
        f32 v26 = a4->mUnk08;
        At<f32>(loc4, 0) = v23 - v21;
        At<f32>(loc4, 0x4) = t26;
        At<f32>(loc4, 0x8) = v26 - v25;
        Floats3f r0 = Get316F70(a5, loc4);
        f32 t29 = __builtin_fabsf(r0.f0);
        f32 v27 = At<f32>(kRotationEps, 0);
        if (!(t29 < v27)) {
            f32 v28 = a5->mUnkA8;
            f32 t30 = r0.f1 + a5->mUnkAC;
            f32 v30 = a5->mUnkB0;
            u64 v31 = a5->mUnk18;
            u64 t31 = v31 | 0x200ull;
            f32 t32 = r0.f0 + v28;
            f32 t33 = r0.f2 + v30;
            a5->mUnk18 = t31;
            a5->mUnkA8 = t32;
            a5->mUnkAC = t30;
            a5->mUnkB0 = t33;
        } else {
            if (!(__builtin_fabsf(r0.f1) < v27)) {
                f32 v32 = a5->mUnkA8;
                f32 t35 = r0.f1 + a5->mUnkAC;
                f32 v34 = a5->mUnkB0;
                u64 v35 = a5->mUnk18;
                u64 t36 = v35 | 0x200ull;
                f32 t37 = r0.f0 + v32;
                f32 t38 = r0.f2 + v34;
                a5->mUnk18 = t36;
                a5->mUnkA8 = t37;
                a5->mUnkAC = t35;
                a5->mUnkB0 = t38;
            } else {
                if (!(__builtin_fabsf(r0.f2) < v27)) {
                    f32 v36 = a5->mUnkA8;
                    f32 t40 = r0.f1 + a5->mUnkAC;
                    f32 v38 = a5->mUnkB0;
                    u64 v39 = a5->mUnk18;
                    u64 t41 = v39 | 0x200ull;
                    f32 t42 = r0.f0 + v36;
                    f32 t43 = r0.f2 + v38;
                    a5->mUnk18 = t41;
                    a5->mUnkA8 = t42;
                    a5->mUnkAC = t40;
                    a5->mUnkB0 = t43;
                }
            }
        }
    }
    if ((u32)a6 != 2) {
        if ((u32)a6 == 1) {  // cold
            if (__builtin_fabsf(a5->mUnkE4) < v2) {  // cold
                if (!(__builtin_fabsf(a5->mUnkE8) < v2)) {  // cold
                    a5->mUnkEC = 0;  // cold
                    At<u64>(a5, 0xE4) = 0;  // cold
                    u64 v42 = a5->mUnk18;  // cold
                    a5->mUnk18 = v42 | 0x4000ull;  // cold
                } else {
                    if (!(__builtin_fabsf(At<f32>(a5, 0xEC)) < v2)) {  // warm 1
                        a5->mUnkEC = 0;  // cold
                        At<u64>(a5, 0xE4) = 0;  // cold
                        u64 v44 = a5->mUnk18;  // cold
                        a5->mUnk18 = v44 | 0x4000ull;  // cold
                    }
                }
            } else {
                a5->mUnkEC = 0;  // warm 1
                At<u64>(a5, 0xE4) = 0;  // warm 1
                u64 v45 = a5->mUnk18;  // warm 1
                a5->mUnk18 = v45 | 0x4000ull;  // warm 1
            }
        }
    } else {
        Floats3f r1 = Fn_710035899C(self, a1, a5);
        if (__builtin_fabsf(a5->mUnkE4 - r1.f0) < v2) {
            if (!(__builtin_fabsf(a5->mUnkE8 - r1.f1) < v2)) {  // warm 1
                a5->mUnkE4 = r1.f0;  // warm 1
                a5->mUnkE8 = r1.f1;  // warm 1
                At<f32>(a5, 0xEC) = r1.f2;  // warm 1
                u64 v48 = a5->mUnk18;  // warm 1
                a5->mUnk18 = v48 | 0x4000ull;  // warm 1
            } else {
                if (!(__builtin_fabsf(At<f32>(a5, 0xEC) - r1.f2) < v2)) {  // warm 1
                    a5->mUnkE4 = r1.f0;  // warm 1
                    a5->mUnkE8 = r1.f1;  // warm 1
                    At<f32>(a5, 0xEC) = r1.f2;  // warm 1
                    u64 v50 = a5->mUnk18;  // warm 1
                    a5->mUnk18 = v50 | 0x4000ull;  // warm 1
                }
            }
        } else {
            a5->mUnkE4 = r1.f0;
            a5->mUnkE8 = r1.f1;
            At<f32>(a5, 0xEC) = r1.f2;
            u64 v51 = a5->mUnk18;
            a5->mUnk18 = v51 | 0x4000ull;
        }
    }
    u64 v52 = At<u64>(a3, 0);
    u32 v53 = At<u32>(a3, 0x8);
    a2->mUnk5E = 0;
    a2->mUnk08 = v53;
    a2->mUnk00 = v52;
    u64 v54 = At<u64>(a5, 0xE4);
    u32 v55 = a5->mUnkEC;
    At<u64>(a2, 0x4C) = v54;
    u32 v56 = (u32)a2->mUnk58;
    a2->mUnk54 = v55;
    if (v56 == 0) {
        a2->mUnk58 = 1;
    }
}
