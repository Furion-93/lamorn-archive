// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
void Project(void*, void*) __asm__("Fn_71002DB3D0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012E66A4(void*, void*) __asm__("Fn_71012E66A4");
void Component4110E8_Start(u64, void*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Init12E7190(void*, u64, void*) __asm__("_Z11Init12E7190P10Obj12E7190PhS1_");
void LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12E73F4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
    u8 mPad31[0x5F];
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
};

void Init12E73F4(Obj12E73F4* self, u64 a1, u8* a2, f32 f0);

// 0x71012E73F4
void Init12E73F4(Obj12E73F4* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 loc24[0xC];
    u8* r0 = (u8*)Fn_71012E66A4(self, a2);
    u64 r1 = FindAliveEntity31DF70((u8*)a2 + 0x38, (u64)self->mUnk1C);
    u64 r2 = CastBody(r1);
    LinkedValueOwner_UpdateLinkedValue(r2, a2);
    u32 v1 = self->mUnk98;
    At<u8>(loc18, 0x8) = (u8)v1;
    if (v1 != 0) {
        At<u64>(loc18, 0) = self->mUnk90;  // cold
    }
    Floats3f r4 = Init12E7190(self, a1, loc18);
    At<f32>(loc24, 0) = r4.f0;
    At<f32>(loc24, 0x4) = r4.f1;
    At<f32>(loc24, 0x8) = r4.f2;
    Project(a2, loc24);
    u8* v3 = (u8*)self->mUnk08;
    f32 v4 = At<f32>(loc24, 0x4);
    u32 v5 = At<u32>(loc24, 0x8);
    u32 v6 = self->mUnk30;
    f32 v7 = At<f32>(v3, 0x8C);
    self->mUnk2C = v5;
    At<f32>(loc24, 0x4) = v7 + v4;
    At<u64>(self, 0x24) = At<u64>(loc24, 0);
    if (v6 == 0) {
        self->mUnk30 = 1;
    }
    u8* v9 = At<u8*>(r0, 0x38);
    At<u32>(locC, 0x4) = 0;
    f32 v10 = At<f32>(loc24, 0);
    f32 v12 = At<f32>(v3, 0x98);
    f32 v13 = At<f32>(v3, 0x84);
    f32 t1 = v10 - At<f32>(v9, 0x3C);
    f32 t2 = __builtin_fabsf(f0);
    f32 t3 = At<f32>(loc24, 0x8) - At<f32>(v9, 0x44);
    At<f32>(locC, 0) = t1;
    f32 v16 = At<f32>(kEpsilon, 0);
    At<f32>(locC, 0x8) = t3;
    f32 m6;
    if (t2 < v16) {
        m6 = v13;
    } else {
        f32 r6 = Vec3Length(locC);
        f32 t4 = r6 / f0;
        f32 t6 = ((v13 - t4) >= 0.0f) ? v13 : t4;
        m6 = ((t6 - v12) >= 0.0f) ? v12 : t6;
    }
    Component4110E8_Start(r2, a2, m6);
}
