// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_MaskedChildSet_Find(void*, s32) __asm__("_ZN14MaskedChildSet4FindEi");

struct Obj858A8C {
    u8 mData[1];
};

u32 Init858A8C(Obj858A8C* self, u8* a1, u8* a2, u8* a3);

// 0x7100858A8C
u32 Init858A8C(Obj858A8C* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x4);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    u64 t0 = (u64)(v0 >> 3);
    u64 t1 = (u64)(0x1ull << (v0 & 63));
    u64 t2 = (u64)(t0 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)((frame + 0x0)) + t2;
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v1 | t1);
    u64 t5 = (u64)((frame + 0x0)) + t2;
    At<u64>((void*)t5, 0x0) = t4;
    u32 v2 = At<u32>(a3, 0x0);
    u32 t6 = (u32)((u32)v0 - 0x54u);
    u32 m74;
    u32 m84;
    if (t6 > 0x1Du) {
        m74 = v2;
        goto tail0;
    }
    {
        u64 v3 = At<u64>(frame, 0x0);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t7 = (u64)(v4 & v3);
        if ((u8*)t7 != (u8*)v3) {
            m74 = v2;
            goto tail0;
        }
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(a1, 0x10);
        u64 t8 = (u64)(v6 & v5);
        if (!((u8*)t8 == (u8*)v5)) {
            m74 = v2;
            goto tail0;
        }
        u32 m18;
        u32 m51;
        if (((v2 >> 1) & 1) == 0) {
            m18 = v2;
            goto tail2;
        }
        {
            u64 r0 = Fn_MaskedChildSet_Find(a1, (u64)(u32)v0);
            u32 v7 = (u32)At<u16>((void*)r0, 0x10);
            if (v7 == 0x1u) {
                u32 v8 = At<u32>(a3, 0x0);
                m18 = v8;
                goto tail2;
            }
            m51 = 0x1;
            goto tail3;
        }
        tail2:;
        {
            u32 m38;
            u32 m44;
            if (!(((m18 >> 2) & 1) != 0)) {
                m38 = m18;
                goto tail4;
            }
            {
                u64 r1 = Fn_MaskedChildSet_Find(a1, (u64)(u32)v0);
                u32 v9 = (u32)At<u16>((void*)r1, 0x10);
                if (v9 != 0x1u) {
                    u32 v10 = At<u32>(a3, 0x0);
                    m38 = v10;
                    goto tail4;
                }
                m44 = 0x2;
                goto tail5;
            }
            tail4:;
            {
                if (((m38 >> 3) & 1) == 0) {
                    m74 = m38;
                    goto tail0;
                }
                u64 r2 = Fn_MaskedChildSet_Find(a1, (u64)(u32)v0);
                u32 v11 = (u32)At<u16>((void*)r2, 0x10);
                if (v11 != 0x1u) {
                    u32 v12 = At<u32>(a3, 0x0);
                    m74 = v12;
                    goto tail0;
                }
                m44 = 0x3;
            }
            tail5:;
            m51 = m44;
        }
        tail3:;
        m84 = m51;
        goto tail6;
    }
    tail0:;
    {
        u32 t9 = (u32)(m74 & 0x1u);
        u32 t10 = (u32)(t9 - 0x1u);
        m84 = t10;
    }
    tail6:;
    return m84;
}
