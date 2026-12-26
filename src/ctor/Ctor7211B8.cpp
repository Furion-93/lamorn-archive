// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710072124C(void*, u64, u32, u64, u32, u64, void*, void*) __asm__("Fn_710072124C");

struct Obj7211B8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Init7211B8(Obj7211B8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, f32 f0);

// 0x71007211B8
void Init7211B8(Obj7211B8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, f32 f0) {
    alignas(8) u8 loc18[0x38];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m18;
    if (t0 != 0xD8u) {
        m18 = (u64)self;
    } else {
        At<u64>(loc18, 0) = 0;
        u64 v1 = (u64)(s32)At<u32>(a4, 0);
        u64 m11;
        if ((u32)v1 == 0) {
            m11 = (u64)self;
        } else {
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)a4 + 0x4;
            u64 l3 = v1 << 1;
            for (;;) {
                u32 v2 = At<u32>(a2, 0);
                u32 v3 = At<u16>(l2, 0);
                f32 r0 = Fn_710072124C(self, a1, (u64)v3, (u64)(u32)a5, (u64)v2, a3, loc18, loc18 + 0x4);
                u64 t2 = l3 - 2;
                if (l3 != 2) {
                    l0 = r0;
                    l1 = 0;
                    l2 = (u64)l2 + 0x2;
                    l3 = t2;
                    continue;
                }
                m4 = 0;
                break;
            }
            m11 = m4;
        }
        m18 = m11;
    }
}
