// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF78908 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x50];
    u64 mUnkD8;  // 0xD8
};

u64 Fn_7100F78908(ObjF78908* self) __asm__("Fn_7100F78908");

// 0x7100F78908
u64 Fn_7100F78908(ObjF78908* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk48;
    u64 m4;
    if (v0 == 0) {
        m4 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 r0 = ((u64 (*)(u64, void*))v2)(v0, (u8*)self + 0x40);
        m4 = r0;
    }
    u64 v3 = self->mUnkD8;
    self->mUnk48 = 0x0;
    u64 m17;
    if (v3 != (u64)((u64)self + 0xC0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0xC0;  // cold
        At<void*>(frame, 0x28) = (u8*)self + 0x80;  // cold
        u64 m10;  // cold
        u64 l0 = m4;  // cold
        u64 l1 = v3;  // cold
        for (;;) {  // cold
            u64 v4 = self->mUnk80;  // cold
            u64 v5 = At<u64>(frame, 0x28);  // cold
            u64 v6 = At<u64>((void*)v4, 0x8);  // cold
            u64 r1 = ((u64 (*)(u64, u64))v6)(v5, l1);  // cold
            u64 v7 = At<u64>(frame, 0x8);  // cold
            u64 v8 = self->mUnkD8;  // cold
            if (v8 == v7) {  // cold
                m10 = r1;  // cold
                break;
            } else {
                u64 nl0 = r1;  // cold
                u64 nl1 = v8;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
        m17 = m10;  // cold
    } else {
        m17 = m4;
    }
    return m17;
}
