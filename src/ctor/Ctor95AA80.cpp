// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 Vtable_71017BBA10[] __asm__("g_71017BBA10");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_710095ABA4(u64, void*) __asm__("Fn_710095ABA4");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj95AA80;

u64 Init95AA80(Obj95AA80* self, u64 a1);

// 0x710095AA80
u64 Init95AA80(Obj95AA80* self, u64 a1) {
    alignas(8) u8 loc18[8];
    At<u64>(loc18, 0) = 0;
    Fn_710095ABA4(a1, loc18);
    u64 v0 = At<u64>(loc18, 0);
    At<u32>(v0, 0x8) = 0x2F827EA8;
    At<u64>(v0, 0x20) = 0;
    At<u32>(v0, 0x28) = 0;
    At<void*>(v0, 0) = Vtable_71017BBA10;
    At<u8>(v0, 0xC) = 1;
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
            if ((u32)r2 == 0x234988CFu) {  // warm
                Fn_71007880BC(self, 1);  // warm
            } else {
                if ((u32)r2 == 0xC1548E82u) {  // warm
                    u64 r5 = CInputStream_ReadLong(self);  // warm
                    At<u32>(v0, 0x28) = (u32)r5;  // warm
                } else {
                    if ((u32)r2 != 0xBE6281FBu) {  // warm
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm
                    } else {
                        u64 r7 = CInputStream_ReadBool(self);  // warm
                        At<u8>(v0, 0xC) = (u8)((u32)r7 & 1);  // warm
                    }
                }
            }
            again = (u32)l0 != 1;  // warm
            l0 = (u64)((u32)l0 - 1);  // warm
        } while (again);  // warm
    }
    return v0;
}
