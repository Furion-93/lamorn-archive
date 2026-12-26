// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100768240(void*, u64, u64) __asm__("Fn_7100768240");
u64 Fn_VecErase862D28(void*, u64, void*) __asm__("_Z14VecErase862D28P9Vec862D28P10Elem862D28S2_");

struct Obj862C88 {
    u8 mPad0[0x8C848];
    u32 mUnk8C848;  // 0x8C848
    u8 mPad8C84C[0x4];
    u64 mUnk8C850;  // 0x8C850
};

void Fn_7100862C88(Obj862C88* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100862C88");

// 0x7100862C88
void Fn_7100862C88(Obj862C88* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = self->mUnk8C848;
    if (v0 != 0) {
        u64 v1 = self->mUnk8C850;  // cold
        u64 l2 = v1;  // cold
        u64 l3 = (u64)v0;  // cold
        u64 l4 = v1;  // cold
        for (;;) {  // cold
            u32 v2 = At<u32>((void*)l2, 0x14);
            u32 v3 = At<u32>(a2, 0x0);
            u64 m3;
            u64 m4;
            u64 m2;
            if (v2 == v3) {
                Fn_7100768240(self, a1, l2);  // cold
                Fn_VecErase862D28((u8*)self + 0x8C848, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = self->mUnk8C850;  // cold
                u32 v5 = self->mUnk8C848;  // cold
                m3 = (u64)v5;  // cold
                m4 = v4;  // cold
                m2 = l2;  // cold
            } else {
                m3 = l3;
                m4 = l4;
                m2 = (u64)(u64)(u8*)l2 + 0x30;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                break;
            } else {
                u64 nl2 = Opaque(m2);
                u64 nl3 = m3;
                u64 nl4 = m4;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
}
