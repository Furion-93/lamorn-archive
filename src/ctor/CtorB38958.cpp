// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// build-flags: -fno-finite-loops
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Fn_7100B38A54(void*) __asm__("Fn_7100B38A54");
void Free(u64) __asm__("_Z4FreePv");
void DestroyOwnedArray660040(void*) __asm__("_ZN16OwnedArray660040D1Ev");
void DestroyDtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");

struct ObjB38958 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x258];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x8];
    u64 mUnk2B8;  // 0x2B8
    u8 mPad2C0[0x8];
    u64 mUnk2C8;  // 0x2C8
    u8 mPad2D0[0x8];
    u64 mUnk2D8;  // 0x2D8
    u8 mPad2E0[0x20];
    u64 mUnk300;  // 0x300
    u8 mPad308[0x10];
    u64 mUnk318;  // 0x318
    u8 mPad320[0x88];
    u64 mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x48];
    u32 mUnk3F8;  // 0x3F8
    u8 mPad3FC[0x64];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u8 mPad470[0x10];
    u64 mUnk480;  // 0x480
};

u64 Fn_7100B38958(ObjB38958* self) __asm__("Fn_7100B38958");

// 0x7100B38958
u64 Fn_7100B38958(ObjB38958* self) {
    u64 value;
    u32 last;
    Free(self->mUnk480);
    if (self->mUnk3F8 != 0) {
        value = self->mUnk460;  // count 200
        if (value != 0) {  // count 200
            u8* at45C = (u8*)self + 0x45C;  // cold
            u8* at3FC = (u8*)self + 0x3FC;  // cold
            for (;;) {  // cold
                u64 inner = value + 12;  // count 200
                value = inner == (u64)at45C ? (u64)at3FC : inner;  // count 200
                if (value == self->mUnk468) {  // count 200
                    break;
                }
            }
        }
    } else {
        last = (u32)(u64)self;  // count 400
    }
    Free(self->mUnk3A8);
    u64 inner2 = self->mUnk318 + 8;
    u32 made = __atomic_sub_fetch((u32*)(inner2), 1, __ATOMIC_ACQ_REL);
    if ((s32)made <= 0) {
        u64 field318 = self->mUnk318;  // cold
        u64 method = At<u64>(At<u64>(field318, 0), 8);  // cold
        ((void (*)(u64))method)(field318);  // cold
    }
    Free(self->mUnk300);
    Fn_7100B38A54((u8*)self + 0x2E0);
    Free(self->mUnk2D8);
    Free(self->mUnk2C8);
    Free(self->mUnk2B8);
    Free(self->mUnk2A8);
    DestroyDtor3E51B0((u8*)self + 0x188);
    DestroyDtor3E51B0((u8*)self + 0xA8);
    DestroyOwnedArray660040((u8*)self + 0x80);
    u64 field48 = self->mUnk48;
    if (field48 != 0) {
        u64 method2 = At<u64>(At<u64>(field48, 0), 8);
        ((void (*)(u64, void*))method2)(field48, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    return Fn_71002ED5C4(self);
}
