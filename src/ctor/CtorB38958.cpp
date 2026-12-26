// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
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
    Free(self->mUnk480);
    if (self->mUnk3F8 != 0) {
        u64 v2 = self->mUnk460;
        if (v2 != 0) {
            u64 v3 = self->mUnk468;  // cold
            u64 l0 = v2;  // cold
            for (;;) {  // cold
                u64 t0 = (u64)(((u64)((u64)l0 + 0xC) == (u64)((u64)self + 0x45C)) ? (u64)((u64)self + 0x3FC) : (u64)((u64)l0 + 0xC));  // cold
                if (t0 == v3) {  // cold
                    break;
                }
                l0 = t0;  // cold
            }
        }
    }
    Free(self->mUnk3A8);
    if ((s32)DROP_REF_COUNT(self->mUnk318) <= 0) {
        u64 v6 = self->mUnk318;  // cold
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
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
    u64 v14 = self->mUnk48;
    if (v14 != 0) {
        ((void (*)(u64, void*))VtableEntry(v14, 0x8))(v14, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    return Fn_71002ED5C4(self);
}
