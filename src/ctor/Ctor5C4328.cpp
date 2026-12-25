// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A1B804(u64) __asm__("Fn_7100A1B804");
u64 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
u32 Fn_IsIdle2E794C(u64) __asm__("_Z12IsIdle2E794CPK11State2E794C");

struct Obj5C4328 {
    u8 mPad0[0x128];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x2C];
    u32 mUnk158;  // 0x158
};

u32 Get5C4328(Obj5C4328* self, u64 a1);

// 0x71005C4328
u32 Get5C4328(Obj5C4328* self, u64 a1) {
    u32 v0 = self->mUnk158;
    if ((u32)(v0 + 0x1u) != 0) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // cold
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // cold
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
        u64 v1 = At<u64>((void*)t2, 0x0);  // cold
        u64 m3;  // cold
        if (v1 == 0) {  // cold
            m3 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);  // cold
            u64 m1;  // cold
            if (v2 != v0) {  // cold
                m1 = 0x0;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);  // cold
                u32 t3 = (u32)(v3 & 0x6u);  // cold
                u64 m0;  // cold
                if (t3 != 0x2u) {  // cold
                    m0 = 0x0;  // cold
                } else {
                    m0 = v1;  // cold
                }
                m1 = m0;  // cold
            }
            m3 = m1;  // cold
        }
        u64 r0 = Fn_7100A1B804(m3);  // cold
        u64 t4 = (u64)((u8*)r0) + 0x194Cull;  // cold
        u32 v4 = (u32)At<u8>((void*)t4, 0x0);  // cold
        if (v4 == 0) {  // cold
            return Fn_IsIdle2E794C(r0);  // cold
        } else {
            return 0x1;  // cold
        }
    } else {
        u32 v5 = self->mUnk128;
        u32 m22;
        u64 m20;
        if ((u32)(v5 + 0x1u) == 0) {
            m22 = 0x0;  // cold
            m20 = (u64)(u64)self;  // cold
        } else {
            u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v6 = At<u64>((void*)t7, 0x0);
            u32 m19;
            u64 m17;
            if (v6 == 0) {
                m19 = 0x0;  // cold
                m17 = (u64)(u64)self;  // cold
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                u32 m16;
                u64 m14;
                if (v7 != v5) {
                    m16 = 0x0;  // cold
                    m14 = (u64)(u64)self;  // cold
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t8 = (u32)(v8 & 0x6u);
                    u32 m13;
                    u64 m11;
                    if (t8 != 0x2u) {
                        m13 = 0x0;  // cold
                        m11 = (u64)(u64)self;  // cold
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        u64 r2 = ((u64 (*)(u64))v10)(v6);
                        u32 m10;
                        u64 m8;
                        if ((u32)r2 != 0xC0AF4F1Du) {
                            m10 = 0x0;  // cold
                            m8 = r2;  // cold
                        } else {
                            u64 v11 = At<u64>((void*)v6, 0x30);
                            u64 r3 = Fn_FlaggedKeyTable_IsFlagged(v6, (u8*)v11 + 0xA4);
                            u64 m6;
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                m6 = 0x1;  // cold
                            } else {
                                u64 r4 = Fn_FlaggedKeyTable_IsFlagged(v6, (u8*)v11 + 0x90);
                                m6 = r4;
                            }
                            m10 = 0x1;
                            m8 = m6;
                        }
                        m13 = m10;
                        m11 = m8;
                    }
                    m16 = m13;
                    m14 = m11;
                }
                m19 = m16;
                m17 = m14;
            }
            m22 = m19;
            m20 = m17;
        }
        u32 t9 = (u32)(m22 & (u32)m20);
        return (u64)t9;
    }
}
