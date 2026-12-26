// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD3DCE4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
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
                m0 = 0;  // cold
            } else {
                m0 = At<u64>((void*)l0, 0x10);  // cold
            }
            if (self->mUnk00 == l0) {  // cold
                self->mUnk00 = At<u64>((void*)l0, 0x10);  // cold
            }
            if (self->mUnk08 == l0) {  // cold
                self->mUnk08 = At<u64>((void*)l0, 0x8);  // cold
            }
            At<void*>(self, 0x10) = ((u8*)self->mUnk10) - 1;  // cold
            u8* v7 = At<u8*>((void*)l0, 0x8);  // cold
            if (v7 != 0) {  // cold
                At<u64>(v7, 0x10) = At<u64>((void*)l0, 0x10);  // cold
            }
            u8* v9 = At<u8*>((void*)l0, 0x10);  // cold
            if (v9 != 0) {  // cold
                At<u64>(v9, 0x8) = At<u64>((void*)l0, 0x8);  // cold
            }
            At<u64>((void*)l0, 0x8) = 0;  // cold
            At<u64>((void*)l0, 0x10) = 0;  // cold
            if (m0 == 0) {  // cold
                break;  // cold
            } else {
                l0 = m0;  // cold
                continue;  // cold
            }
        }
    }
}
