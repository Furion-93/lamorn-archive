// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

// a register the original reads before it writes it (left over from the caller)
#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })

u64 Table126A6FC_ScaledValue(void*, s32) __asm__("_ZNK12Table126A6FC11ScaledValueEi");

struct Obj8D3A60 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Arg1_8D3A60 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71008D3A60(Obj8D3A60* self, Arg1_8D3A60* a1, f32 f0) __asm__("Fn_71008D3A60");

// 0x71008D3A60
u64 Fn_71008D3A60(Obj8D3A60* self, Arg1_8D3A60* a1, f32 f0) {
    u64 x21 = JUNK_X(21);  // the original returns w21 unchanged for an empty list
    u64 v0 = (u64)(s32)a1->mUnk00;
    u64 m47;
    u64 m56;
    if ((u32)v0 == 0) {
        m47 = x21;  // cold
        m56 = 0;  // cold
    } else {
        u64 v1 = a1->mUnk08;
        u32 m2;
        u64 m0;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        u64 l3 = 0;
        u64 l4 = v0 << 2;
        for (;;) {
            u64 r0 = Table126A6FC_ScaledValue(self, (u64)At<u32>(l2, 0));
            u32 t1 = (u32)r0 + (u32)l3;
            u64 t2 = l4 - 4;
            if (l4 == 4) {
                m2 = t1;
                m0 = r0;
                break;
            }
            l1 = r0;
            l2 = (u64)l2 + 0x4;
            l3 = (u64)t1;
            l4 = t2;
        }
        u8* v4 = At<u8*>((u8*)self->mUnk20, 0x90);
        u32 t3 = 0x3039u + At<u32>(v4, 0) * 0x41C64E6Du;
        At<u32>(v4, 0) = t3;
        u64 v6 = a1->mUnk08;
        u64 v7 = (u64)(s32)a1->mUnk00;
        u32 v8 = At<u32>(v6, 0);
        u32 m27;
        if ((u32)v7 == 0) {
            goto tail0;
        }
        {
            u32 t4 = t3 >> 16;
            u64 t5 = v7 << 2;
            u32 t6 = (u32)(m2 == 0 ? 0 : ((s32)t4 == (u32)1 << 31 && (s32)m2 == -1) ? (s32)t4 : (s32)t4 / (s32)m2);
            u32 m8;
            f32 l5 = l0;
            u64 l6 = m0;
            u64 l7 = t4 - t6 * m2;
            u64 l8 = v6;
            u64 l9 = t5;
            for (;;) {
                u32 v9 = At<u32>(l8, 0);
                u64 r1 = Table126A6FC_ScaledValue(self, (u64)v9);
                u64 m4;
                if ((u32)r1 == 0) {
                    m4 = l7;
                    goto tail1;
                } else {
                    u32 t8 = (u32)l7 - (u32)r1;
                    if ((u32)l7 < (u32)r1) {
                        m8 = v9;
                        break;
                    }
                    m4 = (u64)t8;
                    goto tail1;
                }
                tail1:;
                {
                    u64 t9 = l9 - 4;
                    if (l9 != 4) {
                        l6 = r1;
                        l7 = m4;
                        l8 = (u64)l8 + 0x4;
                        l9 = t9;
                        continue;
                    }
                    goto tail0;
                }
            }
            m27 = m8;
            goto tail3;
        }
        tail0:;
        {
            m27 = v8;
        }
        tail3:;
        m47 = (u64)m27;
        m56 = 0x100000000;
    }
    u64 t10 = m56 | (u64)(u32)m47;
    return t10;
}
