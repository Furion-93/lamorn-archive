// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjCEF050 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x90];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x34];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
};

u64 Fn_7100CEF050(ObjCEF050* self) __asm__("Fn_7100CEF050");

// 0x7100CEF050
u64 Fn_7100CEF050(ObjCEF050* self) {
    u32 v0 = self->mUnkF8;
    u64 v1 = self->mUnk130;
    if ((v0 != 0x0u) ? v1 != 0x0ull : 0) {
        u64 v2 = self->mUnk138;
        u64 l0 = v1;
        for (;;) {
            u64 t0 = (u64)(((u64)(u64)((u8*)l0 + 0x10) == (u64)(u64)((u8*)self + 0x12C)) ? (u64)(u64)((u8*)self + 0xFC) : (u64)(u64)((u8*)l0 + 0x10));
            if (t0 == v2) {
                break;
            } else {
                l0 = t0;
                continue;
            }
        }
    }
    u64 v3 = self->mUnk60;
    Fn_Free(v3);
    u64 v4 = self->mUnk50;
    if (v4 != 0) {
        self->mUnk50 = 0x0;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        ((void (*)(u64))v6)(v4);
    }
    u64 v7 = self->mUnk48;
    if (v7 != 0) {
        self->mUnk48 = 0x0;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(v7);
    }
    u64 v10 = self->mUnk40;
    if (v10 != 0) {
        self->mUnk40 = 0x0;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    u64 v13 = self->mUnk38;
    if (v13 != 0) {
        self->mUnk38 = 0x0;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64))v15)(v13);
    }
    return Fn_71002ED5C4(self);
}
