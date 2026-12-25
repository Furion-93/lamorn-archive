// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF4BB44 {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
};

void GetF4BB44(ObjF4BB44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F4BB44
void GetF4BB44(ObjF4BB44* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnkC0;
    u64 v1 = (u64)(s32)self->mUnkB8;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>((void*)l11, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
                u64 y0 = p0.y;
            }
            if ((u64)(u64)((u8*)l11 + 0x10) == t0) {
                break;
            } else {
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                l11 = nl11;
                continue;
            }
        }
        u64 v6 = self->mUnkC0;
        if (!(v6 == 0)) {
            HeapFree((void*)v6);
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    }
    u32 v19 = self->mUnkA0;
    if ((s32)v19 >= (s32)0x1u) {
        u64 l19 = 0x0;
        for (;;) {
            u64 t15 = (u64)((u64)(u64)((u8*)self + 0xA8) + (l19 << 4));
            u64 v20 = At<u64>((void*)t15, 0x8);
            u32 m17;
            for (;;) {
                u32 t16 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                u32 t17 = (u32)(t16 - 0x1u);
                u32 t18 = t16;
                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t19 != 0) {
                    continue;
                } else {
                    m17 = t17;
                    break;
                }
            }
            if ((s32)m17 <= (s32)0x0u) {
                u64 v21 = At<u64>((void*)t15, 0x8);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64))v23)(v21);
                u64 y3 = p3.y;
            }
            u64 v24 = (u64)(s32)self->mUnkA0;
            if ((s64)(u64)(u64)((u8*)l19 + 0x1) >= (s64)v24) {
                break;
            } else {
                u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                l19 = nl19;
                continue;
            }
        }
    }
    u64 v25 = self->mUnk88;
    if (v25 != 0) {
        HeapFree((void*)v25);
        return;
    } else {
        return;
    }
}
