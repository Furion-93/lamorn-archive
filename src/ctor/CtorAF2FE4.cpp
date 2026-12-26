// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjAF2FE4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_7100AF2FE4(ObjAF2FE4* self, u64 a1) __asm__("Fn_7100AF2FE4");

// 0x7100AF2FE4
u64 Fn_7100AF2FE4(ObjAF2FE4* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 m16;
    if (v0 >= (u64)a1) {
        m16 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 2;
        u64 m2;
        u64 m0;
        if (t1 == 0) {
            m2 = 0;  // cold
            m0 = t1;  // cold
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m2 = r0;
            m0 = r0;
        }
        u32 v1 = self->mUnk00;
        u64 m10;
        if (v1 == 0) {
            m10 = self->mUnk10;
        } else {
            u64 v3 = self->mUnk18;
            u64 m7;
            if (v3 != 0) {
                u64 m3;  // cold
                u64 l0 = m0;  // cold
                u64 l1 = v3;  // cold
                u64 l2 = m2;  // cold
                for (;;) {  // cold
                    At<Copy4<12>>(l2, 0) = At<Copy4<12>>(l1, 0);
                    u64 v6 = self->mUnk08;  // cold
                    u64 v7 = self->mUnk10;  // cold
                    u64 t2 = v7 + v6 * 0xCull;  // cold
                    u64 v8 = self->mUnk20;  // cold
                    u64 t3 = (u64)(((u64)((u64)l1 + 0xC) == t2) ? v7 : (u64)((u64)l1 + 0xC));  // cold
                    if (t3 == v8 || t3 == 0) {  // cold
                        m3 = v7;  // cold
                        break;
                    }
                    l0 = v7;  // cold
                    l1 = t3;  // cold
                    l2 = (u64)l2 + 0xC;  // cold
                }
                m7 = m3;  // cold
            } else {
                m7 = self->mUnk10;
            }
            m10 = m7;
        }
        u64 r1 = Free(m10);
        u64 v10 = (u64)(s32)self->mUnk00;
        self->mUnk08 = a1;
        self->mUnk10 = m2;
        self->mUnk18 = m2;
        self->mUnk20 = m2 + (v10 - ((u64)a1 == 0 ? 0 : v10 / (u64)a1) * (u64)a1) * 0xCull;
        m16 = r1;
    }
    return m16;
}
