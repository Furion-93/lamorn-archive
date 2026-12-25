// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");

struct ObjBE0354 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x84];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

u64 Fn_7100BE0354(ObjBE0354* self) __asm__("Fn_7100BE0354");

// 0x7100BE0354
u64 Fn_7100BE0354(ObjBE0354* self) {
    u32 v0 = self->mUnk80;
    u64 v1 = self->mUnk108;
    if ((v0 != 0x0u) ? v1 != 0x0ull : 0) {
        u64 l0 = v1;
        for (;;) {
            u64 v2 = self->mUnk110;
            u64 t0 = (u64)(((u64)(u64)((u8*)l0 + 0x4) == (u64)(u64)((u8*)self + 0x104)) ? (u64)(u64)((u8*)self + 0x84) : (u64)(u64)((u8*)l0 + 0x4));
            if (t0 == v2) {
                break;
            } else {
                l0 = t0;
                continue;
            }
        }
    }
    u64 v3 = self->mUnk48;
    if (!(v3 == 0)) {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    return Fn_71002ED5C4(self);
}
