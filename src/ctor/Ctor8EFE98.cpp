// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71008EFF48(u64, u32, u32) __asm__("Fn_71008EFF48");

struct Obj8EFE98 {
    u8 mPad00[0xF];
    u8 mUnk0F;  // 0x0F
};

u32 Get8EFE98(Obj8EFE98* self, u64 a1);

// 0x71008EFE98
u32 Get8EFE98(Obj8EFE98* self, u64 a1) {
    u64 t0 = (u64)self + (u64)self->mUnk0F;
    u32 v1 = At<u8>(t0, 0);
    u64 m42;
    u64 m41;
    u32 m40;
    u32 m83;
    if (v1 >= 4) {
        u64 v2 = At<u64>(t0, 0x8);  // cold
        u32 v3 = At<u8>(v2, 0);  // cold
        u64 t1 = (u64)((u64)((u64)v2 + 0x1) + (u64)v3);  // cold
        m42 = t1;  // cold
        m41 = (u64)((u64)v2 + 0x1);  // cold
        m40 = v3;  // cold
        goto tail0;  // cold
    }
    {
        u64 t2 = t0 + 1;
        u64 t3 = t0 + 4;
        u32 m38;
        if (v1 == 0) {
            goto tail1;
        } else {
            m42 = t3;
            m41 = t2;
            m40 = 3;
            goto tail0;
        }
        tail1:;
        {
            u32 m18;
            if (3 <= v1) {
                u64 r0 = Fn_71008EFF48(t0, 3, (u64)(u32)a1);  // cold
                m18 = (u32)r0 & 1;  // cold
            } else {
                u64 t5 = (u64)((u8*)t2) + (u64)v1;  // warm 1
                At<u8>(t5, 0) = 1;  // warm 1
                u64 t6 = (u64)&((f32*)(t3))[(u64)v1];  // warm 1
                At<u32>(t6, 0) = (u32)a1;  // warm 1
                At<u8>(t0, 0) = (u8)(v1 + 1);  // warm 1
                m18 = 1;  // warm 1
            }
            m38 = m18;
        }
        m83 = m38;
        goto tail3;
    }
    tail0:;
    {
        u32 m62;
        u64 l0 = 0;
        for (;;) {
            u64 t8 = (u64)&((f32*)(m42))[l0];
            if (At<u32>(t8, 0) == (u32)a1) {
                m62 = 1;
                break;
            } else {
                if (At<u8>((u8*)m41 + (u64)l0, 0x0) == 0) {
                    u64 t10 = (u64)&((f32*)(m42))[l0];
                    At<u32>(t10, 0) = (u32)a1;
                    u64 t11 = (u64)((u8*)m41) + l0;
                    At<u8>(t11, 0) = 1;
                    m62 = 1;
                    break;
                } else {
                    if ((u64)v1 != (u64)((u64)l0 + 0x1)) {
                        l0 = (u64)((u64)l0 + 0x1);
                        continue;
                    } else {
                        if (m40 <= v1) {
                            u64 r1 = Fn_71008EFF48(t0, (u64)m40, (u64)(u32)a1);  // cold
                            m62 = (u32)r1 & 1;  // cold
                            break;
                        } else {
                            u64 t13 = (u64)((u8*)m41) + (u64)v1;
                            At<u8>(t13, 0) = 1;
                            u64 t14 = (u64)&((f32*)(m42))[(u64)v1];
                            At<u32>(t14, 0) = (u32)a1;
                            At<u8>(t0, 0) = (u8)(v1 + 1);
                            m62 = 1;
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
