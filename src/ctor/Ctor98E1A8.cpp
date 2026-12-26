// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
u64 Fn_710098E284(u64, u64, u64) __asm__("Fn_710098E284");

struct Obj98E1A8 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u64 Fn_710098E1A8(Obj98E1A8* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710098E1A8");

// 0x710098E1A8
u64 Fn_710098E1A8(Obj98E1A8* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    u64 m34;
    if ((u32)v0 == 0) {
        m34 = (u64)self;
    } else {
        u64 t0 = v0 << 2;
        u8* vla0 = (u8*)__builtin_alloca((t0 + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
        if (!((s32)(u32)v0 < (s32)1)) {
            u64 l0 = 0;
            for (;;) {  // warm
                u64 t3 = (u64)(vla0) + (l0 << 2);  // warm 10
                At<u32>(t3, 0) = (u32)l0;  // warm 10
                if (v0 != (u64)((u64)l0 + 0x1)) {  // warm 10
                    l0 = (u64)((u64)l0 + 0x1);  // warm 10
                    continue;  // warm 10
                }
                break;  // warm 10
            }
        }
        u64 m21;
        f32 l1 = f0;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        u64 l4 = (u64)vla0;
        for (;;) {
            u64 nl4 = (u64)l4 + 0x4;
            u64 v1 = (u64)(s32)At<u32>(l4, 0);
            u64 t4 = (u64)((u8*)self->mUnkAB0) + (v1 << 2);
            u64 v3 = (u64)(s32)At<u32>(t4, 0);
            u64 v4 = self->mUnkAA0;
            u64 t5 = v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu;
            u64 r0 = Fn_7100837AD0(a1, (u64)At<u32>(t5, 0x7C));
            u64 m13;
            if (r0 == 0) {
                m13 = r0;
            } else {
                u32 t6 = At<u8>(r0, 0x1C) & 0xF8u;
                u32 t7 = At<u32>(r0, 0xDBC) & 0x8000u;
                u64 m5;
                if (t6 != 0xD8u || t7 != 0) {
                    m5 = r0;
                } else {
                    u64 r1 = Fn_710098E284(r0, a3, a2);
                    m5 = r1;
                }
                m13 = m5;
            }
            u64 t8 = l3 - 4;
            if (l3 != 4) {
                l2 = m13;
                l3 = t8;
                l4 = nl4;
                continue;
            }
            m21 = m13;
            break;
        }
        m34 = m21;
    }
    return m34;
}
