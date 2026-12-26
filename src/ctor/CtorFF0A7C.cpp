// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFF0A7C {
    u8 mPad00[0x210];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u64 mUnk218;  // 0x218
};

u32 Fn_7100FF0A7C(ObjFF0A7C* self, u64 a1, f32 f0, f32 f1) __asm__("Fn_7100FF0A7C");

// 0x7100FF0A7C
u32 Fn_7100FF0A7C(ObjFF0A7C* self, u64 a1, f32 f0, f32 f1) {
    u64 v0 = self->mUnk218;
    u64 v1 = (u64)(s32)self->mUnk210;
    if ((((u32)a1 >> 0) & 1) == 0) {
        if ((u32)v1 == 0) {
            return 0xFFFFFFFF;
        }
        u64 l0 = v0;
        u64 l1 = v1 << 3;
        for (;;) {
            f32 v2 = At<f32>((void*)l0, 0);
            if (!(f1 > f0)) {
                if ((v2 >= f1) ? v2 < f0 : 0) {
                    return At<u32>((void*)l0, 0x4);
                }
                u64 t1 = l1 - 8;
                if (l1 != 8) {
                    u64 nl0 = (u64)(u8*)l0 + 0x8;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                return 0xFFFFFFFF;
            }
            if ((v2 >= f1) ? v2 <= 1.0f : 0) {
                return At<u32>((void*)l0, 0x4);
            }
            if ((v2 >= 0.0f) ? v2 < f0 : 0) {
                return At<u32>((void*)l0, 0x4);
            }
            u64 t2 = l1 - 8;
            if (l1 != 8) {
                u64 nl0 = (u64)(u8*)l0 + 0x8;
                u64 nl1 = t2;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
            return 0xFFFFFFFF;
        }
    } else {
        if ((u32)v1 == 0) {
            return 0xFFFFFFFF;
        }
        u64 l2 = v0;
        u64 l3 = v1 << 3;
        for (;;) {
            f32 v6 = At<f32>((void*)l2, 0);
            if (!(f0 > f1)) {
                if ((v6 > f0) ? v6 <= f1 : 0) {
                    return At<u32>((void*)l2, 0x4);
                }
                u64 t4 = l3 - 8;
                if (l3 != 8) {
                    u64 nl2 = (u64)(u8*)l2 + 0x8;
                    u64 nl3 = t4;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
                return 0xFFFFFFFF;
            }
            if ((v6 > f0) ? v6 <= 1.0f : 0) {
                return At<u32>((void*)l2, 0x4);
            }
            if ((v6 >= 0.0f) ? !(v6 <= f1) : 1) {
                u64 t5 = l3 - 8;
                if (l3 != 8) {
                    u64 nl2 = (u64)(u8*)l2 + 0x8;
                    u64 nl3 = t5;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
                return 0xFFFFFFFF;
            }
            return At<u32>((void*)l2, 0x4);
        }
    }
}
