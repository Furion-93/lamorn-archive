// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
void Fn_710066DAB0(u64, u64, u64, void*, void*, void*, void*) __asm__("Fn_710066DAB0");
void Fn_710071ACFC(void*, u64, void*, void*) __asm__("Fn_710071ACFC");
void Fn_710071AD28(void*, void*) __asm__("Fn_710071AD28");
Result Fn_7100791E30(u64, f32) __asm__("Fn_7100791E30");
Floats3f Fn_SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj71AB40 {
    u8 mPad0[0x18];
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
    new ((frame + 0x30)) Result(Fn_7100791E30(0x3, f0));
    Fn_710071AD28((u8*)self + 0x40, (frame + 0x30));
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v1, 0x0);
    f32 v3 = At<f32>((void*)v1, 0xC);
    f32 v4 = At<f32>((void*)v1, 0x1C);
    f32 v5 = At<f32>((void*)v1, 0x2C);
    At<u64>(frame, 0x80) = v2;
    u32 v6 = At<u32>((void*)v1, 0x8);
    At<u32>(frame, 0x88) = v6;
    u64 v7 = At<u64>((void*)v1, 0x10);
    At<u64>(frame, 0x70) = v7;
    u32 v8 = At<u32>((void*)v1, 0x18);
    At<u32>(frame, 0x78) = v8;
    u64 v9 = At<u64>((void*)v1, 0x20);
    At<u64>(frame, 0x60) = v9;
    u32 v10 = At<u32>((void*)v1, 0x28);
    At<u32>(frame, 0x68) = v10;
    Floats3f r2 = Fn_SafeNormalized(a2);
    f32 t0 = r2.f0 * f1;
    f32 t1 = r2.f1 * f1;
    f32 t2 = r2.f2 * f1;
    f32 t3 = f2 * 0.0f;
    f32 t4 = t1 + f2;
    f32 t5 = t3 + t0;
    At<f32>(frame, 0x54) = t5;
    At<f32>(frame, 0x58) = t4;
    f32 t6 = t3 + t2;
    At<f32>(frame, 0x5C) = t6;
    f32 v11 = G_71013BEE0C;
    u64 r3 = Fn_Vec3NearlyEqual((frame + 0x54), G_71013BFA7C, v11);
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
        At<u8>(frame, 0x34) = 0x0;
        f32 t7 = v4 + v13;
        f32 t8 = v3 + v12;
        f32 v14 = At<f32>(frame, 0x5C);
        f32 t9 = v5 + v14;
        Fn_710071ACFC((u8*)self + 0x40, 0x1, (frame + 0x54), (frame + 0x30));
        m0 = t8;
        m1 = t7;
        m2 = t9;
    }
    u64 v15 = At<u64>(frame, 0x80);
    self->mUnk60 = m0;
    self->mUnk70 = m1;
    self->mUnk80 = m2;
    At<u64>(self, 0x54) = v15;
    u32 v16 = At<u32>(frame, 0x88);
    self->mUnk5C = v16;
    u64 v17 = At<u64>(frame, 0x70);
    At<u64>(self, 0x64) = v17;
    u32 v18 = At<u32>(frame, 0x78);
    self->mUnk6C = v18;
    u64 v19 = At<u64>(frame, 0x60);
    At<u64>(self, 0x74) = v19;
    u32 v20 = At<u32>(frame, 0x68);
    self->mUnk7C = v20;
    u32 v21 = (u32)self->mUnk84;
    if (!(v21 != 0)) {
        self->mUnk84 = 0x1;
    }
    u32 v22 = self->mUnk9A4;
    u32 v23 = self->mUnk18;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    self->mUnk438 = v22;
    u64 v24 = self->mUnk20;
    u32 v25 = At<u32>((void*)v24, 0x18);
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_710066DAB0(a1, (u64)v23, (u64)v25, (u8*)self + 0x40, (frame + 0x30), (frame + 0x20), (frame + 0x0));
}
