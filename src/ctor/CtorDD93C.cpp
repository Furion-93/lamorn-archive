// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000DD9F0(void*, u64) __asm__("Fn_71000DD9F0");

struct ObjDD93C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 InitDD93C(ObjDD93C* self, u32 a1, f32 f0);

// 0x71000DD93C
u32 InitDD93C(ObjDD93C* self, u32 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = (u64)(s32)self->mUnk10;
    u32 m16;
    if ((u32)v0 == 0) {
        m16 = 0x0;
    } else {
        u64 t0 = (u64)(s32)(u32)a1;
        u64 v1 = self->mUnk18;
        u64 t1 = (u64)(t0 >> 6);
        u64 t2 = (u64)(0x1ull << (t0 & 63));
        u64 t3 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x18u);
        u64 t4 = (u64)(t3 - 0x18ull);
        u32 m7;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t4;
        for (;;) {
            Fn_71000DD9F0((frame + 0x18), l2);
            u64 v2 = At<u64>(frame, 0x28);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 v5 = At<u64>((void*)v3, 0x10);
            At<u64>(frame, 0x8) = v4;
            At<u64>(frame, 0x10) = v5;
            u64 t5 = (u64)((frame + 0x8)) + (t1 << 3);
            u64 v6 = At<u64>((void*)t5, 0x0);
            u64 t6 = (u64)(v6 & t2);
            u32 t7 = (u32)(((u64)(v6 & t2) != 0) ? 1 : 0);
            f32 r1 = Fn_7100019F00((frame + 0x18));
            if (t6 != 0) {
                m7 = t7;
                break;
            } else {
                if (l3 != 0) {
                    f32 nl0 = r1;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                    u64 nl3 = (u64)(u64)(u8*)l3 - 0x18;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m7 = t7;
                    break;
                }
            }
        }
        m16 = m7;
    }
    return m16;
}
