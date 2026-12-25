// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007B9780(void*) __asm__("Fn_71007B9780");
void Fn_71008906BC(void*, u64, f32) __asm__("Fn_71008906BC");
u64 Fn_7100B88B6C(u64, u64, void*, f32) __asm__("Fn_7100B88B6C");
u64 Fn_7100B88B94(u64, u64, void*, f32) __asm__("Fn_7100B88B94");
u64 Fn_7100EFD864(void*, u64, f32) __asm__("Fn_7100EFD864");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj8906BC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x171];
    u8 mUnk1A9;  // 0x1A9
    u8 mPad1AA[0x6];
    u32 mUnk1B0;  // 0x1B0
};

u64 Fn_71008906BC(Obj8906BC* self, u64 a1, f32 f0) __asm__("Fn_71008906BC");

// 0x71008906BC
u64 Fn_71008906BC(Obj8906BC* self, u64 a1, f32 f0) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    void* m9;
    u32 m8;
    if (t0 == 0x3u) {
        Fn_71008906BC(self, 0x0, f0);
        Fn_71008906BC(self, 0x1, f0);
        u64 v0 = self->mUnk30;
        m9 = (u8*)v0 + 0xF8;
        m8 = 0x2;
    } else {
        u64 v1 = self->mUnk30;
        u32 t1 = (u32)((u32)a1 & 0xFFu);
        void* m5;
        u32 m4;
        if ((u32)((u32)a1 & 0xFFu) == 0) {
            m5 = (u8*)v1 + 0x68;
            m4 = 0x0;
        } else {
            void* m3;
            u32 m2;
            if (t1 != 0x1u) {
                void* m1;
                u32 m0;
                if (t1 == 0x2u) {
                    m1 = (u8*)v1 + 0xF8;
                    m0 = 0x2;
                } else {
                    m1 = (u8*)self + 0x2F0;
                    m0 = (u32)a1;
                }
                m3 = m1;
                m2 = m0;
            } else {
                m3 = (u8*)v1 + 0xB0;
                m2 = 0x1;
            }
            m5 = m3;
            m4 = m2;
        }
        m9 = m5;
        m8 = m4;
    }
    u64 r2 = Fn_71007B9780(m9);
    u32 v2 = At<u32>((void*)r2, 0x10);
    if (v2 != 0) {
        u32 t2 = (u32)(m8 & 0xFFu);
        if (t2 == 0x2u) {
            f32 r3 = Fn_EvaluateCurveAt(m9, 0x0, f0);
            return Fn_7100EFD864(self, 0x19, r3);
        } else {
            if (t2 == 0x1u) {
                f32 r5 = Fn_EvaluateCurveAt(m9, 0x0, f0);
                u32 v3 = self->mUnk1B0;
                if (v3 == 0) {
                    return 0x0;
                } else {
                    u32 v4 = (u32)self->mUnk1A9;
                    if (v4 == 0) {
                        return 0x0;
                    } else {
                        u32 v5 = self->mUnk18;
                        return Fn_7100B88B94((u64)v5, 0x19, (u8*)self + 0x1C8, r5);
                    }
                }
            } else {
                if (t2 != 0) {
                    return r2;
                } else {
                    f32 r7 = Fn_EvaluateCurveAt(m9, 0x0, f0);
                    u32 v6 = self->mUnk1B0;
                    if (v6 == 0) {
                        return 0x0;
                    } else {
                        u32 v7 = (u32)self->mUnk1A9;
                        if (v7 == 0) {
                            return 0x0;
                        } else {
                            u32 v8 = self->mUnk18;
                            return Fn_7100B88B6C((u64)v8, 0x19, (u8*)self + 0x1C8, r7);
                        }
                    }
                }
            }
        }
    } else {
        return r2;
    }
}
