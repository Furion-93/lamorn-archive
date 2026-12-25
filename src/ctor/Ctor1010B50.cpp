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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
f32 Fn_RayPlaneDistance69FDC4(void*, void*, void*) __asm__("_Z22RayPlaneDistance69FDC4PK11Plane69FDC4PK11Vec3_69FDC4S4_");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj1010B50 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

u32 Init1010B50(Obj1010B50* self, u8* a1, u64 a2);

// 0x7101010B50
u32 Init1010B50(Obj1010B50* self, u8* a1, u64 a2) {
    alignas(8) u8 loc48[0x48];
    alignas(4) u8 loc3C[0xC];
    alignas(4) u8 locC[0x30];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    At<u64>(loc48, 0x3C) = 0xBF80000000000000;
    f32 v2 = G_71013BEEAC;
    At<u32>(loc48, 0x44) = 0x0;
    f32 t0 = __builtin_elementwise_fma(v0, 0.0f, -v1);
    f32 v3 = At<f32>(a1, 0x8);
    f32 t1 = __builtin_elementwise_fma(v3, 0.0f, t0);
    f32 t2 = __builtin_fabsf(t1);
    if (!(t2 < v2)) {
        f32 v4 = self->mUnk00;
        f32 v5 = self->mUnk08;
        f32 v6 = self->mUnk0C;
        f32 v7 = self->mUnk10;
        f32 v8 = self->mUnk14;
        f32 t3 = v6 - v4;
        f32 t4 = v8 - v5;
        At<f32>(loc48, 0x18) = v6;
        At<f32>(loc48, 0x1C) = v7;
        f32 t5 = t3 * 0.5f;
        f32 t6 = t4 * 0.5f;
        f32 t7 = v4 + t5;
        f32 t8 = v5 + t6;
        At<f32>(loc48, 0x2C) = v8;
        At<f32>(loc48, 0x30) = t7;
        At<f32>(loc48, 0x34) = v7;
        At<f32>(loc48, 0x38) = t8;
        At<f32>(loc48, 0x24) = t7;
        At<f32>(loc48, 0x28) = v7;
        At<f32>(loc48, 0x20) = t8;
        f32 r0 = Fn_RayPlaneDistance69FDC4(a1, (loc48 + 0x30), (loc48 + 0x3C));
        f32 r1 = Fn_RayPlaneDistance69FDC4(a1, (loc48 + 0x24), (loc48 + 0x3C));
        f32 r2 = Fn_RayPlaneDistance69FDC4(a1, (loc48 + 0x18), (loc48 + 0x3C));
        f32 v9 = At<f32>(loc48, 0x3C);
        f32 v10 = At<f32>(loc48, 0x40);
        f32 v11 = At<f32>(loc48, 0x44);
        f32 t9 = r0 * v10;
        f32 t10 = r1 * v10;
        f32 t11 = r2 * v10;
        f32 t12 = r0 * v9;
        f32 t13 = r0 * v11;
        f32 t14 = r1 * v9;
        f32 t15 = r1 * v11;
        f32 t16 = r2 * v9;
        f32 t17 = r2 * v11;
        f32 v12 = At<f32>(loc48, 0x30);
        f32 v13 = At<f32>(loc48, 0x34);
        f32 t18 = t9 + v13;
        f32 t19 = t12 + v12;
        f32 v14 = At<f32>(loc48, 0x38);
        f32 t20 = t13 + v14;
        f32 v15 = At<f32>(loc48, 0x24);
        f32 v16 = At<f32>(loc48, 0x28);
        At<f32>(loc48, 0xC) = t19;
        At<f32>(loc48, 0x10) = t18;
        f32 t21 = t10 + v16;
        f32 t22 = t14 + v15;
        f32 v17 = At<f32>(loc48, 0x2C);
        At<f32>(loc48, 0x14) = t20;
        f32 t23 = t21 - t18;
        f32 t24 = t15 + v17;
        f32 v18 = At<f32>(loc48, 0x18);
        f32 v19 = At<f32>(loc48, 0x1C);
        f32 t25 = t22 - t19;
        f32 t26 = t11 + v19;
        f32 t27 = t16 + v18;
        f32 v20 = At<f32>(loc48, 0x20);
        f32 t28 = t24 - t20;
        At<f32>(loc48, 0x0) = t25;
        At<f32>(loc48, 0x4) = t23;
        f32 t29 = t26 - t18;
        f32 t30 = t17 + v20;
        f32 t31 = t27 - t19;
        At<f32>(loc48, 0x8) = t28;
        f32 t32 = t30 - t20;
        At<f32>(loc3C, 0x0) = t31;
        At<f32>(loc3C, 0x4) = t29;
        At<f32>(loc3C, 0x8) = t32;
        new ((locC + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc48 + 0x0), (loc3C + 0x0), a1, (loc48 + 0xC)));
        Fn_memcpy(a2, (locC + 0x0), 0x30);
    }
    u32 t33 = (u32)((!(t2 < v2)) ? 1 : 0);
    return t33;
}
