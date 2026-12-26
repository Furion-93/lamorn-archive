// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct ObjF4BB44 {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
};

void GetF4BB44(ObjF4BB44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F4BB44
void GetF4BB44(ObjF4BB44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnkC0;
    u64 v1 = (u64)(s32)self->mUnkB8;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        for (;;) {
            u8* v2 = At<u8*>(l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                }
                m1 = t2;
                break;
            }
            if ((s32)m1 <= 0) {
                u64 v3 = At<u64>(l11, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>(v3, 0), 0x8)))(v3);
                u64 y0 = p0.y;
            }
            if ((u64)((u8*)l11 + 0x10) == t0) {
                break;
            }
            l11 = (u64)l11 + 0x10;
        }
        u8* v6 = (u8*)self->mUnkC0;
        if (v6 != 0) {
            HeapFree(v6);
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    }
    if ((s32)self->mUnkA0 >= (s32)1) {
        u64 l19 = 0;
        for (;;) {
            u8* t15 = (u8*)((u64)((u64)((u8*)self + 0xA8) + (l19 << 4)));
            u8* v20 = At<u8*>(t15, 0x8);
            u32 m17;
            for (;;) {
                u32 t16 = __atomic_load_n(&At<u32>(v20, 0x8), __ATOMIC_ACQUIRE);
                u32 t17 = t16 - 1;
                u32 t18 = t16;
                u32 t19 = (u32)!__atomic_compare_exchange_n(&At<u32>(v20, 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t19 != 0) {
                    continue;
                }
                m17 = t17;
                break;
            }
            if ((s32)m17 <= 0) {
                u64 v21 = At<u64>(t15, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64))(At<u64>(At<u8*>(v21, 0), 0x8)))(v21);
                u64 y3 = p3.y;
            }
            u64 v24 = (u64)(s32)self->mUnkA0;
            if ((s64)(u64)((u8*)l19 + 0x1) >= (s64)v24) {
                break;
            }
            l19 = (u64)l19 + 0x1;
        }
    }
    u8* v25 = (u8*)self->mUnk88;
    if (v25 != 0) {
        HeapFree(v25);
        return;
    }
}
