// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj88EA64 {
    u8 mPad00[0x18];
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
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;  // cold
    }
    u64 v1 = self->mUnk30;
    u32 v2 = At<u32>(v1, 0x28);
    At<Copy8<16>>(self, 0xD4) = At<Copy8<16>>(v1, 0x18);
    self->mUnkE4 = v2;
    u32 v5 = At<u32>(a1, 0x8);
    self->mUnkE8 = v5;
    if (!((u64)((u64)self + 0xE8) == (u64)((u64)a1 + 0x8))) {
        if (At<u8>(a1, 0x3C) != 0) {
            u32 v7 = self->mUnk11C;  // cold
            RawMemcpy((u8*)self + 0xEC, (u64)((u64)a1 + 0xC), 0x30);  // cold
            if (v7 == 0) {  // cold
                self->mUnk11C = 1;  // cold
            }
        } else {
            self->mUnk11C = 0;
        }
    }
    if (!((u32)(v5 + 1) != 0)) {
        u64 v8 = self->mUnk20;
        u32 v9 = self->mUnk18;
        u8* early0 = (u8*)self + 0xEC;
        RawMemcpy(frame, At<u64>(v8, 0x38), 0x30);
        self->mUnkE8 = v9;
        u32 v11 = self->mUnk11C;
        RawMemcpy(early0, (u64)frame, 0x30);
        if (v11 == 0) {
            self->mUnk11C = 1;
        }
    }
    u64 v12 = self->mUnk48;
    self->mUnkD0 = 0;
    if (v12 == 0) {
        return;  // cold
    }
    u64 v14 = At<u64>(At<u64>(v12, 0), 0x10);
    ((u64 (*)(u64, void*, u64, u64))v14)(v12, (u8*)self + 0x40, 1, v14);
}
