// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBB30[] __asm__("g_71017BBB30");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_71008A5B30(u64, void*) __asm__("Fn_71008A5B30");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj8A59B0;

u64 Init8A59B0(Obj8A59B0* self, u64 a1);

// 0x71008A59B0
u64 Init8A59B0(Obj8A59B0* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0;
    Fn_71008A5B30(a1, frame + 0x8);
    u64 v0 = At<u64>(frame, 0x8);
    At<u16>(v0, 0x10) = 0;
    At<void*>(v0, 0) = Vtable_71017BBB30;
    At<u64>(v0, 0x8) = 0xFFFFFFFF0769807E;
    At<u8>(v0, 0x12) = 1;
    At<u32>(v0, 0x14) = 1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x62D98A9u) {
                if (r2 != 0x527C1054u) {
                    if (r2 != 0x62D98AAu) {
                        if (r2 != 0x1F086D0Au) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r5 = Fn_71005523C4(self);
                            At<u32>(v0, 0x14) = r5;
                        }
                    } else {
                        u32 r6 = CInputStream_ReadBool(self);
                        At<u8>(v0, 0x12) = (u8)(r6 & 1);
                    }
                } else {
                    u32 r7 = CInputStream_ReadBool(self);
                    At<u8>(v0, 0x10) = (u8)(r7 & 1);
                }
            } else {
                if (r2 == 0x8CAF7318u) {
                    u32 r8 = CInputStream_ReadBool(self);
                    At<u8>(v0, 0x11) = (u8)(r8 & 1);
                } else {
                    if (r2 != 0xF05CF980u) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r10 = Fn_71005523C4(self);
                        At<u32>(v0, 0xC) = r10;
                    }
                }
            }
            u32 t6 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t6;
                continue;
            }
            break;
        }
    }
    return v0;
}
