// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BB690[] __asm__("g_71017BB690");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_71009A721C(u64, void*) __asm__("Fn_71009A721C");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_ReadU32Pair(void*, void*) __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");

struct Obj9A7120 {
    u8 mData[1];
};

u64 Init9A7120(Obj9A7120* self, u64 a1);

// 0x71009A7120
u64 Init9A7120(Obj9A7120* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0x0;
    Fn_71009A721C(a1, (frame + 0x8));
    u64 v0 = At<u64>(frame, 0x8);
    At<u32>((void*)v0, 0x8) = 0x20C47E42;
    At<void*>((void*)v0, 0x0) = G_71017BB690;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFF00000000;
    At<u32>((void*)v0, 0x14) = 0xFFFFFFFF;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((u32)r2 == 0x234988CFu) {
                Fn_ReadU32Pair((frame + 0x0), self);
                u64 v1 = At<u64>(frame, 0x0);
                At<u64>((void*)v0, 0x10) = v1;
            } else {
                if ((u32)r2 != 0xB3FC970Au) {
                    u64 t1 = (u64)(r3 & 0xFFFFull);  // cold
                    Fn_CInputStream_ReadBuffered(self, 0x0, t1);  // cold
                } else {
                    u64 r6 = Fn_71005523C4(self);
                    At<u32>((void*)v0, 0xC) = (u32)r6;
                }
            }
            u32 t2 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t2;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
