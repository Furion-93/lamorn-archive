// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71001A5334(u64, u64, u32, f32, f32, f32, f32) __asm__("Fn_71001A5334");
Pair2 Fn_710058CB20(u64, u64, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710058CB20");

struct Obj194108 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x114];
    u32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
};

Floats3f Fn_7100194108(Obj194108* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100194108");

// 0x7100194108
Floats3f Fn_7100194108(Obj194108* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x44);
    f32 v3 = At<f32>((void*)v1, 0x3C);
    f32 v4 = At<f32>((void*)v1, 0x40);
    u32 v5 = self->mUnk13C;
    u64 m103;
    f32 m91;
    f32 m92;
    f32 m94;
    f32 m95;
    f32 m101;
    f32 m100;
    f32 m93;
    u64 m102;
    if ((u32)(v5 + 0x1u) == 0) {
        m103 = a1;
        m91 = f0;
        m92 = f1;
        m94 = f2;
        m95 = f3;
        m101 = v4;
        m100 = v3;
        m93 = v2;
        m102 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 v6 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);
        u64 m81;
        f32 m69;
        f32 m70;
        f32 m72;
        f32 m73;
        f32 m79;
        f32 m78;
        f32 m71;
        u64 m80;
        if (v6 == 0) {
            m81 = a1;
            m69 = f0;
            m70 = f1;
            m72 = f2;
            m73 = f3;
            m79 = v4;
            m78 = v3;
            m71 = v2;
            m80 = (u64)(u64)self;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m59;
            f32 m47;
            f32 m48;
            f32 m50;
            f32 m51;
            f32 m57;
            f32 m56;
            f32 m49;
            u64 m58;
            if (v7 != v5) {
                m59 = a1;
                m47 = f0;
                m48 = f1;
                m50 = f2;
                m51 = f3;
                m57 = v4;
                m56 = v3;
                m49 = v2;
                m58 = (u64)(u64)self;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                u64 m37;
                f32 m25;
                f32 m26;
                f32 m28;
                f32 m29;
                f32 m35;
                f32 m34;
                f32 m27;
                u64 m36;
                if (t3 != 0x2u) {
                    m37 = a1;
                    m25 = f0;
                    m26 = f1;
                    m28 = f2;
                    m29 = f3;
                    m35 = v4;
                    m34 = v3;
                    m27 = v2;
                    m36 = (u64)(u64)self;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x20);
                    u64 m15;
                    f32 m13;
                    f32 m12;
                    f32 m7;
                    u64 m14;
                    if (v9 != 0) {
                        Pair2 p0 = Fn_710058CB20(a1, v9, 0xFFFFFFFF, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
                        u64 r0 = p0.x;  // cold
                        u64 y0 = p0.y;  // cold
                        f32 m6;  // cold
                        f32 m5;  // cold
                        f32 m2;  // cold
                        if (r0 == 0) {  // cold
                            m6 = v4;  // cold
                            m5 = v3;  // cold
                            m2 = v2;  // cold
                        } else {
                            f64 v10 = At<f64>((void*)r0, 0x28);  // cold
                            f64 v11 = At<f64>((void*)r0, 0x30);  // cold
                            f64 v12 = At<f64>((void*)r0, 0x120);  // cold
                            f64 v13 = At<f64>((void*)r0, 0x128);  // cold
                            f64 t4 = v11 - v13;  // cold
                            f64 v14 = At<f64>((void*)r0, 0x130);  // cold
                            f64 t5 = v10 - v12;  // cold
                            f64 v15 = At<f64>((void*)r0, 0x38);  // cold
                            f32 t6 = (f32)t4;  // cold
                            f64 t7 = v15 - v14;  // cold
                            f32 t8 = (f32)t5;  // cold
                            f32 t9 = (f32)t7;  // cold
                            m6 = t6;  // cold
                            m5 = t8;  // cold
                            m2 = t9;  // cold
                        }
                        m15 = y0;  // cold
                        m13 = m6;  // cold
                        m12 = m5;  // cold
                        m7 = m2;  // cold
                        m14 = r0;  // cold
                    } else {
                        m15 = v9;
                        m13 = v4;
                        m12 = v3;
                        m7 = v2;
                        m14 = (u64)(u64)self;
                    }
                    m37 = m15;
                    m25 = JUNK_S(0);
                    m26 = JUNK_S(1);
                    m28 = JUNK_S(2);
                    m29 = JUNK_S(3);
                    m35 = m13;
                    m34 = m12;
                    m27 = m7;
                    m36 = m14;
                }
                m59 = m37;
                m47 = m25;
                m48 = m26;
                m50 = m28;
                m51 = m29;
                m57 = m35;
                m56 = m34;
                m49 = m27;
                m58 = m36;
            }
            m81 = m59;
            m69 = m47;
            m70 = m48;
            m72 = m50;
            m73 = m51;
            m79 = m57;
            m78 = m56;
            m71 = m49;
            m80 = m58;
        }
        m103 = m81;
        m91 = m69;
        m92 = m70;
        m94 = m72;
        m95 = m73;
        m101 = m79;
        m100 = m78;
        m93 = m71;
        m102 = m80;
    }
    u32 v16 = self->mUnk140;
    f32 m195;
    f32 m196;
    f32 m188;
    u64 m197;
    if ((u32)(v16 + 0x1u) == 0) {
        m195 = m100;
        m196 = m101;
        m188 = m93;
        m197 = m102;
    } else {
        u64 t10 = (u64)((u64)v16 & 0x1FFFFull);
        u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
        u64 v17 = At<u64>((u8*)t11 + (u64)0x570160ull, 0x0);
        f32 m173;
        f32 m174;
        f32 m166;
        u64 m175;
        if (v17 == 0) {
            m173 = m100;
            m174 = m101;
            m166 = m93;
            m175 = m102;
        } else {
            u32 v18 = At<u32>((void*)v17, 0x18);
            f32 m151;
            f32 m152;
            f32 m144;
            u64 m153;
            if (v18 != v16) {
                m151 = m100;
                m152 = m101;
                m144 = m93;
                m153 = m102;
            } else {
                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                u32 t13 = (u32)(v19 & 0x6u);
                f32 m129;
                f32 m130;
                f32 m122;
                u64 m131;
                if (t13 != 0x2u) {
                    m129 = m100;
                    m130 = m101;
                    m122 = m93;
                    m131 = m102;
                } else {
                    u64 v20 = At<u64>((void*)v17, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    u64 r1 = ((u64 (*)(u64, u64, f32, f32, f32, f32))v21)(v17, m103, m91, m92, m94, m95);
                    f32 m115;
                    f32 m116;
                    f32 m113;
                    u64 m117;
                    if ((u32)r1 != 0xCEAFD99Cu) {
                        m115 = m100;
                        m116 = m101;
                        m113 = m93;
                        m117 = r1;
                    } else {
                        Floats3f r2 = Fn_71001A5334(v17, a1, (u64)(u32)a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 xj2_0 = JUNK_X(0);
                        u64 v22 = self->mUnk20;
                        u64 v23 = At<u64>((void*)v22, 0x38);
                        f32 v24 = At<f32>((void*)v23, 0x3C);
                        f32 v25 = At<f32>((void*)v23, 0x40);
                        f32 t14 = r2.f1 - v25;
                        f32 t15 = r2.f0 - v24;
                        f32 v26 = At<f32>((void*)v23, 0x44);
                        f32 t16 = m101 + t14;
                        f32 t17 = r2.f2 - v26;
                        f32 t18 = m100 + t15;
                        f32 t19 = m93 + t17;
                        m115 = t18;
                        m116 = t16;
                        m113 = t19;
                        m117 = xj2_0;
                    }
                    m129 = m115;
                    m130 = m116;
                    m122 = m113;
                    m131 = m117;
                }
                m151 = m129;
                m152 = m130;
                m144 = m122;
                m153 = m131;
            }
            m173 = m151;
            m174 = m152;
            m166 = m144;
            m175 = m153;
        }
        m195 = m173;
        m196 = m174;
        m188 = m166;
        m197 = m175;
    }
    return {m195, m196, m188};
}
