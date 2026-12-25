// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj690404 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100690404(Obj690404* self, u64 a1, u8* a2) __asm__("Fn_7100690404");

// 0x7100690404
void Fn_7100690404(Obj690404* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0x0;
    u64 m33;
    u64 m34;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 2);
        u64 m13;
        u64 m17;
        if (t0 == 0) {
            u64 v1 = self->mUnk08;
            m13 = v1;
            m17 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m1;
            if ((u32)v2 != 0) {
                u64 t1 = (u64)(v2 << 2);
                u64 l0 = 0x0;
                for (;;) {
                    u64 t2 = (u64)((u8*)v3) + l0;
                    u32 v4 = At<u32>((void*)t2, 0x0);
                    u64 t3 = (u64)((u8*)r0) + l0;
                    At<u32>((void*)t3, 0x0) = v4;
                    if (t1 != (u64)(u64)((u8*)l0 + 0x4)) {
                        l0 = (u64)(u64)(u8*)l0 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk08;
                m1 = v5;
            } else {
                m1 = v3;
            }
            m13 = m1;
            m17 = r0;
        }
        Pair2 p1 = Fn_Free(m13);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        self->mUnk08 = m17;
        self->mUnk04 = (u32)a1;
        m33 = r1;
        m34 = y1;
    } else {
        m33 = (u64)(u64)self;
        m34 = a1;
    }
    u64 m69;
    if ((u64)a1 == 0) {
        m69 = m33;
    } else {
        u64 m55;
        u64 l1 = m33;
        u64 l2 = m34;
        u64 l3 = a1;
        for (;;) {
            u32 v6 = self->mUnk00;
            u32 v7 = self->mUnk04;
            u32 m49;
            u64 m47;
            u64 m48;
            if ((s32)v6 >= (s32)v7) {
                u32 t4 = (u32)(v7 << 1);
                u32 t5 = (u32)((v7 == 0x0u) ? 0x4u : t4);
                u64 t6 = (u64)(s32)t5;
                Pair2 p2 = Fn_ReserveU32HeapArray(self, t6);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v8 = self->mUnk00;
                m49 = v8;
                m47 = r2;
                m48 = y2;
            } else {
                m49 = v6;
                m47 = l1;
                m48 = l2;
            }
            u32 t7 = (u32)(m49 + 0x1u);
            u64 v9 = self->mUnk08;
            u64 t8 = (u64)(l3 - 0x1ull);
            self->mUnk00 = t7;
            u32 v10 = At<u32>(a2, 0x0);
            u64 t9 = (u64)((u8*)v9) + ((u64)(s32)m49 << 2);
            At<u32>((void*)t9, 0x0) = v10;
            if (l3 != 0x1ull) {
                u64 nl1 = m47;
                u64 nl2 = m48;
                u64 nl3 = t8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m55 = m47;
                break;
            }
        }
        m69 = m55;
    }
}
