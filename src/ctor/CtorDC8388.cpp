// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101833090[] __asm__("g_7101833090") __attribute__((aligned(8)));
extern u8 G_71018330A8[] __asm__("g_71018330A8") __attribute__((aligned(8)));

struct ObjDC8388 {
    u64 mUnk00;  // 0x00
};

Pair2 Fn_7100DC8388(ObjDC8388* self) __asm__("Fn_7100DC8388");

// 0x7100DC8388
Pair2 Fn_7100DC8388(ObjDC8388* self) {
    u64 v0 = At<u64>(G_7101833090, 0x8);
    u64 v1 = At<u64>(G_7101833090, 0x28);
    u64 t0 = v0 + (v1 << 3);
    u64 m6;
    void* m14;
    if ((s64)v1 < (s64)1) {
        m6 = v0;  // cold
        m14 = self;  // cold
    } else {
        u64 v2 = self->mUnk00;
        u64 t1 = v1 & 0x1FFFFFFFFFFFFFFFull;
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t1;
        u64 l2 = 0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t2 = l1 >> 1;  // warm
            u64 t4 = l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u8* t5 = (u8*)((u64)&((u64*)(l0))[t2]);  // warm
            u64 v3 = At<u64>(t5, 0);  // warm
            u64 t6 = (v3 < v2) ? t4 : t2;  // warm
            u64 t7 = (u64)((v3 < v2) ? (u64)((u64)t5 + 0x8) : l0);  // warm
            again = (s64)t6 > (s64)0;  // warm
            m0 = t7;  // warm
            l0 = t7;  // warm
            l1 = t6;  // warm
            l2 = t2;  // warm
        } while (again);  // warm
        m6 = m0;
        m14 = self;
    }
    u64 v4 = (u64)(s32)At<u32>(G_7101833090, 0);
    u64 m20;
    u64 m26;
    if (t0 == m6) {
        goto tail0;
    }
    {
        u64 v5 = At<u64>(m14, 0);
        if (!(v5 >= At<u64>(m6, 0))) {
            goto tail0;
        }
        m26 = m6;
        goto tail2;
    }
    tail0:;
    {
        if (v1 == v4) {
            m20 = t0;
            goto tail1;
        }
        u64 v7 = At<u64>(m14, 0);
        u64 t8 = v0 + (v4 << 3);
        u64 t9 = v4 << 3;
        u64 l3 = t0;
        u64 l4 = t9 - (v1 << 3);
        for (;;) {
            u64 v8 = At<u64>(l3, 0);
            if (v8 == v7) {
                m20 = l3;
                goto tail1;
            } else {
                u64 t11 = l4 - 8;
                if (l4 == 8) {
                    break;
                }
                l3 = (u64)l3 + 0x8;
                l4 = t11;
            }
        }
        m26 = t8;
        goto tail2;
    }
    tail1:;
    {
        m26 = m20;
        goto tail2;
    }
    tail2:;
    u64 t12 = m26 - v0;
    u64 v9 = At<u64>(G_71018330A8, 0);
    u64 t13 = v9 + (t12 << 1);
    return Pair2{m26, t13};
}
