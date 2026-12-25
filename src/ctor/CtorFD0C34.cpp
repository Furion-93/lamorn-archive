// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern const f32 G_71013BE530 __asm__("g_71013BE530");
extern u8 G_71013BEC88[] __asm__("g_71013BEC88");
extern u8 G_71013BECC8[] __asm__("g_71013BECC8");
extern const f32 G_71013BED4C __asm__("g_71013BED4C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
u32 Fn_710008A2E0(void*, u64, void*, void*, void*, void*, void*, void*) __asm__("Fn_710008A2E0");
bool Fn_7100184AD0(void*, void*, void*) __asm__("Fn_7100184AD0");
void Fn_71009086F8(void*, void*, void*, void*) __asm__("Fn_71009086F8");
void Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjFD0C34 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

u32 InitFD0C34(ObjFD0C34* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x7100FD0C34
u32 InitFD0C34(ObjFD0C34* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(8) u8 frame[0x19D0];
    f64 v0 = At<f64>(a2, 0xDF0);
    f64 v1 = At<f64>(a2, 0xEE8);
    f64 v2 = At<f64>(a2, 0xEF8);
    f32 v3 = At<f32>(a3, 0xC);
    f64 t0 = v0 - v1;
    f64 v4 = At<f64>(a2, 0xE00);
    f32 v5 = At<f32>(a3, 0x2C);
    f64 t1 = v4 - v2;
    f32 t2 = (f32)t0;
    f32 t3 = (f32)t1;
    f32 t4 = v3 - t2;
    f32 t5 = v5 - t3;
    At<f32>(frame, 0xD50) = t4;
    At<f32>(frame, 0xD54) = t5;
    f32 r0 = Fn_Vec2Length((frame + 0xD50));
    f32 v6 = self->mUnk14;
    At<f32>(frame, 0xD50) = t4;
    At<f32>(frame, 0xD54) = t5;
    f32 t6 = r0 * v6;
    f32 v7 = self->mUnk0C;
    f32 t7 = t6 - v7;
    f32 t8 = (t7 >= 0.0f) ? t6 : v7;
    f32 r1 = Fn_Vec2Length((frame + 0xD50));
    f32 v8 = self->mUnk10;
    f32 v9 = self->mUnk08;
    At<void*>(frame, 0x16B8) = (frame + 0xDA4);
    At<u32>(frame, 0x16C0) = 0x0;
    At<void*>(frame, 0x1920) = (frame + 0x16CC);
    u64 v10 = At<u64>(a2, 0xF80);
    At<void*>(frame, 0xD90) = (frame + 0xD5C);
    f32 t9 = r1 * v8;
    At<void*>(frame, 0x1B0) = (frame + 0x17C);
    At<u32>(frame, 0x1928) = 0xFFFFFFFF;
    At<u32>(frame, 0xAE0) = 0x0;
    At<u32>(frame, 0xD48) = 0xFFFFFFFF;
    At<u32>(frame, 0xD50) = 0x0;
    At<u8>(frame, 0xD54) = 0x0;
    f32 t10 = t9 - v9;
    At<u32>(frame, 0xD58) = 0x0;
    At<u64>(frame, 0xD80) = 0x0;
    At<u64>(frame, 0xD88) = 0x0;
    At<u32>(frame, 0xD98) = 0x0;
    At<u8>(frame, 0xD9C) = 0x0;
    At<u32>(frame, 0xDA0) = 0x0;
    f32 t11 = (t10 >= 0.0f) ? t9 : v9;
    v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x16A8) = 0x0;
    At<u64>(frame, 0x16B0) = 0x0;
    At<u8>(frame, 0x16C4) = 0x0;
    f32 v11 = At<f32>(a1, 0x0);
    v4f t13 = vsetq_lane_f32(v11, t12, 0);
    At<u32>(frame, 0x16C8) = 0x0;
    At<u64>(frame, 0x1910) = 0x0;
    At<u64>(frame, 0x1918) = 0x0;
    v4f t14 = vcombine_f32(vget_low_f32(vrecpeq_f32(t13)), vdup_n_f32(0));
    At<u32>(frame, 0x170) = 0x0;
    At<u8>(frame, 0x174) = 0x0;
    At<u32>(frame, 0x178) = 0x0;
    At<u64>(frame, 0x1A0) = 0x0;
    At<u64>(frame, 0x1A8) = 0x0;
    At<u32>(frame, 0x1B8) = 0x0;
    At<u8>(frame, 0x1BC) = 0x0;
    At<u32>(frame, 0x1C0) = 0x0;
    At<u64>(frame, 0xAC8) = 0x0;
    At<u64>(frame, 0xAD0) = 0x0;
    At<void*>(frame, 0xAD8) = (frame + 0x1C4);
    At<u8>(frame, 0xAE4) = 0x0;
    At<u32>(frame, 0xAE8) = 0x0;
    At<u64>(frame, 0xD30) = 0x0;
    At<u64>(frame, 0xD38) = 0x0;
    At<void*>(frame, 0xD40) = (frame + 0xAEC);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
    f32 t15 = t11 * 0.0f;
    At<f32>(frame, 0xD0) = t15;
    At<f32>(frame, 0xD4) = t11;
    At<f32>(frame, 0xD8) = t15;
    new ((frame + 0x140)) Result(Fn_TranslationMatrix((frame + 0xD0)));
    u64 v12 = At<u64>(a2, 0x168);
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x10);
    new ((frame + 0x128)) Result(((Result (*)(u64, void*))v14)(v12, a3));
    f32 v15 = At<f32>(frame, 0x128);
    f32 v16 = G_71013BE530;
    f32 v17 = At<f32>(frame, 0x12C);
    f32 v18 = At<f32>(frame, 0x130);
    At<f32>(frame, 0x110) = v15;
    f32 v19 = At<f32>(G_71013BEC88, 0);
    f32 v20 = At<f32>(frame, 0x134);
    At<f32>(frame, 0x114) = v17;
    At<f32>(frame, 0x118) = v18;
    At<f32>(frame, 0x11C) = v20;
    f32 t16 = t11 + v16;
    f32 v21 = At<f32>(frame, 0x13C);
    At<f32>(frame, 0x124) = v21;
    f32 t17 = v17 + v19;
    u32 v22 = At<u32>(a2, 0x4);
    At<u32>(frame, 0x48) = v22;
    At<f32>(frame, 0x198C) = t16;
    At<f32>(frame, 0x120) = t17;
    Fn_71009086F8((frame + 0xD0), (frame + 0x48), (u8*)a2 + 0x150, (frame + 0x110));
    u64 t18 = (u64)((u64)(u64)a2 + 0x1B80ull);
    u32 r5 = Fn_710008A2E0(a1, t18, a2, (frame + 0xD0), (frame + 0x140), G_71013BFA94, (frame + 0xD50), (frame + 0x198C));
    bool m81;
    if (r5 == 0) {
        goto tail0;
    }
    {
        u64 v23 = At<u64>(frame, 0x0);
        u64 v24 = At<u64>(frame, 0x8);
        f32 v25 = At<f32>(a3, 0xC);
        f32 t19 = t11 * __builtin_bit_cast(f32, (u32)v23);
        f32 v26 = At<f32>(a3, 0x1C);
        f32 t20 = -(t11 * __builtin_bit_cast(f32, (u32)v23));
        f32 t21 = t19 * 0.0f;
        f32 v27 = At<f32>(a3, 0x2C);
        Floats4f r6 = Fn_RotationToQuat(a3);
        u32 v28 = At<u32>(a2, 0x0);
        At<f32>(frame, 0x48) = v25;
        At<f32>(frame, 0x4C) = v26;
        At<f32>(frame, 0x50) = v27;
        At<f32>(frame, 0x54) = r6.f0;
        At<f32>(frame, 0x58) = r6.f1;
        At<f32>(frame, 0x5C) = r6.f2;
        At<f32>(frame, 0x60) = r6.f3;
        At<f32>(frame, 0x64) = t21;
        At<f32>(frame, 0x68) = t20;
        At<f32>(frame, 0x6C) = t21;
        At<u64>(frame, 0x70) = 0x0;
        At<u32>(frame, 0x78) = 0x0;
        At<u32>(frame, 0x14) = v28;
        u64 v29 = At<u64>((void*)v10, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x10);
        bool r7 = ((bool (*)(u64, void*, u64, void*, void*, void*, void*))v30)(v10, a1, 0x0, (frame + 0x48), (frame + 0x14), (frame + 0xD50), (frame + 0x170));
        f32 m0;
        bool m19;
        if (!r7) {
            At<f32>(frame, 0x198C) = t11;
            goto tail0;
        }
        {
            if (!(r5 == 0x1u)) {
                f32 v31 = At<f32>(frame, 0x198C);
                f32 t22 = t11 - v31;
                f32 t23 = t22 + v16;
                m0 = t23;
                goto tail1;
            }
            m19 = 0x0;
            goto tail2;
        }
        tail1:;
        {
            f32 t24 = m0 * 0.0f;
            At<f32>(frame, 0xA0) = t24;
            At<f32>(frame, 0xA4) = m0;
            At<f32>(frame, 0xA8) = t24;
            new ((frame + 0x14)) Result(Fn_TranslationMatrix((frame + 0xA0)));
            new ((frame + 0x48)) Result(Fn_Mtx34Mul5712F8((frame + 0x14), a3));
            bool r10 = Fn_7100184AD0(a1, a2, (frame + 0x48));
            if (!((u64)a4 == 0)) {
                if (!(r10)) {
                    Fn_memcpy(a4, (frame + 0x48), 0x30);
                }
            }
            bool t25 = !r10;
            m19 = t25;
        }
        tail2:;
        m81 = m19;
        goto tail3;
    }
    tail0:;
    {
        f32 t26 = t8 * 0.0f;
        f32 v32 = G_71013BED4C;
        At<u32>(frame, 0xD50) = 0x0;
        At<u32>(frame, 0xD58) = 0x0;
        At<u32>(frame, 0xD80) = 0x0;
        f32 t27 = t8 + v32;
        At<u32>(frame, 0xD98) = 0x0;
        At<u32>(frame, 0xDA0) = 0x0;
        At<u32>(frame, 0x16A8) = 0x0;
        At<u32>(frame, 0x16C0) = 0x0;
        At<u32>(frame, 0x16C8) = 0x0;
        At<u32>(frame, 0x1910) = 0x0;
        At<f32>(frame, 0x50) = t26;
        At<f32>(frame, 0x1988) = t27;
        f32 t28 = -(t8);
        At<f32>(frame, 0x48) = t26;
        At<f32>(frame, 0x4C) = t28;
        new ((frame + 0xA0)) Result(Fn_TranslationMatrix((frame + 0x48)));
        f32 v33 = At<f32>(frame, 0x134);
        f32 v34 = At<f32>(frame, 0x138);
        f32 v35 = At<f32>(G_71013BECC8, 0);
        f32 v36 = At<f32>(frame, 0x130);
        At<f32>(frame, 0x90) = v36;
        At<f32>(frame, 0x94) = v33;
        f32 v37 = At<f32>(frame, 0x128);
        f32 v38 = At<f32>(frame, 0x13C);
        At<f32>(frame, 0x98) = v34;
        At<f32>(frame, 0x9C) = v38;
        f32 t29 = v34 + v35;
        u32 v39 = At<u32>(a2, 0x4);
        At<u32>(frame, 0x14) = v39;
        At<f32>(frame, 0x88) = v37;
        At<f32>(frame, 0x8C) = t29;
        Fn_71009086F8((frame + 0x48), (frame + 0x14), (u8*)a2 + 0x150, (frame + 0x88));
        u32 r14 = Fn_710008A2E0(a1, t18, a2, (frame + 0x48), (frame + 0xA0), G_71013BFA88, (frame + 0xD50), (frame + 0x1988));
        bool m66;
        if (r14 == 0) {
            goto tail4;
        }
        {
            u64 v40 = At<u64>(frame, 0x0);
            u64 v41 = At<u64>(frame, 0x8);
            f32 v42 = At<f32>(a3, 0xC);
            f32 t30 = t8 * __builtin_bit_cast(f32, (u32)v40);
            f32 v43 = At<f32>(a3, 0x1C);
            f32 v44 = At<f32>(a3, 0x2C);
            f32 t31 = -(t8 * __builtin_bit_cast(f32, (u32)v40));
            f32 t32 = t30 * 0.0f;
            Floats4f r15 = Fn_RotationToQuat(a3);
            u32 v45 = At<u32>(a2, 0x0);
            At<f32>(frame, 0x14) = v42;
            At<f32>(frame, 0x18) = v43;
            At<f32>(frame, 0x1C) = v44;
            At<f32>(frame, 0x20) = r15.f0;
            At<f32>(frame, 0x24) = r15.f1;
            At<f32>(frame, 0x28) = r15.f2;
            At<f32>(frame, 0x2C) = r15.f3;
            At<f32>(frame, 0x30) = t32;
            At<f32>(frame, 0x34) = t31;
            At<f32>(frame, 0x38) = t32;
            At<u64>(frame, 0x3C) = 0x0;
            At<u32>(frame, 0x44) = 0x0;
            At<u32>(frame, 0x10) = v45;
            u64 v46 = At<u64>((void*)v10, 0x0);
            u64 v47 = At<u64>((void*)v46, 0x10);
            bool r16 = ((bool (*)(u64, void*, u64, void*, void*, void*, void*))v47)(v10, a1, 0x0, (frame + 0x14), (frame + 0x10), (frame + 0xD50), (frame + 0x170));
            if (!r16) {
                goto tail4;
            }
            f32 v48 = At<f32>(frame, 0x1988);
            f32 t33 = t8 - v48;
            f32 t34 = t33 + v16;
            f32 t35 = -(t34);
            f32 t36 = t35 * 0.0f;
            At<f32>(frame, 0xA0) = t36;
            At<f32>(frame, 0xA4) = t35;
            At<f32>(frame, 0xA8) = t36;
            new ((frame + 0x14)) Result(Fn_TranslationMatrix((frame + 0xA0)));
            new ((frame + 0x48)) Result(Fn_Mtx34Mul5712F8((frame + 0x14), a3));
            bool r19 = Fn_7100184AD0(a1, a2, (frame + 0x48));
            if (!((u64)a4 == 0)) {
                if (!(r19)) {
                    Fn_memcpy(a4, (frame + 0x48), 0x30);
                }
            }
            bool t37 = !r19;
            m66 = t37;
            goto tail5;
        }
        tail4:;
        {
            m66 = 0x0;
        }
        tail5:;
        m81 = m66;
    }
    tail3:;
    Fn_FreeThreeBuffers((frame + 0x170));
    Fn_FreeThreeBuffers((frame + 0xD50));
    u32 t38 = m81;
    return t38;
}
