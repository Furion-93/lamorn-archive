// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BC430[] __asm__("g_71017BC430");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_71009A3C58(u64, void*) __asm__("Fn_71009A3C58");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj9A3B70 {
    u8 mData[1];
};

u64 Init9A3B70(Obj9A3B70* self, u64 a1);

// 0x71009A3B70
u64 Init9A3B70(Obj9A3B70* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_71009A3C58(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0x34AE4F34;
    At<void*>((void*)v0, 0x0) = G_71017BC430;
    At<u64>((void*)v0, 0xC) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {  // warm
            u32 r2 = Fn_CInputStream_ReadLong(self);  // warm
            u64 r3 = Fn_CInputStream_ReadShort(self);  // warm
            if (r2 == 0x85955C95u) {  // warm
                f32 r4 = Fn_7100595648(self);  // warm
                At<f32>((void*)v0, 0x10) = r4;  // warm
            } else {
                if (r2 != 0xFDA10112u) {  // warm
                    u64 t1 = (u64)(r3 & 0xFFFFull);  // cold
                    Fn_CInputStream_ReadBuffered(self, 0x0, t1);  // cold
                } else {
                    u32 r6 = Fn_71005523C4(self);  // warm
                    At<u32>((void*)v0, 0xC) = r6;  // warm
                }
            }
            u32 t2 = (u32)((u32)l0 - 0x1u);  // warm
            if ((u32)l0 != 0x1u) {  // warm
                l0 = (u64)t2;  // cold
                continue;  // cold
            } else {
                break;  // warm
            }
        }
    }
    return v0;
}
