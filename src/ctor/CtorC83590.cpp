// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC83590 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
};

void InitC83590(ObjC83590* self, u8* a1);

// 0x7100C83590
void InitC83590(ObjC83590* self, u8* a1) {
    u64 v1 = self->mUnk08;
    u64 r0 = RawMemcpy((u8*)self + 0x20, At<u64>(At<u64>(a1, 0x20), 0x38), 0x30);
    f32 v3 = At<f32>(v1, 0x88);
    f32 v5 = At<f32>(kEpsilon, 0);
    f32 t0 = __builtin_fabsf(v3 - At<f32>(v1, 0x8C));
    f32 m0;
    if (!(t0 < v5)) {
        u64 r1 = ((u64 (*)(void*, f32, f32, f32))VtableEntry(a1, 0x70))(a1, v3, t0, v5);  // cold
        f32 r2 = RandomRangeF(At<u64>(At<u64>(r1, 0x20), 0x90), At<f32>(v1, 0x88), At<f32>(v1, 0x8C));  // cold
        m0 = r2;  // cold
    } else {
        m0 = v3;
    }
    self->mUnk1C = m0;

}
