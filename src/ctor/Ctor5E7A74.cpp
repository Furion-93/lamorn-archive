// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, u64) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj5E7A74 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret5E7A74 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret5E7A74 Fn_71005E7A74(Obj5E7A74* self, u8* a1, u8* a2) __asm__("Fn_71005E7A74");

// 0x71005E7A74
Ret5E7A74 Fn_71005E7A74(Obj5E7A74* self, u8* a1, u8* a2) {
    alignas(4) u8 frame[0xC0];
    alignas(8) u8 loc10[0x8];
    Ret5E7A74 ret;
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x60);
    if (v1 != 0) {
        f32 v2 = At<f32>(a2, 0x0);
        f32 v3 = At<f32>(a2, 0x4);
        u64 v4 = At<u64>(a2, 0x0);
        At<void*>(frame, 0x8) = &ret;
        At<u64>(loc10, 0x0) = (u64)(u64)a1;
        f32 v5 = At<f32>(a2, 0x8);
        At<void*>(frame, 0xB8) = self;
        f32 t0 = v3 * -0.0f;
        At<u64>(frame, 0x50) = v4;
        u32 v6 = At<u32>(a2, 0x8);
        f32 t1 = v5 * -0.0f;
        At<u32>(frame, 0x58) = v6;
        u64 v7 = At<u64>(G_71013BFA88, 0);
        u32 v8 = At<u32>(G_71013BFA88, 0x8);
        f32 t2 = v5 + t0;
        f32 t3 = __builtin_elementwise_fma(v2, 0.0f, t1);
        f32 t4 = __builtin_elementwise_fma(v3, 0.0f, -(v2));
        At<u32>(frame, 0x68) = v8;
        At<u64>(frame, 0x60) = v7;
        f32 v9 = At<f32>(G_71013BEE0C, 0);
        At<f32>(frame, 0x40) = t2;
        At<f32>(frame, 0x44) = t3;
        At<f32>(frame, 0x48) = t4;
        u64 r0 = Fn_Vec3NearlyEqual(a2, (frame + 0x60), v9);
        if ((((u32)r0 >> 0) & 1) != 0) {
            u64 v10 = At<u64>(G_71013BFAA0, 0);
            u32 v11 = At<u32>(G_71013BFAA0, 0x8);
            At<u64>(frame, 0x40) = v10;
            At<u32>(frame, 0x48) = v11;
        } else {
            u32 t5 = __builtin_bit_cast(u32, t2);
            u32 t6 = (u32)(0x7F800000u & ~ t5);
            u32 t7 = __builtin_bit_cast(u32, t3);
            u32 t8 = __builtin_bit_cast(u32, t4);
            u32 t9 = (u32)(t7 & 0x7F800000u);
            u32 t10 = (u32)(t8 & 0x7F800000u);
            if (((t6 != 0x0u) ? t9 != 0x7F800000u : 0) ? t10 == 0x7F800000u : 1) {
                u64 v12 = At<u64>(G_71013BFAA0, 0);
                u32 v13 = At<u32>(G_71013BFAA0, 0x8);
                At<u64>(frame, 0x40) = v12;
                At<u32>(frame, 0x48) = v13;
            } else {
                f32 t11 = t3 * t3;
                f32 t12 = __builtin_elementwise_fma(t2, t2, t11);
                f32 v14 = At<f32>(G_71013BE960, 0);
                f32 t13 = __builtin_elementwise_fma(t4, t4, t12);
                if (t13 >= v14) {
                    Fn_NormalizeInPlace66BAEC((frame + 0x40));
                } else {
                    u64 v15 = At<u64>(G_71013BFAA0, 0);
                    u32 v16 = At<u32>(G_71013BFAA0, 0x8);
                    At<u64>(frame, 0x40) = v15;
                    At<u32>(frame, 0x48) = v16;
                }
            }
        }
        f32 v17 = At<f32>(frame, 0x58);
        f32 v18 = At<f32>(frame, 0x48);
        f32 v19 = At<f32>(frame, 0x50);
        f32 v20 = At<f32>(frame, 0x54);
        f32 t14 = -(v18 * v19);
        f32 v21 = At<f32>(frame, 0x40);
        f32 v22 = At<f32>(frame, 0x44);
        f32 t15 = -(v22 * v17);
        f32 t16 = __builtin_elementwise_fma(v20, v18, t15);
        f32 t17 = __builtin_elementwise_fma(v17, v21, t14);
        f32 t18 = -(v21 * v20);
        f32 t19 = __builtin_elementwise_fma(v19, v22, t18);
        u32 t20 = __builtin_bit_cast(u32, t16);
        At<f32>(frame, 0x34) = t16;
        At<f32>(frame, 0x38) = t17;
        At<f32>(frame, 0x3C) = t19;
        if (!((u32)(0x7F800000u & (u32)~t20) == 0)) {
            u32 t21 = __builtin_bit_cast(u32, t17);
            if (!((u32)(0x7F800000u & (u32)~t21) == 0)) {
                u32 t22 = __builtin_bit_cast(u32, t19);
                u32 t23 = (u32)(t22 & 0x7F800000u);
                if (!(t23 == 0x7F800000u)) {
                    f32 t24 = t17 * t17;
                    f32 t25 = __builtin_elementwise_fma(t16, t16, t24);
                    f32 v23 = At<f32>(G_71013BE960, 0);
                    f32 t26 = __builtin_elementwise_fma(t19, t19, t25);
                    if (!(!(t26 >= v23))) {
                        Fn_NormalizeInPlace66BAEC((frame + 0x34));
                    }
                }
            }
        }
        u64 v24 = At<u64>(frame, 0xB8);
        u64 v25 = At<u64>((void*)v24, 0x30);
        u32 v26 = At<u32>((void*)v25, 0x60);
        u32 t27 = (u32)(v26 - 0x1u);
        if (t27 > 0x5u) {
            u64 v27 = At<u64>(loc10, 0x0);
            f32 v28 = At<f32>((void*)v27, 0x0);
            f32 v29 = At<f32>((void*)v27, 0x4);
            f32 v30 = At<f32>((void*)v27, 0x8);
            ret.mUnk08 = 0x0;
            ret.mUnk18 = 0x0;
            ret.mUnk00 = 0x3F800000;
            ret.mUnk10 = 0x3F80000000000000;
            ret.mUnk20 = 0x0;
            ret.mUnk28 = 0x3F800000;
            ret.mUnk1C = v29;
            ret.mUnk0C = v28;
            ret.mUnk2C = v30;
        } else {
            f32 t28 = -(v22);
            f32 t29 = -(v18);
            f32 t30 = -(v21);
            void* m43;
            void* m44;
            void* m45;
            switch (t27) {
            case 0:
                {
                    f32 v31 = At<f32>(frame, 0x34);
                    f32 v32 = At<f32>(frame, 0x38);
                    f32 v33 = At<f32>(frame, 0x3C);
                    f32 t31 = -(v32);
                    f32 t32 = -(v31);
                    At<f32>(frame, 0x28) = t32;
                    At<f32>(frame, 0x2C) = t31;
                    f32 t33 = -(v33);
                    At<f32>(frame, 0x30) = t33;
                    m43 = (frame + 0x40);
                    m44 = (frame + 0x50);
                    m45 = (frame + 0x28);
                }
                break;
            case 1:
                {
                    f32 t34 = -(v19);
                    f32 t35 = -(v20);
                    f32 t36 = -(v17);
                    At<f32>(frame, 0x28) = t34;
                    At<f32>(frame, 0x2C) = t35;
                    At<f32>(frame, 0x30) = t36;
                    m43 = (frame + 0x40);
                    m44 = (frame + 0x28);
                    m45 = (frame + 0x34);
                }
                break;
            case 2:
                {
                    m43 = (frame + 0x40);
                    m44 = (frame + 0x34);
                    m45 = (frame + 0x50);
                }
                break;
            case 3:
                {
                    At<f32>(frame, 0x28) = t30;
                    At<f32>(frame, 0x2C) = t28;
                    f32 t37 = -(v20);
                    f32 t38 = -(v17);
                    At<f32>(frame, 0x30) = t29;
                    f32 t39 = -(v19);
                    At<f32>(frame, 0x1C) = t39;
                    At<f32>(frame, 0x20) = t37;
                    At<f32>(frame, 0x24) = t38;
                    m43 = (frame + 0x28);
                    m44 = (frame + 0x34);
                    m45 = (frame + 0x1C);
                }
                break;
            case 4:
                {
                    At<f32>(frame, 0x28) = t30;
                    At<f32>(frame, 0x2C) = t28;
                    At<f32>(frame, 0x30) = t29;
                    m43 = (frame + 0x50);
                    m44 = (frame + 0x34);
                    m45 = (frame + 0x28);
                }
                break;
            case 5:
                {
                    f32 t40 = -(v19);
                    f32 t41 = -(v20);
                    f32 t42 = -(v17);
                    At<f32>(frame, 0x28) = t40;
                    At<f32>(frame, 0x2C) = t41;
                    At<f32>(frame, 0x30) = t42;
                    m43 = (frame + 0x28);
                    m44 = (frame + 0x34);
                    m45 = (frame + 0x40);
                }
                break;
            }
            u64 v34 = At<u64>(loc10, 0x0);
            new (&ret) Result(Fn_MatrixFromColumns650EBC(m43, m44, m45, v34));
        }
    } else {
        f32 v35 = At<f32>(a1, 0x0);
        f32 v36 = At<f32>(a1, 0x4);
        f32 v37 = At<f32>(a1, 0x8);
        ret.mUnk08 = 0x0;
        ret.mUnk18 = 0x0;
        ret.mUnk00 = 0x3F800000;
        ret.mUnk10 = 0x3F80000000000000;
        ret.mUnk20 = 0x0;
        ret.mUnk28 = 0x3F800000;
        ret.mUnk1C = v36;
        ret.mUnk0C = v35;
        ret.mUnk2C = v37;
    }
    return ret;
}
