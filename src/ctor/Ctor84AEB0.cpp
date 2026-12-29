// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C3954[] __asm__("g_71013C3954");
u64 AddAsset(void*, u64, u64, u64) __asm__("Fn_7100157020");
u64 Fn_710084AFCC(void*, u64, u64, u64) __asm__("Fn_710084AFCC");

struct Obj84AEB0;

u64 Fn_710084AEB0(Obj84AEB0* self, u64 a1, u64 a2) __asm__("Fn_710084AEB0");

// 0x710084AEB0
u64 Fn_710084AEB0(Obj84AEB0* self, u64 a1, u64 a2) {
    u32 value;
    u32 made = (u32)a1 - 2;
    if (made > 5 || ((0x3B >> made) & 1) == 0) {
        return (u64)self;
    }
    u64 bits = ((u64)made & 0xFFFFFFFF) << 3;  // cold
    u64 made2 = 0x40605000200 >> bits;  // cold
    u32 constant = 0x50;  // cold
    asm volatile("" : "+r"(constant));  // cold
    u64 bits2 = made2 & 7;  // cold
    u64 inner = a2 + bits2 * (u64)(u32)constant;  // cold
    u64 first = At<u64>(inner, 0);  // cold
    u32 value28 = At<u8>(inner, 0x28);  // cold
    if (first == 0 && value28 == 0) {  // cold
        return (u64)self;  // count 200
    }
    u32 bits3 = (u32)made2 & 7;
    asm volatile("" : "+r"(bits3));
    if (bits3 == 7) {
        value = 0xFFFFFFFF;
        asm volatile("" : : : "memory");
    } else {
        value = At<u32>(((u8*)G_71013C3954 + (((u64)(u32)bits3) << 2)), 0);
    }
    if (first != 0) {
        u64 inner2 = a2 + bits2 * (u64)(u32)0x50;
        return Fn_710084AFCC(self, value, inner, inner2 + 48);
    }
    if (value28 != 0) {  // cold
        u64 inner3 = a2 + bits2 * (u64)(u32)0x50;
        u64 inner4 = inner + 16;
        return AddAsset(self, value, inner4, inner3 + 48);
    }
    return (u64)self;
}
