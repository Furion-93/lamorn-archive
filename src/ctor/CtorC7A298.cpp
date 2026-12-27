// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710086C0EC(void*, u64) __asm__("Fn_710086C0EC");

struct ObjC7A298 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
};

void GetC7A298(ObjC7A298* self, u64 a1, f32 f0);

// 0x7100C7A298
void GetC7A298(ObjC7A298* self, u64 a1, f32 f0) {
    f32 l0 = f0;
    u64 l1 = (u64)self;
    for (;;) {
        u64 v0 = self->mUnk08;
        f32 v1 = self->mUnk24;
        u32 v2 = At<u32>(v0, 0x18);
        u32 m2;
        f32 l2 = 0.0f;
        u64 l3 = (u64)v2 - 1;
        u64 l4 = (u64)v2;
        for (;;) {
            u32 t1 = (u32)l4 - 1;
            if ((s32)(u32)l4 < (s32)1) {
                m2 = 0;
                break;
            }
            u64 t2 = (u64)&((f32*)(At<u64>(v0, 0x20)))[(u64)(u32)l3];
            f32 t3 = l2 + At<f32>(t2, 0);
            if (!(t3 >= v1)) {
                l2 = t3;  // count 100
                l3 = (u64)l3 - 1;  // count 100
                l4 = (u64)t1;  // count 100
                continue;  // count 100
            }
            m2 = t1;
            break;
        }
        if ((s32)m2 <= (s32)self->mUnk18) {  // count 100
            break;
        }
        f32 r0 = Fn_710086C0EC(self, a1);  // count 100
        l0 = r0;  // count 100
        l1 = 0;  // count 100
    }

}
