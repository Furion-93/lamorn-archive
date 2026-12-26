// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
f32 HistoryPush1243C94(void*, u64, u64, f32) __asm__("_Z18HistoryPush1243C94P14History1243C94f");

struct Obj3474D8 {
    u8 mPad00[0x4C];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x28];
    u32 mUnk78;  // 0x78
};

Floats3f Fn_71003474D8(Obj3474D8* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003474D8");

// 0x71003474D8
Floats3f Fn_71003474D8(Obj3474D8* self, u64 a1, u64 a2, f32 f0) {  // hot 100000
    u64 v0 = (u64)(s32)self->mUnk4C;
    f32 m5;
    if ((u32)v0 == 0) {
        m5 = 0.0f;
    } else {
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = (u64)self + 0x50;
        u64 l2 = v0 << 2;
        for (;;) {
            u64 t1 = l2 - 4;
            f32 t2 = l0 + At<f32>(l1, 0);
            if (l2 != 4) {
                l0 = t2;  // cold
                l1 = (u64)l1 + 0x4;  // cold
                l2 = t1;  // cold
                continue;  // cold
            }
            m0 = t2;
            break;
        }
        m5 = m0 * G_71013BEC88;
    }
    f32 r0 = HistoryPush1243C94(self, a1, a2, f0);
    f32 t4 = r0 * 40.0f;
    u64 v3 = (u64)(s32)self->mUnk78;
    u64 t6 = (u64)((u8*)self + 0x78) + (v3 << 2);
    f32 v4 = At<f32>(t6, 0);
    f32 t7 = ((1.0f - t4) >= 0.0f) ? t4 : 1.0f;
    f32 t8 = 1.0f - t7;
    [[gnu::nodebug]] f32 t9 = v4 * t8;
    return {__builtin_elementwise_fma(t7, m5, t9), t8, v4};
}
