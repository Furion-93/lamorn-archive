// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710072124C(void*, u64, u32, u64, u32, u64, void*, void*) __asm__("Fn_710072124C");

struct Obj7211B8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Init7211B8(Obj7211B8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, f32 f0);

// 0x71007211B8
void Init7211B8(Obj7211B8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, f32 f0) {
    alignas(8) u8 loc18[0x38];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m18;
    if (t0 != 0xD8u) {
        m18 = (u64)(u64)self;
    } else {
        At<u64>(loc18, 0x0) = 0x0;
        u64 v1 = (u64)(s32)At<u32>(a4, 0x0);
        u64 m11;
        if ((u32)v1 == 0) {
            m11 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)(v1 << 1);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)(u8*)a4 + 0x4;
            u64 l3 = t1;
            for (;;) {
                u32 v2 = At<u32>(a2, 0x0);
                u32 v3 = (u32)At<u16>((void*)l2, 0x0);
                f32 r0 = Fn_710072124C(self, a1, (u64)v3, (u64)(u32)a5, (u64)v2, a3, (loc18 + 0x0), (loc18 + 0x4));
                u64 t2 = (u64)(l3 - 0x2ull);
                if (l3 != 0x2ull) {
                    f32 nl0 = r0;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x2;
                    u64 nl3 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m4 = 0x0;
                    break;
                }
            }
            m11 = m4;
        }
        m18 = m11;
    }
}
