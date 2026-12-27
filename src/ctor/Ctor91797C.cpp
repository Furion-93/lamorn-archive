// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

u64 Release(u64) __asm__("Fn_71001F3B80");
u64 Fn_7100669C80(void*, u64) __asm__("Fn_7100669C80");

struct Obj91797C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
};

void Fn_710091797C(Obj91797C* self) __asm__("Fn_710091797C");

// 0x710091797C
void Fn_710091797C(Obj91797C* self) {  // hot 100
    u64 v0 = self->mUnk18;
    if (v0 != 0) {
        self->mUnk18 = 0;  // count 10
        Release(v0);  // count 10
    }
    ReleaseRefAtCold((u8*)self + 0x38);
    u64 v5 = self->mUnk18;
    if (v5 != 0) {
        self->mUnk18 = 0;  // count 10
        Release(v5);  // count 10
    }
    u64 v6 = self->mUnk00;
    if (v6 != 0) {
        u8* l1 = (u8*)(v6);  // cold
        for (;;) {  // cold
            u64 v7 = At<u64>(l1, 0x8);  // count 100000
            Fn_7100669C80(self, (u64)l1);  // count 100000
            if (v7 == 0) {  // count 100000
                break;
            }
            l1 = (u8*)(v7);
        }
    }
}
