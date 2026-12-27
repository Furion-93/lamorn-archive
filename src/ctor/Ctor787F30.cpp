// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 Vtable_71017BB970[] __asm__("g_71017BB970");
void Fn_7100788034(u64, void*) __asm__("Fn_7100788034");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj787F30;

u64 Init787F30(Obj787F30* self, u64 a1);

// 0x7100787F30
u64 Init787F30(Obj787F30* self, u64 a1) {  // hot
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100788034(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0xC7A8A28D;
    At<void*>(v0, 0) = Vtable_71017BB970;
    At<u8>(v0, 0xC) = 1;
    At<void*>(v0, 0x10) = G_71013BF994;
    At<u64>(v0, 0x18) = 0;
    At<u64>(v0, 0x20) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u32 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);  // count 100000
            u64 r3 = CInputStream_ReadShort(self);  // count 100000
            if (r2 != 0x234988CFu) {  // count 100000
                if (r2 != 0xBE6281FBu) {
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // cold
                } else {
                    u32 r5 = CInputStream_ReadBool(self);  // count 100000
                    At<u8>(v0, 0xC) = (u8)(r5 & 1);  // count 100000
                }
            } else {
                Fn_71007880BC(self, 1);  // count 100000
            }
            u32 t3 = (u32)l0 - 1;  // count 100000
            if ((u32)l0 != 1) {  // count 100000
                l0 = (u64)t3;  // count 100000
                continue;  // count 100000
            }
            break;  // count 100000
        }
    }
    return v0;
}
