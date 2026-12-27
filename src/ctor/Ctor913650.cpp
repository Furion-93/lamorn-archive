// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BB6D0[] __asm__("g_71017BB6D0");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100913738(u64, void*) __asm__("Fn_7100913738");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj913650;

u64 Init913650(Obj913650* self, u64 a1);

// 0x7100913650
[[gnu::cold]] u64 Init913650(Obj913650* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100913738(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0x4EF5714C;
    At<void*>(v0, 0) = Vtable_71017BB6D0;
    At<u64>(v0, 0xC) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    for (u32 n = t0; n != 0; --n) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if (r2 == 0x3593290Fu) {
                u32 r4 = CInputStream_ReadLong(self);
                At<u32>(v0, 0x10) = r4;
            } else if (r2 == 0x9DCA0EC1u) {
                u32 r6 = Fn_71005523C4(self);
                At<u32>(v0, 0xC) = r6;
            } else {
                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm
            }
    }
    return v0;
}
