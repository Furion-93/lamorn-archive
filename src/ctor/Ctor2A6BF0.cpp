// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017850E0[] __asm__("g_71017850E0");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71002A6D10(void*) __asm__("Fn_71002A6D10");

struct Obj2A6BF0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xD0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
};

void Fn_71002A6BF0(Obj2A6BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002A6BF0");

// 0x71002A6BF0
void Fn_71002A6BF0(Obj2A6BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnkE0;
    self->mUnk00 = G_71017850E0;
    u64 v1 = (u64)(s32)self->mUnkD8;
    u64 m30;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 + (v1 << 3));
        u64 t1 = (u64)(t0 << 3);
        u64 l9 = v0;
        u8* l11 = (u8*)v0 + 0x30;
        u8* e12 = (u8*)((u64)(l11 + (t1)));
        for (;;) {
            u8* nl11 = l11 + 0x48;
            u64 v2 = At<u64>(l11, 0x0);
            if (!(v2 == 0)) {
                At<u64>(l11, 0x0) = 0x0;
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((u64 (*)(u64, u64))v4)(v2, l9);
            }
            u64 v5 = At<u64>(l11, -0x18);
            u64 m17;
            if (v5 != 0) {
                u64 t6 = (u64)HeapOwner((void*)v5);
                u64 m11;
                if (t6 == 0) {
                    m11 = v5;
                } else {
                    u64 v10 = At<u64>((void*)t6, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x30);
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v11)(t6, v5);
                    u64 y1 = p1.y;
                    m11 = y1;
                }
                m17 = m11;
            } else {
                m17 = v5;
            }
            if (nl11 == e12) {
                break;
            } else {
                u64 nl9 = m17;
                l9 = nl9;
                l11 = nl11;
                continue;
            }
        }
        u64 v12 = self->mUnkE0;
        m30 = v12;
    } else {
        m30 = v0;
    }
    if (m30 != 0) {
        u64 t12 = (u64)HeapOwner((void*)m30);
        if (!(t12 == 0)) {
            u64 v17 = At<u64>((void*)t12, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(t12, m30);
            u64 y2 = p2.y;
        }
    }
    Fn_71002A6D10((u8*)self + 0x60);
    Fn_7100019F00((u8*)self + 0x48);
}
