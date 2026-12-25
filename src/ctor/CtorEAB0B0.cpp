// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE160[] __asm__("g_71013BE160");
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
Result Fn_7100159000(void*, u32) __asm__("Fn_7100159000");
void Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Fn_710015A42C(void*, u64) __asm__("Fn_710015A42C");
void Fn_710048015C(void*, void*, void*, void*, void*, void*, void*, u64, u32, u32) __asm__("Fn_710048015C");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
void Fn_OptionalRecordBuilder_SetVec4XY(void*, s32, void*) __asm__("_ZN21OptionalRecordBuilder9SetVec4XYEiPKf");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjEAB0B0 {
    u8 mData[1];
};

struct RetEAB0B0 {
    u8 mPad0[0x18];
};

RetEAB0B0 Fn_7100EAB0B0(ObjEAB0B0* self, u8* a1) __asm__("Fn_7100EAB0B0");

// 0x7100EAB0B0
RetEAB0B0 Fn_7100EAB0B0(ObjEAB0B0* self, u8* a1) {
    alignas(16) u8 loc10[0x44];
    alignas(4) u8 loc54[0x4];
    alignas(8) u8 loc58[0x218];
    RetEAB0B0 ret;
    Fn_memset((loc58 + 0xB0), 0x0, 0x104);
    At<u64>(loc58, 0x1B4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(loc58, 0x1BC) = 0xFFFFFFFFFFFFFFFF;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    u64 t0 = (u64)((u64)(u64)((loc58 + 0x98)) | 0x8ull);
    At<u64>(loc58, 0xA8) = v2;
    At<u64>(loc58, 0x98) = v0;
    At<u64>(loc58, 0xA0) = v1;
    Fn_OptionalRecordBuilder_Begin((loc58 + 0xB0), a1);
    At<u64>(loc58, 0x30) = 0x0;
    Fn_OptionalRecordBuilder_SetVec4XY((loc58 + 0xB0), 0x0, (loc58 + 0x30));
    Fn_OptionalRecordBuilder_Begin((loc58 + 0xB0), (u8*)a1 + 0xC);
    At<u64>(loc58, 0x30) = 0x3F80000000000000;
    Fn_OptionalRecordBuilder_SetVec4XY((loc58 + 0xB0), 0x0, (loc58 + 0x30));
    Fn_OptionalRecordBuilder_Begin((loc58 + 0xB0), (u8*)a1 + 0x18);
    At<u64>(loc58, 0x30) = 0x3F800000;
    Fn_OptionalRecordBuilder_SetVec4XY((loc58 + 0xB0), 0x0, (loc58 + 0x30));
    Fn_OptionalRecordBuilder_Begin((loc58 + 0xB0), (u8*)a1 + 0x24);
    At<u64>(loc58, 0x30) = 0x3F8000003F800000;
    Fn_OptionalRecordBuilder_SetVec4XY((loc58 + 0xB0), 0x0, (loc58 + 0x30));
    Fn_7100159618((loc58 + 0xB0), 0x0);
    u32 v3 = At<u32>(a1, 0x8);
    f64 v4 = At<f64>(a1, 0x0);
    u64 v5 = At<u64>(G_71013BE2E0, 0);
    u64 v6 = At<u64>(G_71013BE2E0, 0x8);
    f64 t1 = __builtin_bit_cast(f64, (u64)v3);
    v4f t2 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
    u64 v7 = At<u64>(G_71013BE160, 0);
    u64 v8 = At<u64>(G_71013BE160, 0x8);
    v4f t3 = vminq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));
    At<f64>(loc58, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t3), 0);
    v4f t4 = vmaxq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));
    At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t3, 2);
    At<u64>(loc10, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
    At<u64>(loc10, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
    At<f64>(loc58, 0xA4) = vgetq_lane_f64(vreinterpretq_f64_f32(t4), 0);
    Fn_7100159618((loc58 + 0xB0), 0x1);
    u32 v9 = At<u32>(a1, 0x14);
    f64 v10 = At<f64>(a1, 0xC);
    u64 v11 = At<u64>(loc10, 0x20);
    u64 v12 = At<u64>(loc10, 0x28);
    v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t6 = __builtin_bit_cast(f64, (u64)v9);
    v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
    At<u64>(loc10, 0x30) = __builtin_bit_cast(u64, t6);
    At<u64>(loc10, 0x38) = 0x0;
    u64 v13 = At<u64>(loc58, 0x98);
    u64 v14 = At<u64>(loc58, 0xA0);
    At<f64>(loc58, 0xA4) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
    v4f t8 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t7);
    v4f t9 = vextq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 2);
    v4f t10 = vsetq_lane_f32(0.0f, t9, 1);
    At<f64>(loc58, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
    At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t8, 2);
    At<u64>(loc10, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
    At<u64>(loc10, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
    Fn_7100159618((loc58 + 0xB0), 0x2);
    u32 v15 = At<u32>(a1, 0x20);
    f64 v16 = At<f64>(a1, 0x18);
    v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t12 = __builtin_bit_cast(f64, (u64)v15);
    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
    At<u64>(loc10, 0x0) = __builtin_bit_cast(u64, t12);
    At<u64>(loc10, 0x8) = 0x0;
    At<u64>(loc10, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
    At<u64>(loc10, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
    u64 v17 = At<u64>(loc58, 0x98);
    u64 v18 = At<u64>(loc58, 0xA0);
    At<f64>(loc58, 0xA4) = vgetq_lane_f64(vreinterpretq_f64_f32(t11), 0);
    v4f t14 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t13);
    u64 v19 = At<u64>(loc10, 0x20);
    u64 v20 = At<u64>(loc10, 0x28);
    u64 v21 = At<u64>(loc10, 0x30);
    u64 v22 = At<u64>(loc10, 0x38);
    At<f64>(loc58, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
    At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t14, 2);
    v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))))), vdup_n_f32(0));
    v4f t16 = vsetq_lane_f32(0.0f, t15, 1);
    At<u64>(loc10, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0);
    At<u64>(loc10, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 1);
    Fn_7100159618((loc58 + 0xB0), 0x3);
    u64 v23 = At<u64>(loc10, 0x0);
    u64 v24 = At<u64>(loc10, 0x8);
    u64 v25 = At<u64>(loc10, 0x10);
    u64 v26 = At<u64>(loc10, 0x18);
    u64 v27 = At<u64>(loc10, 0x30);
    u64 v28 = At<u64>(loc10, 0x38);
    v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))))), vdup_n_f32(0));
    u32 v29 = At<u32>(a1, 0x2C);
    f64 t18 = __builtin_bit_cast(f64, (u64)v29);
    v4f t19 = vsetq_lane_f32(0.0f, t17, 1);
    v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)))), 1));
    f64 v30 = At<f64>(a1, 0x24);
    v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0))), 1));
    u64 v31 = At<u64>(loc58, 0x98);
    u64 v32 = At<u64>(loc58, 0xA0);
    At<f64>(loc58, 0xA4) = vgetq_lane_f64(vreinterpretq_f64_f32(t21), 0);
    v4f t23 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t22);
    At<f64>(loc58, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
    v4f t24 = vmaxq_f32(t20, t22);
    At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t23, 2);
    At<f32>(loc58, 0xAC) = vgetq_lane_f32(t24, 2);
    new ((loc58 + 0x30)) Result(Fn_710015A42C((loc58 + 0xB0), 0x0));
    new ((loc58 + 0x0)) Result(Fn_7100159000((loc58 + 0xB0), 0x0));
    At<u8>(loc54, 0x0) = 0x0;
    Fn_710048015C(&ret, G_71013C0168, (loc54 + 0x0), (loc58 + 0x30), (loc58 + 0x0), (loc58 + 0x98), self, 0x4, 0x0, 0x4);
    u32 v33 = (u32)At<u8>(loc58, 0x28);
    if (!(v33 == 0)) {
        u64 v34 = At<u64>(loc58, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x0);
        ((void (*)(void*))v35)((loc58 + 0x0));
    }
    u32 v36 = (u32)At<u8>(loc58, 0x90);
    if (!(v36 == 0)) {
        u32 v37 = At<u32>(loc58, 0x30);
        if (!((s32)v37 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(loc58 + 0x38);
            u64 l1 = 0x0;
            u64 l2 = (u64)(u64)(loc58 + 0x38);
            for (;;) {
                u64 v38 = At<u64>((void*)l2, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x0);
                ((void (*)(u64))v39)(l0);
                u64 v40 = (u64)(s32)At<u32>(loc58, 0x30);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v40) {
                    u64 nl0 = (u64)((u64)l2 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v41 = At<u64>(loc58, 0x1A8);
    Fn_Free(v41);
    u64 v42 = At<u64>(loc58, 0xC0);
    Fn_Free(v42);
    return ret;
}
