// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
void Fn_710066DAB0(u64, u64, u64, void*, void*, void*, void*) __asm__("Fn_710066DAB0");
void Fn_710071ACFC(void*, u64, void*, void*) __asm__("Fn_710071ACFC");
void SetDamageAmounts(void*, void*) __asm__("Fn_710071AD28");
Result Fn_7100791E30(u64, f32) __asm__("Fn_7100791E30");
Floats3f SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj71AB40 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x34];
    u32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    u32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    u8 mPad74[0x8];
    u32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x397];
    f32 mUnk41C;  // 0x41C
    u8 mPad420[0x18];
    u32 mUnk438;  // 0x438
    u8 mPad43C[0x568];
    u32 mUnk9A4;  // 0x9A4
};

void Fn_710071AB40(Obj71AB40* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_710071AB40");

// 0x710071AB40
void Fn_710071AB40(Obj71AB40* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x90];
    self->mUnk41C = f0;
    new (frame + 0x30) Result(Fn_7100791E30(3, f0));
    SetDamageAmounts((u8*)self + 0x40, frame + 0x30);
    u8* v1 = At<u8*>((u8*)self->mUnk20, 0x38);
    u64 v2 = At<u64>(v1, 0);
    f32 v3 = At<f32>(v1, 0xC);
    f32 v4 = At<f32>(v1, 0x1C);
    f32 v5 = At<f32>(v1, 0x2C);
    At<u64>(frame, 0x80) = v2;
    At<u32>(frame, 0x88) = At<u32>(v1, 0x8);
    At<u64>(frame, 0x70) = At<u64>(v1, 0x10);
    At<u32>(frame, 0x78) = At<u32>(v1, 0x18);
    At<u64>(frame, 0x60) = At<u64>(v1, 0x20);
    At<u32>(frame, 0x68) = At<u32>(v1, 0x28);
    Floats3f r2 = SafeNormalized(a2);
    f32 t0 = r2.f0 * f1;
    f32 t1 = r2.f1 * f1;
    f32 t2 = r2.f2 * f1;
    f32 t3 = f2 * 0.0f;
    f32 t4 = t1 + f2;
    At<f32>(frame, 0x54) = t3 + t0;
    At<f32>(frame, 0x58) = t4;
    At<f32>(frame, 0x5C) = t3 + t2;
    u64 r3 = Vec3NearlyEqual(frame + 0x54, G_71013BFA7C, G_71013BEE0C);
    f32 m0;
    f32 m1;
    f32 m2;
    if ((((u32)r3 >> 0) & 1) != 0) {
        m0 = v3;
        m1 = v4;
        m2 = v5;
    } else {
        f32 v12 = At<f32>(frame, 0x54);
        f32 v13 = At<f32>(frame, 0x58);
        At<u8>(frame, 0x34) = 0;
        f32 t7 = v4 + v13;
        f32 t8 = v3 + v12;
        f32 t9 = v5 + At<f32>(frame, 0x5C);
        Fn_710071ACFC((u8*)self + 0x40, 1, frame + 0x54, frame + 0x30);
        m0 = t8;
        m1 = t7;
        m2 = t9;
    }
    u64 v15 = At<u64>(frame, 0x80);
    self->mUnk60 = m0;
    self->mUnk70 = m1;
    self->mUnk80 = m2;
    At<u64>(self, 0x54) = v15;
    self->mUnk5C = At<u32>(frame, 0x88);
    At<u64>(self, 0x64) = At<u64>(frame, 0x70);
    self->mUnk6C = At<u32>(frame, 0x78);
    At<u64>(self, 0x74) = At<u64>(frame, 0x60);
    self->mUnk7C = At<u32>(frame, 0x68);
    if (self->mUnk84 == 0) {
        self->mUnk84 = 1;
    }
    u32 v22 = self->mUnk9A4;
    u32 v23 = self->mUnk18;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = 0;
    self->mUnk438 = v22;
    u32 v25 = At<u32>((u8*)self->mUnk20, 0x18);
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = 0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    Fn_710066DAB0(a1, (u64)v23, (u64)v25, (u8*)self + 0x40, frame + 0x30, frame + 0x20, frame);
}
