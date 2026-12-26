// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BB690[] __asm__("g_71017BB690");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_71009A721C(u64, void*) __asm__("Fn_71009A721C");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void ReadU32Pair(void*, void*) __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");

struct Obj9A7120;

u64 Init9A7120(Obj9A7120* self, u64 a1);

// 0x71009A7120
u64 Init9A7120(Obj9A7120* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0;
    Fn_71009A721C(a1, frame + 0x8);
    u64 v0 = At<u64>(frame, 0x8);
    At<u32>(v0, 0x8) = 0x20C47E42;
    At<void*>(v0, 0) = Vtable_71017BB690;
    At<u64>(v0, 0xC) = 0xFFFFFFFF00000000;
    At<u32>(v0, 0x14) = 0xFFFFFFFF;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((u32)r2 == 0x234988CFu) {
                ReadU32Pair(frame, self);
                At<u64>(v0, 0x10) = At<u64>(frame, 0);
            } else {
                if ((u32)r2 != 0xB3FC970Au) {
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // cold
                } else {
                    u64 r6 = Fn_71005523C4(self);
                    At<u32>(v0, 0xC) = (u32)r6;
                }
            }
            u32 t2 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t2;
                continue;
            }
            break;
        }
    }
    return v0;
}
