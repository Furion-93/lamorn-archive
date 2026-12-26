// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71003FBEE8(u64, u64) __asm__("Fn_71003FBEE8");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3FAE54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init3FAE54(Obj3FAE54* self, u64 a1);

// 0x71003FAE54
void Init3FAE54(Obj3FAE54* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)a1 << 7;
        u64 m8;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m8 = r0;
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t0, kAllocTag, 0);
                m5 = r1;
            } else {
                u64 v4 = At<u64>(v2, 0x18);
                u64 t1 = At<u64>(v2, 0x10) - v4;
                u64 m2;
                if (t1 < t0) {
                    u64 r2 = AllocArrayTagged(t0, kAllocTag, 0);
                    m2 = r2;
                } else {
                    u64 t2 = At<u64>(v2, 0x8) + v4;
                    u64 t5 = (t2 + 7) & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v2, 0x18) = ((v4 - t2) + t0) + t5;
                    self->mUnk08 = t5;
                    m2 = t5;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m22;
        if ((u32)v7 != 0) {
            u64 l1 = v6;
            u64 l2 = m8;
            u64 l3 = v7 << 7;
            for (;;) {
                Pair2 p3 = Fn_71003FBEE8(l2, l1);
                u64 y3 = p3.y;
                u64 t9 = l3 - 0x80ull;
                if (l3 == 0x80ull) {
                    break;
                }
                l1 = (u64)l1 + 0x80;
                l2 = (u64)l2 + 0x80;
                l3 = t9;
            }
            u64 v8 = self->mUnk18;
            u64 v9 = (u64)(s32)self->mUnk10;
            u64 m17;
            if ((u32)v9 == 0) {
                m17 = v8;
            } else {
                u64 l6 = v8;
                u64 l7 = v9 << 7;
                u64 l8 = v8;
                for (;;) {
                    Pair2 p4 = ((Pair2 (*)(u64))VtableEntry(l8, 0))(l6);
                    u64 y4 = p4.y;
                    u64 t11 = l7 - 0x80ull;
                    if (l7 == 0x80ull) {
                        break;
                    }
                    l6 = (u64)l8 + 0x80;
                    l7 = t11;
                    l8 = (u64)l8 + 0x80;
                }
                m17 = self->mUnk18;
            }
            m22 = m17;
        } else {
            m22 = v6;
        }
        if (self->mUnk08 != m22) {
            if (m22 != 0) {
                HeapFreeSel((void*)m22);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
