// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007E581C(void*, u64, void*) __asm__("Fn_71007E581C");
u64 Fn_RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj7E574C {
    u8 mPad0[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x154];
    u64 mUnk278;  // 0x278
};

void Fn_71007E574C(Obj7E574C* self, f32 f0) __asm__("Fn_71007E574C");

// 0x71007E574C
void Fn_71007E574C(Obj7E574C* self, f32 f0) {
    u64 v0 = self->mUnk278;
    if (v0 != 0) {
        u32 v1 = self->mUnk120;  // cold
        u64 m2;  // cold
        u64 l0 = v0;  // cold
        u64 l1 = 0x0;  // cold
        for (;;) {  // cold
            u32 v2 = At<u32>((void*)l0, 0x1C);
            u64 t0 = (u64)((v2 < v1) ? (u64)((u64)l0 + 0x8) : l0);
            u64 t1 = (u64)((v2 < v1) ? l1 : l0);
            u64 v3 = At<u64>((void*)t0, 0x0);
            if (v3 != 0) {
                u64 nl0 = v3;
                u64 nl1 = t1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m2 = t1;
                break;
            }
        }
        u64 m4;  // cold
        u64 l2 = 0x0;  // cold
        u64 l3 = v0;  // cold
        for (;;) {  // cold
            u32 v4 = At<u32>((void*)l3, 0x1C);
            u64 t2 = (u64)((v1 < v4) ? l3 : (u64)((u64)l3 + 0x8));
            u64 t3 = (u64)((v1 < v4) ? l3 : l2);
            u64 v5 = At<u64>((void*)t2, 0x0);
            if (v5 != 0) {
                u64 nl2 = t3;
                u64 nl3 = v5;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m4 = t3;
                break;
            }
        }
        if (!(m2 == m4)) {  // cold
            u64 l6 = m2;
            for (;;) {
                u64 r0 = Fn_RBTreeNext((u8*)self + 0x268, l6);
                if (r0 != m4) {
                    u64 nl6 = r0;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            u64 l8 = m2;
            for (;;) {
                u64 r1 = Fn_RBTreeNext((u8*)self + 0x268, l8);
                Fn_71007E581C((u8*)self + 0x250, l8, (u8*)self + 0x268);
                if (r1 != m4) {
                    u64 nl8 = r1;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
