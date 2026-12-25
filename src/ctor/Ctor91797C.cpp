// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
u64 Fn_7100669C80(void*, u64) __asm__("Fn_7100669C80");

struct Obj91797C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
};

void Fn_710091797C(Obj91797C* self) __asm__("Fn_710091797C");

// 0x710091797C
void Fn_710091797C(Obj91797C* self) {
    u64 v0 = self->mUnk18;
    if (v0 != 0) {
        self->mUnk18 = 0x0;  // warm 300
        Fn_71001F3B80(v0);  // warm 300
    }
    ReleaseRefAtCold((u8*)self + 0x38);
    u64 v5 = self->mUnk18;
    if (v5 != 0) {
        self->mUnk18 = 0x0;  // warm 1
        Fn_71001F3B80(v5);  // warm 1
    }
    u64 v6 = self->mUnk00;
    if (v6 != 0) {
        u8* l1 = (u8*)(v6);  // cold
        for (;;) {  // cold
            u64 v7 = At<u64>(l1, 0x8);  // cold
            Fn_7100669C80(self, (u64)l1);  // cold
            if (v7 == 0) {  // cold
                break;
            } else {
                u8* nl1 = (u8*)(v7);  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
    }
}
