// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj88EA64 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x80];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x30];
    u8 mUnk11C;  // 0x11C
};

void Init88EA64(Obj88EA64* self, u8* a1);

// 0x710088EA64
void Init88EA64(Obj88EA64* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return;  // cold
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x28);
        At<Copy8<16>>(self, 0xD4) = At<Copy8<16>>((void*)v1, 0x18);
        self->mUnkE4 = v2;
        u32 v5 = At<u32>(a1, 0x8);
        self->mUnkE8 = v5;
        if (!((u64)((u64)self + 0xE8) == (u64)((u64)a1 + 0x8))) {
            u32 v6 = (u32)At<u8>(a1, 0x3C);
            if (v6 != 0) {
                u32 v7 = (u32)self->mUnk11C;  // cold
                Fn_memcpy((u8*)self + 0xEC, (u64)((u64)a1 + 0xC), 0x30);  // cold
                if (!(v7 != 0)) {  // cold
                    self->mUnk11C = 0x1;  // cold
                }
            } else {
                self->mUnk11C = 0x0;
            }
        }
        if (!((u32)(v5 + 0x1u) != 0)) {
            u64 v8 = self->mUnk20;
            u32 v9 = self->mUnk18;
            u64 v10 = At<u64>((void*)v8, 0x38);
            u8* early0 = (u8*)self + 0xEC;
            Fn_memcpy((frame + 0x0), v10, 0x30);
            self->mUnkE8 = v9;
            u32 v11 = (u32)self->mUnk11C;
            Fn_memcpy(early0, (u64)(u64)(frame + 0x0), 0x30);
            if (!(v11 != 0)) {
                self->mUnk11C = 0x1;
            }
        }
        u64 v12 = self->mUnk48;
        self->mUnkD0 = 0x0;
        if (v12 == 0) {
            return;  // cold
        } else {
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x10);
            ((u64 (*)(u64, void*, u64, u64))v14)(v12, (u8*)self + 0x40, 0x1, v14);
            return;
        }
    }
}
