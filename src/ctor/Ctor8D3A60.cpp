// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a register the original reads before it writes it (left over from the caller)
#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Table126A6FC_ScaledValue(void*, s32) __asm__("_ZNK12Table126A6FC11ScaledValueEi");

struct Obj8D3A60 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71008D3A60(Obj8D3A60* self, u8* a1, f32 f0) __asm__("Fn_71008D3A60");

// 0x71008D3A60
u64 Fn_71008D3A60(Obj8D3A60* self, u8* a1, f32 f0) {
    u64 x21 = JUNK_X(21);  // the original returns w21 unchanged for an empty list
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m47;
    u64 m56;
    if ((u32)v0 == 0) {
        m47 = x21;  // cold
        m56 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v0 << 2);
        u32 m2;
        u64 m0;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = 0x0;
        u64 l4 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u64 r0 = Fn_Table126A6FC_ScaledValue(self, (u64)v2);
            u32 t1 = (u32)((u32)r0 + (u32)l3);
            u64 t2 = (u64)(l4 - 0x4ull);
            if (l4 != 0x4ull) {
                u64 nl1 = r0;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                u64 nl3 = (u64)t1;
                u64 nl4 = t2;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m2 = t1;
                m0 = r0;
                break;
            }
        }
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>((void*)v3, 0x90);
        u32 v5 = At<u32>((void*)v4, 0x0);
        u32 t3 = (u32)(0x3039u + v5 * 0x41C64E6Du);
        At<u32>((void*)v4, 0x0) = t3;
        u64 v6 = At<u64>(a1, 0x8);
        u64 v7 = (u64)(s32)At<u32>(a1, 0x0);
        u32 v8 = At<u32>((void*)v6, 0x0);
        u32 m27;
        if ((u32)v7 == 0) {
            goto tail0;
        }
        {
            u32 t4 = (u32)(t3 >> 16);
            u64 t5 = (u64)(v7 << 2);
            u32 t6 = (u32)(m2 == 0 ? 0 : ((s32)t4 == (u32)1 << 31 && (s32)m2 == -1) ? (s32)t4 : (s32)t4 / (s32)m2);
            u32 t7 = (u32)(t4 - t6 * m2);
            u32 m8;
            f32 l5 = l0;
            u64 l6 = m0;
            u64 l7 = (u64)t7;
            u64 l8 = v6;
            u64 l9 = t5;
            for (;;) {
                u32 v9 = At<u32>((void*)l8, 0x0);
                u64 r1 = Fn_Table126A6FC_ScaledValue(self, (u64)v9);
                u64 m4;
                if ((u32)r1 == 0) {
                    m4 = l7;
                    goto tail1;
                } else {
                    u32 t8 = (u32)((u32)l7 - (u32)r1);
                    if ((u32)l7 < (u32)r1) {
                        m8 = v9;
                        break;
                    } else {
                        m4 = (u64)t8;
                        goto tail1;
                    }
                }
                tail1:;
                {
                    u64 t9 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl6 = r1;
                        u64 nl7 = m4;
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t9;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        goto tail0;
                    }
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
    u64 t10 = (u64)(m56 | (u64)(u32)m47);
    return t10;
}
