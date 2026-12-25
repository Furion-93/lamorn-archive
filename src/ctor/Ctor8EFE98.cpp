// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71008EFF48(u64, u32, u32) __asm__("Fn_71008EFF48");

struct Obj8EFE98 {
    u8 mPad0[0xF];
    u8 mUnk0F;  // 0x0F
};

u32 Get8EFE98(Obj8EFE98* self, u64 a1);

// 0x71008EFE98
u32 Get8EFE98(Obj8EFE98* self, u64 a1) {
    u32 v0 = (u32)self->mUnk0F;
    u64 t0 = (u64)((u64)(u64)self + (u64)v0);
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    u64 m42;
    u64 m41;
    u32 m40;
    u32 m83;
    if (v1 >= 0x4u) {
        u64 v2 = At<u64>((void*)t0, 0x8);  // cold
        u32 v3 = (u32)At<u8>((void*)v2, 0x0);  // cold
        u64 t1 = (u64)((u64)((u64)v2 + 0x1) + (u64)v3);  // cold
        m42 = t1;  // cold
        m41 = (u64)((u64)v2 + 0x1);  // cold
        m40 = v3;  // cold
        goto tail0;  // cold
    }
    {
        u64 t2 = (u64)(t0 + 0x1ull);
        u64 t3 = (u64)(t0 + 0x4ull);
        u32 m38;
        if (v1 == 0) {
            goto tail1;
        } else {
            m42 = t3;
            m41 = t2;
            m40 = 0x3;
            goto tail0;
        }
        tail1:;
        {
            u32 m18;
            if (0x3u <= v1) {
                u64 r0 = Fn_71008EFF48(t0, 0x3, (u64)(u32)a1);  // cold
                u32 t4 = (u32)((u32)r0 & 0x1u);  // cold
                m18 = t4;  // cold
            } else {
                u64 t5 = (u64)((u8*)t2) + (u64)v1;  // warm 1
                At<u8>((void*)t5, 0x0) = 0x1;  // warm 1
                u64 t6 = (u64)&((f32*)(t3))[(u64)v1];  // warm 1
                At<u32>((void*)t6, 0x0) = (u32)a1;  // warm 1
                u32 t7 = (u32)(v1 + 0x1u);  // warm 1
                At<u8>((void*)t0, 0x0) = (u8)t7;  // warm 1
                m18 = 0x1;  // warm 1
            }
            m38 = m18;
        }
        m83 = m38;
        goto tail3;
    }
    tail0:;
    {
        u32 m62;
        u64 l0 = 0x0;
        for (;;) {
            u64 t8 = (u64)&((f32*)(m42))[l0];
            u32 v4 = At<u32>((void*)t8, 0x0);
            if (v4 == (u32)a1) {
                m62 = 0x1;
                break;
            } else {
                u32 v5 = (u32)At<u8>((u8*)m41 + (u64)l0, 0x0);
                if (v5 == 0) {
                    u64 t10 = (u64)&((f32*)(m42))[l0];
                    At<u32>((void*)t10, 0x0) = (u32)a1;
                    u64 t11 = (u64)((u8*)m41) + l0;
                    At<u8>((void*)t11, 0x0) = 0x1;
                    m62 = 0x1;
                    break;
                } else {
                    if ((u64)v1 != (u64)((u64)l0 + 0x1)) {
                        l0 = (u64)((u64)l0 + 0x1);
                        continue;
                    } else {
                        if (m40 <= v1) {
                            u64 r1 = Fn_71008EFF48(t0, (u64)m40, (u64)(u32)a1);  // cold
                            u32 t12 = (u32)((u32)r1 & 0x1u);  // cold
                            m62 = t12;  // cold
                            break;
                        } else {
                            u64 t13 = (u64)((u8*)m41) + (u64)v1;
                            At<u8>((void*)t13, 0x0) = 0x1;
                            u64 t14 = (u64)&((f32*)(m42))[(u64)v1];
                            At<u32>((void*)t14, 0x0) = (u32)a1;
                            u32 t15 = (u32)(v1 + 0x1u);
                            At<u8>((void*)t0, 0x0) = (u8)t15;
                            m62 = 0x1;
                            break;
                        }
                    }
                }
            }
        }
        m83 = m62;
    }
    tail3:;
    return m83;
}
