// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1245804 {
    u8 mPad0[0x74];
    u32 mUnk74;  // 0x74
};

u32 Fn_7101245804(Obj1245804* self, u64 a1) __asm__("Fn_7101245804");

// 0x7101245804
u32 Fn_7101245804(Obj1245804* self, u64 a1) {
    u32 v0 = self->mUnk74;
    u32 m78;
    u64 m79;
    if ((u32)(v0 + 0x1u) == 0) {
        m78 = 0x0;
        m79 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m59;
        u64 m60;
        if (v1 == 0) {
            m59 = 0x0;
            m60 = t1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m40;
            u64 m41;
            if (v0 != v2) {
                m40 = 0x0;
                m41 = (u64)v2;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m21;
                u64 m22;
                if (t3 != 0x2u) {
                    m21 = 0x0;  // cold
                    m22 = (u64)v2;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m2;
                    u64 m3;
                    if ((u32)r0 != 0xC9B91BDBu) {
                        m2 = 0x0;
                        m3 = 0x0;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v1, 0x1C);
                        u32 t4 = (u32)(v6 & 0xF8u);
                        u32 m1;
                        if (t4 != 0xD8u) {
                            m1 = 0x0;
                        } else {
                            u32 v7 = (u32)At<u8>((void*)v1, 0xD4);
                            u32 t5 = (u32)((v7 != 0x0u) ? 1 : 0);
                            m1 = t5;
                        }
                        m2 = 0x1;
                        m3 = (u64)m1;
                    }
                    m21 = m2;
                    m22 = m3;
                }
                m40 = m21;
                m41 = m22;
            }
            m59 = m40;
            m60 = m41;
        }
        m78 = m59;
        m79 = m60;
    }
    u32 t6 = (u32)(m78 & (u32)m79);
    return t6;
}
