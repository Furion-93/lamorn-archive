// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE748 __asm__("g_71013BE748");
Floats4f Fn_71001A0F24(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A0F24");
Floats3f Fn_710020AA48(void*, f32) __asm__("Fn_710020AA48");
u64 Fn_7100432B38(u64, u64, u32) __asm__("Fn_7100432B38");
void Fn_7100432CF0(void*, u64, u32, f32, f32, f32) __asm__("Fn_7100432CF0");
void Fn_7100433128(void*, u64, u64, void*) __asm__("Fn_7100433128");
Result Fn_710043344C(void*, u64, u64) __asm__("Fn_710043344C");
void Fn_710076E634(void*) __asm__("Fn_710076E634");
void Fn_710076E63C(void*, u64, u64, void*) __asm__("Fn_710076E63C");
f32 Fn_710076E69C(void*, u64, u64) __asm__("Fn_710076E69C");
u64 Fn_710076E744(void*, u64, u64, void*) __asm__("Fn_710076E744");
u64 Fn_FindKind7AA90231(u64, u32) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct Obj76E26C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x2C];
    u32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0xF0];
    f32 mUnk180;  // 0x180
    u8 mUnk184;  // 0x184
    u8 mPad185[0x3];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x14];
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x14];
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x57];
    u16 mUnk218;  // 0x218
};

void Fn_710076E26C(Obj76E26C* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5) __asm__("Fn_710076E26C");

// 0x710076E26C
void Fn_710076E26C(Obj76E26C* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5) {
    alignas(4) u8 locC[0x34];
    Fn_710076E634((u8*)self + 0x18);
    u64 v0 = self->mUnk88;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        ((void (*)(u64))v2)(v0);
    }
    u32 v3 = self->mUnk48;
    self->mUnk1C0 = 0x0;
    void* m70;
    if (v3 == 0x3u) {
        u64 r2 = Fn_7100432B38(a3, a1, 0x0);
        u32 v4 = self->mUnk78;
        u32 v5 = At<u32>(a5, 0x0);
        u32 t0 = (u32)(((u32)(v4 + 0x1u) == 0) ? v5 : v4);
        u64 r3 = Fn_FindKind7AA90231(a1, (u64)t0);
        if (!(r2 == 0)) {
            if (!(r3 == 0)) {
                u64 v6 = At<u64>((void*)r3, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x88);
                Floats4f r4 = ((Floats4f (*)(u64, u64, u64))v7)(r3, a1, a3);
                At<f32>(locC, 0x28) = r4.f0;
                At<f32>(locC, 0x2C) = r4.f1;
                At<f32>(locC, 0x30) = r4.f2;
                Floats4f r5 = Fn_71001A0F24((u8*)r2 + 0xC0, (locC + 0x28), 0x3F800000BF800000, 0x3F800000, 0.0f, r4.f1, r4.f2, r4.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                u64 v8 = self->mUnk10;
                u32 v9 = (u32)At<u8>((void*)v8, 0x1B3);
                u32 m46;
                if (v9 == 0) {
                    f32 m6;
                    f32 m7;
                    f32 m8;
                    if ((u32)((u32)a4 & 0xFFu) == 0) {
                        u64 v10 = At<u64>((void*)r3, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0xA8);
                        u64 r6 = ((u64 (*)(u64, u64))v11)(r3, a1);
                        f32 v12 = At<f32>((void*)r6, 0x8);
                        f32 v13 = At<f32>(locC, 0x28);
                        f32 v14 = At<f32>(locC, 0x2C);
                        f32 t1 = v13 - v12;
                        f32 v15 = At<f32>((void*)r6, 0x18);
                        f32 v16 = At<f32>((void*)r6, 0x28);
                        f32 v17 = At<f32>(locC, 0x30);
                        f32 t2 = v14 - v15;
                        f32 t3 = v17 - v16;
                        m6 = t1;
                        m7 = t2;
                        m8 = t3;
                    } else {
                        f32 v18 = At<f32>(a2, 0x54);
                        f32 v19 = At<f32>(a2, 0x64);
                        f32 v20 = At<f32>(a2, 0x74);
                        m6 = v18;
                        m7 = v19;
                        m8 = v20;
                    }
                    At<f32>(locC, 0x0) = m6;
                    At<f32>(locC, 0x4) = m7;
                    At<f32>(locC, 0x8) = m8;
                    f32 r7 = ((f32 (*)(void*, void*, u64, u32, f32))Fn_71001A0F24)((u8*)r2 + 0xC0, (locC + 0x0), 0x3F800000BF800000, 0x3F800000, 0.0f);
                    u32 t4 = (u32)((r7 >= r5.f0) ? 1 : 0);
                    self->mUnk184 = (u8)t4;
                    m46 = t4;
                } else {
                    f32 v21 = At<f32>(a2, 0x54);
                    f32 v22 = At<f32>(a2, 0x64);
                    At<f32>(locC, 0x0) = v21;
                    At<f32>(locC, 0x4) = v22;
                    f32 v23 = At<f32>(a2, 0x74);
                    At<f32>(locC, 0x8) = v23;
                    f32 r8 = ((f32 (*)(void*, void*, u64, u32, f32))Fn_71001A0F24)((u8*)r2 + 0xC0, (locC + 0x0), 0x3F800000BF800000, 0x3F800000, 0.0f);
                    new ((locC + 0x0)) Result(Fn_710043344C(self, a1, a3));
                    f32 v24 = At<f32>(locC, 0x0);
                    u32 m45;
                    if (r5.f0 < v24) {
                        self->mUnk184 = 0x0;
                        self->mUnk218 = 0x0;
                        m45 = 0x0;
                    } else {
                        f32 v25 = At<f32>(locC, 0x4);
                        u32 m44;
                        if (r5.f0 > v25) {
                            self->mUnk218 = 0x0;
                            self->mUnk184 = 0x1;
                            m44 = 0x1;
                        } else {
                            self->mUnk218 = 0x101;
                            Floats3f r10 = Fn_710020AA48((u8*)r2 + 0xC0, r8);
                            f32 v26 = At<f32>(locC, 0x28);
                            f32 v27 = At<f32>(locC, 0x2C);
                            f32 v28 = At<f32>(a2, 0x60);
                            f32 v29 = At<f32>(a2, 0x64);
                            f32 t5 = r10.f1 * v28;
                            f32 v30 = At<f32>(a2, 0x50);
                            f32 v31 = At<f32>(a2, 0x54);
                            f32 t6 = v26 - v31;
                            f32 t7 = v27 - v29;
                            f32 v32 = At<f32>(locC, 0x30);
                            f32 t8 = __builtin_elementwise_fma(r10.f0, v30, t5);
                            f32 v33 = At<f32>(a2, 0x70);
                            f32 v34 = At<f32>(a2, 0x74);
                            f32 t9 = __builtin_elementwise_fma(r10.f2, v33, t8);
                            f32 t10 = v32 - v34;
                            f32 t11 = v28 * t7;
                            f32 t12 = __builtin_elementwise_fma(v30, t6, t11);
                            f32 t13 = __builtin_elementwise_fma(v33, t10, t12);
                            u32 m43;
                            if (t13 < 0.0f) {
                                f32 t14 = __builtin_fabsf(t9);
                                f32 v35 = G_71013BE748;
                                u32 m16;
                                if (!(t14 < v35)) {
                                    u32 t15 = (u32)((t9 < 0.0f) ? 1 : 0);
                                    self->mUnk184 = (u8)t15;
                                    m16 = t15;
                                } else {
                                    f32 t16 = __builtin_fabsf(r8 - v24);
                                    f32 t17 = __builtin_fabsf(r8 - v25);
                                    u32 m13;
                                    if (!(t16 < t17)) {
                                        self->mUnk184 = 0x1;
                                        m13 = 0x1;
                                    } else {
                                        self->mUnk184 = 0x0;
                                        m13 = 0x0;
                                    }
                                    m16 = m13;
                                }
                                m43 = m16;
                            } else {
                                f32 t18 = __builtin_fabsf(r5.f0 - r8);
                                u32 m32;
                                if (!(t18 > 1.0f)) {
                                    f32 v36 = At<f32>(a2, 0x48);
                                    f32 v37 = At<f32>(a2, 0x58);
                                    f32 t19 = t7 * v37;
                                    f32 v38 = At<f32>(a2, 0x68);
                                    f32 t20 = __builtin_elementwise_fma(v36, t6, t19);
                                    f32 t21 = __builtin_elementwise_fma(v38, t10, t20);
                                    f32 t22 = __builtin_fabsf(t9);
                                    f32 t23 = __builtin_fabsf(t21);
                                    u32 m22;
                                    if (t22 > t23) {
                                        m22 = (u32)(t9 < 0.0f);
                                    } else {
                                        f32 t24 = (t21 >= 0.0f) ? 1.0f : -1.0f;
                                        f32 t25 = v36 * t24;
                                        f32 t26 = v37 * t24;
                                        f32 t27 = v38 * t24;
                                        f32 t28 = r10.f1 * t26;
                                        f32 t29 = __builtin_elementwise_fma(r10.f0, t25, t28);
                                        f32 t30 = __builtin_elementwise_fma(r10.f2, t27, t29);
                                        m22 = (u32)(t30 < 0.0f);
                                    }
                                    u32 t31 = (u32)((m22 != 0) ? 1 : 0);
                                    m32 = t31;
                                } else {
                                    u32 t32 = (u32)((r8 > r5.f0) ? 1 : 0);
                                    m32 = t32;
                                }
                                self->mUnk184 = (u8)m32;
                                m43 = m32;
                            }
                            m44 = m43;
                        }
                        m45 = m44;
                    }
                    m46 = m45;
                }
                Fn_7100432CF0((u8*)self + 0x18, r3, (u64)m46, 0.0f, r5.f0, r5.f0);
                self->mUnk180 = r5.f0;
                u64 v39 = At<u64>((void*)r3, 0x20);
                u64 v40 = At<u64>((void*)v39, 0x38);
                u64 v41 = At<u64>((void*)v40, 0x3C);
                u32 v42 = At<u32>((void*)v40, 0x44);
                self->mUnk1A8 = v42;
                self->mUnk1A0 = v41;
            }
        }
        m70 = a5;
    } else {
        m70 = a5;
    }
    Fn_7100433128(self, a1, a3, m70);
    self->mUnk80 = 0x0;
    self->mUnk188 = 0x3F800000;
    u64 r13 = Fn_710076E744(self, a1, a3, m70);
    if ((((u32)r13 >> 0) & 1) != 0) {
        u32 v43 = (u32)At<u8>((void*)m70, 0x84);
        u32 t33 = (u32)(v43 | 0x8u);
        At<u8>((void*)m70, 0x84) = (u8)t33;
    }
    f32 r14 = Fn_710076E69C(self, a1, a3);
    self->mUnk7C = r14;
    Fn_710076E63C(self, a1, a3, m70);
}
