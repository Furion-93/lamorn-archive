// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BC2D0[] __asm__("g_71017BC2D0");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100A71740(u64, void*) __asm__("Fn_7100A71740");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA71630;

u64 InitA71630(ObjA71630* self, u64 a1);

// 0x7100A71630
[[gnu::cold]] u64 InitA71630(ObjA71630* self, u64 a1) {
    alignas(8) u8 loc18[8];
    At<u64>(loc18, 0) = 0;
    Fn_7100A71740(a1, loc18);
    u64 v0 = At<u64>(loc18, 0);
    At<u32>(v0, 0x8) = 0x580C4BDD;
    At<u32>(v0, 0x14) = 0;
    At<void*>(v0, 0) = Vtable_71017BC2D0;
    At<u64>(v0, 0xC) = 0xFFFFFFFF;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!(((u32)r1 & 0xFFFFu) == 0)) {
        u32 l0 = (u64)t0;
        bool again;
#pragma nounroll
        do {
            u64 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if (r2 == 0x596992C0u) {
                At<u32>(v0, 0x14) = CInputStream_ReadLong(self);  // count 120
            } else {
                if (r2 == 0x2E6EA256u) {  // count 250
                    u64 r5 = CInputStream_ReadLong(self);
                    At<u32>(v0, 0x10) = r5;
                } else {
                    if (r2 != 0xF05CF980u) {  // count 1100
                        CInputStream_ReadBuffered(self, 0, 0xFFFF & r3);  // count 500
                    } else {
                        u64 r7 = Fn_71005523C4(self);
                        At<u32>(v0, 0xC) = r7;
                    }
                }
            }
            again = l0 != 1;
            l0 = l0 - 1;
        } while (again);
    }
    return v0;
}
