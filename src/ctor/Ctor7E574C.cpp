// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71007E581C(void*, u64, void*) __asm__("Fn_71007E581C");
u64 RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj7E574C {
    u8 mPad00[0x120];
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
        u64 l1 = 0;  // cold
        for (;;) {  // cold
            u32 v2 = At<u32>(l0, 0x1C);
            u64 t0 = (u64)((v2 < v1) ? (u64)((u64)l0 + 0x8) : l0);
            u64 t1 = (v2 < v1) ? l1 : l0;
            u64 v3 = At<u64>(t0, 0);
            if (v3 != 0) {
                l0 = v3;
                l1 = t1;
                continue;
            }
            m2 = t1;
            break;
        }
        u64 m4;  // cold
        u64 l2 = 0;  // cold
        u64 l3 = v0;  // cold
        for (;;) {  // cold
            u32 v4 = At<u32>(l3, 0x1C);
            u64 t2 = (u64)((v1 < v4) ? l3 : (u64)((u64)l3 + 0x8));
            u64 t3 = (v1 < v4) ? l3 : l2;
            u64 v5 = At<u64>(t2, 0);
            if (v5 != 0) {
                l2 = t3;
                l3 = v5;
                continue;
            }
            m4 = t3;
            break;
        }
        if (m2 != m4) {  // cold
            u64 l6 = m2;
            do {
                u64 r0 = RBTreeNext((u8*)self + 0x268, l6);
                l6 = r0;
            } while (l6 != m4);
            u64 l8 = m2;
            do {
                u64 r1 = RBTreeNext((u8*)self + 0x268, l8);
                Fn_71007E581C((u8*)self + 0x250, l8, (u8*)self + 0x268);
                l8 = r1;
            } while (l8 != m4);
        }
    }
}
