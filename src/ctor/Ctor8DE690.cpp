// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj8DE690 {
    u8 mData[1];
};

void Fn_71008DE690(Obj8DE690* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008DE690");

// 0x71008DE690
void Fn_71008DE690(Obj8DE690* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 l11 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l11, 0x150);
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v1 = At<u64>((void*)l11, 0x150);  // cold
                u64 v2 = At<u64>((void*)v1, 0x0);  // cold
                u64 v3 = At<u64>((void*)v2, 0x8);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))v3)(v1);  // cold
                u64 y0 = p0.y;  // cold
            }
            u32 v4 = (u32)At<u8>((void*)l11, 0x140);
            if (v4 != 0) {
                Pair2 p1 = Fn_7100019F00((u8*)l11 + 0x130);  // warm 10
                u64 y1 = p1.y;  // warm 10
            }
            u64 v5 = At<u64>((void*)l11, 0x128);
            u32 m15;
            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m15 = t5;
            if ((s32)m15 <= (s32)0x0u) {
                u64 v6 = At<u64>((void*)l11, 0x128);  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                Pair2 p2 = ((Pair2 (*)(u64))v8)(v6);  // cold
                u64 y2 = p2.y;  // cold
            }
            u32 v9 = (u32)At<u8>((void*)l11, 0x118);
            if (v9 != 0) {
                Pair2 p3 = Fn_7100019F00((u8*)l11 + 0x108);  // warm 10
                u64 y3 = p3.y;  // warm 10
            }
            if ((u64)((u64)l11 + 0x158) != (u64)a1) {
                u64 nl11 = (u64)((u64)l11 + 0x158);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
}
