// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_b5_Object301C94(u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj7CBF5C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x6104];
    u64 mUnk6108;  // 0x6108
    u64 mUnk6110;  // 0x6110
};

u64 Fn_71007CBF5C(Obj7CBF5C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007CBF5C");

// 0x71007CBF5C
u64 Fn_71007CBF5C(Obj7CBF5C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk6108;
    u64 m44;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m44 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)(u64)self + 0x6104ull);
        u64 m36;
        u64 l11 = v1;
        for (;;) {
            ReleaseRefAtWarm100((u8*)l11 + 0x5F8);
            u64 v6 = At<u64>((void*)l11, 0x5C8);
            if (v6 != 0) {
                HeapFree((void*)v6);
            }
            u64 v13 = At<u64>((void*)l11, 0x580);
            if (v13 != 0) {
                HeapFreeSel((void*)v13);  // inline HeapFreeSel
            }
            Floats4f r3 = Fn_b5_Object301C94(l11);
            u64 t15 = (u64)(((u8*)t0 == (u8*)((u64)l11 + 0x610)) ? (u64)((u64)self + 0x4) : (u64)((u64)l11 + 0x610));
            u64 v20 = self->mUnk6110;
            if ((u8*)v20 != (u8*)t15) {
                u64 nl11 = t15;
                l11 = nl11;
                continue;
            } else {
                m36 = 0x0;
                break;
            }
        }
        m44 = m36;
    }
    return m44;
}
