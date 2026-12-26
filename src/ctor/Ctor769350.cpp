// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 EraseNode76AABC(void*, u64, void*) __asm__("_Z15EraseNode76AABCP9Map76AABCP6RBNodeP12RBTreeAnchor");
u64 RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj769350 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

u64 Fn_7100769350(Obj769350* self, u64 a1, f32 f0) __asm__("Fn_7100769350");

// 0x7100769350
u64 Fn_7100769350(Obj769350* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk18;
    u64 m27;
    if (v0 != 0) {
        u64 m1;
        u64 l0 = 0;
        u64 l1 = v0;
        for (;;) {
            u32 v1 = At<u32>(l1, 0x1C);
            u64 t0 = (u64)((v1 < (u32)a1) ? (u64)((u64)l1 + 0x8) : l1);
            u64 t1 = (u64)((v1 < (u32)a1) ? l0 : l1);
            u64 v2 = At<u64>(t0, 0);
            if (v2 != 0) {
                l0 = t1;
                l1 = v2;
                continue;
            }
            m1 = t1;
            break;
        }
        u64 m3;
        u64 l2 = 0;
        u64 l3 = v0;
        for (;;) {
            u32 v3 = At<u32>(l3, 0x1C);
            u64 t2 = (u64)((v3 > (u32)a1) ? l3 : (u64)((u64)l3 + 0x8));
            u64 t3 = (u64)((v3 > (u32)a1) ? l3 : l2);
            u64 v4 = At<u64>(t2, 0);
            if (v4 != 0) {
                l2 = t3;
                l3 = v4;
                continue;
            }
            m3 = t3;
            break;
        }
        u64 m20;
        if (m1 != m3) {
            u64 m6;
            f32 l4 = f0;
            u64 l5 = (u64)self;
            u64 l6 = m1;
            for (;;) {
                u64 r0 = RBTreeNext((u8*)self + 0x8, l6);
                if (r0 != m3) {
                    l5 = r0;
                    l6 = r0;
                    continue;
                }
                m6 = r0;
                break;
            }
            u64 m12;
            u64 l7 = m6;
            u64 l8 = m1;
            for (;;) {
                u64 r1 = RBTreeNext((u8*)self + 0x8, l8);
                u64 r2 = EraseNode76AABC(self, l8, (u8*)self + 0x8);
                if (r1 == m3) {
                    m12 = r2;
                    break;
                }
                l7 = r2;
                l8 = r1;
            }
            m20 = m12;
        } else {
            m20 = (u64)self;
        }
        m27 = m20;
    } else {
        m27 = (u64)self;
    }
    return m27;
}
