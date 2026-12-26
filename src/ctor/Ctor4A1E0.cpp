// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gUseSlot[] __asm__("g_7101831E84");
u64 SetProjectionView(u64, void*) __asm__("Fn_710004A314");
void SetProjection(u64, void*) __asm__("Fn_710004A820");
Floats4f RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4A1E0 {
    u8 mPad00[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x223];
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x98];
    u32 mUnk2D4;  // 0x2D4
    u8 mUnk2D8;  // 0x2D8
    u8 mPad2D9[0x223];
    f32 mUnk4FC;  // 0x4FC
    f32 mUnk500;  // 0x500
    f32 mUnk504;  // 0x504
    u8 mPad508[0x90];
    f32 mUnk598;  // 0x598
    f32 mUnk59C;  // 0x59C
    f32 mUnk5A0;  // 0x5A0
    u8 mUnk5A4;  // 0x5A4
};

struct Arg1_4A1E0 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    u8 mPad28[0xC];
    f32 mUnk34;  // 0x34
    u8 mPad38[0xC];
    f32 mUnk44;  // 0x44
};

u64 Fn_710004A1E0(Obj4A1E0* self, Arg1_4A1E0* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_710004A1E0");

// 0x710004A1E0
u64 Fn_710004A1E0(Obj4A1E0* self, Arg1_4A1E0* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = (u64)(s8)self->mUnk0C;
    u64 t0 = (u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x2CCu;
    u64 t1 = t0 + 0x10ull;
    SetProjection(t1, (u8*)a1 + 0x48);
    u64 r1 = SetProjectionView(t1, (u8*)a1 + 0x18);
    u32 v1 = At<u8>(gUseSlot, 0);
    u64 m4;
    if (v1 == 0) {
        self->mUnk2D4 = 0;  // cold
        self->mUnk230 = 0;  // cold
        At<u64>(self, 0x2CC) = 0;  // cold
        self->mUnk238 = 0;  // cold
        self->mUnk2D8 = 1;  // cold
        m4 = r1;  // cold
    } else {
        f32 v2 = a1->mUnk24;
        f32 v3 = a1->mUnk34;
        f32 v4 = a1->mUnk44;
        f32 t2 = -v2;
        f32 t3 = -v3;
        f32 t4 = -v4;
        Floats4f r2 = RawMemcpy(frame, (u8*)a1 + 0x18, 0x30);
        f32 v5 = At<f32>(frame, 0xC);
        f32 v6 = At<f32>(frame, 0x1C);
        self->mUnk598 = t2;
        f32 v7 = At<f32>(frame, 0x2C);
        self->mUnk59C = t3;
        self->mUnk5A0 = t4;
        self->mUnk4FC = t2;
        f32 t5 = v5 - v2;
        f32 t6 = v6 - v3;
        f32 t7 = v7 - v4;
        self->mUnk500 = t3;
        self->mUnk504 = t4;
        self->mUnk5A4 = 1;
        At<f32>(frame, 0xC) = t5;
        At<f32>(frame, 0x1C) = t6;
        At<f32>(frame, 0x2C) = t7;
        SetProjection((u64)((u64)self + 0x2DC), (u8*)a1 + 0x48);
        u64 r4 = SetProjectionView((u64)((u64)self + 0x2DC), frame);
        m4 = r4;
    }
    return m4;
}
