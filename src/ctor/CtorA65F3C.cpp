// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA65F3C {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x30];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x28];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x30];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x28];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x30];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x28];
    u64 mUnk1A8;  // 0x1A8
};

void Fn_7100A65F3C(ObjA65F3C* self) __asm__("Fn_7100A65F3C");

// 0x7100A65F3C
void Fn_7100A65F3C(ObjA65F3C* self) {
    ReleaseBlockAt((u8*)self + 0x1A8);
    InlineBufRelease((u8*)self + 0x160);
    InlineBufRelease((u8*)self + 0x128);
    InlineBufRelease((u8*)self + 0xF8);
    InlineBufRelease((u8*)self + 0xC0);
    InlineBufRelease((u8*)self + 0x90);
    InlineBufRelease((u8*)self + 0x58);
    u64 v56 = self->mUnk40;
    u64 v57 = At<u64>(self, 0x30);
    if (v57 != v56) {
        if (v56 != 0) {
            HeapFree((void*)v56);
            return;
        } else {
            return;
        }
    } else {
        At<void*>(self, 0x30) = (u8*)self + 0x28;
        return;
    }
}
