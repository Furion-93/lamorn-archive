// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4");
void Fn_710075517C(u64, f32) __asm__("Fn_710075517C");
u64 Fn_710087E180(void*, void*) __asm__("Fn_710087E180");
u64 Fn_710087E688(void*, void*, f32) __asm__("Fn_710087E688");
void Fn_710087E7A4(void*, void*) __asm__("Fn_710087E7A4");
Floats4f Fn_710087EBF8(void*, void*, u32, u32) __asm__("Fn_710087EBF8");
Floats3f Fn_710087EEC0(void*, void*, void*) __asm__("Fn_710087EEC0");
u64 Fn_710087F180(void*, void*) __asm__("Fn_710087F180");
u64 Fn_710087F44C(void*, void*, f32) __asm__("Fn_710087F44C");
Floats3f Fn_Get880770(void*, void*, u32) __asm__("_Z9Get880770P9Obj880770Phm");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj87D748 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6EB0];
    u64 mUnk6EE8;  // 0x6EE8
    u8 mPad6EF0[0x38];
    u64 mUnk6F28;  // 0x6F28
    u64 mUnk6F30;  // 0x6F30
    u8 mPad6F38[0x10];
    u64 mUnk6F48;  // 0x6F48
    u64 mUnk6F50;  // 0x6F50
    u8 mPad6F58[0x20];
    u64 mUnk6F78;  // 0x6F78
    u64 mUnk6F80;  // 0x6F80
    u8 mPad6F88[0x30];
    u64 mUnk6FB8;  // 0x6FB8
    u64 mUnk6FC0;  // 0x6FC0
    u8 mPad6FC8[0x8];
    u64 mUnk6FD0;  // 0x6FD0
    u8 mPad6FD8[0x70];
    u64 mUnk7048;  // 0x7048
    u64 mUnk7050;  // 0x7050
    u8 mPad7058[0x8];
    u64 mUnk7060;  // 0x7060
    u8 mPad7068[0x218];
    u64 mUnk7280;  // 0x7280
};

u64 Fn_710087D748(Obj87D748* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_710087D748");

// 0x710087D748
u64 Fn_710087D748(Obj87D748* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc10[0x80];
    alignas(16) u8 loc0[0x10];
    u64 t0 = (u64)((u64)(u64)self + 0x6F98ull);
    u32 v0 = At<u32>((void*)t0, 0x0);
    u64 m50;
    if (v0 != 0x4u) {
        At<u32>((void*)t0, 0x10) = (u32)a2;
        m50 = (u64)(u64)self;
        goto tail0;
    } else {
        u32 v1 = At<u32>((void*)t0, 0x4);
        if ((((u32)a3 >> 0) & 1) != 0) {
            goto tail1;
        } else {
            if (v1 == (u32)a2) {
                m50 = (u64)(u64)self;
                goto tail0;
            } else {
                if ((u32)a2 != 0x4u) {
                    goto tail3;
                } else {
                    if (v1 != 0) {
                        goto tail3;
                    } else {
                        m50 = (u64)(u64)self;
                        goto tail0;
                    }
                }
                tail3:;
                {
                    if ((u32)a2 != 0x5u) {
                        goto tail6;
                    } else {
                        if (v1 == 0x1u) {
                            m50 = (u64)(u64)self;
                            goto tail0;
                        } else {
                            goto tail6;
                        }
                    }
                    tail6:;
                    {
                        if ((u32)a2 != 0x6u) {
                            goto tail9;
                        } else {
                            if (v1 == 0x2u) {
                                m50 = (u64)(u64)self;
                                goto tail0;
                            } else {
                                goto tail9;
                            }
                        }
                        tail9:;
                        {
                            if ((u32)a2 == 0x7u) {
                                if (v1 == 0x3u) {
                                    m50 = (u64)(u64)self;
                                    goto tail0;
                                } else {
                                    At<u32>((void*)t0, 0x4) = 0x7;
                                    At<u32>((void*)t0, 0x8) = v1;
                                    goto tail12;
                                }
                            } else {
                                u32 t1 = (u32)((u32)a2 & 0xFFFFFFFDu);
                                if (t1 == 0x9u) {
                                    u32 v2 = At<u32>((void*)t0, 0xC);
                                    if (v2 != 0x1u) {
                                        goto tail1;
                                    } else {
                                        m50 = (u64)(u64)self;
                                        goto tail0;
                                    }
                                } else {
                                    if (t1 == 0x8u) {
                                        u32 v3 = At<u32>((void*)t0, 0xC);
                                        if (v3 != 0) {
                                            goto tail1;
                                        } else {
                                            m50 = (u64)(u64)self;
                                            goto tail0;
                                        }
                                    } else {
                                        goto tail1;
                                    }
                                }
                            }
                            tail12:;
                            {
                                u64 t2 = (u64)((u64)(u64)self + 0x6FB0ull);
                                u64 t3 = (u64)((u64)(u64)self + 0x70D0ull);
                                Fn_memcpy(t3, t2, 0x90);
                                u64 t4 = (u64)((u64)(u64)self + 0x71F0ull);
                                u64 t5 = (u64)((u64)(u64)self + 0x7040ull);
                                Fn_memcpy(t5, t4, 0x90);
                                u64 v4 = self->mUnk6FB8;
                                self->mUnk7048 = v4;
                                u64 v5 = self->mUnk6FC0;
                                self->mUnk7050 = v5;
                                u64 v6 = At<u64>(G_71013CE3CC, 0);
                                u64 v7 = At<u64>(G_71013CE3D4, 0);
                                At<u64>((void*)t5, 0x2C) = v6;
                                u64 v8 = self->mUnk6FD0;
                                At<u64>((void*)t5, 0x34) = v7;
                                self->mUnk7060 = v8;
                                u32 v9 = At<u32>((void*)t2, 0x28);
                                At<u32>((void*)t5, 0x28) = v9;
                                u32 v10 = At<u32>((void*)t2, 0x4C);
                                At<u32>((void*)t5, 0x4C) = v10;
                                u64 v11 = At<u64>((void*)t2, 0x44);
                                At<u64>((void*)t5, 0x44) = v11;
                                u64 t6 = (u64)((u64)(u64)self + 0x7294ull);
                                u64 v12 = self->mUnk30;
                                f32 v13 = At<f32>((void*)v12, 0x3F0);
                                Fn_710075517C(t6, v13);
                                return Fn_710087F44C(self, a1, 0.0f);
                            }
                        }
                    }
                }
            }
        }
        tail1:;
        {
            At<u32>((void*)t0, 0x4) = (u32)a2;
            At<u32>((void*)t0, 0x8) = v1;
            if ((u32)a2 > 0xBu) {
                m50 = (u64)(u64)self;
                goto tail0;
            } else {
                u32 t7 = (u32)(v1 & 0xFFFFFFFBu);
                u64 t8 = (u64)((u64)(u64)self + 0x70D8ull);
                switch ((u32)a2) {
                case 0:
                case 1:
                case 2:
                    {
                        self->mUnk6EE8 = 0x0;
                        return Fn_710087E180(self, a1);
                    }
                case 4:
                case 5:
                    {
                        u32 v14 = At<u32>((void*)t8, 0x238);
                        u64 t9 = (u64)((u64)(u64)self + 0x6F48ull);
                        if ((u32)(v14 + 0x1u) != 0) {
                            goto tail20;
                        } else {
                            u32 v15 = At<u32>((void*)t8, 0x234);
                            u64 m11;
                            if ((u32)(v15 + 0x1u) != 0) {
                                goto tail20;
                            } else {
                                u64 v16 = self->mUnk30;
                                u64 v17 = self->mUnk6F48;
                                u64 v18 = At<u64>((void*)v16, 0x64);
                                if (v17 == v18) {
                                    u64 v19 = self->mUnk6F50;
                                    u64 v20 = At<u64>((void*)v16, 0x6C);
                                    if (v19 != v20) {
                                        m11 = v17;
                                        goto tail21;
                                    } else {
                                        goto tail23;
                                    }
                                    tail23:;
                                    {
                                        u64 t10 = (u64)((u64)(u64)self + 0x6FB0ull);
                                        u64 t11 = (u64)((u64)(u64)self + 0x70D0ull);
                                        Fn_memcpy(t11, t10, 0x90);
                                        u64 m4;
                                        f32 m0;
                                        void* m6;
                                        if (t7 >= 0x3u) {
                                            u64 t12 = (u64)((u64)(u64)self + 0x7160ull);
                                            u64 t13 = (u64)((u64)(u64)self + 0x7040ull);
                                            Fn_memcpy(t13, t12, 0x90);
                                            Floats4f r7 = Fn_710087EBF8(self, a1, 0x0, 0x2);
                                            At<f32>((void*)t0, 0xB0) = r7.f0;
                                            At<f32>((void*)t0, 0xB4) = r7.f1;
                                            At<f32>((void*)t0, 0xB8) = r7.f2;
                                            At<f32>((void*)t0, 0xBC) = r7.f3;
                                            Floats4f r8 = Fn_710087EBF8(self, a1, 0x1, 0x2);
                                            At<f32>((void*)t0, 0xD4) = r8.f0;
                                            At<f32>((void*)t0, 0xD8) = r8.f1;
                                            At<f32>((void*)t0, 0xDC) = r8.f2;
                                            At<f32>((void*)t0, 0xE0) = r8.f3;
                                            u64 v21 = At<u64>(a1, 0x10);
                                            u64 v22 = At<u64>((void*)v21, 0x8);
                                            u64 t14 = (u64)((u8*)v22) + 0x7F5D0ull;
                                            u64 v23 = At<u64>((void*)t14, 0x0);
                                            u64 v24 = At<u64>((void*)v23, 0x1A0);
                                            u64 t15 = (u64)((v24 == 0x0ull) ? v23 : (u64)(u64)((u8*)v24 + 0x10));
                                            f32 v25 = At<f32>((void*)t15, 0xC);
                                            f32 v26 = At<f32>((void*)t15, 0x1C);
                                            f32 v27 = At<f32>((void*)t15, 0x2C);
                                            At<f32>((void*)t0, 0xEC) = v25;
                                            At<f32>((void*)t0, 0xF0) = v26;
                                            At<f32>((void*)t0, 0xF4) = v27;
                                            u64 v28 = At<u64>((void*)t0, 0xEC);
                                            self->mUnk7060 = v28;
                                            u32 v29 = At<u32>((void*)t0, 0xF4);
                                            At<u32>((void*)t13, 0x28) = v29;
                                            u64 t16 = (u64)((u64)(u64)self + 0x7294ull);
                                            u64 v30 = self->mUnk30;
                                            f32 v31 = At<f32>((void*)v30, 0x3F0);
                                            m4 = t16;
                                            m0 = v31;
                                            m6 = a1;
                                        } else {
                                            u64 t17 = (u64)((u64)(u64)self + 0x7040ull);
                                            Fn_memcpy(t17, t10, 0x90);
                                            u64 t18 = (u64)((u64)(u64)self + 0x7294ull);
                                            m4 = t18;
                                            m0 = 0.0f;
                                            m6 = a1;
                                        }
                                        Fn_710075517C(m4, m0);
                                        return Fn_710087F44C(self, m6, 0.0f);
                                    }
                                } else {
                                    m11 = v17;
                                    goto tail21;
                                }
                            }
                            tail21:;
                            {
                                u64 v32 = self->mUnk6F28;
                                if (m11 == v32) {
                                    u64 v33 = self->mUnk6F50;
                                    u64 v34 = self->mUnk6F30;
                                    if (v33 == v34) {
                                        u64 t19 = (u64)((u64)(u64)self + 0x6FB0ull);
                                        u64 t20 = (u64)((u64)(u64)self + 0x70D0ull);
                                        Fn_memcpy(t20, t19, 0x90);
                                        u64 m16;
                                        f32 m12;
                                        void* m18;
                                        if (t7 >= 0x3u) {
                                            u64 t21 = (u64)((u64)(u64)self + 0x7160ull);
                                            u64 t22 = (u64)((u64)(u64)self + 0x7040ull);
                                            Fn_memcpy(t22, t21, 0x90);
                                            Floats4f r14 = Fn_710087EBF8(self, a1, 0x0, 0x2);
                                            At<f32>((void*)t0, 0xB0) = r14.f0;
                                            At<f32>((void*)t0, 0xB4) = r14.f1;
                                            At<f32>((void*)t0, 0xB8) = r14.f2;
                                            At<f32>((void*)t0, 0xBC) = r14.f3;
                                            Floats4f r15 = Fn_710087EBF8(self, a1, 0x1, 0x2);
                                            At<f32>((void*)t0, 0xD4) = r15.f0;
                                            At<f32>((void*)t0, 0xD8) = r15.f1;
                                            At<f32>((void*)t0, 0xDC) = r15.f2;
                                            At<f32>((void*)t0, 0xE0) = r15.f3;
                                            u64 v35 = At<u64>(a1, 0x10);
                                            u64 v36 = At<u64>((void*)v35, 0x8);
                                            u64 t23 = (u64)((u8*)v36) + 0x7F5D0ull;
                                            u64 v37 = At<u64>((void*)t23, 0x0);
                                            u64 v38 = At<u64>((void*)v37, 0x1A0);
                                            u64 t24 = (u64)((v38 == 0x0ull) ? v37 : (u64)(u64)((u8*)v38 + 0x10));
                                            f32 v39 = At<f32>((void*)t24, 0xC);
                                            f32 v40 = At<f32>((void*)t24, 0x1C);
                                            f32 v41 = At<f32>((void*)t24, 0x2C);
                                            At<f32>((void*)t0, 0xEC) = v39;
                                            At<f32>((void*)t0, 0xF0) = v40;
                                            At<f32>((void*)t0, 0xF4) = v41;
                                            u64 v42 = At<u64>((void*)t0, 0xEC);
                                            self->mUnk7060 = v42;
                                            u32 v43 = At<u32>((void*)t0, 0xF4);
                                            At<u32>((void*)t22, 0x28) = v43;
                                            u64 t25 = (u64)((u64)(u64)self + 0x7294ull);
                                            u64 v44 = self->mUnk30;
                                            f32 v45 = At<f32>((void*)v44, 0x3F0);
                                            m16 = t25;
                                            m12 = v45;
                                            m18 = a1;
                                        } else {
                                            u64 t26 = (u64)((u64)(u64)self + 0x7040ull);
                                            Fn_memcpy(t26, t19, 0x90);
                                            u64 t27 = (u64)((u64)(u64)self + 0x7294ull);
                                            m16 = t27;
                                            m12 = 0.0f;
                                            m18 = a1;
                                        }
                                        Fn_710075517C(m16, m12);
                                        return Fn_710087F44C(self, m18, 0.0f);
                                    } else {
                                        goto tail26;
                                    }
                                } else {
                                    goto tail26;
                                }
                                tail26:;
                                {
                                    u64 v46 = At<u64>((void*)t9, 0x0);
                                    u64 v47 = At<u64>((void*)t9, 0x8);
                                    self->mUnk6F80 = v47;
                                    self->mUnk6F78 = v46;
                                    At<u32>((void*)t0, 0x10) = 0x8;
                                    m50 = (u64)(u64)self;
                                    goto tail0;
                                }
                            }
                        }
                        tail20:;
                        {
                            u64 v48 = At<u64>((void*)t9, 0x0);
                            u64 v49 = self->mUnk6F28;
                            if (v48 == v49) {
                                u64 v50 = self->mUnk6F50;
                                u64 v51 = self->mUnk6F30;
                                if (v50 == v51) {
                                    u64 t28 = (u64)((u64)(u64)self + 0x6FB0ull);
                                    u64 t29 = (u64)((u64)(u64)self + 0x70D0ull);
                                    Fn_memcpy(t29, t28, 0x90);
                                    u64 m28;
                                    f32 m24;
                                    void* m30;
                                    if (t7 >= 0x3u) {
                                        u64 t30 = (u64)((u64)(u64)self + 0x7160ull);
                                        u64 t31 = (u64)((u64)(u64)self + 0x7040ull);
                                        Fn_memcpy(t31, t30, 0x90);
                                        Floats4f r21 = Fn_710087EBF8(self, a1, 0x0, 0x2);
                                        At<f32>((void*)t0, 0xB0) = r21.f0;
                                        At<f32>((void*)t0, 0xB4) = r21.f1;
                                        At<f32>((void*)t0, 0xB8) = r21.f2;
                                        At<f32>((void*)t0, 0xBC) = r21.f3;
                                        Floats4f r22 = Fn_710087EBF8(self, a1, 0x1, 0x2);
                                        At<f32>((void*)t0, 0xD4) = r22.f0;
                                        At<f32>((void*)t0, 0xD8) = r22.f1;
                                        At<f32>((void*)t0, 0xDC) = r22.f2;
                                        At<f32>((void*)t0, 0xE0) = r22.f3;
                                        u64 v52 = At<u64>(a1, 0x10);
                                        u64 v53 = At<u64>((void*)v52, 0x8);
                                        u64 t32 = (u64)((u8*)v53) + 0x7F5D0ull;
                                        u64 v54 = At<u64>((void*)t32, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x1A0);
                                        u64 t33 = (u64)((v55 == 0x0ull) ? v54 : (u64)(u64)((u8*)v55 + 0x10));
                                        f32 v56 = At<f32>((void*)t33, 0xC);
                                        f32 v57 = At<f32>((void*)t33, 0x1C);
                                        f32 v58 = At<f32>((void*)t33, 0x2C);
                                        At<f32>((void*)t0, 0xEC) = v56;
                                        At<f32>((void*)t0, 0xF0) = v57;
                                        At<f32>((void*)t0, 0xF4) = v58;
                                        u64 v59 = At<u64>((void*)t0, 0xEC);
                                        self->mUnk7060 = v59;
                                        u32 v60 = At<u32>((void*)t0, 0xF4);
                                        At<u32>((void*)t31, 0x28) = v60;
                                        u64 t34 = (u64)((u64)(u64)self + 0x7294ull);
                                        u64 v61 = self->mUnk30;
                                        f32 v62 = At<f32>((void*)v61, 0x3F0);
                                        m28 = t34;
                                        m24 = v62;
                                        m30 = a1;
                                    } else {
                                        u64 t35 = (u64)((u64)(u64)self + 0x7040ull);
                                        Fn_memcpy(t35, t28, 0x90);
                                        u64 t36 = (u64)((u64)(u64)self + 0x7294ull);
                                        m28 = t36;
                                        m24 = 0.0f;
                                        m30 = a1;
                                    }
                                    Fn_710075517C(m28, m24);
                                    return Fn_710087F44C(self, m30, 0.0f);
                                } else {
                                    goto tail29;
                                }
                            } else {
                                goto tail29;
                            }
                            tail29:;
                            {
                                u64 v63 = At<u64>((void*)t9, 0x0);
                                u64 v64 = At<u64>((void*)t9, 0x8);
                                self->mUnk6F80 = v64;
                                self->mUnk6F78 = v63;
                                At<u32>((void*)t0, 0x10) = 0x8;
                                m50 = (u64)(u64)self;
                                goto tail0;
                            }
                        }
                    }
                case 3:
                    {
                        Fn_710087E7A4(self, a1);
                        Fn_710087E180(self, a1);
                        return Fn_710087F180(self, a1);
                    }
                case 10:
                    {
                        At<u8>(loc10, 0x0) = 0x0;
                        Floats3f r29 = Fn_710087EEC0(self, a1, (loc10 + 0x0));
                        u32 v65 = (u32)At<u8>(loc10, 0x0);
                        u32 t37 = (u32)(v65 << 1);
                        u32 m35;
                        if (t7 >= 0x3u) {
                            m35 = 0x71F0;
                        } else {
                            m35 = 0x7160;
                        }
                        u64 t38 = (u64)((u64)(u64)self + (u64)m35);
                        u64 t39 = (u64)((u64)(u64)self + 0x6FB0ull);
                        Fn_memcpy(t39, t38, 0x90);
                        Floats4f r31 = Fn_710087EBF8(self, a1, 0x0, (u64)t37);
                        At<f32>((void*)t0, 0x20) = r31.f0;
                        u64 t40 = (u64)((u64)(u64)self + 0x70D0ull);
                        At<f32>((void*)t0, 0x24) = r31.f1;
                        At<f32>((void*)t0, 0x28) = r31.f2;
                        At<f32>((void*)t0, 0x2C) = r31.f3;
                        At<f32>((void*)t0, 0x38) = r29.f0;
                        At<f32>((void*)t0, 0x3C) = r29.f1;
                        At<f32>((void*)t0, 0x40) = r29.f2;
                        Fn_memcpy(t40, t39, 0x90);
                        u64 t41 = (u64)((u64)(u64)self + 0x7040ull);
                        Fn_memcpy(t41, t39, 0x90);
                        u32 t42 = (u32)((t7 != 0x2u) ? 0x2u + 1 : 0x2u);
                        u32 t43 = (u32)((t7 != 0x1u) ? t42 : 0x0u + 1);
                        u32 t44 = (u32)((t7 == 0x0u) ? 0x0u : t43);
                        At<u32>((void*)t0, 0x14) = t44;
                        u64 t45 = (u64)((u64)(u64)self + 0x729Cull);
                        Fn_710075517C(t45, 0.0f);
                        u64 r35 = Fn_710087E688(self, a1, 0.0f);
                        m50 = r35;
                        goto tail0;
                    }
                case 11:
                    {
                        u64 t46 = (u64)((u64)(u64)self + 0x71F0ull);
                        u64 t47 = (u64)((u64)(u64)self + 0x7160ull);
                        u64 t48 = (u64)((t7 > 0x2u) ? t46 : t47);
                        u64 t49 = (u64)((u64)(u64)self + 0x6FB0ull);
                        u32 t50 = (u32)((t7 != 0x2u) ? 0x2u + 1 : 0x2u);
                        Fn_memcpy(t49, t48, 0x90);
                        Floats3f r37 = Fn_Get880770(self, a1, 0x1);
                        At<f32>((void*)t0, 0x5C) = r37.f0;
                        At<f32>((void*)t0, 0x60) = r37.f1;
                        u64 t51 = (u64)((u64)(u64)self + 0x70D0ull);
                        At<f32>((void*)t0, 0x64) = r37.f2;
                        Fn_memcpy(t51, t49, 0x90);
                        u64 t52 = (u64)((u64)(u64)self + 0x7040ull);
                        Fn_memcpy(t52, t49, 0x90);
                        u32 t53 = (u32)((t7 != 0x1u) ? t50 : 0x0u + 1);
                        u32 t54 = (u32)((t7 == 0x0u) ? 0x0u : t53);
                        At<u32>((void*)t0, 0x14) = t54;
                        u64 t55 = (u64)((u64)(u64)self + 0x729Cull);
                        Fn_710075517C(t55, 0.0f);
                        return Fn_710087E688(self, a1, 0.0f);
                    }
                case 6:
                    {
                        u32 v66 = At<u32>((void*)t8, 0x238);
                        u64 t56 = (u64)((u64)(u64)self + 0x6F48ull);
                        if ((u32)(v66 + 0x1u) != 0) {
                            goto tail31;
                        } else {
                            u32 v67 = At<u32>((void*)t8, 0x234);
                            u64 m38;
                            if ((u32)(v67 + 0x1u) != 0) {
                                goto tail31;
                            } else {
                                u64 v68 = self->mUnk30;
                                u64 v69 = self->mUnk6F48;
                                u64 v70 = At<u64>((void*)v68, 0x64);
                                if (v69 == v70) {
                                    u64 v71 = self->mUnk6F50;
                                    u64 v72 = At<u64>((void*)v68, 0x6C);
                                    if (v71 == v72) {
                                        goto tail34;
                                    } else {
                                        m38 = v69;
                                        goto tail32;
                                    }
                                    tail34:;
                                    {
                                        u64 t57 = (u64)((u64)(u64)self + 0x6FB0ull);
                                        u64 t58 = (u64)((u64)(u64)self + 0x70D0ull);
                                        Fn_memcpy(t58, t57, 0x90);
                                        u64 t59 = (u64)((u64)(u64)self + 0x7160ull);
                                        u64 t60 = (u64)((u64)(u64)self + 0x7040ull);
                                        Fn_memcpy(t60, t59, 0x90);
                                        f32 v73 = At<f32>((void*)t8, 0x1B8);
                                        u64 t61 = (u64)((u64)(u64)self + 0x7280ull);
                                        f32 v74 = G_71013BEF24;
                                        f32 t62 = v73 * v74;
                                        f32 t63 = t62 * 0.5f;
                                        f32 r44 = Fn_cosf(t63);
                                        f32 r45 = Fn_sinf(t63);
                                        f32 t64 = r45 * 0.0f;
                                        At<f32>(loc10, 0x0) = r44;
                                        At<f32>(loc10, 0x4) = t64;
                                        At<f32>(loc10, 0x8) = r45;
                                        At<f32>(loc10, 0xC) = t64;
                                        At<u64>(loc0, 0x0) = 0x3F3504F33F3504F3;
                                        At<u64>(loc0, 0x8) = 0x0;
                                        Floats4f r46 = Fn_QuatMul((loc10 + 0x0), (loc0 + 0x0));
                                        u64 v75 = self->mUnk7280;
                                        At<f32>((void*)t0, 0xB0) = r46.f0;
                                        At<f32>((void*)t0, 0xB4) = r46.f1;
                                        f32 v76 = At<f32>((void*)t8, 0x1B4);
                                        u64 t65 = (u64)((u64)(u64)self + 0x7294ull);
                                        At<f32>((void*)t0, 0xB8) = r46.f2;
                                        At<f32>((void*)t0, 0xBC) = r46.f3;
                                        self->mUnk7060 = v75;
                                        u32 v77 = At<u32>((void*)t61, 0x8);
                                        At<f32>((void*)t0, 0xC0) = v76;
                                        At<u32>((void*)t60, 0x28) = v77;
                                        u64 v78 = self->mUnk30;
                                        f32 v79 = At<f32>((void*)v78, 0x3F0);
                                        Fn_710075517C(t65, v79);
                                        return Fn_710087F44C(self, a1, 0.0f);
                                    }
                                } else {
                                    m38 = v69;
                                    goto tail32;
                                }
                            }
                            tail32:;
                            {
                                u64 v80 = self->mUnk6F28;
                                if (m38 != v80) {
                                    goto tail37;
                                } else {
                                    u64 v81 = self->mUnk6F50;
                                    u64 v82 = self->mUnk6F30;
                                    if (v81 != v82) {
                                        goto tail37;
                                    } else {
                                        u64 t66 = (u64)((u64)(u64)self + 0x6FB0ull);
                                        u64 t67 = (u64)((u64)(u64)self + 0x70D0ull);
                                        Fn_memcpy(t67, t66, 0x90);
                                        u64 t68 = (u64)((u64)(u64)self + 0x7160ull);
                                        u64 t69 = (u64)((u64)(u64)self + 0x7040ull);
                                        Fn_memcpy(t69, t68, 0x90);
                                        f32 v83 = At<f32>((void*)t8, 0x1B8);
                                        u64 t70 = (u64)((u64)(u64)self + 0x7280ull);
                                        f32 v84 = G_71013BEF24;
                                        f32 t71 = v83 * v84;
                                        f32 t72 = t71 * 0.5f;
                                        f32 r51 = Fn_cosf(t72);
                                        f32 r52 = Fn_sinf(t72);
                                        f32 t73 = r52 * 0.0f;
                                        At<f32>(loc10, 0x0) = r51;
                                        At<f32>(loc10, 0x4) = t73;
                                        At<f32>(loc10, 0x8) = r52;
                                        At<f32>(loc10, 0xC) = t73;
                                        At<u64>(loc0, 0x0) = 0x3F3504F33F3504F3;
                                        At<u64>(loc0, 0x8) = 0x0;
                                        Floats4f r53 = Fn_QuatMul((loc10 + 0x0), (loc0 + 0x0));
                                        u64 v85 = self->mUnk7280;
                                        At<f32>((void*)t0, 0xB0) = r53.f0;
                                        At<f32>((void*)t0, 0xB4) = r53.f1;
                                        f32 v86 = At<f32>((void*)t8, 0x1B4);
                                        u64 t74 = (u64)((u64)(u64)self + 0x7294ull);
                                        At<f32>((void*)t0, 0xB8) = r53.f2;
                                        At<f32>((void*)t0, 0xBC) = r53.f3;
                                        self->mUnk7060 = v85;
                                        u32 v87 = At<u32>((void*)t70, 0x8);
                                        At<f32>((void*)t0, 0xC0) = v86;
                                        At<u32>((void*)t69, 0x28) = v87;
                                        u64 v88 = self->mUnk30;
                                        f32 v89 = At<f32>((void*)v88, 0x3F0);
                                        Fn_710075517C(t74, v89);
                                        return Fn_710087F44C(self, a1, 0.0f);
                                    }
                                }
                                tail37:;
                                {
                                    u64 v90 = At<u64>((void*)t56, 0x0);
                                    u64 v91 = At<u64>((void*)t56, 0x8);
                                    self->mUnk6F80 = v91;
                                    self->mUnk6F78 = v90;
                                    At<u32>((void*)t0, 0x10) = 0x8;
                                    m50 = (u64)(u64)self;
                                    goto tail0;
                                }
                            }
                        }
                        tail31:;
                        {
                            u64 v92 = At<u64>((void*)t56, 0x0);
                            u64 v93 = self->mUnk6F28;
                            if (v92 != v93) {
                                goto tail40;
                            } else {
                                u64 v94 = self->mUnk6F50;
                                u64 v95 = self->mUnk6F30;
                                if (v94 != v95) {
                                    goto tail40;
                                } else {
                                    u64 t75 = (u64)((u64)(u64)self + 0x6FB0ull);
                                    u64 t76 = (u64)((u64)(u64)self + 0x70D0ull);
                                    Fn_memcpy(t76, t75, 0x90);
                                    u64 t77 = (u64)((u64)(u64)self + 0x7160ull);
                                    u64 t78 = (u64)((u64)(u64)self + 0x7040ull);
                                    Fn_memcpy(t78, t77, 0x90);
                                    f32 v96 = At<f32>((void*)t8, 0x1B8);
                                    u64 t79 = (u64)((u64)(u64)self + 0x7280ull);
                                    f32 v97 = G_71013BEF24;
                                    f32 t80 = v96 * v97;
                                    f32 t81 = t80 * 0.5f;
                                    f32 r58 = Fn_cosf(t81);
                                    f32 r59 = Fn_sinf(t81);
                                    f32 t82 = r59 * 0.0f;
                                    At<f32>(loc10, 0x0) = r58;
                                    At<f32>(loc10, 0x4) = t82;
                                    At<f32>(loc10, 0x8) = r59;
                                    At<f32>(loc10, 0xC) = t82;
                                    At<u64>(loc0, 0x0) = 0x3F3504F33F3504F3;
                                    At<u64>(loc0, 0x8) = 0x0;
                                    Floats4f r60 = Fn_QuatMul((loc10 + 0x0), (loc0 + 0x0));
                                    u64 v98 = self->mUnk7280;
                                    At<f32>((void*)t0, 0xB0) = r60.f0;
                                    At<f32>((void*)t0, 0xB4) = r60.f1;
                                    f32 v99 = At<f32>((void*)t8, 0x1B4);
                                    u64 t83 = (u64)((u64)(u64)self + 0x7294ull);
                                    At<f32>((void*)t0, 0xB8) = r60.f2;
                                    At<f32>((void*)t0, 0xBC) = r60.f3;
                                    self->mUnk7060 = v98;
                                    u32 v100 = At<u32>((void*)t79, 0x8);
                                    At<f32>((void*)t0, 0xC0) = v99;
                                    At<u32>((void*)t78, 0x28) = v100;
                                    u64 v101 = self->mUnk30;
                                    f32 v102 = At<f32>((void*)v101, 0x3F0);
                                    Fn_710075517C(t83, v102);
                                    return Fn_710087F44C(self, a1, 0.0f);
                                }
                            }
                            tail40:;
                            {
                                u64 v103 = At<u64>((void*)t56, 0x0);
                                u64 v104 = At<u64>((void*)t56, 0x8);
                                self->mUnk6F80 = v104;
                                self->mUnk6F78 = v103;
                                At<u32>((void*)t0, 0x10) = 0x8;
                                m50 = (u64)(u64)self;
                                goto tail0;
                            }
                        }
                    }
                case 7:
                    {
                        u64 t84 = (u64)((u64)(u64)self + 0x6FB0ull);
                        u64 t85 = (u64)((u64)(u64)self + 0x70D0ull);
                        Fn_memcpy(t85, t84, 0x90);
                        u64 t86 = (u64)((u64)(u64)self + 0x71F0ull);
                        u64 t87 = (u64)((u64)(u64)self + 0x7040ull);
                        Fn_memcpy(t87, t86, 0x90);
                        u64 v105 = self->mUnk6FB8;
                        self->mUnk7048 = v105;
                        u64 v106 = self->mUnk6FC0;
                        self->mUnk7050 = v106;
                        u64 v107 = At<u64>(G_71013CE3CC, 0);
                        u64 v108 = At<u64>(G_71013CE3D4, 0);
                        At<u64>((void*)t87, 0x2C) = v107;
                        u64 v109 = self->mUnk6FD0;
                        At<u64>((void*)t87, 0x34) = v108;
                        self->mUnk7060 = v109;
                        u32 v110 = At<u32>((void*)t84, 0x28);
                        At<u32>((void*)t87, 0x28) = v110;
                        u32 v111 = At<u32>((void*)t84, 0x4C);
                        At<u32>((void*)t87, 0x4C) = v111;
                        u64 v112 = At<u64>((void*)t84, 0x44);
                        At<u64>((void*)t87, 0x44) = v112;
                        u64 t88 = (u64)((u64)(u64)self + 0x7294ull);
                        u64 v113 = self->mUnk30;
                        f32 v114 = At<f32>((void*)v113, 0x3F0);
                        Fn_710075517C(t88, v114);
                        return Fn_710087F44C(self, a1, 0.0f);
                    }
                case 8:
                    {
                        At<u8>(loc10, 0x0) = 0x0;
                        Floats3f r67 = Fn_710087EEC0(self, a1, (loc10 + 0x0));
                        u32 v115 = (u32)At<u8>(loc10, 0x0);
                        u64 t89 = (u64)((u64)(u64)self + 0x6FB0ull);
                        u32 t90 = (u32)(v115 << 1);
                        u64 t91 = (u64)((u64)(u64)self + 0x70D0ull);
                        Fn_memcpy(t91, t89, 0x90);
                        Floats4f r69 = Fn_710087EBF8(self, a1, 0x0, (u64)t90);
                        At<f32>((void*)t8, 0x0) = r69.f0;
                        u64 t92 = (u64)((u64)(u64)self + 0x71F0ull);
                        u64 t93 = (u64)((u64)(u64)self + 0x7160ull);
                        At<f32>((void*)t8, 0x4) = r69.f1;
                        u64 t94 = (u64)((t7 > 0x2u) ? t92 : t93);
                        At<f32>((void*)t8, 0x8) = r69.f2;
                        u64 t95 = (u64)((u64)(u64)self + 0x7040ull);
                        At<f32>((void*)t8, 0xC) = r69.f3;
                        At<f32>((void*)t8, 0x18) = r67.f0;
                        At<f32>((void*)t8, 0x1C) = r67.f1;
                        At<f32>((void*)t8, 0x20) = r67.f2;
                        Fn_memcpy(t95, t94, 0x90);
                        u64 v116 = At<u64>((void*)t8, 0x0);
                        u64 v117 = At<u64>((void*)t8, 0x8);
                        u32 v118 = At<u32>((void*)t8, 0x20);
                        self->mUnk7048 = v116;
                        u64 v119 = At<u64>((void*)t8, 0x18);
                        u64 v120 = At<u64>((void*)t91, 0x44);
                        self->mUnk7050 = v117;
                        At<u32>((void*)t95, 0x28) = v118;
                        At<u64>((void*)t95, 0x44) = v120;
                        self->mUnk7060 = v119;
                        u32 v121 = At<u32>((void*)t91, 0x4C);
                        At<u32>((void*)t95, 0x4C) = v121;
                        u64 v122 = self->mUnk30;
                        if (!(t7 < 0x3u)) {
                            f32 v123 = At<f32>((void*)v122, 0x3A4);
                            At<f32>((void*)t8, 0x10) = v123;
                            f32 v124 = At<f32>((void*)v122, 0x39C);
                            At<f32>((void*)t0, 0xC0) = v124;
                            f32 v125 = At<f32>((void*)v122, 0x3C4);
                            At<f32>((void*)t0, 0xE4) = v125;
                        }
                        u32 t96 = (u32)((t7 != 0x2u) ? 0x2u + 1 : 0x2u);
                        u32 t97 = (u32)((t7 != 0x1u) ? t96 : 0x0u + 1);
                        u32 t98 = (u32)((t7 == 0x0u) ? 0x0u : t97);
                        At<u32>((void*)t0, 0x14) = t98;
                        f32 v126 = At<f32>((void*)v122, 0x3F4);
                        u64 t99 = (u64)((u64)(u64)self + 0x729Cull);
                        Fn_710075517C(t99, v126);
                        u64 r72 = Fn_710087E688(self, a1, 0.0f);
                        m50 = r72;
                        goto tail0;
                    }
                case 9:
                    {
                        u64 t100 = (u64)((u64)(u64)self + 0x6FB0ull);
                        u64 t101 = (u64)((u64)(u64)self + 0x70D0ull);
                        Fn_memcpy(t101, t100, 0x90);
                        Floats3f r74 = Fn_Get880770(self, a1, 0x0);
                        At<f32>((void*)t8, 0x3C) = r74.f0;
                        u64 t102 = (u64)((u64)(u64)self + 0x71F0ull);
                        u64 t103 = (u64)((u64)(u64)self + 0x7160ull);
                        At<f32>((void*)t8, 0x40) = r74.f1;
                        u64 t104 = (u64)((t7 > 0x2u) ? t102 : t103);
                        At<f32>((void*)t8, 0x44) = r74.f2;
                        u64 t105 = (u64)((u64)(u64)self + 0x7040ull);
                        Fn_memcpy(t105, t104, 0x90);
                        u64 v127 = self->mUnk6FB8;
                        self->mUnk7048 = v127;
                        u64 v128 = self->mUnk6FC0;
                        u64 v129 = self->mUnk6FD0;
                        u32 v130 = At<u32>((void*)t100, 0x28);
                        u64 v131 = At<u64>((void*)t8, 0x3C);
                        self->mUnk7060 = v129;
                        At<u32>((void*)t105, 0x28) = v130;
                        At<u64>((void*)t105, 0x44) = v131;
                        self->mUnk7050 = v128;
                        u32 v132 = At<u32>((void*)t8, 0x44);
                        At<u32>((void*)t105, 0x4C) = v132;
                        u64 v133 = self->mUnk30;
                        if (!(t7 < 0x3u)) {
                            f32 v134 = At<f32>((void*)v133, 0x3C4);
                            At<f32>((void*)t8, 0x34) = v134;
                            f32 v135 = At<f32>((void*)v133, 0x3A4);
                            At<f32>((void*)t0, 0xC0) = v135;
                        }
                        u32 t106 = (u32)((t7 != 0x2u) ? 0x2u + 1 : 0x2u);
                        u32 t107 = (u32)((t7 != 0x1u) ? t106 : 0x0u + 1);
                        u32 t108 = (u32)((t7 == 0x0u) ? 0x0u : t107);
                        At<u32>((void*)t0, 0x14) = t108;
                        f32 v136 = At<f32>((void*)v133, 0x3F4);
                        u64 t109 = (u64)((u64)(u64)self + 0x729Cull);
                        Fn_710075517C(t109, v136);
                        return Fn_710087E688(self, a1, 0.0f);
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m50;
    }
}
