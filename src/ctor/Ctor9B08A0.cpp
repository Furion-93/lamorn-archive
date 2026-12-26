// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BB8D0[] __asm__("g_71017BB8D0");
void Fn_71009B0988(u64, void*) __asm__("Fn_71009B0988");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj9B08A0;

u64 Init9B08A0(Obj9B08A0* self, u64 a1);

// 0x71009B08A0
u64 Init9B08A0(Obj9B08A0* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_71009B0988(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0x3C81D890;
    At<void*>(v0, 0) = Vtable_71017BB8D0;
    At<u64>(v0, 0xC) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {  // warm
            u32 r2 = CInputStream_ReadLong(self);  // warm
            u64 r3 = CInputStream_ReadShort(self);  // warm
            if (r2 == 0x585DDF38u) {  // warm
                u32 r4 = CInputStream_ReadLong(self);  // warm
                At<u32>(v0, 0x10) = r4;  // warm
            } else {
                if (r2 != 0xC1548E82u) {  // warm
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // cold
                } else {
                    u32 r6 = CInputStream_ReadLong(self);  // warm
                    At<u32>(v0, 0xC) = r6;  // warm
                }
            }
            u32 t2 = (u32)l0 - 1;  // warm
            if ((u32)l0 != 1) {  // warm
                l0 = (u64)t2;  // cold
                continue;  // cold
            }
            break;  // warm
        }
    }
    return v0;
}
