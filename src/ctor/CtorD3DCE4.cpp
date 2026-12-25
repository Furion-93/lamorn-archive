// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD3DCE4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100D3DCE4(ObjD3DCE4* self) __asm__("Fn_7100D3DCE4");

// 0x7100D3DCE4
void Fn_7100D3DCE4(ObjD3DCE4* self) {
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 l0 = v0;
        for (;;) {  // warm
            u64 m0;  // cold
            if (l0 == 0) {  // cold
                m0 = 0x0;  // cold
            } else {
                u64 v1 = At<u64>((void*)l0, 0x10);  // cold
                m0 = v1;  // cold
            }
            u64 v2 = self->mUnk00;  // cold
            if (!(v2 != l0)) {  // cold
                u64 v3 = At<u64>((void*)l0, 0x10);  // cold
                self->mUnk00 = v3;  // cold
            }
            u64 v4 = self->mUnk08;  // cold
            if (v4 == l0) {  // cold
                u64 v5 = At<u64>((void*)l0, 0x8);  // cold
                self->mUnk08 = v5;  // cold
            }
            u64 v6 = At<u64>(self, 0x10);  // cold
            At<void*>(self, 0x10) = (u8*)v6 - 0x1;  // cold
            u64 v7 = At<u64>((void*)l0, 0x8);  // cold
            if (v7 != 0) {  // cold
                u64 v8 = At<u64>((void*)l0, 0x10);  // cold
                At<u64>((void*)v7, 0x10) = v8;  // cold
            }
            u64 v9 = At<u64>((void*)l0, 0x10);  // cold
            if (!(v9 == 0)) {  // cold
                u64 v10 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)v9, 0x8) = v10;  // cold
            }
            At<u64>((void*)l0, 0x8) = 0x0;  // cold
            At<u64>((void*)l0, 0x10) = 0x0;  // cold
            if (m0 == 0) {  // cold
                break;  // cold
            } else {
                l0 = m0;  // cold
                continue;  // cold
            }
        }
    }
}
