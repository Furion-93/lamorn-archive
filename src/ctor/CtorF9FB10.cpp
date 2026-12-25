// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF9FB10 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
};

u32 Fn_7100F9FB10(ObjF9FB10* self, u64 a1) __asm__("Fn_7100F9FB10");

// 0x7100F9FB10
u32 Fn_7100F9FB10(ObjF9FB10* self, u64 a1) {
    u32 v0 = self->mUnkF0;
    u32 m76;
    u64 m77;
    if ((u32)(v0 + 0x1u) == 0) {
        m76 = 0x1;
        m77 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m57;
        u64 m58;
        if (v1 == 0) {
            m57 = 0x1;
            m58 = t1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m38;
            u64 m39;
            if (v2 != v0) {
                m38 = 0x1;  // cold
                m39 = (u64)v2;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m19;
                u64 m20;
                if (t3 != 0x2u) {
                    m19 = 0x1;  // cold
                    m20 = (u64)v2;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m0;
                    u64 m1;
                    if ((u32)r0 != 0xCEA32A41u) {
                        m0 = 0x1;
                        m1 = 0x0;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x30);
                        u32 v7 = (u32)At<u8>((void*)v6, 0xFC);
                        u32 t4 = (u32)((v7 != 0x0u) ? 1 : 0);
                        m0 = 0x0;
                        m1 = (u64)t4;
                    }
                    m19 = m0;
                    m20 = m1;
                }
                m38 = m19;
                m39 = m20;
            }
            m57 = m38;
            m58 = m39;
        }
        m76 = m57;
        m77 = m58;
    }
    u32 t5 = (u32)(m76 | (u32)m77);
    u32 t6 = (u32)(t5 & 0x1u);
    return t6;
}
