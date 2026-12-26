// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 Vtable_71017BB9D0[] __asm__("g_71017BB9D0");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_7100AC1C04(u64, void*) __asm__("Fn_7100AC1C04");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjAC1A80;

u64 InitAC1A80(ObjAC1A80* self, u64 a1);

// 0x7100AC1A80
u64 InitAC1A80(ObjAC1A80* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100AC1C04(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0xA3BB0D11;
    At<void*>(v0, 0) = Vtable_71017BB9D0;
    At<u8>(v0, 0xC) = 1;
    At<void*>(v0, 0x10) = G_71013BF994;
    At<u64>(v0, 0x18) = 0;
    At<u64>(v0, 0x20) = 0;
    At<u64>(v0, 0x28) = 0;
    At<u32>(v0, 0x30) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {  // warm
            u32 r2 = CInputStream_ReadLong(self);  // warm
            u64 r3 = CInputStream_ReadShort(self);  // warm
            if ((s32)r2 <= (s32)0x234988CEu) {  // warm
                if (r2 == 0xBE6281FBu) {  // warm
                    u32 r4 = CInputStream_ReadBool(self);  // warm
                    At<u8>(v0, 0xC) = (u8)(r4 & 1);  // warm
                } else {
                    if (r2 != 0xC1548E82u) {  // warm
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm  // cold
                    } else {
                        u32 r6 = CInputStream_ReadLong(self);  // warm
                        At<u32>(v0, 0x28) = r6;  // warm
                    }
                }
            } else {
                if (r2 == 0x234988CFu) {  // warm
                    Fn_71007880BC(self, 1);  // warm
                } else {
                    if (r2 == 0x2F5AEFAEu) {  // warm
                        u32 r8 = CInputStream_ReadLong(self);  // warm
                        At<u32>(v0, 0x30) = r8;  // warm
                    } else {
                        if (r2 != 0x585DDF38u) {  // warm
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm
                        } else {
                            u32 r10 = CInputStream_ReadLong(self);  // warm
                            At<u32>(v0, 0x2C) = r10;  // warm
                        }
                    }
                }
            }
            u32 t4 = (u32)l0 - 1;  // warm
            if ((u32)l0 != 1) {  // warm
                l0 = (u64)t4;  // cold
                continue;  // cold
            }
            break;  // warm
        }
    }
    return v0;
}
