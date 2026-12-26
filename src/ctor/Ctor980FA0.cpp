// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 Vtable_71017BB7F0[] __asm__("g_71017BB7F0");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_71009810B4(u64, void*) __asm__("Fn_71009810B4");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj980FA0;

u64 Init980FA0(Obj980FA0* self, u64 a1);

// 0x7100980FA0
u64 Init980FA0(Obj980FA0* self, u64 a1) {
    alignas(8) u8 loc18[8];
    At<u64>(loc18, 0) = 0;
    Fn_71009810B4(a1, loc18);
    u64 v0 = At<u64>(loc18, 0);
    At<u32>(v0, 0x8) = 0x9A369B43;
    At<u64>(v0, 0x20) = 0;
    At<u64>(v0, 0x28) = 0;
    At<void*>(v0, 0) = Vtable_71017BB7F0;
    At<void*>(v0, 0x10) = G_71013BF994;
    At<u64>(v0, 0x18) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 r2 = CInputStream_ReadLong(self);  // warm
            u64 r3 = CInputStream_ReadShort(self);  // warm
            if ((u32)r2 == 0xC27DAC7Bu) {  // warm
                u64 r4 = CInputStream_ReadLong(self);  // warm
                At<u32>(v0, 0x2C) = (u32)r4;  // warm
            } else {
                if ((u32)r2 == 0x4975CFC9u) {  // warm
                    u64 r5 = CInputStream_ReadLong(self);  // warm
                    At<u32>(v0, 0x28) = (u32)r5;  // warm
                } else {
                    if ((u32)r2 != 0x5499DBCEu) {  // warm
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm
                    } else {
                        Fn_71007880BC(self, 1);  // warm
                    }
                }
            }
            again = (u32)l0 != 1;  // warm
            l0 = (u64)((u32)l0 - 1);  // warm
        } while (again);  // warm
    }
    return v0;
}
