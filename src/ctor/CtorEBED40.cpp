// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BC130[] __asm__("g_71017BC130");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EBEED0(u64, void*) __asm__("Fn_7100EBEED0");
void CInputStream_ReadBuffered(void*) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBED40;

u64 InitEBED40(ObjEBED40* self, u64 a1);

// 0x7100EBED40
[[gnu::cold]] u64 InitEBED40(ObjEBED40* self, u64 a1) {
    alignas(8) u8 loc48[0x8];
    alignas(8) u8 loc0[0x48];
    u64 at2;
    At<u64>(loc48, 0) = 0;
    Fn_7100EBEED0(a1, loc48);
    u64 table = At<u64>(loc48, 0);
    u64 inner = table + 12;
    At<u64>(inner, 0) = 0x8FFFFFFFF;
    At<u32>(table, 8) = 0xDB80097E;
    At<u64>(table, 0) = (u64)((u8*)Vtable_71017BC130);
    u64 none = 0xFFFFFFFFFFFFFFFF;
    At<u64>(table, 0x1C) = none;
    asm("" : : "r"(inner));
    At<u64>(table, 0x24) = none;
    u64 inner2 = table + 20;
    At<u64>(inner2, 0) = none;
    At<u64>(table, 0x2C) = none;
    At<u64>(table, 0x34) = none;
    At<u64>(table, 0x3C) = none;
    At<u64>(table, 0x44) = none;
    At<u64>(table, 0x4C) = none;
    At<u32>(table, 0x54) = FloatBits(100.0f);
    u64 made = CInputStream_ReadShort(self);
    u32 bits = (u32)made & 0xFFFF;
    if ((((u32)made) & 0xFFFF) != 0) {
        u32 index = 0;
        u8* inner3 = (loc0) + 8;
        do {
            u32 made2 = CInputStream_ReadLong(self);
            u64 made3 = CInputStream_ReadShort(self);
            if (made2 != 0x93A572FD) {
                if (made2 == 0xB1EED2D4) {
                    Fn_71004C6670(loc0, self);
                    At<u32>(inner, 0) = At<u32>(loc0, 0);
                    if (inner != (u64)(loc0)) {
                        u64 value4 = (s64)(s32)At<u32>(loc0, 4);
                        At<u32>(table, 0x10) = (u32)value4;
                        if ((u32)value4 != 0) {
                            u64 inner4 = (u64)inner3 + (value4 << 3);
                            u64 at = (u64)inner3;
                            at2 = inner2;
                            for (;;) {
                                At<u32>(at2, 0) = At<u32>(at, 0);
                                u32 value42 = At<u32>(at, 4);
                                at = at + 8;
                                At<u32>(at2, 4) = value42;
                                at2 = at2 + 8;
                                if (at == inner4) {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    ((void (*)(void*, u64, u64))CInputStream_ReadBuffered)(self, 0, made3 & 0xFFFF);
                }
            } else {
                f32 made4 = ReadFloatCurve(self);
                At<f32>(table, 0x54) = made4;
            }
            index = index + 1;
        } while (index != bits);
    }
    return table;
}
