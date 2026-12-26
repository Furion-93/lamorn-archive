// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_7100FF337C(void*) __asm__("Fn_7100FF337C");
void InitFF3C14(void*, u64) __asm__("_Z10InitFF3C14P9ObjFF3C14Ph");
void InitFF3D18(void*, u64) __asm__("_Z10InitFF3D18P9ObjFF3D18m");

struct ObjFF3274 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mPad88[0x1];
    u8 mUnk89;  // 0x89
    u8 mPad8A[0x2];
    u16 mUnk8C;  // 0x8C
    u8 mUnk8E;  // 0x8E
    u8 mPad8F[0x1];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x310];
    u32 mUnk3B0;  // 0x3B0
};

u64 Fn_7100FF3274(ObjFF3274* self, u64 a1) __asm__("Fn_7100FF3274");

// 0x7100FF3274
u64 Fn_7100FF3274(ObjFF3274* self, u64 a1) {
    u64 v0 = self->mUnk30;
    self->mUnk8C = 0;
    self->mUnk8E = 0;
    self->mUnk3B0 = 0;
    self->mUnk80 = 0;
    if (At<u8>(v0, 0x5C) == 0) {
        if (self->mUnk89 == 0) {
            if (At<u8>(v0, 0x5D) != 0) {
                f32 t0 = -At<f32>(v0, 0x48);
                f32 v5 = self->mUnk84;
                At<f32>(self, 0x80) = (((v5 < t0) ? v5 < 0.0f : 0) ? v5 : t0) + 0.0f;
            }
        } else {
            f32 t3 = -At<f32>(v0, 0x48);
            f32 v7 = self->mUnk84;
            At<f32>(self, 0x80) = (((v7 < t3) ? v7 < 0.0f : 0) ? v7 : t3) + 0.0f;
        }
        u64 v8 = (u64)(s32)self->mUnk90;
        if ((u32)v8 != 0) {
            u64 l0 = v8 << 4;
            u64 l1 = (u64)self->mUnk98 + 0xC;
            for (;;) {
                At<u32>(l1, -4) = 0;
                u64 t7 = l0 - 0x10ull;
                At<u8>(l1, 0) = 0;
                if (l0 == 0x10ull) {
                    break;
                }
                l0 = t7;
                l1 = (u64)l1 + 0x10;
            }
        }
    } else {
        Fn_7100FF337C(self);
        f32 v11 = At<f32>(self, 0x80);
        f32 v12 = self->mUnk84;
        f32 t8 = -At<f32>(self->mUnk30, 0x48);
        At<f32>(self, 0x80) = v11 + (((v12 < t8) ? v12 < 0.0f : 0) ? v12 : t8);
        InitFF3C14(self, a1);
        InitFF3D18(self, a1);
    }
    u64 v14 = self->mUnk48;
    if (v14 == 0) {
        return v14;
    }
    u64 v16 = At<u64>(At<u64>(v14, 0), 0x10);
    return ((u64 (*)(u64, void*, u64, u64, f32, f32, f32))v16)(v14, (u8*)self + 0x40, 1, v16, JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
