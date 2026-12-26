// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71003FBE28(u64, u64) __asm__("Fn_71003FBE28");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3FB130 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init3FB130(Obj3FB130* self, u64 a1);

// 0x71003FB130
void Init3FB130(Obj3FB130* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 7);
        u64 t1 = (u64)(t0 - ((u64)a1 << 4));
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
                u64 t2 = (u64)(At<u64>(v2, 0x10) - v4);
                u64 m2;
                if (t2 < t1) {
                    u64 r2 = AllocArrayTagged(t1, kAllocTag, 0);
                    m2 = r2;
                } else {
                    u64 t3 = (u64)(At<u64>(v2, 0x8) + v4);
                    u64 t4 = (u64)(t3 + 7);
                    u64 t5 = (u64)(v4 - t3);
                    u64 t6 = (u64)(t4 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t7 = (u64)(t5 + t1);
                    u64 t8 = (u64)(t7 + t6);
                    At<u64>(v2, 0x18) = t8;
                    self->mUnk08 = t6;
                    m2 = t6;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m34;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v7 << 7);
            u64 t10 = (u64)(t9 - (v7 << 4));
            u8* l1 = (u8*)(v6);
            u64 l2 = m8;
            u8* e3 = (u8*)((u64)(l1 + (t10)));
            for (;;) {
                Pair2 p3 = Fn_71003FBE28(l2, (u64)l1);
                u64 y3 = p3.y;
                u8* nl1 = l1 + 0x70;
                if (nl1 == e3) {
                    break;
                }
                l1 = nl1;
                l2 = (u64)((u64)l2 + 0x70);
            }
            u64 v8 = self->mUnk18;
            u64 v9 = (u64)(s32)self->mUnk10;
            u64 m29;
            if ((u32)v9 == 0) {
                m29 = v8;
            } else {
                u64 t12 = (u64)(v9 << 7);
                u64 t13 = (u64)(t12 - (v9 << 4));
                u64 l6 = v8;
                u8* l8 = (u8*)(v8);
                u8* e7 = (u8*)((u64)(l8 + (t13)));
                for (;;) {
                    Pair2 p4 = ((Pair2 (*)(u64))VtableEntry(l8, 0))(l6);
                    u64 y4 = p4.y;
                    u8* nl8 = l8 + 0x70;
                    if (nl8 == e7) {
                        break;
                    }
                    l6 = (u64)(l8 + 0x70);
                    l8 = nl8;
                }
                m29 = self->mUnk18;
            }
            m34 = m29;
        } else {
            m34 = v6;
        }
        if (self->mUnk08 != m34) {
            if (m34 != 0) {
                HeapFreeSel((void*)m34);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
