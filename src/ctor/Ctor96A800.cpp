// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CastEnumRef(void*) __asm__("Fn_7100461EA8");
u64 Fn_710096A904(u64) __asm__("Fn_710096A904");
u64 FindEnumValue(u64, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct Obj96A800 {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x58];
    u32 mUnk134;  // 0x134
};

struct Arg2_96A800 {
    u64 mUnk00;  // 0x00
};

void Fn_710096A800(Obj96A800* self, u8* a1, Arg2_96A800* a2) __asm__("Fn_710096A800");

// 0x710096A800
void Fn_710096A800(Obj96A800* self, u8* a1, Arg2_96A800* a2) {
    u32 value;
    u32 second;
    u32 field134 = self->mUnk134;
    if (field134 != -1) {
        u8* inner = (a1 + 0x570000) + 0x160;
        u64 bits = (u64)field134 & 0x1FFFF;
        asm volatile("" : "+r"(bits));
        u64 made = bits << 4;
        u64 inner2 = At<u64>((inner + made), 0);
        if (inner2 != 0 && At<u32>(inner2, 0x18) == field134 && (At<u8>(inner2, 0x1C) & 6) == 2) {
            u64 method = At<u64>(At<u64>(inner2, 0), 0x10);
            u64 made3 = ((u64 (*)(u64, void*, void*))method)(inner2, a1, a2);
            if ((u32)made3 == 0x931B692F) {
                u64 table = At<u64>(a2, 0);
                if (table != 0 && (second = At<u32>(table, 8)) == 0x5AA162C2) {
                    value = At<u32>(table, 0xC);
                    At<u32>(inner2, 0x25C) = value;
                } else {
                    u64 found = CastEnumRef(a2);  // cold
                    if (found != 0) {  // cold
                        u64 bits2 = (u64)self->mUnkD8 & 0x1FFFF;
                        asm volatile("" : "+r"(bits2));
                        u64 made4 = bits2 << 4;
                        u64 inner3 = At<u64>((inner + made4), 0);
                        u64 method2 = At<u64>(At<u64>(inner3, 0), 0x10);
                        ((void (*)(u64))method2)(inner3);
                        u64 made6 = At<u64>(At<u64>(inner3, 0x2E8), 0);
                        u64 made7 = Fn_710096A904(made6);
                        u64 found2 = FindEnumValue(made7, At<u32>(found, 0xC));
                        if ((found2 & 0xFF00000000) != 0) {
                            f32 made8 = __builtin_bit_cast(f32, (u32)found2);
                            value = (u32)(s32)made8;
                            At<u32>(inner2, 0x25C) = value;
                        }
                    }
                }
            }
        }
    }
}
