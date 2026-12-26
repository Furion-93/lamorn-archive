// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void FindAreaP(void*, u64, u64, u64, u64) __asm__("Fn_71009E6370");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9E6310;

struct Ret9E6310 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret9E6310 Init9E6310(Obj9E6310* self, u64 a1, u64 a2);

// 0x71009E6310
Ret9E6310 Init9E6310(Obj9E6310* self, u64 a1, u64 a2) {
    Ret9E6310 ret;
    u64 r0 = AllocTagged(0x204, kAllocTag, 0);
    At<u32>(r0, 0) = 0;
    ret.mUnk00 = r0;
    FindAreaP(self, a1, 0xFFFFFFFF, a2, r0);
    return ret;
}
