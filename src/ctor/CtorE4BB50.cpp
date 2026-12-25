// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
Result Fn_7100270884(void*, void*, void*) __asm__("Fn_7100270884");
u64 Fn_7100B447E0(void*, void*, void*) __asm__("Fn_7100B447E0");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct ObjE4BB50 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x20];
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

u32 InitE4BB50(ObjE4BB50* self, u64 a1, u8* a2);

// 0x7100E4BB50
u32 InitE4BB50(ObjE4BB50* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x100];
    u64 v0 = At<u64>(a2, 0x10);
    u64 v1 = At<u64>(a2, 0x20);
    u64 v2 = At<u64>((void*)v0, 0x20);
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x0);
    u64 v4 = (u64)(s32)self->mUnk08;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x88u);
    u64 t1 = (u64)(t0 + 0x8ull);
    new ((frame + 0x70)) Result(Fn_InvertMatrix34(t1));
    u64 v5 = At<u64>(a2, 0x20);
    u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x88u);
    f32 v6 = At<f32>((void*)t2, 0x14);
    f32 v7 = At<f32>((void*)t2, 0x24);
    f32 v8 = At<f32>((void*)t2, 0x34);
    At<f32>(frame, 0x58) = v6;
    At<f32>(frame, 0x5C) = v7;
    At<f32>(frame, 0x60) = v8;
    Floats3f r1 = Fn_Mtx34MulPoint((frame + 0x70), (frame + 0x58));
    f32 v9 = At<f32>((void*)t0, 0x48);
    f32 v10 = At<f32>((void*)t0, 0x4C);
    f32 v11 = At<f32>((void*)t0, 0x50);
    f32 t3 = r1.f1 * v10;
    f32 t4 = v9 * r1.f0;
    At<f32>(frame, 0x64) = t4;
    At<f32>(frame, 0x68) = t3;
    f32 t5 = r1.f2 * v11;
    At<f32>(frame, 0x6C) = t5;
    Floats3f r2 = Fn_Normalized((frame + 0x64));
    At<f32>(frame, 0x4) = r2.f0;
    At<f32>(frame, 0x8) = r2.f1;
    At<f32>(frame, 0xC) = r2.f2;
    Floats3f r3 = Fn_Normalized((frame + 0x4));
    At<f32>(frame, 0x64) = r3.f0;
    At<f32>(frame, 0x68) = r3.f1;
    At<f32>(frame, 0x6C) = r3.f2;
    u64 r4 = Fn_7100B447E0((u8*)self + 0x14, G_71013BFAA0, (frame + 0x64));
    u64 m3;
    if ((((u32)r4 >> 0) & 1) == 0) {
        m3 = 0x0;
    } else {
        u64 v12 = At<u64>(a2, 0x10);
        u64 v13 = At<u64>(a2, 0x20);
        u64 v14 = At<u64>((void*)v12, 0x20);
        u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x8);
        u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x14);
        u64 t6 = (u64)(v13 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x88u);
        u64 t7 = (u64)(v13 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x88u);
        f32 v17 = At<f32>((void*)t6, 0x14);
        f32 v18 = At<f32>((void*)t6, 0x24);
        f32 v19 = At<f32>((void*)t6, 0x34);
        At<f32>(frame, 0x64) = v17;
        At<f32>(frame, 0x68) = v18;
        At<f32>(frame, 0x6C) = v19;
        f32 v20 = At<f32>((void*)t7, 0x14);
        f32 v21 = At<f32>((void*)t7, 0x24);
        f32 v22 = At<f32>((void*)t7, 0x34);
        u64 v23 = (u64)(s32)self->mUnk10;
        u64 t8 = (u64)(v13 + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x88u);
        At<f32>(frame, 0x58) = v20;
        At<f32>(frame, 0x5C) = v21;
        At<f32>(frame, 0x60) = v22;
        u64 t9 = (u64)(t8 + 0x8ull);
        new ((frame + 0x70)) Result(Fn_InvertMatrix34(t9));
        Floats3f r6 = Fn_Mtx34MulPoint((frame + 0x70), (frame + 0x58));
        f32 v24 = At<f32>((void*)t8, 0x48);
        f32 v25 = At<f32>((void*)t8, 0x4C);
        f32 t10 = r6.f1 * v25;
        f32 t11 = v24 * r6.f0;
        f32 v26 = At<f32>((void*)t8, 0x50);
        f32 t12 = r6.f2 * v26;
        Floats3f r7 = Fn_Mtx34MulPoint((frame + 0x70), (frame + 0x64));
        f32 v27 = At<f32>((void*)t8, 0x48);
        f32 v28 = At<f32>((void*)t8, 0x4C);
        f32 v29 = At<f32>((void*)t8, 0x50);
        f32 t13 = r7.f1 * v28;
        f32 t14 = v27 * r7.f0;
        f32 t15 = r7.f2 * v29;
        f32 t16 = t10 + t13;
        f32 t17 = t10 - t13;
        f32 t18 = t11 + t14;
        f32 t19 = t12 + t15;
        f32 t20 = t11 - t14;
        f32 t21 = t16 * 0.5f;
        f32 t22 = t18 * 0.5f;
        f32 t23 = t19 * 0.5f;
        At<f32>(frame, 0x4) = t20;
        At<f32>(frame, 0x8) = t17;
        f32 t24 = t12 - t15;
        At<f32>(frame, 0x4C) = t22;
        At<f32>(frame, 0x50) = t21;
        At<f32>(frame, 0x54) = t23;
        At<f32>(frame, 0xC) = t24;
        Floats3f r8 = Fn_Normalized((frame + 0x4));
        At<f32>(frame, 0x40) = r8.f0;
        At<f32>(frame, 0x44) = r8.f1;
        At<f32>(frame, 0x48) = r8.f2;
        Floats3f r9 = Fn_Normalized((frame + 0x4C));
        f32 t25 = -(r9.f1 * r8.f2);
        f32 t26 = __builtin_elementwise_fma(r8.f1, r9.f2, t25);
        f32 t27 = -(r9.f2 * r8.f0);
        f32 t28 = __builtin_elementwise_fma(r8.f2, r9.f0, t27);
        At<f32>(frame, 0x4) = t26;
        At<f32>(frame, 0x8) = t28;
        [[gnu::nodebug]] f32 t29 = -(r9.f0 * r8.f1);
        [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(r8.f0, r9.f1, t29);
        At<f32>(frame, 0xC) = t30;
        Floats3f r10 = Fn_Normalized((frame + 0x4));
        At<f32>(frame, 0x28) = r10.f0;
        At<f32>(frame, 0x2C) = r10.f1;
        f32 t31 = -(r8.f1 * r10.f2);
        f32 t32 = __builtin_elementwise_fma(r10.f1, r8.f2, t31);
        At<f32>(frame, 0x30) = r10.f2;
        f32 t33 = -(r8.f2 * r10.f0);
        f32 t34 = __builtin_elementwise_fma(r10.f2, r8.f0, t33);
        [[gnu::nodebug]] f32 t35 = -(r8.f0 * r10.f1);
        [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(r10.f0, r8.f1, t35);
        At<f32>(frame, 0x4) = t32;
        At<f32>(frame, 0x8) = t34;
        At<f32>(frame, 0xC) = t36;
        Floats3f r11 = Fn_Normalized((frame + 0x4));
        At<f32>(frame, 0x34) = r11.f0;
        At<f32>(frame, 0x38) = r11.f1;
        At<f32>(frame, 0x3C) = r11.f2;
        new ((frame + 0x4)) Result(Fn_7100270884((frame + 0x40), (frame + 0x34), (frame + 0x28)));
        Floats4f r13 = Fn_RotationToQuat113A7C((frame + 0x4));
        self->mUnk34 = r13.f0;
        self->mUnk38 = r13.f1;
        u64 v30 = (u64)(s32)self->mUnk0C;
        self->mUnk3C = r13.f2;
        self->mUnk40 = r13.f3;
        u64 v31 = At<u64>(a2, 0x20);
        u64 t37 = (u64)(v31 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x88u);
        u64 t38 = (u64)(t37 + 0x8ull);
        new ((frame + 0x70)) Result(Fn_InvertMatrix34(t38));
        f32 v32 = At<f32>((void*)t8, 0x14);
        f32 v33 = At<f32>((void*)t8, 0x24);
        f32 v34 = At<f32>((void*)t8, 0x34);
        At<f32>(frame, 0x4C) = v32;
        At<f32>(frame, 0x50) = v33;
        At<f32>(frame, 0x54) = v34;
        Floats3f r15 = Fn_Mtx34MulPoint((frame + 0x70), (frame + 0x4C));
        f32 v35 = At<f32>((void*)t37, 0x48);
        f32 v36 = At<f32>((void*)t37, 0x4C);
        f32 v37 = At<f32>((void*)t37, 0x50);
        f32 t39 = r15.f1 * v36;
        f32 t40 = v35 * r15.f0;
        At<f32>(frame, 0x4) = t40;
        At<f32>(frame, 0x8) = t39;
        [[gnu::nodebug]] f32 t41 = r15.f2 * v37;
        At<f32>(frame, 0xC) = t41;
        Floats3f r16 = Fn_Normalized((frame + 0x4));
        At<f32>(frame, 0x4C) = r16.f0;
        At<f32>(frame, 0x50) = r16.f1;
        At<f32>(frame, 0x54) = r16.f2;
        u64 r17 = Fn_7100B447E0((u8*)self + 0x24, G_71013BFAA0, (frame + 0x4C));
        u64 m2;
        if ((((u32)r17 >> 0) & 1) == 0) {
            m2 = 0x0;
        } else {
            u64 v38 = self->mUnk48;
            u64 v39 = At<u64>((void*)v38, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x8);
            u64 r18 = ((u64 (*)(u64, u64, void*))v40)(v38, a1, a2);
            u64 m1;
            if ((((u32)r18 >> 0) & 1) == 0) {
                m1 = 0x0;
            } else {
                u64 v41 = self->mUnk50;
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                u64 r19 = ((u64 (*)(u64, u64, void*))v43)(v41, a1, a2);
                u64 m0;
                if ((((u32)r19 >> 0) & 1) == 0) {
                    m0 = 0x0;
                } else {
                    u64 v44 = self->mUnk58;
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x8);
                    u64 r20 = ((u64 (*)(u64, u64, void*))v46)(v44, a1, a2);
                    m0 = r20;
                }
                m1 = m0;
            }
            m2 = m1;
        }
        m3 = m2;
    }
    u32 t42 = (u32)((u32)m3 & 0x1u);
    return t42;
}
