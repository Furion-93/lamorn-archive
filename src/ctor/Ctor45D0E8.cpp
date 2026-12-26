// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710045D4F8(u64, u64) __asm__("Fn_710045D4F8");
u64 Fn_710045D840(u64, u64) __asm__("Fn_710045D840");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj45D0E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init45D0E8(Obj45D0E8* self, u64 a1);

// 0x710045D0E8
void Init45D0E8(Obj45D0E8* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)a1 * 0x1D8ull;
        u64 v1 = self->mUnk08;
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
        u64 m20;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x1D8u;
            u64 l1 = v6;
            u64 l2 = t8;
            u64 l3 = m8;
            for (;;) {
                At<u64>(frame, 0) = l3;
                At<u64>(frame, 0x8) = l1;
                Fn_710045D840(l3, l1);
                u8* v8 = At<u8*>(frame, 0);
                u8* v9 = At<u8*>(frame, 0x8);
                u64 t9 = l2 - 0x1D8ull;
                if (l2 == 0x1D8ull) {
                    break;
                }
                l1 = (u64)v9 + 0x1D8;
                l2 = t9;
                l3 = (u64)v8 + 0x1D8;
            }
            u64 v10 = self->mUnk18;
            u64 v11 = (u64)(s32)self->mUnk10;
            u64 m17;
            if ((u32)v11 == 0) {
                m17 = v10;
            } else {
                u64 t10 = (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x1D8u;
                u64 l5 = v10;
                u64 l6 = t10;
                for (;;) {
                    At<u64>(frame, 0x8) = l5;
                    Fn_710045D4F8(l5, l5);
                    u8* v12 = At<u8*>(frame, 0x8);
                    u64 t11 = l6 - 0x1D8ull;
                    if (l6 == 0x1D8ull) {
                        break;
                    }
                    l5 = (u64)v12 + 0x1D8;
                    l6 = t11;
                }
                m17 = self->mUnk18;
            }
            m20 = m17;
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
