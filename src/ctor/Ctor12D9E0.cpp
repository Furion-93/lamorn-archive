// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013AF50D[] __asm__("g_71013AF50D");  // "Dynamic Resolution"
void Fn_710012DA78(void*, void*) __asm__("Fn_710012DA78");
void Release(u64) __asm__("Fn_71001F3B80");
u64 Fn_7100361788(u64) __asm__("Fn_7100361788");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC");
u64 Init12DAA4(u64, u64, u64, void*) __asm__("_Z10Init12DAA4P9Obj12DAA4jj");

struct Obj12D9E0 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

void Init12D9E0(Obj12D9E0* self, u8* a1);

// 0x710012D9E0
void Init12D9E0(Obj12D9E0* self, u8* a1) {
    alignas(8) u8 loc8[8];
    u64 v0 = self->mUnk18;
    if (v0 != 0) {
        self->mUnk18 = 0;
        Release(v0);
    }
    u64 t0 = (u64)(a1) + 0x6F0280ull;
    u64 r1 = Fn_7100361788(At<u64>(t0, 0));
    Fn_710012DA78(loc8, G_71013AF50D);
    u64 r3 = Init12DAA4(r1, 1, 0xF, loc8);
    u64 v2 = self->mUnk18;
    if (v2 != r3) {
        self->mUnk18 = r3;
        if (v2 != 0) {
            Release(v2);  // warm 10
        }
    }
    Fn_710061B5EC(loc8);
}
