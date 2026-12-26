// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BB790[] __asm__("g_71017BB790");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100958290(u64, void*) __asm__("Fn_7100958290");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj958140;

u64 Init958140(Obj958140* self, u64 a1);

// 0x7100958140
u64 Init958140(Obj958140* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0;
    Fn_7100958290(a1, (frame + 0x8));
    u64 v0 = At<u64>(frame, 0x8);
    At<u32>((void*)v0, 0x8) = 0xE5AB30D;
    At<void*>((void*)v0, 0) = Vtable_71017BB790;
    At<u64>((void*)v0, 0x14) = 0;
    At<u64>((void*)v0, 0xC) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0xD12F3A27u) {
                if (r2 == 0xD12F3A28u) {
                    u32 r4 = Fn_71005523C4(self);
                    At<u32>((void*)v0, 0x14) = r4;
                } else {
                    if (r2 != 0x1DFF93Cu) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r6 = CInputStream_ReadLong(self);
                        At<u32>((void*)v0, 0x18) = r6;
                    }
                }
            } else {
                if (r2 == 0x98D6A886u) {
                    u32 r7 = CInputStream_ReadLong(self);
                    At<u32>((void*)v0, 0x10) = r7;
                } else {
                    if (r2 != 0xB3FC970Au) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r9 = CInputStream_ReadLong(self);
                        At<u32>((void*)v0, 0xC) = r9;
                    }
                }
            }
            u32 t3 = (u32)((u32)l0 - 1);
            if ((u32)l0 != 1) {
                l0 = (u64)t3;
                continue;
            }
            break;
        }
    }
    return v0;
}
