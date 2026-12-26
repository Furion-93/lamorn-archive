// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100592578(u64) __asm__("Fn_7100592578");
u64 Fn_7100669C5C(u64, void*) __asm__("Fn_7100669C5C");
u64 Fn_71006CA1B0(void*, void*) __asm__("Fn_71006CA1B0");

struct Obj669BC8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u32 mUnkA8;  // 0xA8
};

u64 Get669BC8(Obj669BC8* self, u8* a1);

// 0x7100669BC8
u64 Get669BC8(Obj669BC8* self, u8* a1) {
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        u32 t0 = self->mUnk1C & 0xF8u;  // cold
        u32 v2 = self->mUnkA8;  // cold
        u64 v3 = At<u64>(v0, 0);  // cold
        u32 t1 = (u32)(((t0 == 0xD8u) ? (u32)(v2 + 1) != 0 : 0) ? 1 : 0);  // cold
        ((void (*)(u64, void*, u64))At<u64>(v3, 0x10))(v0, (u8*)self + 0x40, (u64)t1);  // cold
    }
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        return Fn_71006CA1B0(self, a1);  // warm 1
    }
    u64 t3 = (u64)(a1) + 0x6F0280ull;
    u64 r2 = Fn_7100592578(At<u64>(t3, 0));
    return Fn_7100669C5C(r2 + 0x2778ull, (u8*)self + 0x80);
}
