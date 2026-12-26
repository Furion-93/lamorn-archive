// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct ObjF42D18 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x14];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void GetF42D18(ObjF42D18* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F42D18
void GetF42D18(ObjF42D18* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk28;
    u64 v1 = (u64)(s32)self->mUnk20;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 1);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                }
                m1 = t2;
                break;
            }
            if ((s32)m1 <= 0) {
                u64 v3 = At<u64>((void*)l11, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))(At<u64>((void*)At<u64>((void*)v3, 0), 0x8)))(v3);
                u64 y0 = p0.y;
            }
            if ((u64)((u8*)l11 + 0x10) == t0) {
                break;
            }
            l11 = (u64)(u8*)l11 + 0x10;
        }
        u64 v6 = self->mUnk28;
        if (v6 != 0) {
            HeapFreeSel((void*)v6);  // inline HeapFreeSel
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    }
    if ((s32)self->mUnk08 >= (s32)1) {
        u64 l19 = 0;
        for (;;) {
            u64 t15 = (u64)((u64)((u8*)self + 0x10) + (l19 << 4));
            u64 v20 = At<u64>((void*)t15, 0x8);
            u32 m17;
            for (;;) {
                u32 t16 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                u32 t17 = (u32)(t16 - 1);
                u32 t18 = t16;
                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t19 != 0) {
                    continue;
                }
                m17 = t17;
                break;
            }
            if ((s32)m17 <= 0) {
                u64 v21 = At<u64>((void*)t15, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64))(At<u64>((void*)At<u64>((void*)v21, 0), 0x8)))(v21);
                u64 y3 = p3.y;
            }
            u64 v24 = (u64)(s32)self->mUnk08;
            if ((s64)(u64)((u8*)l19 + 0x1) >= (s64)v24) {
                break;
            }
            l19 = (u64)(u8*)l19 + 0x1;
        }
    }
}
