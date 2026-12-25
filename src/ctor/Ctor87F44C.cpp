// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100755198(u64, u64, u64, f32) __asm__("Fn_7100755198");
void Fn_710087D748(void*, void*, u32, u32) __asm__("Fn_710087D748");
u64 Fn_710087F78C(u64) __asm__("Fn_710087F78C");
f32 Fn_710087F7A4(u64) __asm__("Fn_710087F7A4");
void Fn_710087F7C4(u64, void*, u32, u32, f32, f32, f32, f32) __asm__("Fn_710087F7C4");
void Fn_710087F88C(void*, void*, u32) __asm__("Fn_710087F88C");
f32 Fn_710087F8F8(u64, u32, f32, f32) __asm__("Fn_710087F8F8");
Floats2f Fn_710087F95C(void*, void*, f32) __asm__("Fn_710087F95C");
u64 Fn_710087FF48(void*, void*, f32, f32) __asm__("Fn_710087FF48");
Floats4f Fn_SetRequested187F88(u64, void*, u64) __asm__("_Z18SetRequested187F88P11Owner187F88Pvb");

struct Obj87F44C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x200];
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x4];
    u64 mUnk240;  // 0x240
    u8 mPad248[0x6D00];
    u64 mUnk6F48;  // 0x6F48
    u64 mUnk6F50;  // 0x6F50
};

u64 Fn_710087F44C(Obj87F44C* self, u8* a1, f32 f0) __asm__("Fn_710087F44C");

// 0x710087F44C
u64 Fn_710087F44C(Obj87F44C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 t0 = (u64)((u64)(u64)self + 0x6F9Cull);
    f32 v0 = At<f32>((void*)t0, 0x2FC);
    f32 v1 = At<f32>((void*)t0, 0x2F8);
    u64 t1 = (u64)((u64)(u64)self + 0x7040ull);
    u64 t2 = (u64)((u64)(u64)self + 0x70D0ull);
    u64 t3 = (u64)(t0 + 0x2F8ull);
    f32 m0;
    if (!(v0 < v1)) {
        m0 = v0;
    } else {
        f32 t4 = v0 + f0;
        f32 t5 = v1 - t4;
        f32 t6 = (t5 >= 0.0f) ? t4 : v1;
        At<f32>((void*)t0, 0x2FC) = t6;
        m0 = t6;
    }
    f32 t7 = m0 / v1;
    u64 t8 = (u64)((u64)(u64)self + 0x6FB0ull);
    f32 t9 = (v1 > 0.0f) ? t7 : 1.0f;
    Fn_7100755198(t1, t2, t8, t9);
    u32 v2 = At<u32>((void*)t0, 0x0);
    u32 v3 = At<u32>((void*)t0, 0x4);
    f32 m32;
    u64 m36;
    u64 m37;
    f32 m26;
    u64 m30;
    u64 m31;
    if ((v2 == 0x4u) || (!(v3 != 0))) {
        f32 m2;
        u64 m6;
        u64 m7;
        if (v2 != 0x4u) {
            f32 r1 = Fn_710087F7A4(t3);  // cold
            m2 = r1;  // cold
            m6 = 0x0;  // cold
            m7 = 0x0;  // cold
        } else {
            f32 r2 = Fn_710087F7A4(t3);
            f32 t10 = 1.0f - r2;
            m2 = t10;
            m6 = 0x0;
            m7 = 0x0;
        }
        m32 = m2;
        m36 = m6;
        m37 = m7;
    } else {
        f32 m14;  // cold
        u64 m18;  // cold
        u64 m19;  // cold
        f32 m8;  // cold
        u64 m12;  // cold
        u64 m13;  // cold
        if ((v3 == 0x1u) || (!(v2 != 0x7u))) {
            f32 r3 = Fn_710087F7A4(t3);  // cold
            m14 = r3;  // cold
            m18 = 0x0;  // cold
            m19 = 0x0;  // cold
        } else {
            f32 r4 = Fn_710087F7A4(t3);  // cold
            f32 t11 = 1.0f - r4;  // cold
            m8 = t11;  // cold
            m12 = 0x0;  // cold
            m13 = 0x0;  // cold
            m14 = m8;  // cold
            m18 = m12;  // cold
            m19 = m13;  // cold
        }
        m26 = m14;  // cold
        m30 = m18;  // cold
        m31 = m19;  // cold
        m32 = m26;
        m36 = m30;
        m37 = m31;
    }
    u32 v4 = self->mUnk238;
    At<f32>((void*)t0, 0x348) = m32;
    void* m78;
    if ((s32)v4 < (s32)0x1u) {
        m78 = a1;
    } else {
        u32 t13 = (u32)(((v3 != 0x2u) ? v2 == 0x6u : 1) ? 1 : 0);
        u32 t14 = (u32)(((v3 != 0x1u) ? v2 == 0x5u : 1) ? 1 : 0);
        u32 t15 = (u32)(((v3 != 0x1u) ? v2 != 0x5u : 0) ? t13 : 0x0u + 1);
        At<u32>(frame, 0x8) = t14;
        At<u32>(frame, 0xC) = t13;
        u32 t16 = (u32)(((v3 != 0x0u) ? v2 == 0x4u : 1) ? 1 : 0);
        f32 l0 = m32;
        u64 l1 = m36;
        u64 l2 = m37;
        u64 l3 = 0x0;
        for (;;) {
            u64 v5 = self->mUnk240;
            u64 t17 = (u64)&((f32*)(v5))[l3];
            u32 v6 = At<u32>((void*)t17, 0x0);
            u64 m69;
            u64 m70;
            if ((u32)(v6 + 0x1u) == 0) {
                m69 = l1;
                m70 = l2;
            } else {
                u64 t18 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                u64 v7 = At<u64>((void*)t20, 0x0);
                u64 m66;
                u64 m67;
                if (v7 == 0) {
                    m66 = l1;
                    m67 = l2;
                } else {
                    u32 v8 = At<u32>((void*)v7, 0x18);
                    u64 m63;
                    u64 m64;
                    if (v8 != v6) {
                        m63 = l1;
                        m64 = l2;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                        u32 t21 = (u32)(v9 & 0x6u);
                        u64 m60;
                        u64 m61;
                        if (t21 != 0x2u) {
                            m60 = l1;
                            m61 = l2;
                        } else {
                            u64 v10 = At<u64>((void*)v7, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            Pair2 p8 = ((Pair2 (*)(u64, f32))v11)(v7, l0);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            u64 m57;
                            u64 m58;
                            if ((u32)r8 != 0x2C4F2D31u) {
                                m57 = r8;
                                m58 = y8;
                            } else {
                                f32 m49;
                                f32 m50;
                                if (t15 == 0) {
                                    m49 = 1.0f;
                                    m50 = 0.0f;
                                } else {
                                    u64 r9 = Fn_710087F78C(v7);
                                    f32 m45;
                                    f32 m46;
                                    if (r9 == 0) {
                                        m45 = 1.0f;
                                        m46 = 0.0f;
                                    } else {
                                        f32 m39;
                                        if (((t16 >> 0) & 1) == 0) {
                                            u32 v12 = At<u32>(frame, 0x8);
                                            u64 t22 = (u64)((v12 != 0x0u) ? 0x250ull : 0x260ull);
                                            u64 t23 = (u64)(self) + t22;
                                            u64 v13 = At<u64>((void*)t23, 0x0);
                                            u64 t24 = (u64)&((f32*)(v13))[l3];
                                            u32 v14 = At<u32>((void*)t24, 0x0);
                                            f32 r10 = Fn_710087F8F8(r9, (u64)v14, 1.0f, 0.0f);
                                            f32 v15 = At<f32>((void*)v7, 0x178);
                                            f32 t25 = r10 / v15;
                                            m39 = t25;
                                        } else {
                                            m39 = 0.0f;
                                        }
                                        u32 t26 = (u32)(v2 | 0x4u);
                                        f32 m42;
                                        if (t26 != 0x7u) {
                                            u32 v16 = At<u32>(frame, 0xC);
                                            u64 t27 = (u64)((v16 != 0x0u) ? 0x260ull : 0x250ull);
                                            u64 t28 = (u64)(self) + t27;
                                            u64 v17 = At<u64>((void*)t28, 0x0);
                                            u64 t29 = (u64)&((f32*)(v17))[l3];
                                            u32 v18 = At<u32>((void*)t29, 0x0);
                                            f32 r11 = Fn_710087F8F8(r9, (u64)v18, 0.0f, 0.0f);
                                            f32 v19 = At<f32>((void*)v7, 0x178);
                                            f32 t30 = r11 / v19;
                                            m42 = t30;
                                        } else {
                                            m42 = 1.0f;
                                        }
                                        m45 = m42;
                                        m46 = m39;
                                    }
                                    m49 = m45;
                                    m50 = m46;
                                }
                                f32 t31 = m49 - m50;
                                f32 v20 = At<f32>((void*)t0, 0x348);
                                f32 t32 = __builtin_elementwise_fma(t31, v20, m50);
                                Floats4f r12 = Fn_SetRequested187F88(v7, a1, 0x1);
                                Fn_710087F7C4(v7, a1, 0x3, 0x1, t32, r12.f1, r12.f2, r12.f3);
                                Pair2 p14 = ((Pair2 (*)(u64, void*, u32))Fn_SetRequested187F88)(v7, a1, 0x0);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                m57 = r14;
                                m58 = y14;
                            }
                            m60 = m57;
                            m61 = m58;
                        }
                        m63 = m60;
                        m64 = m61;
                    }
                    m66 = m63;
                    m67 = m64;
                }
                m69 = m66;
                m70 = m67;
            }
            u64 v21 = (u64)(s32)self->mUnk238;
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v21) {
                u64 nl1 = m69;
                u64 nl2 = m70;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        m78 = a1;
    }
    f32 v22 = At<f32>((void*)t0, 0x2F8);
    f32 v23 = At<f32>((void*)t0, 0x2FC);
    if (!((v22 > 0.0f) ? v23 < v22 : 0)) {
        u32 v24 = At<u32>((void*)t0, 0x0);
        u32 t33 = (u32)(v24 - 0x4u);
        u32 m91;
        if (t33 > 0x2u) {
            m91 = 0x3;  // cold
        } else {
            u32 v25 = At<u32>((void*)t0, 0x374);
            u32 m85;
            if ((u32)(v25 + 0x1u) != 0) {
                m85 = 0x0;
            } else {
                u32 v26 = At<u32>((void*)t0, 0x370);
                u32 m83;
                if ((u32)(v26 + 0x1u) != 0) {
                    m83 = 0x0;
                } else {
                    u64 v27 = self->mUnk30;
                    u64 v28 = self->mUnk6F48;
                    u64 v29 = At<u64>((void*)v27, 0x64);
                    u32 m80;
                    if (v28 == v29) {
                        u64 v30 = self->mUnk6F50;  // warm 1
                        u64 v31 = At<u64>((void*)v27, 0x6C);  // warm 1
                        u32 t34 = (u32)((v30 == v31) ? 1 : 0);  // warm 1
                        m80 = t34;  // warm 1
                    } else {
                        m80 = 0x0;
                    }
                    m83 = m80;
                }
                m85 = m83;
            }
            Fn_710087F88C(self, m78, (u64)m85);
            u32 v32 = At<u32>((void*)t0, 0x0);
            u32 t35 = (u32)((v32 != 0x5u) ? 0x1u + 1 : 0x1u);
            u32 t36 = (u32)((v32 == 0x4u) ? 0x0u : t35);
            m91 = t36;
        }
        Fn_710087D748(self, m78, (u64)m91, 0x0);
    }
    Floats2f r17 = Fn_710087F95C(self, m78, f0);
    return Fn_710087FF48(self, m78, r17.f0, r17.f1);
}
