// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BF994[] __asm__("g_71013BF994");
Result Fn_7100323390(void*) __asm__("Fn_7100323390");
Floats3f Fn_710032346C(void*, u32, void*, f32, f32, f32) __asm__("Fn_710032346C");

struct Obj5A6A44 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x4];
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x14];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x20];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x28];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x20];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x28];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x20];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x18];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u16 mUnk188;  // 0x188
    u8 mUnk18A;  // 0x18A
    u8 mPad18B[0x5];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    void* mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u32 mUnk1B8;  // 0x1B8
};

Floats2f Fn_71005A6A44(Obj5A6A44* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u8* a6) __asm__("Fn_71005A6A44");

// 0x71005A6A44
Floats2f Fn_71005A6A44(Obj5A6A44* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u8* a6) {
    alignas(4) u8 locC[0x24];
    self->mUnk00 = (u32)a5;
    u32 v0 = (u32)At<u8>(a1, 0xA);
    u32 v1 = (u32)At<u8>(a1, 0x8);
    u32 v2 = (u32)At<u8>(a1, 0xB);
    u32 v3 = (u32)At<u8>(a1, 0x9);
    u32 t0 = (u32)(v0 | (v1 << 1));
    u32 v4 = (u32)At<u8>(a1, 0xC);
    u32 v5 = (u32)At<u8>(a2, 0x138);
    u32 t1 = (u32)(t0 | (v2 << 2));
    u32 v6 = (u32)At<u8>(a2, 0x139);
    u32 t2 = (u32)(t1 | (v3 << 4));
    u32 t3 = (u32)(t2 | (v4 << 6));
    u32 t4 = (u32)(t3 | (v5 << 5));
    u32 t5 = (u32)(t4 | (v6 << 3));
    self->mUnk04 = t5;
    At<u32>(self, 0x8) = 0x0;
    f32 v7 = At<f32>(a1, 0x4);
    self->mUnk0C = v7;
    u64 v8 = At<u64>(a6, 0x0);
    u32 v9 = At<u32>(a6, 0x8);
    self->mUnk1C = 0x0;
    self->mUnk18 = v9;
    self->mUnk10 = v8;
    u32 v10 = At<u32>(a1, 0x0);
    u32 t6 = (u32)(v10 + 0x44Cu);
    self->mUnk20 = t6;
    new ((u8*)self + 0x28) Result(Fn_7100323390(a2));
    new ((u8*)self + 0x90) Result(Fn_7100323390((u8*)a2 + 0xD0));
    new ((u8*)self + 0xF8) Result(Fn_7100323390((u8*)a2 + 0x68));
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1A0 = G_71013BF994;
    self->mUnk1A8 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk18A = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0xFFFFFFFF;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    u64 v11 = At<u64>(a3, 0x0);
    u64 v12 = At<u64>(a3, 0x8);
    At<u64>(self, 0x1BC) = v11;
    At<u64>(self, 0x1C4) = v12;
    u64 v13 = At<u64>(a4, 0x0);
    u64 v14 = At<u64>(a4, 0x8);
    At<u32>(self, 0x1DC) = 0x0;
    At<u64>(self, 0x1CC) = v13;
    At<u64>(self, 0x1D4) = v14;
    u32 v15 = self->mUnk38;
    f32 m0;
    if (v15 == 0) {
        m0 = 0.0f;
    } else {
        u32 t7 = (u32)(v15 - 0x1u);
        u64 v16 = self->mUnk40;
        u64 t8 = (u64)((u64)(s64)(s32)t7 * (u64)(s64)(s32)0x1Cu);
        u64 t9 = (u64)((u8*)v16) + t8;
        f32 v17 = At<f32>((void*)t9, 0x0);
        m0 = v17;
    }
    u32 v18 = self->mUnk68;
    At<f32>(self, 0x8) = m0;
    f32 m3;
    if (v18 == 0) {
        m3 = 0.0f;
    } else {
        u32 t10 = (u32)(v18 - 0x1u);
        u64 v19 = self->mUnk70;
        u64 t11 = (u64)((u64)(s64)(s32)t10 * (u64)(s64)(s32)0x1Cu);
        u64 t12 = (u64)((u8*)v19) + t11;
        f32 v20 = At<f32>((void*)t12, 0x0);
        m3 = v20;
    }
    f32 t13 = m0 - m3;
    u32 v21 = self->mUnk108;
    f32 t14 = (t13 >= 0.0f) ? m0 : m3;
    At<f32>(self, 0x8) = t14;
    f32 m6;
    if (v21 == 0) {
        m6 = 0.0f;
    } else {
        u32 t15 = (u32)(v21 - 0x1u);
        u64 v22 = self->mUnk110;
        u64 t16 = (u64)((u64)(s64)(s32)t15 * (u64)(s64)(s32)0x1Cu);
        u64 t17 = (u64)((u8*)v22) + t16;
        f32 v23 = At<f32>((void*)t17, 0x0);
        m6 = v23;
    }
    f32 t18 = t14 - m6;
    u32 v24 = self->mUnk138;
    f32 t19 = (t18 >= 0.0f) ? t14 : m6;
    At<f32>(self, 0x8) = t19;
    f32 m8;
    if (v24 == 0) {
        m8 = 0.0f;
    } else {
        u32 t20 = (u32)(v24 - 0x1u);
        u64 v25 = self->mUnk140;
        u64 t21 = (u64)((u64)(s64)(s32)t20 * (u64)(s64)(s32)0x1Cu);
        u64 t22 = (u64)((u8*)v25) + t21;
        f32 v26 = At<f32>((void*)t22, 0x0);
        m8 = v26;
    }
    f32 t23 = t19 - m8;
    u32 v27 = self->mUnkA0;
    f32 t24 = (t23 >= 0.0f) ? t19 : m8;
    At<f32>(self, 0x8) = t24;
    f32 m10;
    if (v27 == 0) {
        m10 = 0.0f;
    } else {
        u32 t25 = (u32)(v27 - 0x1u);
        u64 v28 = self->mUnkA8;
        u64 t26 = (u64)((u64)(s64)(s32)t25 * (u64)(s64)(s32)0x1Cu);
        u64 t27 = (u64)((u8*)v28) + t26;
        f32 v29 = At<f32>((void*)t27, 0x0);
        m10 = v29;
    }
    f32 t28 = t24 - m10;
    u32 v30 = self->mUnkD0;
    f32 t29 = (t28 >= 0.0f) ? t24 : m10;
    At<f32>(self, 0x8) = t29;
    f32 m12;
    if (v30 == 0) {
        m12 = 0.0f;
    } else {
        u32 t30 = (u32)(v30 - 0x1u);
        u64 v31 = self->mUnkD8;
        u64 t31 = (u64)((u64)(s64)(s32)t30 * (u64)(s64)(s32)0x1Cu);
        u64 t32 = (u64)((u8*)v31) + t31;
        f32 v32 = At<f32>((void*)t32, 0x0);
        m12 = v32;
    }
    f32 t33 = t29 - m12;
    f32 t34 = (t33 >= 0.0f) ? t29 : m12;
    At<f32>(self, 0x8) = t34;
    u32 m36;
    f32 m33;
    if ((s32)v15 >= (s32)0x2u) {
        f32 m24;
        f32 l0 = t34;
        f32 l1 = t29;
        f32 l2 = t33;
        f32 l3 = 0.0f;
        u64 l4 = 0x0;
        for (;;) {
            At<u32>(locC, 0x0) = 0x0;
            Floats3f r3 = Fn_710032346C((u8*)self + 0x28, (u64)(u32)l4, (locC + 0x0), l0, l1, l2);
            u32 v33 = At<u32>(locC, 0x0);
            f32 m18;
            if ((s32)v33 < (s32)0x1u) {
                m18 = l3;
            } else {
                f32 m15;
                f32 l5 = l3;
                u64 l6 = (u64)v33;
                u64 l7 = (u64)(u64)(locC + 0x8);
                for (;;) {
                    f32 v34 = At<f32>((void*)l7, 0x0);
                    f32 t35 = __builtin_fabsf(v34);
                    f32 t36 = (l5 < t35) ? t35 : l5;
                    u64 t37 = (u64)(l6 - 0x1ull);
                    if (l6 != 0x1ull) {
                        f32 nl5 = t36;
                        u64 nl6 = t37;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m15 = t36;
                        break;
                    }
                }
                m18 = m15;
            }
            u32 v35 = self->mUnk38;
            u32 t38 = (u32)((u32)l4 + 0x1u);
            u32 t39 = (u32)(v35 - 0x1u);
            if ((s32)t38 < (s32)t39) {
                f32 nl1 = r3.f1;
                f32 nl2 = r3.f2;
                f32 nl3 = m18;
                u64 nl4 = (u64)t38;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m24 = m18;
                break;
            }
        }
        u32 v36 = self->mUnk108;
        m36 = v36;
        m33 = m24;
    } else {
        m36 = v21;
        m33 = 0.0f;
    }
    f32 m56;
    if ((s32)m36 >= (s32)0x2u) {
        f32 m47;
        f32 l8 = 0.0f;
        u64 l9 = 0x0;
        for (;;) {
            At<u32>(locC, 0x0) = 0x0;
            Fn_710032346C((u8*)self + 0xF8, (u64)(u32)l9, (locC + 0x0), 0.0f, 0.0f, 0.0f);
            u32 v37 = At<u32>(locC, 0x0);
            f32 m41;
            if ((s32)v37 < (s32)0x1u) {
                m41 = l8;
            } else {
                f32 m38;
                f32 l10 = l8;
                u64 l11 = (u64)v37;
                u64 l12 = (u64)(u64)(locC + 0x8);
                for (;;) {
                    f32 v38 = At<f32>((void*)l12, 0x0);
                    f32 t40 = __builtin_fabsf(v38);
                    f32 t41 = (l10 < t40) ? t40 : l10;
                    u64 t42 = (u64)(l11 - 0x1ull);
                    if (l11 != 0x1ull) {
                        f32 nl10 = t41;
                        u64 nl11 = t42;
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m38 = t41;
                        break;
                    }
                }
                m41 = m38;
            }
            u32 v39 = self->mUnk108;
            u32 t43 = (u32)((u32)l9 + 0x1u);
            u32 t44 = (u32)(v39 - 0x1u);
            if ((s32)t43 < (s32)t44) {
                f32 nl8 = m41;
                u64 nl9 = (u64)t43;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m47 = m41;
                break;
            }
        }
        m56 = m47;
    } else {
        m56 = 0.0f;
    }
    u32 v40 = self->mUnkA0;
    f32 m76;
    if ((s32)v40 >= (s32)0x2u) {
        f32 m67;
        f32 l13 = 0.0f;
        u64 l14 = 0x0;
        for (;;) {
            At<u32>(locC, 0x0) = 0x0;
            Fn_710032346C((u8*)self + 0x90, (u64)(u32)l14, (locC + 0x0), 0.0f, 0.0f, 0.0f);
            u32 v41 = At<u32>(locC, 0x0);
            f32 m63;
            if ((s32)v41 < (s32)0x1u) {
                m63 = l13;
            } else {
                f32 m60;
                f32 l15 = l13;
                u64 l16 = (u64)v41;
                u64 l17 = (u64)(u64)(locC + 0x8);
                for (;;) {
                    f32 v42 = At<f32>((void*)l17, 0x0);
                    f32 t45 = __builtin_fabsf(v42);
                    f32 t46 = (l15 < t45) ? t45 : l15;
                    u64 t47 = (u64)(l16 - 0x1ull);
                    if (l16 != 0x1ull) {
                        f32 nl15 = t46;
                        u64 nl16 = t47;
                        u64 nl17 = (u64)(u64)(u8*)l17 + 0x8;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m60 = t46;
                        break;
                    }
                }
                m63 = m60;
            }
            u32 v43 = self->mUnkA0;
            u32 t48 = (u32)((u32)l14 + 0x1u);
            u32 t49 = (u32)(v43 - 0x1u);
            if ((s32)t48 < (s32)t49) {
                f32 nl13 = m63;
                u64 nl14 = (u64)t48;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                m67 = m63;
                break;
            }
        }
        m76 = m67;
    } else {
        m76 = 0.0f;
    }
    f32 t50 = m33 - m56;
    f32 t51 = (t50 >= 0.0f) ? m33 : m56;
    f32 t52 = t51 - m76;
    f32 t53 = (t52 >= 0.0f) ? t51 : m76;
    At<f32>(self, 0x1DC) = t53;
    return {t53, t52};
}
