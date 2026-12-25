// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF61324 {
    u8 mPad0[0x134];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100F61324(ObjF61324* self, u64 a1) __asm__("Fn_7100F61324");

// 0x7100F61324
u32 Fn_7100F61324(ObjF61324* self, u64 a1) {
    u32 v0 = self->mUnk134;
    u32 m88;
    u64 m89;
    if ((u32)(v0 + 0x1u) == 0) {
        m88 = 0x1;
        m89 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m68;
        u64 m69;
        if (v1 == 0) {
            m68 = 0x1;
            m69 = t1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m48;
            u64 m49;
            if (v2 != v0) {
                m48 = 0x1;  // cold
                m49 = (u64)v2;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m28;
                u64 m29;
                if (t3 != 0x2u) {
                    m28 = 0x1;  // cold
                    m29 = (u64)v2;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);  // count 400
                    u64 v5 = At<u64>((void*)v4, 0x10);  // count 400
                    u64 r0 = ((u64 (*)(u64))v5)(v1);  // count 400
                    u32 m8;  // count 400
                    u64 m9;  // count 400
                    if ((u32)r0 != 0x931B692Fu) {  // count 400
                        m8 = 0x1;
                        m9 = 0x0;
                    } else {  // count 400
                        u32 v6 = At<u32>((void*)v1, 0x258);
                        u32 m5;
                        if (((v6 >> 31) & 1) != 0) {
                            m5 = 0x1;
                        } else {
                            u64 v7 = At<u64>((void*)v1, 0x30);
                            u32 v8 = At<u32>((void*)v7, 0x18);
                            u32 m2;
                            if ((s32)v6 >= (s32)v8) {
                                m2 = 0x1;
                            } else {
                                u64 v9 = At<u64>((void*)v7, 0x20);
                                u64 t4 = (u64)(v9 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x1D8u);
                                u32 v10 = At<u32>((void*)t4, 0x1AC);
                                u32 t5 = (u32)((v10 != 0x0u) ? 1 : 0);
                                m2 = t5;
                            }
                            m5 = m2;
                        }
                        m8 = 0x0;
                        m9 = (u64)m5;
                    }
                    m28 = m8;  // count 400
                    m29 = m9;  // count 400
                }
                m48 = m28;
                m49 = m29;
            }
            m68 = m48;
            m69 = m49;
        }
        m88 = m68;
        m89 = m69;
    }
    u32 t6 = (u32)(m88 | (u32)m89);
    u32 t7 = (u32)(t6 & 0x1u);
    return t7;
}
