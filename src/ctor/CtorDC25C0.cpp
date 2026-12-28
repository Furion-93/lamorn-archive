// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 gUseSlot[] __asm__("g_7101831E84");

struct ObjDC25C0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
};

void InitDC25C0(ObjDC25C0* self, u8* a1, u64 a2, f32 f0);

// 0x7100DC25C0
void InitDC25C0(ObjDC25C0* self, u8* a1, u64 a2, f32 f0) {
    u8 use = At<u8>(gUseSlot, 0);
    u32 old;
    if (use) {
        old = At<u8>(a1, 0xC);
        if (old != 1) {
            At<u8>(a1, 0xC) = 1;
            At<u8>(a1, 0x5A4) = 1;
        }
    } else {
        asm("" : "=r"(old));  // cold
    }
    u64* it = (u64*)self->mUnk10;
    for (u64* end = it + (s32)self->mUnk08; it != end; ++it)
        ((void (*)(u64, void*, u64, u32, u32, u64, u32))VtableEntry(*it, 0x18))(*it, a1, a2, 4, 1, 0x3C7, 1);  // warm 1
    if (use && At<u8>(a1, 0xC) != (u8)old) {
        At<u8>(a1, 0xC) = (u8)old;
        At<u8>(a1 + (s64)(s8)old * 0x2CC, 0x2D8) = 1;
    }
}
