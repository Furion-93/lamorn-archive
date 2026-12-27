// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF8935C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Pair2 Fn_7100F8935C(ObjF8935C* self, u8* a1) __asm__("Fn_7100F8935C");

// 0x7100F8935C
[[gnu::cold]] Pair2 Fn_7100F8935C(ObjF8935C* self, u8* a1) {  // hot
    u8* v0 = (u8*)(self->mUnk08);
    u8* v1 = (u8*)(self->mUnk28);
    u8* t0 = (u8*)((u64)&((f32*)((u64)v0))[(u64)v1]);
    u8* m14;
    void* m6;
    if ((s64)(u64)v1 < (s64)1) {
        m14 = v0;
        m6 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0);
        u8* m5;
        u64 l0 = (u64)v1 & 0x3FFFFFFFFFFFFFFFull;
        u8* l2 = v0;
        bool again;
#pragma nounroll
        do {
            u64 t2 = l0 >> 1;  // count 30000
            u8* t5 = (u8*)((u64)&((f32*)((u64)l2))[t2]);  // count 30000
            u32 v3 = At<u32>(t5, 0);  // count 30000
            u64 t6 = (v3 < v2) ? (l0 + (0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1))) : t2;  // count 30000
            u8* t7 = (u8*)((v3 < v2) ? ((u64)t5 + 0x4) : (u64)l2);  // count 30000
            again = (s64)t6 > (s64)0;  // count 30000
            m5 = t7;
            l0 = t6;
            l2 = t7;
        } while (again);  // count 30000
        m14 = m5;
        m6 = a1;
    }
    u8* v4 = (u8*)((u64)(s32)self->mUnk00);  // count 30000
    u8* m19;  // count 30000
    u8* m30;  // count 30000
    if ((u8*)t0 == (u8*)m14) {  // count 30000
        goto tail0;
    }
    {
        if (!(At<u32>(m6, 0) >= At<u32>(m14, 0))) {  // count 30000
            goto tail0;
        }
        m30 = m14;
        goto tail2;
    }
    tail0:;
    {
        if (!((u8*)v1 != (u8*)v4)) {  // count 30000
            m19 = t0;
            goto tail1;
        }
        u32 v7 = At<u32>(m6, 0);  // count 1960
        u64 t8 = (u64)&((f32*)(u64)v0)[(u64)v4];  // count 1960
        u8* l3 = t0;  // count 1960
        u64 end4 = (u64)v4 << 2;  // count 1960
        asm("" : "+r"(end4));  // count 1960
        u64 l4 = end4 - ((u64)v1 << 2);  // count 1960
        for (;;) {  // cold
            if (At<u32>(l3, 0) == v7) {  // cold
                m19 = l3;  // cold
                goto tail1;  // cold
            }  // cold
            l3 = l3 + 0x4;  // cold
            asm volatile("" : "+r"(l3), "+r"(l4));  // cold
            l4 = l4 - 4;  // cold
            if (l4 == 0) {  // cold
                break;  // cold
            }  // cold
        }  // cold
        m30 = (u8*)t8;  // count 1960
        goto tail2;  // count 1960
    }
    tail1:;
    {
        m30 = m19;
        goto tail2;
    }
    tail2:;  // count 30000
    return Pair2{(u64)m30, ((u64)(self->mUnk18) + (((u64)m30 - (u64)v0) << 1))};  // count 30000
}
