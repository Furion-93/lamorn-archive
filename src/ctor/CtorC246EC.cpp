// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Advance(void*, void*, u64, void*) __asm__("Fn_7100065950");

struct ObjC246EC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100C246EC(ObjC246EC* self, u8* a1) __asm__("Fn_7100C246EC");

// 0x7100C246EC
u64 Fn_7100C246EC(ObjC246EC* self, u8* a1) {
    alignas(8) u8 loc68[0x28];
    alignas(16) u8 loc0[0x68];
    u64 result;
    u32 value60;
    At<u64>(loc68, 0x20) = 0;
    At<u32>(loc68, 0x18) = 0xE9CC05E;
    u64 field10 = self->mUnk10;
    At<u64>(loc0, 0x10) = (u64)(loc68);
    At<u64>(loc68, 8) = (u64)self;
    At<u64>(loc68, 0x10) = (u64)(a1 + 0x38);
    u64 value58 = At<u64>(field10, 0x58);
    u64 value50 = (s64)(s32)At<u32>(field10, 0x50);
    At<u8>(loc0, 0x30) = 0;
    u64 inner = value58 + (s64)(s32)(u32)value50 * (s64)(s32)0x30;
    At<u64>(loc68, 0) = field10 + 64;
    u32 none = 0xFFFFFFFF;
    At<u64>(loc0, 0x40) = 0;
    At<u64>(loc0, 0x48) = 0;
    At<u32>(loc0, 0x38) = none;
    At<u32>(loc0, 0x60) = none;
    At<u64>(loc0, 0x50) = 0;
    At<u64>(loc0, 0x58) = 0;
    At<u64>(loc0, 0) = value58;
    At<u64>(loc0, 8) = inner;
    if ((u32)value50 != 0) {
        u8* inner2 = (loc0) + 0x18;
        Advance(loc68, loc0, inner, inner2);
        u64 first = At<u64>(loc0, 0);
        result = 0;
        asm volatile("" : "+r"(result));
        if (first != At<u64>(loc0, 8) && (value60 = At<u32>(loc0, 0x60)) != -1) {
            u64 bits = (u64)value60 & 0x1FFFF;
            asm volatile("" : "+r"(bits));
            asm volatile("" : : : "memory");
            u64 inner3 = (u64)a1 + (bits << 4);
            asm("" : "+r"(inner3));
            u64 inner4 = At<u64>((inner3 + 0x570160), 0);
            if ((inner4 != 0 && At<u32>(inner4, 0x18) == value60) && (At<u8>(inner4, 0x1C) & 6) == 2) {
                result = At<u64>(inner4, 0x20);
            } else {
                result = 0;  // cold
            }
        }
    } else {
        result = 0;
    }
    return result;
}
