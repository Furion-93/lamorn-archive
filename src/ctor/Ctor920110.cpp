// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710060E168(u64) __asm__("Fn_710060E168");
u64 Fn_7100920260(void*, u64) __asm__("Fn_7100920260");

struct Obj920110 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA4];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0xF];
    u32 mUnkDC;  // 0xDC
};

u64 Fn_7100920110(Obj920110* self, u64 a1, u64 a2) __asm__("Fn_7100920110");

// 0x7100920110
u64 Fn_7100920110(Obj920110* self, u64 a1, u64 a2) {
    u64 r0 = Fn_710060E168(a2);
    if (r0 == 0) {
        return r0;
    } else {
        u32 v0 = self->mUnk18;
        u32 v1 = At<u32>((void*)r0, 0x10);
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r1 = ((u64 (*)(u64))v4)(v2);
        u32 t3 = (u32)(v1 - 0x1u);
        if (t3 > 0x4u) {
            u32 v5 = (u32)self->mUnkCC;
            if (v5 != 0) {
                return Fn_7100920260(self, a1);
            } else {
                return r1;
            }
        } else {
            u64 v6 = At<u64>((void*)v2, 0x20);
            u64 v7 = At<u64>((void*)v6, 0x38);
            u32 m9;
            switch (t3) {
            case 0:
                {
                    f32 v8 = At<f32>((void*)v7, 0x8);
                    f32 v9 = At<f32>((void*)v7, 0x18);
                    f32 v10 = At<f32>((void*)v7, 0x28);
                    u32 v11 = (u32)self->mUnkCC;
                    self->mUnkC0 = v8;
                    self->mUnkC4 = v9;
                    self->mUnkC8 = v10;
                    if (!(v11 != 0)) {
                        self->mUnkCC = 0x1;
                    }
                    m9 = 0x0;
                }
                break;
            case 3:
                {
                    f32 v12 = At<f32>((void*)v7, 0x0);
                    f32 t4 = -(v12);
                    f32 v13 = At<f32>((void*)v7, 0x10);
                    f32 v14 = At<f32>((void*)v7, 0x20);
                    f32 t5 = -(v13);
                    u32 v15 = (u32)self->mUnkCC;
                    self->mUnkC0 = t4;
                    self->mUnkC4 = t5;
                    f32 t6 = -(v14);
                    self->mUnkC8 = t6;
                    if (v15 == 0) {
                        self->mUnkCC = 0x1;
                    }
                    m9 = 0x4;
                }
                break;
            case 2:
                {
                    f32 v16 = At<f32>((void*)v7, 0x0);
                    f32 v17 = At<f32>((void*)v7, 0x10);
                    f32 v18 = At<f32>((void*)v7, 0x20);
                    u32 v19 = (u32)self->mUnkCC;
                    self->mUnkC0 = v16;
                    self->mUnkC4 = v17;
                    self->mUnkC8 = v18;
                    if (!(v19 != 0)) {
                        self->mUnkCC = 0x1;
                    }
                    m9 = 0x3;
                }
                break;
            case 1:
                {
                    f32 v20 = At<f32>((void*)v7, 0x8);
                    f32 t7 = -(v20);
                    f32 v21 = At<f32>((void*)v7, 0x18);
                    f32 v22 = At<f32>((void*)v7, 0x28);
                    f32 t8 = -(v21);
                    u32 v23 = (u32)self->mUnkCC;
                    self->mUnkC0 = t7;
                    self->mUnkC4 = t8;
                    f32 t9 = -(v22);
                    self->mUnkC8 = t9;
                    if (v23 == 0) {
                        self->mUnkCC = 0x1;
                    }
                    m9 = 0x5;
                }
                break;
            case 4:
                {
                    f32 v24 = At<f32>((void*)v7, 0x4);
                    f32 v25 = At<f32>((void*)v7, 0x14);
                    f32 v26 = At<f32>((void*)v7, 0x24);
                    u32 v27 = (u32)self->mUnkCC;
                    self->mUnkC0 = v24;
                    self->mUnkC4 = v25;
                    self->mUnkC8 = v26;
                    if (!(v27 != 0)) {
                        self->mUnkCC = 0x1;
                    }
                    m9 = 0x0;
                }
                break;
            }
            self->mUnkDC = m9;
            return Fn_7100920260(self, a1);
        }
    }
}
