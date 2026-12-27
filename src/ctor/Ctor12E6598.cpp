// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71012E66A4(void*, u64) __asm__("Fn_71012E66A4");

struct Obj12E6598 {
    u8 mPad00[0x1C];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

u32 Fn_71012E6598(Obj12E6598* self, u64 a1) __asm__("Fn_71012E6598");

// 0x71012E6598
[[gnu::cold]] u32 Fn_71012E6598(Obj12E6598* self, u64 a1) {  // hot
    u8* r0 = (u8*)Fn_71012E66A4(self, a1);
    u32 v5 = ((const ParamSet*)(r0))->GetSel(0x228A335Du);  // inline GetSel
    self->mUnk1C = v5;
    u32 v11 = ((const ParamSet*)(r0))->GetSel(0x1F4352A4u);  // inline GetSel
    self->mUnk20 = v11;
    u32 t16 = (u32)((((u32)(v11 + 1) != 0) ? (u32)(v5 + 1) != 0 : 0) ? 1 : 0);
    return t16;
}
