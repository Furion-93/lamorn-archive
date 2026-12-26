// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71007E581C(u64, u64, u64) __asm__("Fn_71007E581C");
u64 Init83F500(u64, void*, void*) __asm__("_Z10Init83F500P9Obj83F500PhS1_");
u64 RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj83F3C8 {
    u8 mPad00[0x264];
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
    if (v0 == 5) {
        At<void*>(loc8, 0x8) = self;
        At<u64>(loc8, 0x10) = a1;
        u64 v1 = self->mUnk268;
        At<void*>(loc8, 0) = (u8*)self + 0x250;
        u64 m7;
        u64 m8;
        if (v1 == 0) {
            m7 = 0;
            m8 = (u64)((u64)self + 0x268);
        } else {
            u64 m3;
            u64 m4;
            f32 l0 = f0;
            f32 l1 = 3.4028234663852886e+38f;
            u64 l2 = (u64)self + 0x250;
            u64 l3 = v1;
            u64 l4 = 0;
            u64 l5 = (u64)self + 0x268;
            for (;;) {
                f32 v2 = At<f32>(l3, 0x20);
                f32 t0 = (v2 < l1) ? v2 : l1;
                u64 t1 = (v2 < l1) ? l3 : l4;
                u64 t2 = (u64)((v2 < l1) ? (u64)((u64)self + 0x268) : l5);
                u64 r0 = RBTreeNext((u8*)self + 0x268, l3);
                if (r0 == 0) {
                    m3 = t1;
                    m4 = t2;
                    break;
                }
                l1 = t0;
                l2 = r0;
                l3 = r0;
                l4 = t1;
                l5 = t2;
            }
            m7 = m3;
            m8 = m4;
        }
        u64 v3 = At<u64>(loc8, 0);
        Fn_71007E581C(v3, m7, m8);
        u64 v5 = At<u64>(loc8, 0x10);
        m11 = At<u64>(loc8, 0x8);
        m10 = v5;
        m9 = v3;
    } else {
        m11 = (u64)self;
        m10 = a1;
        m9 = (u64)((u64)self + 0x250);
    }
    u64 v6 = At<u64>(m11, 0x278);
    u8* t3 = (u8*)((u64)((u8*)m10) + 0x6F0268ull);
    u8* v7 = At<u8*>(t3, 0);
    u32 v8 = At<u32>(m11, 0x120);
    f32 v9 = At<f32>(v7, 0xA4);
    u64 m17;
    u64 m15;
    if (v6 == 0) {
        At<u32>(loc28, 0x10) = (u32)v6;
        At<u64>(loc28, 0) = 0;
        At<void*>(loc28, 0x8) = (u8*)m11 + 0x268;
        At<u32>(loc20, 0) = v8;
        At<u32>(loc20, 0x4) = 0;
        u64 r2 = Init83F500(m9, loc28, loc20);
        m17 = r2;
        m15 = r2;
    } else {
        u64 m14;
        u64 m12;
        u64 l6 = v6;
        for (;;) {
            u32 v10 = At<u32>(l6, 0x1C);
            if (v8 < v10) {
                u64 v11 = At<u64>(l6, 0);
                if (v11 != 0) {
                    l6 = v11;
                    continue;
                } else {
                    At<u32>(loc28, 0x10) = 2;
                    At<u64>(loc28, 0) = l6;
                    At<void*>(loc28, 0x8) = (u8*)m11 + 0x268;
                    At<u32>(loc20, 0) = v8;
                    At<u32>(loc20, 0x4) = 0;
                    u64 r3 = Init83F500(m9, loc28, loc20);
                    m14 = r3;
                    m12 = r3;
                    break;
                }
            } else {
                if (v10 < v8) {
                    u64 v12 = At<u64>(l6, 0x8);
                    if (v12 != 0) {
                        l6 = v12;
                        continue;
                    } else {
                        At<u32>(loc28, 0x10) = 3;
                        At<u64>(loc28, 0) = l6;
                        At<void*>(loc28, 0x8) = (u8*)m11 + 0x268;
                        At<u32>(loc20, 0) = v8;
                        At<u32>(loc20, 0x4) = 0;
                        u64 r4 = Init83F500(m9, loc28, loc20);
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
    At<f32>(m17, 0x20) = v9;
    return m15;
}
