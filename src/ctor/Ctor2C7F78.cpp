// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710021043C(void*, void*, u64) __asm__("Fn_710021043C");
Floats2f Fn_71002C813C(void*, void*, void*) __asm__("Fn_71002C813C");
Floats4f Fn_71002C8820(void*, u64, u64, u64, void*) __asm__("Fn_71002C8820");
Result Fn_7100440B3C(void*, void*) __asm__("Fn_7100440B3C");

struct Obj2C7F78 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x100];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x104];
    u16 mUnk2D8;  // 0x2D8
};

Floats2f Fn_71002C7F78(Obj2C7F78* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002C7F78");

// 0x71002C7F78
Floats2f Fn_71002C7F78(Obj2C7F78* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)self->mUnk2D8;
    void* m52;
    u64 m53;
    f32 m42;
    f32 m43;
    f32 m44;
    f32 m45;
    f32 m46;
    f32 m47;
    f32 m48;
    f32 m49;
    f32 m104;
    f32 m105;
    u64 m50;
    u64 m112;
    f32 m25;
    f32 m26;
    u64 m33;
    if (((v0 >> 8) & 1) != 0) {
        if ((((u32)a2 >> 0) & 1) == 0) {
            u32 t0 = (u32)(v0 & 0xFFFFF8FFu);
            self->mUnk2D8 = (u16)t0;
            self->mUnk1D0 = 0x3F800000;
            self->mUnk190 = 0x0;
            self->mUnk198 = 0x0;
            self->mUnk1A0 = 0x0;
            self->mUnk1A8 = 0x0;
            self->mUnk1B0 = 0x0;
            self->mUnk1B8 = 0x0;
            self->mUnk1C0 = 0x0;
            self->mUnk1C8 = 0x0;
            new ((frame + 0x28)) Result(Fn_7100440B3C(self, (u8*)a1 + 0x38));
            u64 v1 = (u64)(s32)At<u32>(frame, 0x28);
            u64 m6;
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            u64 m4;
            if ((u32)v1 == 0) {
                m6 = v1;
                m0 = JUNK_S(0);
                m1 = JUNK_S(1);
                m2 = JUNK_S(2);
                m3 = JUNK_S(3);
                m4 = JUNK_X(0);
            } else {
                u64 v2 = self->mUnk30;
                u64 v3 = At<u64>(frame, 0xC8);
                u32 v4 = At<u32>((void*)v2, 0x30);
                u64 v5 = At<u64>((void*)v2, 0x20);
                u64 v6 = At<u64>((void*)v2, 0x28);
                u32 v7 = At<u32>((void*)v2, 0x44);
                At<u64>(frame, 0x0) = v5;
                At<u64>(frame, 0x8) = v6;
                u64 v8 = At<u64>((void*)v2, 0x3C);
                u64 v9 = At<u64>((void*)v2, 0x34);
                At<u32>(frame, 0x10) = v4;
                At<u32>(frame, 0x24) = v7;
                At<u64>(frame, 0x1C) = v8;
                At<u64>(frame, 0x14) = v9;
                Floats4f r1 = Fn_71002C8820(a1, v3, v1, 0x0, (frame + 0x0));
                u64 xj1_0 = JUNK_X(0);
                m6 = JUNK_X(2);
                m0 = r1.f0;
                m1 = r1.f1;
                m2 = r1.f2;
                m3 = r1.f3;
                m4 = xj1_0;
            }
            u64 v10 = At<u64>(frame, 0xC0);
            u64 m22;
            f32 m16;
            f32 m17;
            f32 m18;
            f32 m19;
            u64 m20;
            if (v10 != 0) {
                u64 v11 = At<u64>(G_710182C348, 0x10);
                u64 v12 = At<u64>(G_710182C348, 0);
                u64 t1 = (u64)(v10 - v12);
                u64 t2 = (u64)(t1 >> 17);
                u64 t3 = (u64)(t2 & 0x7FFFFFFFFFF8ull);
                u64 t4 = (u64)((u8*)v11) + t3;
                u64 v13 = At<u64>((void*)t4, 0x0);
                u64 v14 = At<u64>(G_710182C368, 0);
                u64 t5 = (u64)((v13 == 0x0ull) ? v14 : v13);
                u64 m13;
                f32 m7;
                f32 m8;
                f32 m9;
                f32 m10;
                u64 m11;
                if (t5 == 0) {
                    m13 = m6;
                    m7 = m0;
                    m8 = m1;
                    m9 = m2;
                    m10 = m3;
                    m11 = t5;
                } else {
                    u64 v15 = At<u64>((void*)t5, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x30);
                    Floats4f r2 = ((Floats4f (*)(u64, u64, u64))v16)(t5, v10, m6);
                    u64 xj2_0 = JUNK_X(0);
                    m13 = JUNK_X(2);
                    m7 = r2.f0;
                    m8 = r2.f1;
                    m9 = r2.f2;
                    m10 = r2.f3;
                    m11 = xj2_0;
                }
                m22 = m13;
                m16 = m7;
                m17 = m8;
                m18 = m9;
                m19 = m10;
                m20 = m11;
            } else {
                m22 = m6;
                m16 = m0;
                m17 = m1;
                m18 = m2;
                m19 = m3;
                m20 = m4;
            }
            m52 = a1;
            m53 = m22;
            m42 = m16;
            m43 = m17;
            m44 = m18;
            m45 = m19;
            m46 = JUNK_S(4);
            m47 = JUNK_S(5);
            m48 = JUNK_S(6);
            m49 = JUNK_S(7);
            m50 = m20;
            goto tail0;
        }
        u32 t6 = (u32)(v0 | 0x400u);
        At<u32>(frame, 0x2C) = 0x0;
        self->mUnk2D8 = (u16)t6;
        At<u16>(frame, 0x28) = 0x1;
        Floats2f r3 = Fn_71002C813C(self, a1, (frame + 0x28));
        u64 xj3_0 = JUNK_X(0);
        m25 = r3.f0;
        m26 = r3.f1;
        m33 = xj3_0;
    } else {
        f32 v17 = At<f32>(self, 0x2B8);
        if (v17 > 0.0f) {
            m52 = a1;
            m53 = a2;
            m42 = v17;
            m43 = f1;
            m44 = f2;
            m45 = f3;
            m46 = f4;
            m47 = f5;
            m48 = f6;
            m49 = f7;
            m50 = (u64)(u64)self;
            goto tail0;
        }
        m25 = v17;
        m26 = f1;
        m33 = (u64)(u64)self;
    }
    m104 = m25;
    m105 = m26;
    m112 = m33;
    goto tail1;
    tail0:;
    {
        u64 v18 = self->mUnk88;
        At<u32>(self, 0x2B8) = 0x0;
        f32 m84;
        f32 m85;
        u64 m92;
        if (v18 == 0) {
            m84 = m42;
            m85 = m43;
            m92 = m50;
        } else {
            u64 r4 = Fn_710021043C(self, m52, m53);
            u32 v19 = (u32)self->mUnk2D8;
            u32 m65;
            if (((v19 >> 9) & 1) != 0) {
                u32 m63;
                if (((v19 >> 4) & 1) != 0) {
                    m63 = 0x0;
                } else {
                    u32 v20 = (u32)self->mUnk1C;
                    u32 t7 = (u32)(v20 & 0xF8u);
                    u32 m61;
                    if (t7 != 0xD8u) {
                        m61 = 0x0;
                    } else {
                        u32 t8 = (u32)((v19 >> 5) & 0x1);
                        m61 = t8;
                    }
                    m63 = m61;
                }
                m65 = m63;
            } else {
                m65 = 0x0;
            }
            u64 v21 = self->mUnk88;
            u32 m73;
            f32 m66;
            f32 m67;
            f32 m68;
            f32 m69;
            u64 m70;
            if (v21 == 0) {
                m73 = v19;
                m66 = JUNK_S(0);
                m67 = JUNK_S(1);
                m68 = JUNK_S(2);
                m69 = JUNK_S(3);
                m70 = v21;
            } else {
                u32 t9 = (u32)((u32)r4 | m65);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u32 t10 = (u32)(t9 & 0x1u);
                u64 v23 = At<u64>((void*)v22, 0x10);
                Floats4f r5 = ((Floats4f (*)(u64, void*, u64))v23)(v21, (u8*)self + 0x80, (u64)t10);
                u64 xj5_0 = JUNK_X(0);
                u32 v24 = (u32)self->mUnk2D8;
                m73 = v24;
                m66 = r5.f0;
                m67 = r5.f1;
                m68 = r5.f2;
                m69 = r5.f3;
                m70 = xj5_0;
            }
            u32 t11 = (u32)(((u32)(m73 & 0x400u) == 0) ? 1 : 0);
            u32 t12 = (u32)((u32)r4 | t11);
            f32 m75;
            f32 m76;
            u64 m79;
            if (((t12 >> 0) & 1) != 0) {
                m75 = m66;
                m76 = m67;
                m79 = m70;
            } else {
                Floats2f r6 = ((Floats2f (*)(void*, void*, u32))Fn_71002C7F78)(self, m52, 0x0);
                u64 xj6_0 = JUNK_X(0);
                m75 = r6.f0;
                m76 = r6.f1;
                m79 = xj6_0;
            }
            m84 = m75;
            m85 = m76;
            m92 = m79;
        }
        m104 = m84;
        m105 = m85;
        m112 = m92;
    }
    tail1:;
    return {m104, m105};
}
