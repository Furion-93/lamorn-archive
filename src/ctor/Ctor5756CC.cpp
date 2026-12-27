// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj5756CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init5756CC(Obj5756CC* self, u64 a1);

// 0x71005756CC
[[gnu::cold]] void Init5756CC(Obj5756CC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 3;
        u64 v1 = self->mUnk08;
        u64 m8;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);  // count 5
            m8 = r0;  // count 5
        } else {
            u8* v2 = (u8*)self->mUnk00;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);  // count 4
                m8 = r1;  // count 4
            } else {
                u64 v4 = At<u64>(v2, 0x18);
                u64 t2 = At<u64>(v2, 0x10) - v4;
                if (t2 < t1) {
                    u64 r2 = AllocArrayTagged(t1, kAllocTag, 0);  // count 3
                    m8 = r2;  // count 3
                } else {
                    u64 t3 = ((u64)((u8*)(At<u64>(v2, 0x8)) + (u64)(v4)));
                    u64 t6 = (t3 + 3) & 0xFFFFFFFFFFFFFFFCull;
                    u64 d = v4 - t3;
                    asm("" : "+r"(d), "+r"(t6));
                    At<u64>(v2, 0x18) = (d + t1) + t6;
                    self->mUnk08 = t6;
                    m8 = t6;
                }
            }
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m18;
        if ((u32)v7 != 0) {
            u64 l1 = v6;  // count 2
            u64 l2 = m8;  // count 2
            u64 end0 = (u64)((u64)(m8) + ((v7 + (v7 << 2)) << 3));  // count 2
            for (; l2 != end0; l2 += 0x28) {  // count 2
                RawMemcpy(l2, l1, 0x28);  // count 2
                l1 = (u64)l1 + 0x28;  // count 2
            }
            m18 = self->mUnk18;  // count 2
        } else {
            m18 = v6;
        }
        u64 v9 = self->mUnk08;
        if (v9 != m18) {
            Free(m18);  // count 100
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
