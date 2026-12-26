// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100AFB46C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100AFB46C");

struct Obj762C9C {
    u8 mPad00[0x14];
    u16 mUnk14;  // 0x14
};

struct Arg1_762C9C {
    u32 mUnk00;  // 0x00
};

Pair2 Fn_7100762C9C(Obj762C9C* self, Arg1_762C9C* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2,
                    f32 f3) __asm__("Fn_7100762C9C");

// 0x7100762C9C
Pair2 Fn_7100762C9C(Obj762C9C* self, Arg1_762C9C* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u8* t0 = (u8*)((u64)((u64)self + (u64)((u32)self->mUnk14)));
    u8* v1 = At<u8*>(t0, 0x60);
    if (v1 == 0) {
        goto tail0;
    } else {
        u64 v2 = At<u64>(v1, 0x8);
        u64 v3 = (u64)(s32)At<u32>(v1, 0);
        u64 t1 = v2 + (v3 << 6);
        u32 v4 = a1->mUnk00;
        u64 m6;
        if ((s32)(u32)v3 < (s32)1) {
            m6 = v2;
        } else {
            u64 m0;
            u64 l0 = v2;
            u64 l1 = v3 & 0x3FFFFFFFFFFFFFFull;
            u64 l2 = 0;
            for (;;) {
                u64 t3 = l1 >> 1;
                u8* t6 = (u8*)((u64)(l0 + (t3 << 6)));
                u32 v5 = At<u32>(t6, 0);
                u64 t7 = (u64)(((s32)v5 < (s32)v4) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t3);
                u64 t8 = (u64)(((s32)v5 < (s32)v4) ? (u64)((u64)t6 + 0x40) : l0);
                if ((s64)t7 > (s64)0) {
                    l0 = t8;
                    l1 = t7;
                    l2 = t3;
                    continue;
                }
                m0 = t8;
                break;
            }
            m6 = m0;
        }
        if (m6 == t1) {
            goto tail0;
        } else {
            if ((s32)v4 >= (s32)At<u32>(m6, 0)) {
                return Fn_7100AFB46C(m6, (u8*)a1 + 0x4, a2, a3, f0, f1, f2, f3);  // cold
            }
            goto tail0;
        }
    }
    tail0:;
    {
        return {0xFFFFFFFF00000000, 0xFFFFFFFF};
    }
}
