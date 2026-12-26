// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710042B330(u64, u64) __asm__("Fn_710042B330");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 DestroyDtor42866C(u64) __asm__("_ZN2b510Dtor42866CD1Ev");

struct Obj428EA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init428EA0(Obj428EA0* self, u64 a1);

// 0x7100428EA0
void Init428EA0(Obj428EA0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t1 = (u64)(((u64)a1 << 8) - ((u64)a1 << 5));
        u64 v1 = self->mUnk08;
        u64 m8;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m8 = r0;
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);
                m5 = r1;
            } else {
                u64 v4 = At<u64>(v2, 0x18);
                u64 t2 = At<u64>(v2, 0x10) - v4;
                u64 m2;
                if (t2 < t1) {
                    u64 r2 = AllocArrayTagged(t1, kAllocTag, 0);
                    m2 = r2;
                } else {
                    u64 t3 = At<u64>(v2, 0x8) + v4;
                    u64 t6 = (t3 + 7) & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v2, 0x18) = ((v4 - t3) + t1) + t6;
                    self->mUnk08 = t6;
                    m2 = t6;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m20;
        if ((u32)v7 != 0) {
            u64 t10 = (v7 << 8) - (v7 << 5);
            u64 l1 = m8;
            u64 l2 = v6;
            u64 l3 = t10;
            for (;;) {
                Fn_710042B330(l1, l2);
                u64 t11 = l3 - 0xE0ull;
                if (l3 == 0xE0ull) {
                    break;
                }
                u64 nl2 = (u64)l2 + 0xE0;
                l1 = (u64)l1 + 0xE0;
                l2 = nl2;
                l3 = t11;
            }
            u64 v8 = self->mUnk18;
            u64 v9 = (u64)(s32)self->mUnk10;
            u64 m16;
            if ((u32)v9 == 0) {
                m16 = v8;
            } else {
                u64 l5 = v8;
                u64 l6 = (v9 << 8) - (v9 << 5);
                for (;;) {
                    DestroyDtor42866C(l5);
                    u64 t14 = l6 - 0xE0ull;
                    if (l6 == 0xE0ull) {
                        break;
                    }
                    u64 nl6 = t14;
                    l5 = (u64)l5 + 0xE0;
                    l6 = nl6;
                }
                m16 = self->mUnk18;
            }
            m20 = m16;
        } else {
            m20 = v6;
        }
        if (self->mUnk08 != m20) {
            if (m20 != 0) {
                HeapFreeSel((void*)m20);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
