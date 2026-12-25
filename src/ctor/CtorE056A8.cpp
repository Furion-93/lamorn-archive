// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE056A8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void InitE056A8(ObjE056A8* self, u8* a1);

// 0x7100E056A8
void InitE056A8(ObjE056A8* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(self, 0xA4);
    f32 t0 = __builtin_fabsf(v1 - v0);
    if (!(t0 < 1.1920928955078125e-07f)) {
        u64 v2 = At<u64>(a1, 0x0);
        u32 v3 = At<u32>(a1, 0x8);
        At<u32>(self, 0xAC) = v3;
        At<u64>(self, 0xA4) = v2;
        u64 v4 = self->mUnk08;
        u64 t1 = (u64)(v4 | 0x400ull);
        self->mUnk08 = t1;
    } else {
        f32 v5 = At<f32>(self, 0xA8);
        f32 v6 = At<f32>(a1, 0x4);
        f32 t2 = __builtin_fabsf(v5 - v6);
        if (!(t2 < 1.1920928955078125e-07f)) {
            u64 v7 = At<u64>(a1, 0x0);
            u32 v8 = At<u32>(a1, 0x8);
            At<u32>(self, 0xAC) = v8;
            At<u64>(self, 0xA4) = v7;
            u64 v9 = self->mUnk08;
            u64 t3 = (u64)(v9 | 0x400ull);
            self->mUnk08 = t3;
        } else {
            f32 v10 = At<f32>(self, 0xAC);
            f32 v11 = At<f32>(a1, 0x8);
            f32 t4 = __builtin_fabsf(v10 - v11);
            if (!(t4 < 1.1920928955078125e-07f)) {
                u64 v12 = At<u64>(a1, 0x0);
                u32 v13 = At<u32>(a1, 0x8);
                At<u32>(self, 0xAC) = v13;
                At<u64>(self, 0xA4) = v12;
                u64 v14 = self->mUnk08;
                u64 t5 = (u64)(v14 | 0x400ull);
                self->mUnk08 = t5;
            }
        }
    }
}
