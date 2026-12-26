// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj690404 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_690404 {
    u32 mUnk00;  // 0x00
};

void Fn_7100690404(Obj690404* self, u64 a1, Arg2_690404* a2) __asm__("Fn_7100690404");

// 0x7100690404
void Fn_7100690404(Obj690404* self, u64 a1, Arg2_690404* a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0;
    u64 m33;
    u64 m34;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)a1 << 2;
        u64 m13;
        u64 m17;
        if (t0 == 0) {
            m13 = self->mUnk08;
            m17 = 0;
        } else {
            u64 r0 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m1;
            if ((u32)v2 != 0) {
                u64 t1 = v2 << 2;
                u64 l0 = 0;
                for (;;) {
                    u8* t2 = (u8*)((u64)((u8*)v3) + l0);
                    u32 v4 = At<u32>(t2, 0);
                    u8* t3 = (u8*)((u64)((u8*)r0) + l0);
                    At<u32>(t3, 0) = v4;
                    if (t1 != (u64)((u8*)l0 + 0x4)) {
                        l0 = (u64)l0 + 0x4;
                        continue;
                    }
                    break;
                }
                m1 = self->mUnk08;
            } else {
                m1 = v3;
            }
            m13 = m1;
            m17 = r0;
        }
        Pair2 p1 = Free(m13);
        self->mUnk08 = m17;
        self->mUnk04 = (u32)a1;
        m33 = p1.x;
        m34 = p1.y;
    } else {
        m33 = (u64)self;
        m34 = a1;
    }
    if ((u64)a1 == 0) {
    } else {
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
                u64 t6 = (u64)(s32)((v7 == 0) ? 4 : (v7 << 1));
                Pair2 p2 = ReserveU32HeapArray(self, t6);
                m49 = self->mUnk00;
                m47 = p2.x;
                m48 = p2.y;
            } else {
                m49 = v6;
                m47 = l1;
                m48 = l2;
            }
            u32 t7 = m49 + 1;
            u8* v9 = (u8*)self->mUnk08;
            u64 t8 = l3 - 1;
            self->mUnk00 = t7;
            u32 v10 = a2->mUnk00;
            u8* t9 = (u8*)((u64)(v9) + ((u64)(s32)m49 << 2));
            At<u32>(t9, 0) = v10;
            if (l3 == 1) {
                break;
            }
            l1 = m47;
            l2 = m48;
            l3 = t8;
        }
    }
}
