// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017BB7F0[] __asm__("g_71017BB7F0");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_71009810B4(u64, void*) __asm__("Fn_71009810B4");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj980FA0 {
    u8 mData[1];
};

u64 Init980FA0(Obj980FA0* self, u64 a1);

// 0x7100980FA0
u64 Init980FA0(Obj980FA0* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    At<u64>(loc18, 0x0) = 0x0;
    Fn_71009810B4(a1, (loc18 + 0x0));
    u64 v0 = At<u64>(loc18, 0x0);
    At<u32>((void*)v0, 0x8) = 0x9A369B43;
    At<u64>((void*)v0, 0x20) = 0x0;
    At<u64>((void*)v0, 0x28) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017BB7F0;
    At<void*>((void*)v0, 0x10) = G_71013BF994;
    At<u64>((void*)v0, 0x18) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 r2 = Fn_CInputStream_ReadLong(self);  // warm
            u64 r3 = Fn_CInputStream_ReadShort(self);  // warm
            if ((u32)r2 == 0xC27DAC7Bu) {  // warm
                u64 r4 = Fn_CInputStream_ReadLong(self);  // warm
                At<u32>((void*)v0, 0x2C) = (u32)r4;  // warm
            } else {
                if ((u32)r2 == 0x4975CFC9u) {  // warm
                    u64 r5 = Fn_CInputStream_ReadLong(self);  // warm
                    At<u32>((void*)v0, 0x28) = (u32)r5;  // warm
                } else {
                    if ((u32)r2 != 0x5499DBCEu) {  // warm
                        u64 t1 = (u64)(r3 & 0xFFFFull);  // warm
                        Fn_CInputStream_ReadBuffered(self, 0x0, t1);  // warm
                    } else {
                        Fn_71007880BC(self, 0x1);  // warm
                    }
                }
            }
            u32 t2 = (u32)((u32)l0 - 0x1u);  // warm
            again = (u32)l0 != 0x1u;  // warm
            l0 = (u64)t2;  // warm
        } while (again);  // warm
    }
    return v0;
}
