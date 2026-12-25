// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017BB830[] __asm__("g_71017BB830");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_7100A960DC(u64, void*) __asm__("Fn_7100A960DC");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA95FE0 {
    u8 mData[1];
};

u64 InitA95FE0(ObjA95FE0* self, u64 a1);

// 0x7100A95FE0
u64 InitA95FE0(ObjA95FE0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100A960DC(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xCBAF1881;
    At<void*>((void*)v0, 0x0) = G_71017BB830;
    At<void*>((void*)v0, 0x10) = G_71013BF994;
    At<u64>((void*)v0, 0x18) = 0x0;
    At<u64>((void*)v0, 0x20) = 0x0;
    At<u8>((void*)v0, 0x28) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {  // warm
            u32 r2 = Fn_CInputStream_ReadLong(self);  // warm
            u64 r3 = Fn_CInputStream_ReadShort(self);  // warm
            if (r2 == 0x23AC182Au) {  // warm
                u32 r4 = Fn_CInputStream_ReadBool(self);  // warm
                u32 t1 = (u32)(r4 & 0x1u);  // warm
                At<u8>((void*)v0, 0x28) = (u8)t1;  // warm
            } else {
                if (r2 != 0x5499DBCEu) {  // warm  // warm 300
                    u64 t2 = (u64)(r3 & 0xFFFFull);  // cold
                    Fn_CInputStream_ReadBuffered(self, 0x0, t2);  // cold
                } else {  // warm 300
                    Fn_71007880BC(self, 0x1);  // warm
                }
            }
            u32 t3 = (u32)((u32)l0 - 0x1u);  // warm
            if ((u32)l0 != 0x1u) {  // warm
                l0 = (u64)t3;  // cold
                continue;  // cold
            } else {
                break;  // warm
            }
        }
    }
    return v0;
}
