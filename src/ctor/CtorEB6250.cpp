// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBBD0[] __asm__("g_71017BBBD0");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB6430(u64, void*) __asm__("Fn_7100EB6430");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB6250;

u64 InitEB6250(ObjEB6250* self, u64 a1);

// 0x7100EB6250
u64 InitEB6250(ObjEB6250* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EB6430(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0x8EB80168;
    At<u16>(v0, 0x18) = 0;
    At<u8>(v0, 0x20) = 0;
    At<void*>(v0, 0) = Vtable_71017BBBD0;
    At<u64>(v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(v0, 0x14) = 0xFFFFFFFF;
    At<u32>(v0, 0x1C) = 1;
    for (u32 n = (u16)CInputStream_ReadShort(self); n != 0; --n) {
        u32 r2 = CInputStream_ReadLong(self);  // count 1000000
        u64 r3 = CInputStream_ReadShort(self);  // count 1000000
        if ((s32)r2 <= (s32)0xCBC4D4CEu) {  // count 1000000
            if (r2 == 0x874E1095u) {  // count 1000000
                u32 r4 = Fn_71005523C4(self);  // count 1000000
                At<u32>(v0, 0xC) = r4;  // count 1000000
            } else {  // count 1000000
                if (r2 == 0x8CAF7318u) {  // count 1000000
                    u32 r5 = CInputStream_ReadBool(self);  // count 1000000
                    At<u8>(v0, 0x19) = (u8)(r5 & 1);  // count 1000000
                } else {  // count 1000000
                    if (r2 != 0x8EB80168u) {  // count 1000000
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // count 1000000
                    } else {  // count 1000000
                        u32 r7 = Fn_71005523C4(self);  // count 1000000
                        At<u32>(v0, 0x10) = r7;  // count 1000000
                    }
                }
            }
        } else {  // count 1000000
            if ((s32)r2 > (s32)0x1F086D09u) {  // count 1000000
                if (r2 == 0x1F086D0Au) {  // count 1000000
                    u32 r8 = Fn_71005523C4(self);  // count 1000000
                    At<u32>(v0, 0x1C) = r8;  // count 1000000
                } else {  // count 1000000
                    if (r2 != 0x527C1054u) {  // count 1000000
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // count 1000000
                    } else {  // count 1000000
                        u32 r10 = CInputStream_ReadBool(self);  // count 1000000
                        At<u8>(v0, 0x18) = (u8)(r10 & 1);  // count 1000000
                    }
                }
            } else {  // count 1000000
                if (r2 == 0xCBC4D4CFu) {  // count 1000000
                    u32 r11 = Fn_71005523C4(self);  // count 1000000
                    At<u32>(v0, 0x14) = r11;  // count 1000000
                } else {  // count 1000000
                    if (r2 != 0xBD8D35u) {  // count 1000000
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // count 1000000
                    } else {  // count 1000000
                        u32 r13 = CInputStream_ReadBool(self);  // count 1000000
                        At<u8>(v0, 0x20) = (u8)(r13 & 1);  // count 1000000
                    }
                }
            }
        }
    }
    return v0;
}
