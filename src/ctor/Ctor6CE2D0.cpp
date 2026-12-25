// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6CE2D0 {
    u8 mData[1];
};

Floats3f Fn_71006CE2D0(Obj6CE2D0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71006CE2D0");

// 0x71006CE2D0
Floats3f Fn_71006CE2D0(Obj6CE2D0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    void* m11;
    if ((u64)(u64)self == (u64)a1) {
        m11 = self;
    } else {
        if (!((u64)(u64)((u8*)self + 0x4) == (u64)a1)) {
            u64 l0 = (u64)(u64)(u8*)self + 0x4;
            u64 l1 = 0x4;
            for (;;) {
                u64 v0 = At<u64>(a2, 0x0);
                u64 t0 = (u64)(l1 >> 2);
                u32 t1 = (u32)((u32)t0 + 0x1u);
                u32 v1 = At<u32>((void*)v0, 0x0);
                u32 t2 = (u32)(0x3039u + v1 * 0x41C64E6Du);
                At<u32>((void*)v0, 0x0) = t2;
                u32 t3 = (u32)(t2 >> 16);
                u32 t4 = (u32)(t1 == 0 ? 0 : ((s32)t3 == (u32)1 << 31 && (s32)t1 == -1) ? (s32)t3 : (s32)t3 / (s32)t1);
                u32 t5 = (u32)(t3 - t4 * t1);
                u32 v2 = At<u32>((void*)l0, 0x0);
                u64 t6 = (u64)(self) + ((u64)(u32)t5 << 2);
                u32 v3 = At<u32>((void*)t6, 0x0);
                At<u32>((void*)l0, 0x0) = v3;
                u64 t7 = (u64)(self) + ((u64)(u32)t5 << 2);
                At<u32>((void*)t7, 0x0) = v2;
                if ((u64)(u64)((u8*)l0 + 0x4) != (u64)a1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m11 = self;
    }
    return {f0, f1, f2};
}
