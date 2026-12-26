// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBB70[] __asm__("g_71017BBB70");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100A956F8(u64, void*) __asm__("Fn_7100A956F8");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA95550;

u64 InitA95550(ObjA95550* self, u64 a1);

// 0x7100A95550
u64 InitA95550(ObjA95550* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0;
    Fn_7100A956F8(a1, frame + 0x8);
    u64 v0 = At<u64>(frame, 0x8);
    At<u32>(v0, 0x8) = 0xDC9FD4E9;
    At<u16>(v0, 0x14) = 0;
    At<void*>(v0, 0) = Vtable_71017BBB70;
    At<u64>(v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u8>(v0, 0x16) = 1;
    At<u32>(v0, 0x18) = 1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)(u32)r2 > (s32)0x15EC4CF8u) {
                if ((u32)r2 == 0x15EC4CF9u) {
                    u64 r4 = Fn_71005523C4(self);
                    At<u32>(v0, 0xC) = (u32)r4;
                } else {
                    if ((u32)r2 != 0x527C1054u) {
                        if ((u32)r2 != 0x1F086D0Au) {  // cold
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // cold
                        } else {
                            u64 r6 = Fn_71005523C4(self);  // cold
                            At<u32>(v0, 0x18) = (u32)r6;  // cold
                        }
                    } else {
                        u64 r7 = CInputStream_ReadBool(self);
                        At<u8>(v0, 0x14) = (u8)((u32)r7 & 1);
                    }
                }
            } else {
                if ((u32)r2 == 0x8CAF7318u) {
                    u64 r8 = CInputStream_ReadBool(self);
                    At<u8>(v0, 0x15) = (u8)((u32)r8 & 1);
                } else {
                    if ((u32)r2 != 0x9A636EE9u) {
                        if ((u32)r2 != 0x62D98AAu) {  // cold
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // cold
                        } else {
                            u64 r10 = CInputStream_ReadBool(self);  // cold
                            At<u8>(v0, 0x16) = (u8)((u32)r10 & 1);  // cold
                        }
                    } else {
                        u64 r11 = Fn_71005523C4(self);
                        At<u32>(v0, 0x10) = (u32)r11;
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
