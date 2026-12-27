// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBAD0[] __asm__("g_71017BBAD0");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_71009AF060(u64, void*) __asm__("Fn_71009AF060");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj9AEEE0;

u64 Init9AEEE0(Obj9AEEE0* self, u64 a1);

// 0x71009AEEE0
u64 Init9AEEE0(Obj9AEEE0* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_71009AF060(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0x427B1F08;
    At<u16>(v0, 0x14) = 0;
    At<void*>(v0, 0) = Vtable_71017BBAD0;
    At<u64>(v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(v0, 0x18) = 1;
    for (u32 n = (u16)CInputStream_ReadShort(self); n != 0; --n) {
        u32 r2 = CInputStream_ReadLong(self);
        u64 r3 = CInputStream_ReadShort(self);
        if ((s32)r2 <= (s32)0x15EC4CF8u) {
            if (r2 == 0x8CAF7318u) {
                u32 r4 = CInputStream_ReadBool(self);
                At<u8>(v0, 0x15) = (u8)(r4 & 1);
            } else {
                if (r2 != 0x9A636EE9u) {
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                } else {
                    u32 r6 = Fn_71005523C4(self);
                    At<u32>(v0, 0x10) = r6;
                }
            }
        } else {
            if (r2 == 0x15EC4CF9u) {
                u32 r7 = Fn_71005523C4(self);
                At<u32>(v0, 0xC) = r7;
            } else {
                if (r2 != 0x527C1054u) {
                    if (r2 != 0x1F086D0Au) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r9 = Fn_71005523C4(self);
                        At<u32>(v0, 0x18) = r9;
                    }
                } else {
                    u32 r10 = CInputStream_ReadBool(self);
                    At<u8>(v0, 0x14) = (u8)(r10 & 1);
                }
            }
        }
    }
    return v0;
}
