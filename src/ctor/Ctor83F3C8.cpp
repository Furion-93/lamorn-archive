// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71007E581C(u64, u64, u64) __asm__("Fn_71007E581C");
u64 Fn_Init83F500(u64, void*, void*) __asm__("_Z10Init83F500P9Obj83F500PhS1_");
u64 Fn_RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj83F3C8 {
    u8 mPad0[0x264];
    u32 mUnk264;  // 0x264
    u64 mUnk268;  // 0x268
};

u64 Fn_710083F3C8(Obj83F3C8* self, u64 a1, f32 f0) __asm__("Fn_710083F3C8");

// 0x710083F3C8
u64 Fn_710083F3C8(Obj83F3C8* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x18];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc28[0x48];
    u32 v0 = self->mUnk264;
    u64 m11;
    u64 m10;
    u64 m9;
    if (v0 == 0x5u) {
        At<void*>(loc8, 0x8) = self;
        At<u64>(loc8, 0x10) = a1;
        u64 v1 = self->mUnk268;
        At<void*>(loc8, 0x0) = (u8*)self + 0x250;
        u64 m7;
        u64 m8;
        if (v1 == 0) {
            m7 = 0x0;
            m8 = (u64)((u64)self + 0x268);
        } else {
            u64 m3;
            u64 m4;
            f32 l0 = f0;
            f32 l1 = 3.4028234663852886e+38f;
            u64 l2 = (u64)((u64)self + 0x250);
            u64 l3 = v1;
            u64 l4 = 0x0;
            u64 l5 = (u64)((u64)self + 0x268);
            for (;;) {
                f32 v2 = At<f32>((void*)l3, 0x20);
                f32 t0 = (v2 < l1) ? v2 : l1;
                u64 t1 = (u64)((v2 < l1) ? l3 : l4);
                u64 t2 = (u64)((v2 < l1) ? (u64)((u64)self + 0x268) : l5);
                u64 r0 = Fn_RBTreeNext((u8*)self + 0x268, l3);
                if (r0 != 0) {
                    f32 nl1 = t0;
                    u64 nl2 = r0;
                    u64 nl3 = r0;
                    u64 nl4 = t1;
                    u64 nl5 = t2;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m3 = t1;
                    m4 = t2;
                    break;
                }
            }
            m7 = m3;
            m8 = m4;
        }
        u64 v3 = At<u64>(loc8, 0x0);
        Fn_71007E581C(v3, m7, m8);
        u64 v4 = At<u64>(loc8, 0x8);
        u64 v5 = At<u64>(loc8, 0x10);
        m11 = v4;
        m10 = v5;
        m9 = v3;
    } else {
        m11 = (u64)(u64)self;
        m10 = a1;
        m9 = (u64)((u64)self + 0x250);
    }
    u64 v6 = At<u64>((void*)m11, 0x278);
    u64 t3 = (u64)((u8*)m10) + 0x6F0268ull;
    u64 v7 = At<u64>((void*)t3, 0x0);
    u32 v8 = At<u32>((void*)m11, 0x120);
    f32 v9 = At<f32>((void*)v7, 0xA4);
    u64 m17;
    u64 m15;
    if (v6 == 0) {
        At<u32>(loc28, 0x10) = (u32)v6;
        At<u64>(loc28, 0x0) = 0x0;
        At<void*>(loc28, 0x8) = (u8*)m11 + 0x268;
        At<u32>(loc20, 0x0) = v8;
        At<u32>(loc20, 0x4) = 0x0;
        u64 r2 = Fn_Init83F500(m9, (loc28 + 0x0), (loc20 + 0x0));
        m17 = r2;
        m15 = r2;
    } else {
        u64 m14;
        u64 m12;
        u64 l6 = v6;
        for (;;) {
            u32 v10 = At<u32>((void*)l6, 0x1C);
            if (v8 < v10) {
                u64 v11 = At<u64>((void*)l6, 0x0);
                if (v11 != 0) {
                    l6 = v11;
                    continue;
                } else {
                    At<u32>(loc28, 0x10) = 0x2;
                    At<u64>(loc28, 0x0) = l6;
                    At<void*>(loc28, 0x8) = (u8*)m11 + 0x268;
                    At<u32>(loc20, 0x0) = v8;
                    At<u32>(loc20, 0x4) = 0x0;
                    u64 r3 = Fn_Init83F500(m9, (loc28 + 0x0), (loc20 + 0x0));
                    m14 = r3;
                    m12 = r3;
                    break;
                }
            } else {
                if (v10 < v8) {
                    u64 v12 = At<u64>((void*)l6, 0x8);
                    if (v12 != 0) {
                        l6 = v12;
                        continue;
                    } else {
                        At<u32>(loc28, 0x10) = 0x3;
                        At<u64>(loc28, 0x0) = l6;
                        At<void*>(loc28, 0x8) = (u8*)m11 + 0x268;
                        At<u32>(loc20, 0x0) = v8;
                        At<u32>(loc20, 0x4) = 0x0;
                        u64 r4 = Fn_Init83F500(m9, (loc28 + 0x0), (loc20 + 0x0));
                        m14 = r4;
                        m12 = r4;
                        break;
                    }
                } else {
                    m14 = l6;
                    m12 = m9;
                    break;
                }
            }
        }
        m17 = m14;
        m15 = m12;
    }
    At<f32>((void*)m17, 0x20) = v9;
    return m15;
}
