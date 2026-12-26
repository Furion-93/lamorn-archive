// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Reserve(void*, u64) __asm__("Fn_71002DBFFC");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3EFC60 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0xB];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_71003EFC60(Obj3EFC60* self) __asm__("Fn_71003EFC60");

// 0x71003EFC60
u64 Fn_71003EFC60(Obj3EFC60* self) {
    u32 v0 = self->mUnk04;
    u8* v1 = (u8*)((u64)(s32)self->mUnk00);
    u32 v2 = self->mUnk14;
    u32 t0 = (v0 != 0) ? v2 : 0 + 1;
    u64 m29;
    if ((u64)(v1 + 0x1) > (u64)(s32)t0) {
        u32 t1 = t0 << 1;
        u64 t3 = (u64)(s32)((t1 > 1) ? t1 : 0 + 1);
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < (u64)(v1 + 0x1)) {
                l0 = t4;
                continue;
            }
            break;
        }
        u64 r0 = Reserve(self, l0);
        u32 v3 = self->mUnk04;
        u64 m23;
        if (v3 != 0) {
            u64 v4 = (u64)(s32)self->mUnk14;
            u64 m18;
            u64 m16;
            if (l0 > v4) {
                u64 t5 = l0 << 2;
                u64 m7;
                if (t5 == 0) {
                    m7 = 0;
                } else {
                    u64 r1 = AllocArrayTagged(t5, kAllocTag, 0);
                    m7 = r1;
                }
                u64 v5 = self->mUnk18;
                u64 v6 = (u64)(s32)self->mUnk10;
                u64 m10;
                if ((u32)v6 == 0) {
                    m10 = v5;
                } else {
                    u64 l1 = v5;
                    u64 l2 = v6 << 2;
                    u64 l3 = m7;
                    for (;;) {
                        u64 t7 = l2 - 4;
                        At<u32>(l3, 0) = At<u32>(l1, 0);
                        if (l2 == 4) {
                            break;
                        }
                        l1 = (u64)l1 + 0x4;
                        l2 = t7;
                        l3 = (u64)l3 + 0x4;
                    }
                    m10 = self->mUnk18;
                }
                u64 r2 = Free(m10);
                self->mUnk18 = m7;
                self->mUnk14 = (u32)l0;
                m18 = m7;
                m16 = r2;
            } else {
                m18 = self->mUnk18;
                m16 = r0;
            }
            self->mUnk20 = m18;
            m23 = m16;
        } else {
            m23 = r0;
        }
        m29 = m23;
    } else {
        m29 = (u64)self;
    }
    return m29;
}
