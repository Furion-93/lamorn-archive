// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882C90[] __asm__("g_7101882C90");
extern u8 G_7101882C98[] __asm__("g_7101882C98");
void Fn_7100645234(u64, u64) __asm__("Fn_7100645234");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9DA754 {
    u8 mData[1];
};

Obj9DA754* Fn_71009DA754(Obj9DA754* self, u64 a1, f32 f0) __asm__("Fn_71009DA754");

// 0x71009DA754
// Returns self like the original (x0 = this before ret); reached through a pointer, so tools/voidret.py
// found it only by its taken address.
Obj9DA754* Fn_71009DA754(Obj9DA754* self, u64 a1, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 m3;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x18);
            u64 v1 = At<u64>((void*)l2, 0x8);
            u64 m1;
            if (v1 != v0) {
                u64 r0 = Fn_Free(v0);
                m1 = r0;
            } else {
                At<u64>((void*)l2, 0x8) = l2;
                m1 = v0;
            }
            if ((u64)(u64)((u8*)l2 + 0x20) == (u64)a1) {
                m3 = m1;
                break;
            } else {
                u64 nl1 = m1;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        u64 v2 = At<u64>(G_7101882C98, 0);
        u64 t0 = (u64)((u64)(u64)self - v2);
        u64 t1 = (u64)((s64)t0 >> 5);
        u64 v3 = (u64)(s32)At<u32>(G_7101882C90, 0);
        u64 t2 = (u64)(v2 + (v3 << 5));
        u64 m22;
        if (t2 != (u64)a1) {
            u64 t3 = (u64)(v2 + (t1 << 5));
            u64 l3 = m3;
            u64 l4 = a1;
            u64 l5 = t3;
            u64 l6 = t1;
            for (;;) {
                Fn_7100645234(l5, l4);
                u64 v4 = At<u64>((void*)l4, 0x18);
                u64 v5 = At<u64>((void*)l4, 0x8);
                u64 m8;
                if (v5 != v4) {
                    u64 r2 = Fn_Free(v4);
                    m8 = r2;
                } else {
                    At<u64>((void*)l4, 0x8) = l4;
                    m8 = v4;
                }
                u64 v6 = At<u64>(G_7101882C98, 0);
                u64 v7 = (u64)(s32)At<u32>(G_7101882C90, 0);
                u64 t4 = (u64)(v6 + (v7 << 5));
                if ((u64)(u64)((u8*)l4 + 0x20) == t4) {
                    break;
                } else {
                    u64 nl3 = m8;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x20;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
            m22 = (u64)(u64)(u8*)l6 + 0x1;
        } else {
            m22 = t1;
        }
        At<u32>(G_7101882C90, 0) = (u32)m22;
    }
    return self;
}
