// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 Vtable_71017BBA50[] __asm__("g_71017BBA50");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_7100EB54E4(u64, void*) __asm__("Fn_7100EB54E4");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB5360;

u64 InitEB5360(ObjEB5360* self, u64 a1);

// 0x7100EB5360
u64 InitEB5360(ObjEB5360* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EB54E4(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0xC18C1F84;
    At<void*>(v0, 0) = Vtable_71017BBA50;
    At<u8>(v0, 0xC) = 1;
    At<void*>(v0, 0x10) = G_71013BF994;
    At<u64>(v0, 0x18) = 0;
    At<u64>(v0, 0x20) = 0;
    At<u64>(v0, 0x28) = 0;
    At<u32>(v0, 0x30) = 0;
    for (u32 n = (u16)CInputStream_ReadShort(self); n != 0; --n) {
        u32 r2 = CInputStream_ReadLong(self);
        u64 r3 = CInputStream_ReadShort(self);
        if ((s32)r2 <= (s32)0x234988CEu) {
            if (r2 == 0xBE6281FBu) {
                u32 r4 = CInputStream_ReadBool(self);
                At<u8>(v0, 0xC) = (u8)(r4 & 1);
            } else {
                if (r2 != 0xC1548E82u) {
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                } else {
                    u32 r6 = CInputStream_ReadLong(self);
                    At<u32>(v0, 0x28) = r6;
                }
            }
        } else {
            if (r2 == 0x234988CFu) {
                Fn_71007880BC(self, 1);
            } else {
                if (r2 == 0x2F5AEFAEu) {
                    u32 r8 = CInputStream_ReadLong(self);
                    At<u32>(v0, 0x30) = r8;
                } else {
                    if (r2 != 0x585DDF38u) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r10 = CInputStream_ReadLong(self);
                        At<u32>(v0, 0x2C) = r10;
                    }
                }
            }
        }
    }
    return v0;
}
