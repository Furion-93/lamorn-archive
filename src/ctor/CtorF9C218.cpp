// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71017CF128[] __asm__("g_71017CF128");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100474060(void*) __asm__("Fn_7100474060");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
void Fn_710053527C(void*, void*, void*) __asm__("Fn_710053527C");
void Fn_7100C1F960(void*) __asm__("Fn_7100C1F960");
void Fn_7100DD1248(u64, u64, void*, void*) __asm__("Fn_7100DD1248");
void Fn_7100F9C600(void*, void*) __asm__("Fn_7100F9C600");
void Fn_7100F9C768(void*, void*, void*) __asm__("Fn_7100F9C768");
void Fn_7100F9CAEC(u64, u64, u64) __asm__("Fn_7100F9CAEC");
Result Fn_71011AA72C(void*) __asm__("Fn_71011AA72C");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_InitAppResUnk90(void*, u64, void*) __asm__("_Z15InitAppResUnk90P11AppResUnk90P17AppResUnk90SourcePK8AssetKey");
void Fn_InitDD166C(void*, void*, void*) __asm__("_Z10InitDD166CP9ObjDD166CPhS1_");
void Fn_InitEntry534318(void*, u64, void*, u64, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF9C218 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C8];
    u64 mUnk200;  // 0x200
};

void Fn_7100F9C218(ObjF9C218* self) __asm__("Fn_7100F9C218");

// 0x7100F9C218
void Fn_7100F9C218(ObjF9C218* self) {
    alignas(8) u8 loc8[0x328];
    u64 v0 = self->mUnk30;
    u64 r0 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    u32 v1 = At<u32>((void*)v0, 0x1C);
    u32 v2 = At<u32>((void*)v0, 0x20);
    Fn_7100F9CAEC(r0, (u64)v1, (u64)v2);
    u64 v3 = self->mUnk20;
    u64 r2 = Fn_710049BE64(v3);
    Fn_InitEntry534318((loc8 + 0x2B8), 0x50415544, G_71013C19FC, r2, 0x0);
    u64 r4 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    At<void*>((void*)r4, 0x0) = G_71017CF128;
    At<u64>((void*)r4, 0x8) = r0;
    Fn_InitAppResUnk90((loc8 + 0x2A8), r4, (loc8 + 0x2B8));
    Fn_AssetRef_C1ERKS_((loc8 + 0x290), (loc8 + 0x2A8));
    At<u64>(loc8, 0x2A0) = 0x0;
    u64 r7 = Fn_AssetRef_Get((loc8 + 0x290));
    u64 v4 = At<u64>((void*)r7, 0x8);
    At<u64>(loc8, 0x2A0) = v4;
    Fn_InitDD166C((loc8 + 0x18), (u8*)self + 0x84, (loc8 + 0x290));
    f32 v5 = At<f32>((void*)v0, 0x20);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u32>(loc8, 0xA4) = 0x44960000;
    f32 t1 = (f32)__builtin_bit_cast(s32, v5);
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    At<f32>(loc8, 0x94) = vgetq_lane_f32(t7, 0);
    u64 r9 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
    Fn_7100DD1248(r9, 0x8, (u8*)self + 0x98, (loc8 + 0x18));
    u64 v6 = self->mUnk30;
    u64 v7 = At<u64>((void*)v6, 0x8);
    if (v7 == 0) {
        u64 v8 = At<u64>((void*)v6, 0x10);
        if (v8 != 0) {
            u32 v9 = (u32)At<u8>((void*)v6, 0x18);
            At<u8>((void*)r9, 0x1C) = (u8)v9;
        }
    } else {
        u32 v10 = (u32)At<u8>((void*)v6, 0x18);
        At<u8>((void*)r9, 0x1C) = (u8)v10;
    }
    At<u64>(loc8, 0x300) = 0x0;
    At<u64>(loc8, 0x0) = r9;
    At<void*>(loc8, 0x10) = (u8*)self + 0x98;
    Fn_7100F9C768((u8*)self + 0xC8, (loc8 + 0x0), (loc8 + 0x10));
    u64 v11 = self->mUnk30;
    new ((loc8 + 0x0)) Result(Fn_71011AA72C((u8*)v11 + 0x78));
    Fn_7100F9C600((u8*)self + 0x1F8, (loc8 + 0x0));
    u32 v12 = (u32)At<u8>(loc8, 0x0);
    if (!(v12 == 0)) {
        u64 v13 = At<u64>(loc8, 0x8);
        if (!(v13 == 0)) {
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v13);
        }
    }
    u64 v16 = self->mUnk200;
    if (!(v16 == 0)) {
        u64 v17 = At<u64>((void*)v16, 0x0);
        u32 v18 = At<u32>((void*)v0, 0x1C);
        u64 v19 = At<u64>((void*)v17, 0x18);
        ((void (*)(u64, u64))v19)(v16, (u64)v18);
    }
    u64 v20 = self->mUnk30;
    Fn_710053527C((u8*)self + 0x1A8, self, (u8*)v20 + 0x58);
    Fn_7100C1F960((loc8 + 0x300));
    Fn_7100474060((loc8 + 0x18));
    Fn_7100019F00((loc8 + 0x290));
    Fn_7100019F00((loc8 + 0x2A8));
}
