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
    alignas(8) u8 loc308[0x8];
    alignas(16) u8 loc2C0[0x30];
    alignas(16) u8 loc2B0[0x10];
    alignas(8) u8 loc298[0x18];
    alignas(16) u8 loc20[0x278];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc8[0x10];
    u64 second;
    u64 field30 = self->mUnk30;
    u8* same = (u8*)kAllocTag;
    u64 made = AllocTagged(0x18, same, 0);
    Fn_7100F9CAEC(made, At<u32>(field30, 0x1C), At<u32>(field30, 0x20));
    u64 made2 = ContextOf(self->mUnk20);
    InitEntry534318(loc2C0, 0x50415544, (u8*)kRecord, made2, 0);
    u64 made3 = AllocTagged(0x10, same, 0);
    At<u64>(made3, 0) = (u64)((u8*)Vtable_71017CF128);
    At<u64>(made3, 8) = made;
    InitAppResUnk90(loc2B0, made3, loc2C0);
    ConstructAssetRef(loc298, loc2B0);
    At<u64>(loc298, 0x10) = 0;
    u64 made4 = AssetRef_Get(loc298);
    At<u64>(loc298, 0x10) = At<u64>(made4, 8);
    InitDD166C(loc20, (u8*)self + 0x84, loc298);
    f32 value20 = At<f32>(field30, 0x20);
    float32x2_t made5 = vdup_n_f32(1.0f);
    At<u32>(loc20, 0x8C) = FloatBits(1200.0f);
    f32 made6 = (f32)(s32)__builtin_bit_cast(u32, value20);
    float32x2_t made7 = vset_lane_f32(made6, made5, 0);
    float32x2_t made8 = vrecpe_f32(made7);
    float32x2_t made9 = vrecps_f32(made8, made7);
    float32x2_t made10 = vmul_f32(made9, made8);
    float32x2_t made11 = vrecps_f32(made10, made7);
    float32x2_t held = made11;
    asm("" : "+w"(held));
    float32x2_t made12 = vmul_f32(held, made10);
    At<f32>(loc20, 0x7C) = vget_lane_f32(made12, 0);
    u64 made13 = AllocTagged(0x88, same, 0);
    Fn_7100DD1248(made13, 0x8, (u8*)self + 0x98, loc20);
    u64 field302 = self->mUnk30;
    if (At<u64>(field302, 8) != 0 || At<u64>(field302, 0x10) != 0) {
        At<u8>(made13, 0x1C) = (u8)At<u8>(field302, 0x18);  // count 100000
    } else {
    }
    At<u64>(loc308, 0) = 0;
    u8* atC8 = (u8*)self + 0xC8;
    At<u64>(loc8, 0) = made13;
    At<u64>(loc18, 0) = (u64)((u8*)self + 0x98);
    Fn_7100F9C768(atC8, loc8, loc18);
    u64 inner = self->mUnk30 + 120;
    new (loc8) Result(Fn_71011AA72C((void*)inner));
    Fn_7100F9C600((u8*)self + 0x1F8, loc8);
    if (At<u8>(loc8, 0) != 0 && (second = At<u64>(loc8, 8)) != 0) {
        u64 method = At<u64>(At<u64>(second, 0), 8);
        ((void (*)(u64))method)(second);
    }
    u64 field200 = self->mUnk200;
    if (field200 != 0) {
        u64 method2 = At<u64>(At<u64>(field200, 0), 0x18);
        ((void (*)(u64, u32))method2)(field200, At<u32>(field30, 0x1C));
    }
    u64 inner2 = 88 + self->mUnk30;
    Fn_710053527C((u8*)self + 0x1A8, self, (void*)inner2);
    Fn_7100C1F960(loc308);
    Fn_7100474060(loc20);
    Fn_7100019F00(loc298);
    Fn_7100019F00(loc2B0);
}
