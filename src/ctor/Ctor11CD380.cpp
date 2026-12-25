// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11CD380 {
    u8 mData[1];
};

void Fn_71011CD380(Obj11CD380* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71011CD380");

// 0x71011CD380
void Fn_71011CD380(Obj11CD380* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)(u64)self == (u64)a1)) {
        u8* l10 = (u8*)self;
        for (;;) {
            u64 v0 = At<u64>(l10, 0xE0);
            if (v0 != 0) {
                u64 t4 = (u64)HeapOwner((void*)v0);  // warm 10
                if (!(t4 == 0)) {  // warm 10
                    u64 v5 = At<u64>((void*)t4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x30);
                    ((u64 (*)(u64, u64))v6)(t4, v0);
                }
            }
            u64 v7 = At<u64>(l10, 0x98);
            if (v7 != 0) {
                u64 t9 = (u64)HeapOwner((void*)v7);  // warm 10
                if (!(t9 == 0)) {  // warm 10
                    u64 v12 = At<u64>((void*)t9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x30);
                    ((u64 (*)(u64, u64))v13)(t9, v7);
                }
            }
            if ((l10 + 0x108) != (u8*)a1) {
                u8* nl10 = l10 + 0x108;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
}
