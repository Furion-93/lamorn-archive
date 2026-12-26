// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBCF0[] __asm__("g_71017BBCF0");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EB80C8(u64, void*) __asm__("Fn_7100EB80C8");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB7F20;

u64 InitEB7F20(ObjEB7F20* self, u64 a1);

// 0x7100EB7F20
u64 InitEB7F20(ObjEB7F20* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EB80C8(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0xC1528FF5;
    At<void*>(v0, 0) = Vtable_71017BBCF0;
    At<u64>(v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(v0, 0x14) = 0x13D800000;
    At<u16>(v0, 0x1C) = 0x100;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x1F086D09u) {
                if (r2 == 0x1F086D0Au) {
                    u32 r4 = Fn_71005523C4(self);
                    At<u32>(v0, 0x18) = r4;
                } else {
                    if (r2 == 0x29980A2Du) {
                        u32 r5 = CInputStream_ReadBool(self);
                        At<u8>(v0, 0x1C) = (u8)(r5 & 1);
                    } else {
                        if (r2 != 0x370318A0u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            f32 r7 = ReadFloatCurve(self);
                            At<f32>(v0, 0x14) = r7;
                        }
                    }
                }
            } else {
                if (r2 == 0xD25C2A94u) {
                    u32 r8 = Fn_71005523C4(self);
                    At<u32>(v0, 0x10) = r8;
                } else {
                    if (r2 == 0xFD10D63Cu) {
                        u32 r9 = CInputStream_ReadBool(self);
                        At<u8>(v0, 0x1D) = (u8)(r9 & 1);
                    } else {
                        if (r2 != 0x16AB5554u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r11 = Fn_71005523C4(self);
                            At<u32>(v0, 0xC) = r11;
                        }
                    }
                }
            }
            u32 t5 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t5;
                continue;
            }
            break;
        }
    }
    return v0;
}
