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
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 <= (s32)0xCBC4D4CEu) {
                if (r2 == 0x874E1095u) {
                    u32 r4 = Fn_71005523C4(self);
                    At<u32>(v0, 0xC) = r4;
                } else {
                    if (r2 == 0x8CAF7318u) {
                        u32 r5 = CInputStream_ReadBool(self);
                        At<u8>(v0, 0x19) = (u8)(r5 & 1);
                    } else {
                        if (r2 != 0x8EB80168u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r7 = Fn_71005523C4(self);
                            At<u32>(v0, 0x10) = r7;
                        }
                    }
                }
            } else {
                if ((s32)r2 > (s32)0x1F086D09u) {
                    if (r2 == 0x1F086D0Au) {
                        u32 r8 = Fn_71005523C4(self);
                        At<u32>(v0, 0x1C) = r8;
                    } else {
                        if (r2 != 0x527C1054u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r10 = CInputStream_ReadBool(self);
                            At<u8>(v0, 0x18) = (u8)(r10 & 1);
                        }
                    }
                } else {
                    if (r2 == 0xCBC4D4CFu) {
                        u32 r11 = Fn_71005523C4(self);
                        At<u32>(v0, 0x14) = r11;
                    } else {
                        if (r2 != 0xBD8D35u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r13 = CInputStream_ReadBool(self);
                            At<u8>(v0, 0x20) = (u8)(r13 & 1);
                        }
                    }
                }
            }
            u32 t7 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t7;
                continue;
            }
            break;
        }
    }
    return v0;
}
