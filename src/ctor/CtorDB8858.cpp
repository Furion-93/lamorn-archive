// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_7100DB8A48(void*, u64) __asm__("Fn_7100DB8A48");
u64 Fn_7100DB8C3C(void*, void*) __asm__("Fn_7100DB8C3C");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjDB8858 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100DB8858(ObjDB8858* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100DB8858");

// 0x7100DB8858
u64 Fn_7100DB8858(ObjDB8858* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m16;
    if ((u8*)v0 == (u8*)a1) {
        m16 = (u64)(u64)self;
    } else {
        u64 m14;
        if (v0 >= (u64)a1) {
            u64 v1 = self->mUnk08;
            u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x118u);
            u64 t1 = (u64)((u64)a1 * 0x118ull);
            u64 t2 = (u64)(t0 - t1);
            u64 t3 = (u64)(t1 + v1);
            u64 t4 = (u64)(t3 + 0xE0ull);
            u64 m1;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t4;
            u64 l3 = t2;
            for (;;) {
                u32 v2 = (u32)At<u8>((void*)l2, 0x18);
                u64 m0;
                if (v2 == 0) {
                    m0 = l1;
                } else {
                    u64 r0 = Fn_7100019F00(l2);
                    m0 = r0;
                }
                u64 t5 = (u64)(l3 - 0x118ull);
                if (l3 != 0x118ull) {
                    u64 nl1 = m0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x118;
                    u64 nl3 = t5;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m1 = m0;
                    break;
                }
            }
            m14 = m1;
        } else {
            u64 r1 = Fn_7100DB8A48(self, a1);
            u64 v3 = (u64)(s32)self->mUnk00;
            u64 t6 = (u64)((u64)a1 - v3);
            u64 m9;
            if ((s64)t6 < (s64)0x1ull) {
                m9 = r1;
            } else {
                u64 v4 = self->mUnk08;
                u64 t7 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x118u);
                u64 m3;
                u64 l4 = t7;
                u64 l5 = t6;
                for (;;) {
                    Fn_memcpy(l4, a2, 0xD8);
                    u64 r3 = Fn_7100DB8C3C((u8*)l4 + 0xD8, (u8*)a2 + 0xD8);
                    u64 v5 = At<u64>(a2, 0x100);
                    u64 v6 = At<u64>(a2, 0x108);
                    u64 t8 = (u64)(l5 - 0x1ull);
                    u64 v7 = At<u64>(a2, 0x10E);
                    At<u64>((void*)l4, 0x10E) = v7;
                    At<u64>((void*)l4, 0x100) = v5;
                    At<u64>((void*)l4, 0x108) = v6;
                    if (l5 != 0x1ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x118;
                        u64 nl5 = t8;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m3 = r3;
                        break;
                    }
                }
                m9 = m3;
            }
            m14 = m9;
        }
        self->mUnk00 = (u32)a1;
        m16 = m14;
    }
    return m16;
}
