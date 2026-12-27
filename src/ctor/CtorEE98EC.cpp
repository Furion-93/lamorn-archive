// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjEE98EC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Pair2 Fn_7100EE98EC(ObjEE98EC* self, u8* a1) __asm__("Fn_7100EE98EC");

// 0x7100EE98EC
[[gnu::cold]] Pair2 Fn_7100EE98EC(ObjEE98EC* self, u8* a1) {  // hot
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
        u64 t1 = (u64)v1 & 0x3FFFFFFFFFFFFFFFull;
        u8* m5;
        u64 l0 = t1;
        u8* l2 = v0;
        for (;;) {
            u64 t2 = l0 >> 1;  // count 100000
            u8* t5 = (u8*)((u64)&((f32*)((u64)l2))[t2]);  // count 100000
            u32 v3 = At<u32>(t5, 0);  // count 100000
            u64 t6 = (v3 < v2) ? (l0 + (0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1))) : t2;  // count 100000
            u8* t7 = (u8*)((v3 < v2) ? ((u64)t5 + 0x4) : (u64)l2);  // count 100000
            if ((s64)t6 > (s64)0) {  // count 100000
                l0 = t6;
                l2 = t7;
                continue;
            }
            m5 = t7;
            break;
        }
        m14 = m5;
        m6 = a1;
    }
    u8* v4 = (u8*)((u64)(s32)self->mUnk00);  // count 100000
    u8* m19;  // count 100000
    u8* m30;  // count 100000
    if ((u8*)t0 == (u8*)m14) {  // count 100000
        goto tail0;
    }
    {
        if (!(At<u32>(m6, 0) >= At<u32>(m14, 0))) {  // count 100000
            goto tail0;
        }
        m30 = m14;
        goto tail2;
    }
    tail0:;
    {
        if (!((u8*)v1 != (u8*)v4)) {  // count 100000
            m19 = t0;
            goto tail1;
        }
        u32 v7 = At<u32>(m6, 0);  // count 194
        u8* t8 = (u8*)((u64)&((f32*)((u64)v0))[(u64)v4]);  // count 194
        u8* l3 = t0;  // count 194
        u64 end4 = (u64)v4 << 2;  // count 194
        asm("" : "+r"(end4));  // count 194
        u64 l4 = end4 - ((u64)v1 << 2);  // count 194
        asm("" : "+r"(l4));  // count 194
        for (;;) {  // count 194
            if (At<u32>(l3, 0) == v7) {  // count 194
                m19 = l3;  // count 194
                goto tail1;  // count 194
            }
            l3 = l3 + 0x4;  // count 10
            asm volatile("" : "+r"(l3), "+r"(l4));  // count 10
            l4 = l4 - 4;  // count 10
            if (l4 == 0) {  // count 10
                break;  // count 194
            }
        }
        m30 = t8;  // count 194
        goto tail2;  // count 194
    }
    tail1:;
    {
        m30 = m19;
        goto tail2;
    }
    tail2:;  // count 100000
    return Pair2{(u64)m30, ((u64)&((u64*)((u64)(self->mUnk18)))[((u64)m30 - (u64)v0)])};  // count 100000
}
