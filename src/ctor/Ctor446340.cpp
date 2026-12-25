// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE29A[] __asm__("g_71013CE29A");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj446340 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x3C];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_7100446340(Obj446340* self, u8* a1) __asm__("Fn_7100446340");

// 0x7100446340
void Fn_7100446340(Obj446340* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    Fn_memcpy((u8*)self + 0x4, (u8*)a1 + 0x4, 0x3C);
    u32 t0 = (u32)(v0 - 0x1u);
    if (!(t0 > 0x4u)) {
        switch (t0) {
        case 1:  // cold
            break;  // cold
        case 3:  // cold
            {
                u64 v1 = At<u64>(a1, 0x50);  // cold
                u64 v2 = At<u64>(a1, 0x58);  // cold
                u64 v3 = At<u64>(a1, 0x40);  // cold
                u64 v4 = At<u64>(a1, 0x48);  // cold
                At<u64>(self, 0x58) = v2;  // cold
                self->mUnk50 = v1;  // cold
                self->mUnk40 = v3;  // cold
                self->mUnk48 = v4;  // cold
            }
            break;  // cold
        case 2:  // cold
            {
                u64 v5 = At<u64>(a1, 0x40);  // cold
                u64 v6 = At<u64>(a1, 0x48);  // cold
                self->mUnk40 = v5;  // cold
                self->mUnk48 = v6;  // cold
            }
            break;  // cold
        case 0:  // cold
            {
                u64 v7 = At<u64>(a1, 0x40);  // warm 1
                u64 v8 = At<u64>(a1, 0x48);  // warm 1
                u64 v9 = At<u64>(a1, 0x50);  // warm 1
                self->mUnk50 = v9;  // warm 1
                self->mUnk40 = v7;  // warm 1
                self->mUnk48 = v8;  // warm 1
            }
            break;  // cold
        case 4:  // cold
            {
                u32 v10 = At<u32>(a1, 0x58);  // cold
                u64 v11 = At<u64>(a1, 0x40);  // cold
                u64 v12 = At<u64>(a1, 0x48);  // cold
                u64 v13 = At<u64>(a1, 0x50);  // cold
                At<u32>(self, 0x58) = v10;  // cold
                self->mUnk50 = v13;  // cold
                self->mUnk40 = v11;  // cold
                self->mUnk48 = v12;  // cold
            }
            break;  // cold
        }
    }
}
