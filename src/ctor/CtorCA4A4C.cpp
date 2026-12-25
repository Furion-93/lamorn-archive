// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 Fn_FindType74CC90(u64, void*, u64, u64, u64) __asm__("_Z14FindType74CC90P18TypeRegistry0D9714PK13GuidKey0D9714");

struct ObjCA4A4C {
    u8 mData[1];
};

u32 GetCA4A4C(ObjCA4A4C* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100CA4A4C
u32 GetCA4A4C(ObjCA4A4C* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 t0 = (u64)(self) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 m14;
    if (v0 == 0) {
        u64 v1 = G_7101874DF8;
        u64 r0 = Fn_FindType74CC90(v1, (u8*)self + 0x6F093C, a2, a3, a4);
        u64 m0;
        if (r0 == 0) {
            m0 = 0x0;
        } else {
            u32 v2 = (u32)At<u8>((void*)r0, 0x80);
            u32 t1 = (u32)((v2 != 0x0u) ? 1 : 0);
            m0 = (u64)t1;
        }
        u32 t2 = (u32)((r0 != 0x0ull) ? 1 : 0);
        u32 t3 = (u32)(t2 & (u32)m0);
        m14 = t3;
    } else {
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x68);
        u64 r1 = ((u64 (*)(u64))v4)(v0);
        u32 m6;
        if ((((u32)r1 >> 0) & 1) != 0) {
            m6 = 0x1;
        } else {
            u64 v5 = G_7101874DF8;
            u64 r2 = Fn_FindType74CC90(v5, (u8*)self + 0x6F093C, JUNK_X(2), JUNK_X(3), JUNK_X(4));
            u64 m1;
            if (r2 == 0) {
                m1 = 0x0;
            } else {
                u32 v6 = (u32)At<u8>((void*)r2, 0x80);
                u32 t4 = (u32)((v6 != 0x0u) ? 1 : 0);
                m1 = (u64)t4;
            }
            u32 t5 = (u32)((r2 != 0x0ull) ? 1 : 0);
            u32 t6 = (u32)(t5 & (u32)m1);
            m6 = t6;
        }
        m14 = m6;
    }
    return m14;
}
