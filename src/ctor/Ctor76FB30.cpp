// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj76FB30 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x4];
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0xB];
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u64 Init76FB30(Obj76FB30* self);

// 0x710076FB30
u64 Init76FB30(Obj76FB30* self) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return (u64)(u64)self;
    } else {
        f32 v1 = At<f32>(self, 0x88);
        f32 v2 = self->mUnk8C;
        if (!(!(v1 > v2))) {
            if (v2 >= 0.0f) {
                u32 v3 = (u32)self->mUnk9C;
                if (!((u32)(v3 & 0xFFFFFFBFu) != 0)) {
                    self->mUnk9C = 0x0;
                }
            }
        }
        f32 v4 = self->mUnk90;
        if (!(!(v1 < v4))) {
            if (v4 <= 0.0f) {
                u32 v5 = (u32)self->mUnk9C;
                u32 t1 = (u32)(v5 & 0xFFFFFFBFu);
                if (!(t1 != 0x1u)) {
                    self->mUnk9C = (u8)t1;
                }
            }
        }
        u64 v6 = self->mUnk80;
        At<u32>(self, 0x88) = 0x0;
        if (v6 != 0) {
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x60);
            ((void (*)(u64, f32, f32))v8)(v6, 0.0f, v4);
        }
        u32 v9 = (u32)self->mUnk9C;
        u32 t2 = (u32)(v9 & 0xC0u);
        u64 v10 = self->mUnk30;
        u32 t3 = (u32)(t2 | 0x1u);
        self->mUnk9C = (u8)t3;
        f32 v11 = At<f32>((void*)v10, 0x9C);
        self->mUnkA8 = v11;
        u64 v12 = At<u64>((void*)v10, 0x68);
        u64 m10;
        if (v12 != 0) {
            u64 r1 = Fn_QueryOrDefault((u8*)v10 + 0x68);
            m10 = r1;
        } else {
            m10 = 0x0;
        }
        u64 v13 = self->mUnkB0;
        u64 m14;
        if (v13 != m10) {
            self->mUnkB0 = m10;
            u64 m12;
            if (v13 == 0) {
                m12 = m10;
            } else {
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                ((void (*)(u64, f32, f32))v15)(v13, JUNK_S(0), JUNK_S(1));
                u64 v16 = self->mUnkB0;
                m12 = v16;
            }
            m14 = m12;
        } else {
            m14 = m10;
        }
        if (m14 != 0) {
            u64 v17 = self->mUnk30;
            f32 v18 = At<f32>((void*)v17, 0x9C);
            u64 v19 = At<u64>((void*)m14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x28);
            ((void (*)(u64, f32, f32))v20)(m14, v18, JUNK_S(1));
            u64 v21 = self->mUnkB0;
            f32 v22 = self->mUnkA8;
            u64 v23 = At<u64>((void*)v21, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x38);
            ((void (*)(u64, f32))v24)(v21, v22);
            u64 v25 = self->mUnkB0;
            f32 v26 = self->mUnkA8;
            u64 v27 = At<u64>((void*)v25, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x30);
            return ((u64 (*)(u64, u64, f32))v28)(v25, v28, v26);
        } else {
            return m14;
        }
    }
}
