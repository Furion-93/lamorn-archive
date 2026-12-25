// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101882698 __asm__("g_7101882698");
u64 Fn_7100EB1934(u64, u64) __asm__("Fn_7100EB1934");

struct ObjFC6554 {
    u8 mPad0[0x84];
    u32 mUnk84;  // 0x84
};

u32 Fn_7100FC6554(ObjFC6554* self, u64 a1) __asm__("Fn_7100FC6554");

// 0x7100FC6554
u32 Fn_7100FC6554(ObjFC6554* self, u64 a1) {
    u32 v0 = self->mUnk84;
    u32 m103;
    u64 m104;
    if ((u32)(v0 + 0x1u) == 0) {
        m103 = 0x0;
        m104 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m84;
        u64 m85;
        if (v1 == 0) {
            m84 = 0x0;
            m85 = t1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m65;
            u64 m66;
            if (v2 != v0) {
                m65 = 0x0;
                m66 = (u64)v2;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m46;
                u64 m47;
                if (t3 != 0x2u) {
                    m46 = 0x0;
                    m47 = (u64)v2;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m27;
                    u64 m28;
                    if ((u32)r0 != 0xBFF963D2u) {
                        m27 = 0x0;
                        m28 = 0x0;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x80);
                        f32 v7 = At<f32>((void*)v6, 0xA8);
                        u32 m20;
                        if (!(v7 > 0.0f)) {
                            u32 v8 = At<u32>((void*)v6, 0xAC);
                            u32 m13;
                            if ((u32)(v8 + 0x1u) == 0) {
                                m13 = 0x0;
                            } else {
                                u64 v9 = G_7101882698;
                                u32 m6;
                                if (v9 == 0) {
                                    m6 = 0x1;
                                } else {
                                    u64 r1 = Fn_7100EB1934(v9, (u64)v8);
                                    u32 t4 = (u32)((u32)r1 ^ 0x1u);
                                    m6 = t4;
                                }
                                m13 = m6;
                            }
                            m20 = m13;
                        } else {
                            m20 = 0x1;
                        }
                        m27 = 0x1;
                        m28 = (u64)m20;
                    }
                    m46 = m27;
                    m47 = m28;
                }
                m65 = m46;
                m66 = m47;
            }
            m84 = m65;
            m85 = m66;
        }
        m103 = m84;
        m104 = m85;
    }
    u32 t5 = (u32)(m103 & (u32)m104);
    return t5;
}
