// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kRecord[] __asm__("g_71013C19FC");
extern u8 Vtable_71017CF128[] __asm__("g_71017CF128");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100474060(void*) __asm__("Fn_7100474060");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
void Fn_710053527C(void*, void*, void*) __asm__("Fn_710053527C");
void Fn_7100C1F960(void*) __asm__("Fn_7100C1F960");
void Fn_7100DD1248(u64, u64, void*, void*) __asm__("Fn_7100DD1248");
void Fn_7100F9C600(void*, void*) __asm__("Fn_7100F9C600");
void Fn_7100F9C768(void*, void*, void*) __asm__("Fn_7100F9C768");
void Fn_7100F9CAEC(u64, u64, u64) __asm__("Fn_7100F9CAEC");
Result Fn_71011AA72C(void*) __asm__("Fn_71011AA72C");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void InitAppResUnk90(void*, u64, void*) __asm__("_Z15InitAppResUnk90P11AppResUnk90P17AppResUnk90SourcePK8AssetKey");
void InitDD166C(void*, void*, void*) __asm__("_Z10InitDD166CP9ObjDD166CPhS1_");
void InitEntry534318(void*, u64, void*, u64, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF9C218 {
    u8 mPad00[0x20];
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
    u8* v0 = (u8*)self->mUnk30;
    u64 r0 = AllocTagged(0x18, kAllocTag, 0);
    Fn_7100F9CAEC(r0, (u64)At<u32>(v0, 0x1C), (u64)At<u32>(v0, 0x20));
    u64 r2 = ContextOf(self->mUnk20);
    InitEntry534318(loc8 + 0x2B8, 0x50415544, kRecord, r2, 0);
    u64 r4 = AllocTagged(0x10, kAllocTag, 0);
    At<void*>(r4, 0) = Vtable_71017CF128;
    At<u64>(r4, 0x8) = r0;
    InitAppResUnk90(loc8 + 0x2A8, r4, loc8 + 0x2B8);
    ConstructAssetRef(loc8 + 0x290, loc8 + 0x2A8);
    At<u64>(loc8, 0x2A0) = 0;
    u8* r7 = (u8*)AssetRef_Get(loc8 + 0x290);
    At<u64>(loc8, 0x2A0) = At<u64>(r7, 0x8);
    InitDD166C(loc8 + 0x18, (u8*)self + 0x84, loc8 + 0x290);
    f32 v5 = At<f32>(v0, 0x20);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u32>(loc8, 0xA4) = FloatBits(1200.0f);
    f32 t1 = (f32)__builtin_bit_cast(s32, v5);
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    At<f32>(loc8, 0x94) = vgetq_lane_f32(t7, 0);
    u64 r9 = AllocTagged(0x88, kAllocTag, 0);
    Fn_7100DD1248(r9, 8, (u8*)self + 0x98, loc8 + 0x18);
    u8* v6 = (u8*)self->mUnk30;
    if (At<u64>(v6, 0x8) == 0) {
        if (At<u64>(v6, 0x10) != 0) {
            At<u8>(r9, 0x1C) = (u8)At<u8>(v6, 0x18);
        }
    } else {
        At<u8>(r9, 0x1C) = (u8)At<u8>(v6, 0x18);
    }
    At<u64>(loc8, 0x300) = 0;
    At<u64>(loc8, 0) = r9;
    At<void*>(loc8, 0x10) = (u8*)self + 0x98;
    Fn_7100F9C768((u8*)self + 0xC8, loc8, loc8 + 0x10);
    new (loc8) Result(Fn_71011AA72C(((u8*)self->mUnk30) + 0x78));
    Fn_7100F9C600((u8*)self + 0x1F8, loc8);
    if (At<u8>(loc8, 0) != 0) {
        u64 v13 = At<u64>(loc8, 0x8);
        if (v13 != 0) {
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
        }
    }
    u64 v16 = self->mUnk200;
    if (v16 != 0) {
        ((void (*)(u64, u64))VtableEntry(v16, 0x18))(v16, (u64)At<u32>(v0, 0x1C));
    }
    Fn_710053527C((u8*)self + 0x1A8, self, ((u8*)self->mUnk30) + 0x58);
    Fn_7100C1F960(loc8 + 0x300);
    Fn_7100474060(loc8 + 0x18);
    Fn_7100019F00(loc8 + 0x290);
    Fn_7100019F00(loc8 + 0x2A8);
}
