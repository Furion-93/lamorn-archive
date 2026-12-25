// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100AC7B44(u64, u64) __asm__("Fn_7100AC7B44");
u64 Fn_7100B05CB0(u64, u64, void*) __asm__("Fn_7100B05CB0");
u64 Fn_7100B05CBC(u64) __asm__("Fn_7100B05CBC");
u64 Fn_7100B05D04(u64, u64) __asm__("Fn_7100B05D04");

struct Obj1160F48 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get1160F48(Obj1160F48* self, u64 a1, u8* a2);

// 0x7101160F48
u64 Get1160F48(Obj1160F48* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = At<u64>((void*)r0, 0x20);
    u64 r1 = Fn_7100AC7B44(v2, a1);
    u64 m14;
    if (r1 == 0) {
        m14 = r1;
    } else {
        u64 v3 = self->mUnk08;
        u64 r2 = Fn_7100B05CB0(r1, a1, (u8*)v3 + 0x8);
        u64 m8;
        if (r2 == 0) {
            m8 = r2;
        } else {
            u64 r3 = Fn_7100B05D04(r2, a1);
            u64 r4 = Fn_7100B05CBC(r3);
            u64 m3;
            if (r4 == 0) {
                m3 = r4;
            } else {
                u64 v4 = self->mUnk08;
                u32 v5 = At<u32>((void*)v4, 0x1C);
                u32 m1;
                if (v5 > 0x5u) {
                    m1 = 0x0;
                } else {
                    u32 v6 = At<u32>((void*)r4, 0x50);
                    u32 v7 = At<u32>((void*)v4, 0x20);
                    u32 m0;
                    switch (v5) {
                    case 3:
                        {
                            u32 t0 = (u32)(((s32)v6 >= (s32)v7) ? 1 : 0);
                            m0 = t0;
                        }
                        break;
                    case 0:
                        {
                            u32 t1 = (u32)((v6 == v7) ? 1 : 0);
                            m0 = t1;
                        }
                        break;
                    case 2:
                        {
                            u32 t2 = (u32)(((s32)v6 > (s32)v7) ? 1 : 0);
                            m0 = t2;
                        }
                        break;
                    case 5:
                        {
                            u32 t3 = (u32)(((s32)v6 <= (s32)v7) ? 1 : 0);
                            m0 = t3;
                        }
                        break;
                    case 1:
                        {
                            u32 t4 = (u32)((v6 != v7) ? 1 : 0);
                            m0 = t4;
                        }
                        break;
                    case 4:
                        {
                            u32 t5 = (u32)(((s32)v6 < (s32)v7) ? 1 : 0);
                            m0 = t5;
                        }
                        break;
                    }
                    m1 = m0;
                }
                m3 = (u64)m1;
            }
            m8 = m3;
        }
        m14 = m8;
    }
    return m14;
}
