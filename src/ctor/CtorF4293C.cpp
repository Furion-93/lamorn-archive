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

u64 Fn_7100127C28(void*) __asm__("Fn_7100127C28");
void Fn_7100127E60(void*, u32, void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100127E60");
u64 Fn_71006A5B30(u64, u64) __asm__("Fn_71006A5B30");
void Fn_7100803DBC(void*, void*, void*) __asm__("Fn_7100803DBC");
void Fn_7100B853FC(u64, void*) __asm__("Fn_7100B853FC");
Result Fn_7100DB9364(void*) __asm__("Fn_7100DB9364");
void Fn_7100DBA714(u64, f32) __asm__("Fn_7100DBA714");
void Fn_GetF42D18(void*) __asm__("_Z9GetF42D18P9ObjF42D18mmmmmmmffffffff");
Floats4f Fn_InitF42BD0(void*, u64, void*) __asm__("_Z10InitF42BD0P9ObjF42BD0PhS1_");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");

struct ObjF4293C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7100F4293C(ObjF4293C* self, u64 a1) __asm__("Fn_7100F4293C");

// 0x7100F4293C
u64 Fn_7100F4293C(ObjF4293C* self, u64 a1) {
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc48[0x2C8];
    alignas(16) u8 loc30[0x18];
    u64 v0 = self->mUnkC0;
    u64 m12;
    if (v0 == 0) {
        m12 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = self->mUnk30;
        u64 v3 = At<u64>((void*)v1, 0x38);
        u32 v4 = At<u32>((void*)v3, 0x44);
        u64 v5 = At<u64>((void*)v3, 0x3C);
        f32 v6 = At<f32>((void*)v2, 0x20);
        f32 v7 = At<f32>((void*)v2, 0x24);
        f32 t0 = v7 * 0.0f;
        f32 v8 = At<f32>((void*)v2, 0x18);
        f32 v9 = At<f32>((void*)v2, 0x1C);
        f32 t1 = v6 * 0.0f;
        At<u32>(loc48, 0x260) = v4;
        At<u64>(loc48, 0x258) = v5;
        At<u64>(loc20, 0x0) = (u64)__builtin_bit_cast(u32, v6);
        At<u64>(loc20, 0x8) = 0x0;
        f32 v10 = At<f32>(loc48, 0x258);
        f32 v11 = At<f32>(loc48, 0x25C);
        f32 v12 = At<f32>(loc48, 0x260);
        f32 t2 = v7 + v11;
        f32 t3 = v11 - v6;
        f32 t4 = t0 + v10;
        f32 t5 = t0 + v12;
        f32 t6 = t1 + v10;
        At<f32>(loc48, 0x254) = t5;
        f32 t7 = t1 + v12;
        At<f32>(loc48, 0x24C) = t4;
        At<f32>(loc48, 0x250) = t2;
        At<f32>(loc48, 0x240) = t6;
        At<f32>(loc48, 0x244) = t3;
        At<f32>(loc48, 0x248) = t7;
        Fn_InitSoundSegment((loc48 + 0x20C), (loc48 + 0x24C), (loc48 + 0x240));
        Floats4f r1 = Fn_InitF42BD0((loc48 + 0x1F8), a1, (loc48 + 0x20C));
        u32 v13 = (u32)At<u8>(loc48, 0x208);
        u64 m6;
        if (v13 == 0) {
            u64 r2 = Fn_71006A5B30(v0, 0x0);
            m6 = r2;
        } else {
            f32 v14 = At<f32>(loc48, 0x200);
            At<u32>(loc48, 0x1F4) = 0x41200000;
            u64 v15 = At<u64>((void*)v1, 0x38);
            f32 t8 = v9 * 0.5f;
            f32 t9 = v8 * 0.5f;
            f32 t10 = v14 + 0.0f;
            At<f32>(loc48, 0x1EC) = t9;
            At<f32>(loc48, 0x1F0) = t8;
            f32 v16 = At<f32>(loc48, 0x1F8);
            f32 v17 = At<f32>(loc48, 0x1FC);
            At<f32>(loc48, 0x40) = t10;
            f32 v18 = At<f32>((void*)v15, 0x28);
            f32 t11 = v17 + 1.0f;
            f32 t12 = v16 + 0.0f;
            At<f32>(loc48, 0x38) = t12;
            At<f32>(loc48, 0x3C) = t11;
            f32 v19 = At<f32>((void*)v15, 0x8);
            f32 v20 = At<f32>((void*)v15, 0x18);
            At<f32>(loc48, 0x8) = v18;
            At<f32>(loc48, 0x0) = v19;
            At<f32>(loc48, 0x4) = v20;
            new ((loc48 + 0x80)) Result(Fn_LookAt12CDEC((loc48 + 0x38), (loc48 + 0x258), (loc48 + 0x0), 1.9073486328125e-06f));
            Fn_7100803DBC((loc48 + 0x1B0), (loc48 + 0x80), (loc48 + 0x1EC));
            u64 v21 = At<u64>(loc20, 0x0);
            u64 v22 = At<u64>(loc20, 0x8);
            v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v23 = At<f32>(loc48, 0x204);
            At<u8>(loc48, 0x2A6) = 0xFF;
            f32 v24 = At<f32>(loc48, 0x1DC);
            At<void*>(loc48, 0x68) = (loc48 + 0x48);
            At<void*>(loc48, 0x30) = (loc48 + 0x10);
            At<u16>(loc48, 0x2A4) = 0x0;
            At<u32>(loc48, 0x38) = 0x0;
            f32 t14 = v23 - v7;
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0), t13, 0);
            At<f32>(loc48, 0x7C) = v24;
            At<u8>(loc48, 0x3C) = 0x0;
            v4f t16 = vcombine_f32(vget_low_f32(vrecpeq_f32(t15)), vdup_n_f32(0));
            At<u32>(loc48, 0x40) = 0x0;
            At<u64>(loc48, 0x58) = 0x0;
            At<u64>(loc48, 0x60) = 0x0;
            At<u32>(loc48, 0x0) = 0x0;
            At<u8>(loc48, 0x4) = 0x0;
            At<u32>(loc48, 0x8) = 0x0;
            v4f t17 = vcombine_f32(vget_low_f32(vrecpsq_f32(t16, t15)), vdup_n_f32(0));
            At<u64>(loc48, 0x20) = 0x0;
            At<u64>(loc48, 0x28) = 0x0;
            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t17)), vdup_n_f32(0));
            f32 v25 = At<f32>(loc48, 0x1CC);
            v4f t19 = vcombine_f32(vget_low_f32(vrecpsq_f32(t18, t15)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t19)), vdup_n_f32(0));
            f32 v26 = At<f32>(loc48, 0x1BC);
            f32 t21 = t14 * vgetq_lane_f32(t20, 0);
            At<f32>(loc48, 0x74) = v26;
            At<f32>(loc48, 0x78) = v25;
            f32 t22 = 0.0f - t21;
            f32 t23 = (t22 >= 0.0f) ? 0.0f : t21;
            f32 t24 = t23 + -1.0f;
            f32 t25 = 1.0f - t23;
            f32 t26 = (t24 >= 0.0f) ? 0.0f : t25;
            new ((loc30 + 0x0)) Result(Fn_7100DB9364((loc48 + 0x1B0)));
            Fn_7100127E60((loc48 + 0x80), 0x0, (loc48 + 0x74), (loc48 + 0x1B0), (loc48 + 0x2A4), (loc48 + 0x38), (loc48 + 0x0), (loc30 + 0x0), (loc48 + 0x1B0), 0x0, 0x0, 0x0, t26, 0.0f, 0.0f, 1.0f);
            Fn_GetF42D18((loc48 + 0x0));
            Fn_GetF42D18((loc48 + 0x38));
            Fn_7100B853FC(v0, (loc48 + 0x80));
            Fn_7100DBA714(v0, 1.0f);
            Fn_71006A5B30(v0, 0x1);
            u64 r12 = Fn_7100127C28((loc48 + 0x80));
            m6 = r12;
        }
        m12 = m6;
    }
    return m12;
}
