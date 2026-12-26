// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj34EDF4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init34EDF4(Obj34EDF4* self, u64 a1);

// 0x710034EDF4
void Init34EDF4(Obj34EDF4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 << 5);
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
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m2;
                if ((v3 - v4) < t0) {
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
        u64 m11;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)(v6 + (v7 << 5));
            u64 l0 = v6;
            u64 l1 = m8;
            for (;;) {
                At<u64>((void*)l1, 0x10) = 0;
                At<u64>((void*)l1, 0x18) = 0;
                At<u64>((void*)l1, 0) = 0;
                At<u64>((void*)l1, 0x8) = 0;
                At<u64>((void*)l1, 0) = At<u64>((void*)l0, 0);
                u64 v9 = At<u64>((void*)l0, 0x8);
                u64 v10 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x8) = v9;
                At<u64>((void*)l1, 0x10) = v10;
                u64 v11 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v11;
                if (v11 != 0) {
                    At<u64>((void*)l1, 0) = l1;
                }
                if ((u64)((u8*)l0 + 0x20) != t8) {
                    l0 = (u64)(u8*)l0 + 0x20;
                    l1 = (u64)(u8*)l1 + 0x20;
                    continue;
                }
                break;
            }
            m11 = self->mUnk18;
        } else {
            m11 = v6;
        }
        if (self->mUnk08 != m11) {
            if (m11 != 0) {
                HeapFreeSel((void*)m11);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
