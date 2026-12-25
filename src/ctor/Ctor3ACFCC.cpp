// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C5A00[] __asm__("g_71017C5A00");

struct Obj3ACFCC {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
};

void Fn_71003ACFCC(Obj3ACFCC* self, u8* a1) __asm__("Fn_71003ACFCC");

// 0x71003ACFCC
void Fn_71003ACFCC(Obj3ACFCC* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    self->mUnk18 = v2;
    u32 v3 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    u64 v7 = self->mUnk30;
    self->mUnk00 = G_71017C5A00;
    self->mUnk48 = 0xFFFFFFFF;
    u32 v8 = At<u32>((void*)v7, 0x50);
    u64 v9 = At<u64>((void*)v7, 0x40);
    u64 v10 = At<u64>((void*)v7, 0x48);
    self->mUnk58 = v9;
    self->mUnk60 = v10;
    self->mUnk68 = v8;
    self->mUnk6C = 0xFFFFFFFF;
    u64 v11 = At<u64>((void*)v7, 0x30);
    u64 m19;
    u64 m10;
    if (v11 == 0) {
        At<u8>(frame, 0x0) = 0x0;  // cold
        At<u64>(frame, 0x8) = 0x0;  // cold
        m19 = 0x0;  // cold
        m10 = (u64)((u64)v7 + 0x30);  // cold
    } else {
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v13)(v11, (u8*)v7 + 0x30));
        u32 v14 = (u32)At<u8>(frame, 0x0);
        u64 m0;
        if (v14 == 0) {
            m0 = 0x0;  // cold
        } else {
            u64 v15 = At<u64>(frame, 0x8);
            At<u8>(frame, 0x0) = 0x0;
            m0 = v15;
        }
        m19 = m0;
        m10 = 0x0;
    }
    u64 v16 = self->mUnk50;
    if (!(v16 == m19)) {
        self->mUnk50 = m19;
        if (!(v16 == 0)) {
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((u64 (*)(u64, u64))v18)(v16, m10);
            u32 v19 = (u32)At<u8>(frame, 0x0);
            if (v19 != 0) {
                u64 v20 = At<u64>(frame, 0x8);  // cold
                if (!(v20 == 0)) {
                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                    ((u64 (*)(u64))v22)(v20);  // cold
                }
            }
        }
    }
}
