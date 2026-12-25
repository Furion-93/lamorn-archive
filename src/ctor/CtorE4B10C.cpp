// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE4B10C {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Fn_7100E4B10C(ObjE4B10C* self, u64 a1, u8* a2) __asm__("Fn_7100E4B10C");

// 0x7100E4B10C
u32 Fn_7100E4B10C(ObjE4B10C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x140];
    u64 v0 = At<u64>(a2, 0x10);
    u64 v1 = At<u64>(a2, 0x20);
    u64 v2 = At<u64>((void*)v0, 0x20);
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x20);
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x2C);
    u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x8);
    u64 v6 = (u64)(s32)At<u32>((void*)v2, 0x14);
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x88u);
    u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x88u);
    u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x88u);
    u64 t3 = (u64)(v1 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x88u);
    f32 v7 = At<f32>((void*)t0, 0x14);
    f32 v8 = At<f32>((void*)t0, 0x24);
    f32 v9 = At<f32>((void*)t0, 0x34);
    f32 v10 = At<f32>((void*)t1, 0x14);
    f32 v11 = At<f32>((void*)t1, 0x24);
    f32 v12 = At<f32>((void*)t1, 0x34);
    f32 v13 = At<f32>((void*)t2, 0x34);
    f32 v14 = At<f32>((void*)t3, 0x34);
    f32 v15 = At<f32>((void*)t2, 0x14);
    f32 t4 = v7 + v10;
    f32 v16 = At<f32>((void*)t3, 0x14);
    f32 v17 = At<f32>((void*)t2, 0x24);
    f32 v18 = At<f32>((void*)t3, 0x24);
    f32 t5 = v8 + v11;
    f32 t6 = v9 + v12;
    f32 t7 = v13 + v14;
    f32 t8 = v10 - v7;
    f32 t9 = v11 - v8;
    f32 t10 = v15 + v16;
    f32 t11 = v17 + v18;
    f32 t12 = t4 * 0.5f;
    f32 t13 = t5 * 0.5f;
    f32 t14 = t6 * 0.5f;
    f32 t15 = t7 * 0.5f;
    At<f32>(frame, 0x60) = t8;
    At<f32>(frame, 0x64) = t9;
    f32 t16 = v12 - v9;
    f32 t17 = t10 * 0.5f;
    f32 t18 = t11 * 0.5f;
    At<f32>(frame, 0x11C) = t15;
    At<f32>(frame, 0xB4) = t12;
    At<f32>(frame, 0xB8) = t13;
    At<f32>(frame, 0xBC) = t14;
    At<f32>(frame, 0x68) = t16;
    Floats3f r0 = Fn_Normalized((frame + 0x60));
    f32 v19 = At<f32>(frame, 0x11C);
    f32 t19 = t17 - t12;
    f32 t20 = t18 - t13;
    At<f32>(frame, 0xA8) = r0.f0;
    At<f32>(frame, 0xAC) = r0.f1;
    At<f32>(frame, 0xB0) = r0.f2;
    f32 t21 = v19 - t14;
    f32 t22 = -(t20 * r0.f2);
    f32 t23 = __builtin_elementwise_fma(r0.f1, t21, t22);
    f32 t24 = -(t21 * r0.f0);
    f32 t25 = __builtin_elementwise_fma(r0.f2, t19, t24);
    f32 t26 = -(t19 * r0.f1);
    f32 t27 = __builtin_elementwise_fma(r0.f0, t20, t26);
    At<f32>(frame, 0x60) = t23;
    At<f32>(frame, 0x64) = t25;
    At<f32>(frame, 0x68) = t27;
    Floats3f r1 = Fn_Normalized((frame + 0x60));
    At<f32>(frame, 0x90) = r1.f0;
    At<f32>(frame, 0x94) = r1.f1;
    f32 t28 = -(r0.f1 * r1.f2);
    f32 t29 = __builtin_elementwise_fma(r1.f1, r0.f2, t28);
    At<f32>(frame, 0x98) = r1.f2;
    f32 t30 = -(r0.f2 * r1.f0);
    f32 t31 = __builtin_elementwise_fma(r1.f2, r0.f0, t30);
    f32 t32 = -(r0.f0 * r1.f1);
    f32 t33 = __builtin_elementwise_fma(r1.f0, r0.f1, t32);
    At<f32>(frame, 0x60) = t29;
    At<f32>(frame, 0x64) = t31;
    At<f32>(frame, 0x68) = t33;
    Floats3f r2 = Fn_Normalized((frame + 0x60));
    At<f32>(frame, 0x9C) = r2.f0;
    At<f32>(frame, 0xA0) = r2.f1;
    At<f32>(frame, 0xA4) = r2.f2;
    new ((frame + 0x60)) Result(Fn_MatrixFromColumns650EBC((frame + 0xA8), (frame + 0x9C), (frame + 0x90), (frame + 0xB4)));
    u64 v20 = (u64)(s32)self->mUnk04;
    u64 v21 = At<u64>(a2, 0x20);
    u64 t34 = (u64)(v21 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x88u);
    u64 t35 = (u64)(t34 + 0x8ull);
    Fn_memcpy((frame + 0x30), t35, 0x30);
    new ((frame + 0x0)) Result(Fn_InvertMatrix34((frame + 0x60)));
    new ((u8*)self + 0x10) Result(Fn_Mtx34Mul5712F8((frame + 0x0), (frame + 0x30)));
    u64 v22 = self->mUnk40;
    u64 v23 = At<u64>((void*)v22, 0x0);
    u64 v24 = At<u64>((void*)v23, 0x8);
    u64 r7 = ((u64 (*)(u64, u64, void*))v24)(v22, a1, a2);
    u64 m1;
    if ((((u32)r7 >> 0) & 1) == 0) {
        m1 = 0x0;
    } else {
        u64 v25 = self->mUnk48;
        u64 v26 = At<u64>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x8);
        u64 r8 = ((u64 (*)(u64, u64, void*))v27)(v25, a1, a2);
        u64 m0;
        if ((((u32)r8 >> 0) & 1) == 0) {
            m0 = 0x0;
        } else {
            u64 v28 = self->mUnk50;
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x8);
            u64 r9 = ((u64 (*)(u64, u64, void*))v30)(v28, a1, a2);
            m0 = r9;
        }
        m1 = m0;
    }
    u32 t36 = (u32)((u32)m1 & 0x1u);
    return t36;
}
