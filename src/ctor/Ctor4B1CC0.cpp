// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710179F490[] __asm__("g_710179F490");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");

struct Obj4B1CC0 {
    u8 mData[1];
};

u32 Init4B1CC0(Obj4B1CC0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6);

// 0x71004B1CC0
u32 Init4B1CC0(Obj4B1CC0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6) {
    alignas(4) u8 loc4[0x2AC];
    At<u32>(a6, 0x0) = 0x0;
    u64 v0 = At<u64>(a1, 0x0);
    At<u32>(loc4, 0x30) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((loc4 + 0x0)) Result(((Result (*)(void*, u64))v1)(a1, a2));
    At<u32>(loc4, 0x248) = (u32)a5;
    Fn_71001E1E60((u8*)self + 0x1E190, (loc4 + 0x0), (loc4 + 0x248), a4, (loc4 + 0x30));
    u64 v2 = (u64)(s32)At<u32>(loc4, 0x30);
    if ((u32)v2 != 0) {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = (u64)(u64)(loc4 + 0x34);
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            u64 t1 = (u64)((u64)v3 & 0x7FFull);
            u64 t2 = (u64)((u8*)self + 0x10) + (t1 << 3);
            u64 v4 = At<u64>((void*)t2, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x168);
            f64 v6 = At<f64>((void*)v4, 0x28);
            f64 v7 = At<f64>((void*)v4, 0x30);
            f64 v8 = At<f64>((void*)v4, 0x120);
            f64 v9 = At<f64>((void*)v4, 0x128);
            f64 t3 = v7 - v9;
            f64 v10 = At<f64>((void*)v4, 0x130);
            f32 v11 = At<f32>((void*)v4, 0x48);
            f32 v12 = At<f32>((void*)v4, 0x4C);
            f32 t4 = v12 + v12;
            f64 t5 = v6 - v8;
            f64 v13 = At<f64>((void*)v4, 0x38);
            f32 t6 = v11 + v11;
            f32 t7 = (f32)t3;
            f64 t8 = v13 - v10;
            f32 v14 = At<f32>((void*)v4, 0x40);
            f32 v15 = At<f32>((void*)v4, 0x44);
            f32 t9 = (f32)t5;
            f32 t10 = v15 + v15;
            f32 t11 = v14 * t6;
            f32 t12 = (f32)t8;
            f32 t13 = v15 * t10;
            f32 t14 = t10 * v11;
            f32 t15 = v11 * t6;
            f32 t16 = v14 * t10;
            f32 t17 = v14 * t4;
            f32 t18 = t10 * v12;
            f32 t19 = t6 * v12;
            f32 t20 = v12 * t4;
            f32 t21 = 1.0f - t15;
            f32 t22 = 1.0f - t13;
            f32 t23 = t14 - t17;
            f32 t24 = t18 + t11;
            f32 t25 = t14 + t17;
            f32 t26 = t19 - t16;
            f32 t27 = t18 - t11;
            f32 t28 = t16 + t19;
            f32 t29 = t21 - t20;
            f32 t30 = t22 - t20;
            f32 t31 = t22 - t15;
            At<f32>(loc4, 0x8) = t24;
            At<f32>(loc4, 0xC) = t9;
            At<f32>(loc4, 0x18) = t26;
            At<f32>(loc4, 0x1C) = t7;
            At<f32>(loc4, 0x20) = t27;
            At<f32>(loc4, 0x24) = t28;
            At<f32>(loc4, 0x0) = t29;
            At<f32>(loc4, 0x4) = t23;
            At<f32>(loc4, 0x10) = t25;
            At<f32>(loc4, 0x14) = t30;
            At<f32>(loc4, 0x28) = t31;
            At<f32>(loc4, 0x2C) = t12;
            u64 v16 = At<u64>((void*)v5, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x28);
            u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v17)(v5, t9, t7, t12, t25, t31, t27, t15, t30);
            u64 v18 = At<u64>(a1, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x28);
            u32 r3 = ((u32 (*)(void*))v19)(a1);
            u32 t32 = (u32)(r2 + (r3 << 2));
            u64 t33 = (u64)(0xF080ull >> ((u64)t32 & 63));
            if (!((((u32)t33 >> 0) & 1) == 0)) {
                u64 t34 = (u64)(G_710179F490) + ((u64)t32 << 3);
                u64 v20 = At<u64>((void*)t34, 0x0);
                u32 r4 = ((u32 (*)(void*, u64, u64, void*, u64))v20)(a1, a2, v5, (loc4 + 0x0), a3);
                if (!(((r4 >> 0) & 1) == 0)) {
                    u64 v21 = (u64)(s32)At<u32>(a6, 0x0);
                    if (!((s32)(u32)v21 > (s32)0x7Fu)) {
                        u64 t35 = (u64)((u64)(u64)a6 + (v21 << 2));
                        At<u32>((void*)t35, 0x4) = v3;
                        u32 v22 = At<u32>(a6, 0x0);
                        u32 t36 = (u32)(v22 + 0x1u);
                        At<u32>(a6, 0x0) = t36;
                    }
                }
            }
            u64 t37 = (u64)(l1 - 0x4ull);
            if (l1 == 0x4ull) {
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = t37;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
    }
    u32 v23 = At<u32>(a6, 0x0);
    u32 t38 = (u32)((v23 != 0x0u) ? 1 : 0);
    return t38;
}
