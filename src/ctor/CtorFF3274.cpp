// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100FF337C(void*) __asm__("Fn_7100FF337C");
void Fn_InitFF3C14(void*, u64) __asm__("_Z10InitFF3C14P9ObjFF3C14Ph");
void Fn_InitFF3D18(void*, u64) __asm__("_Z10InitFF3D18P9ObjFF3D18m");

struct ObjFF3274 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x34];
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
    self->mUnk8C = 0x0;
    self->mUnk8E = 0x0;
    self->mUnk3B0 = 0x0;
    At<u32>(self, 0x80) = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x5C);
    if (v1 == 0) {
        u32 v2 = (u32)self->mUnk89;
        if (v2 == 0) {
            u32 v3 = (u32)At<u8>((void*)v0, 0x5D);
            if (v3 != 0) {
                f32 v4 = At<f32>((void*)v0, 0x48);
                f32 t0 = -(v4);
                f32 v5 = self->mUnk84;
                f32 t1 = ((v5 < t0) ? v5 < 0.0f : 0) ? v5 : t0;
                f32 t2 = t1 + 0.0f;
                At<f32>(self, 0x80) = t2;
            }
        } else {
            f32 v6 = At<f32>((void*)v0, 0x48);
            f32 t3 = -(v6);
            f32 v7 = self->mUnk84;
            f32 t4 = ((v7 < t3) ? v7 < 0.0f : 0) ? v7 : t3;
            f32 t5 = t4 + 0.0f;
            At<f32>(self, 0x80) = t5;
        }
        u64 v8 = (u64)(s32)self->mUnk90;
        if (!((u32)v8 == 0)) {
            u64 v9 = self->mUnk98;
            u64 t6 = (u64)(v8 << 4);
            u64 l0 = t6;
            u64 l1 = (u64)((u64)v9 + 0xC);
            for (;;) {
                At<u32>((void*)l1, -0x4) = 0x0;
                u64 t7 = (u64)(l0 - 0x10ull);
                At<u8>((void*)l1, 0x0) = 0x0;
                if (l0 != 0x10ull) {
                    u64 nl0 = t7;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        Fn_7100FF337C(self);
        u64 v10 = self->mUnk30;
        f32 v11 = At<f32>(self, 0x80);
        f32 v12 = self->mUnk84;
        f32 v13 = At<f32>((void*)v10, 0x48);
        f32 t8 = -(v13);
        f32 t9 = ((v12 < t8) ? v12 < 0.0f : 0) ? v12 : t8;
        f32 t10 = v11 + t9;
        At<f32>(self, 0x80) = t10;
        Fn_InitFF3C14(self, a1);
        Fn_InitFF3D18(self, a1);
    }
    u64 v14 = self->mUnk48;
    if (v14 == 0) {
        return v14;
    } else {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        return ((u64 (*)(u64, void*, u64, u64, f32, f32, f32))v16)(v14, (u8*)self + 0x40, 0x1, v16, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    }
}
