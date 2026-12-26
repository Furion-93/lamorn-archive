// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE056A8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x94];
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
};

void InitE056A8(ObjE056A8* self, u8* a1);

// 0x7100E056A8
void InitE056A8(ObjE056A8* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0);
    f32 v1 = self->mUnkA4;
    if (!(__builtin_fabsf(v1 - v0) < 1.1920928955078125e-07f)) {
        u64 v2 = At<u64>(a1, 0);
        u32 v3 = At<u32>(a1, 0x8);
        self->mUnkAC = v3;
        At<u64>(self, 0xA4) = v2;
        u64 v4 = self->mUnk08;
        self->mUnk08 = v4 | 0x400ull;
    } else {
        f32 v5 = self->mUnkA8;
        f32 v6 = At<f32>(a1, 0x4);
        if (!(__builtin_fabsf(v5 - v6) < 1.1920928955078125e-07f)) {
            u64 v7 = At<u64>(a1, 0);
            u32 v8 = At<u32>(a1, 0x8);
            self->mUnkAC = v8;
            At<u64>(self, 0xA4) = v7;
            u64 v9 = self->mUnk08;
            self->mUnk08 = v9 | 0x400ull;
        } else {
            f32 v10 = At<f32>(self, 0xAC);
            f32 v11 = At<f32>(a1, 0x8);
            if (!(__builtin_fabsf(v10 - v11) < 1.1920928955078125e-07f)) {
                u64 v12 = At<u64>(a1, 0);
                u32 v13 = At<u32>(a1, 0x8);
                self->mUnkAC = v13;
                At<u64>(self, 0xA4) = v12;
                u64 v14 = self->mUnk08;
                self->mUnk08 = v14 | 0x400ull;
            }
        }
    }
}
