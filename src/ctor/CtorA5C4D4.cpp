// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100768240(void*, u64, u64) __asm__("Fn_7100768240");
u64 VecErase862D28(void*, u64, void*) __asm__("_Z14VecErase862D28P9Vec862D28P10Elem862D28S2_");

struct ObjA5C4D4 {
    u8 mPad00[0x8C848];
    u32 mUnk8C848;  // 0x8C848
    u8 mPad8C84C[0x4];
    u64 mUnk8C850;  // 0x8C850
};

struct Arg2_A5C4D4 {
    u32 mUnk00;  // 0x00
};

void Fn_7100A5C4D4(ObjA5C4D4* self, u64 a1, Arg2_A5C4D4* a2, f32 f0) __asm__("Fn_7100A5C4D4");

// 0x7100A5C4D4
void Fn_7100A5C4D4(ObjA5C4D4* self, u64 a1, Arg2_A5C4D4* a2, f32 f0) {
    u32 v0 = self->mUnk8C848;
    if (v0 != 0) {
        u64 v1 = self->mUnk8C850;
        u64 l2 = v1;
        u64 l3 = (u64)v0;
        u64 l4 = v1;
        for (;;) {
            u64 v2 = At<u64>(l2, 0);
            u32 v3 = a2->mUnk00;
            u32 v4 = At<u32>(v2, 0);
            u64 m3;
            u64 m4;
            u64 m2;
            if (v4 == v3) {
                Fn_7100768240(self, a1, l2);
                VecErase862D28((u8*)self + 0x8C848, l2, (u8*)l2 + 0x30);
                u64 v5 = self->mUnk8C850;
                m3 = (u64)self->mUnk8C848;
                m4 = v5;
                m2 = l2;
            } else {
                m3 = l3;
                m4 = l4;
                m2 = (u64)l2 + 0x30;
            }
            u64 t0 = m4 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)0x30u;
            if (m2 == t0) {
                break;
            }
            l2 = m2;
            l3 = m3;
            l4 = m4;
        }
    }
}
