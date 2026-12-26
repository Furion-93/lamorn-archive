// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
Floats3f Fn_71004AA2F8(u64, void*, void*) __asm__("Fn_71004AA2F8");
void Fn_71004AD128(void*, void*) __asm__("Fn_71004AD128");
Floats3f Fn_71004ADB5C(void*, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_71004ADB5C");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj4AD014 {
    u8 mPad00[0x190];
    f32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    f32 mUnk198;  // 0x198
};

void Init4AD014(Obj4AD014* self, u64 a1, u8* a2, u8* a3);

// 0x71004AD014
void Init4AD014(Obj4AD014* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    Floats3f r0 = Fn_71004AA2F8(a1, a2, a3);
    u64 v0 = At<u64>(a2, 0x38);
    f32 v1 = G_71013BEE0C;
    f32 v2 = At<f32>(v0, 0xC);
    f32 v3 = At<f32>(v0, 0x2C);
    f32 m1;
    if (!(__builtin_fabsf(r0.f0 - v2) < v1)) {
        At<f32>(loc4, 0) = r0.f0 - v2;
        At<u32>(loc4, 0x4) = 0;
        m1 = r0.f2 - v3;
    } else {
        f32 m0;
        if (!(__builtin_fabsf(r0.f2 - v3) < v1)) {
            At<u32>(loc4, 0x4) = 0;
            At<f32>(loc4, 0) = r0.f0 - v2;
            m0 = r0.f2 - v3;
        } else {
            f32 v4 = At<f32>(v0, 0x8);
            At<u32>(loc4, 0x4) = 0;
            At<f32>(loc4, 0) = v4;
            m0 = At<f32>(v0, 0x28);
        }
        m1 = m0;
    }
    At<f32>(loc4, 0x8) = m1;
    Floats3f r1 = SafeNormalized(loc4);
    Floats3f r2 = Fn_71004ADB5C(self, a1, a2, a3, self->mUnk190, self->mUnk198, r1.f0, r1.f1, r1.f2);
    At<f32>(loc4, 0) = r2.f0;
    At<f32>(loc4, 0x4) = r2.f1;
    At<f32>(loc4, 0x8) = r2.f2;
    Fn_71004AD128(self, loc4);
    At<f32>(a3, 0x54) = r2.f0;
    At<f32>(a3, 0x64) = r2.f1;
    At<f32>(a3, 0x74) = r2.f2;
}
