// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj88E954 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x80];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x30];
    u8 mUnk11C;  // 0x11C
};

void Init88E954(Obj88E954* self, u8* a1, u8* a2);

// 0x710088E954
void Init88E954(Obj88E954* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;  // cold
    }
    u64 v1 = At<u64>(a2, 0x8);
    u64 v2 = At<u64>(a2, 0x10);
    self->mUnkE4 = At<u32>(a2, 0x18);
    At<u64>(self, 0xDC) = v2;
    At<u64>(self, 0xD4) = v1;
    u32 v4 = At<u32>(a1, 0x8);
    self->mUnkE8 = v4;
    if (!((u64)((u64)self + 0xE8) == (u64)((u64)a1 + 0x8))) {
        if (At<u8>(a1, 0x3C) != 0) {
            u32 v6 = self->mUnk11C;  // cold
            RawMemcpy((u8*)self + 0xEC, (u64)((u64)a1 + 0xC), 0x30);  // cold
            if (v6 == 0) {  // cold
                self->mUnk11C = 1;  // cold
            }
        } else {
            self->mUnk11C = 0;
        }
    }
    if (!((u32)(v4 + 1) != 0)) {
        u32 v8 = self->mUnk18;
        u8* early0 = (u8*)self + 0xEC;
        RawMemcpy(frame, At<u64>(self->mUnk20, 0x38), 0x30);
        self->mUnkE8 = v8;
        u32 v10 = self->mUnk11C;
        RawMemcpy(early0, (u64)frame, 0x30);
        if (v10 == 0) {
            self->mUnk11C = 1;
        }
    }
    u64 v11 = self->mUnk48;
    self->mUnkD0 = 0;
    if (v11 == 0) {
        return;  // cold
    }
    u64 v13 = At<u64>(At<u64>(v11, 0), 0x10);
    ((u64 (*)(u64, void*, u64, u64))v13)(v11, (u8*)self + 0x40, 1, v13);
}
