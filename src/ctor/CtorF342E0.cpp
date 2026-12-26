// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
void Fn_7100F341BC(void*, u64) __asm__("Fn_7100F341BC");
f32 Fn_7100F3426C(void*, u64) __asm__("Fn_7100F3426C");

struct ObjF342E0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
};

void InitF342E0(ObjF342E0* self, u64 a1);

// 0x7100F342E0
void InitF342E0(ObjF342E0* self, u64 a1) {  // hot 1
    f32 r0 = Fn_7100F3426C(self, a1);
    f32 v0 = At<f32>(kEpsilon, 0);
    f32 l0 = r0;
    for (;;) {
        if (!(l0 <= v0)) {
            break;
        }
        if ((s32)self->mUnk98 >= (s32)At<u32>(self->mUnk30, 0x18)) {
            break;
        }
        Fn_7100F341BC(self, a1);
        f32 r2 = Fn_7100F3426C(self, a1);
        l0 = r2;
    }
}
