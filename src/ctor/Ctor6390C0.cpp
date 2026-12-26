// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 SlotParams_Reserve(void*, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6390C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006390C0(Obj6390C0* self, u64 a1, f32 f0) __asm__("Fn_71006390C0");

// 0x71006390C0
u64 Fn_71006390C0(Obj6390C0* self, u64 a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0;
    u64 m15;
    u64 m16;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)a1 << 2;
        u64 m8;
        u64 m10;
        if (t0 == 0) {
            m8 = self->mUnk08;
            m10 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m2;
            if ((u32)v2 != 0) {
                u64 t1 = v2 << 2;
                u64 l0 = 0;
                for (;;) {  // warm
                    u8* t2 = (u8*)((u64)((u8*)v3) + l0);  // warm 10
                    f32 v4 = At<f32>(t2, 0);  // warm 10
                    u8* t3 = (u8*)((u64)((u8*)r0) + l0);  // warm 10
                    At<f32>(t3, 0) = v4;  // warm 10
                    if (t1 != (u64)((u8*)l0 + 0x4)) {  // warm 10
                        l0 = (u64)l0 + 0x4;  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
                m2 = self->mUnk08;
            } else {
                m2 = v3;
            }
            m8 = m2;
            m10 = r0;
        }
        Pair2 p1 = Free(m8);
        self->mUnk08 = m10;
        self->mUnk04 = (u32)a1;
        m15 = p1.x;
        m16 = p1.y;
    } else {
        m15 = (u64)self;
        m16 = a1;
    }
    u64 m26;
    if ((u64)a1 == 0) {
        m26 = m15;
    } else {
        u64 m20;
        u64 l1 = m15;
        u64 l2 = m16;
        u64 l3 = a1;
        for (;;) {
            u32 v6 = self->mUnk00;
            u32 v7 = self->mUnk04;
            u32 m19;
            u64 m17;
            u64 m18;
            if ((s32)v6 >= (s32)v7) {
                u64 t6 = (u64)(s32)((v7 == 0) ? 4 : (v7 << 1));
                Pair2 p2 = SlotParams_Reserve(self, t6);
                m19 = self->mUnk00;
                m17 = p2.x;
                m18 = p2.y;
            } else {
                m19 = v6;
                m17 = l1;
                m18 = l2;
            }
            u8* v9 = (u8*)self->mUnk08;
            u64 t8 = l3 - 1;
            self->mUnk00 = m19 + 1;
            u8* t9 = (u8*)((u64)(v9) + ((u64)(s32)m19 << 2));
            At<f32>(t9, 0) = f0;
            if (l3 == 1) {
                m20 = m17;
                break;
            }
            l1 = m17;
            l2 = m18;
            l3 = t8;
        }
        m26 = m20;
    }
    return m26;
}
