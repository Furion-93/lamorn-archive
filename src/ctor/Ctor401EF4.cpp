// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_7100540590[] __asm__("g_7100540590");
extern u8 G_7101233CBC[] __asm__("g_7101233CBC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100191968(u64, u64, u32, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100191968");
Floats2f Fn_71003832C8(void*, u64) __asm__("Fn_71003832C8");
Floats2f Fn_7100402328(void*, u64) __asm__("Fn_7100402328");
void Fn_7100402528(u64, u64, void*) __asm__("Fn_7100402528");
Result Fn_71004025F8(void*, u64, u64) __asm__("Fn_71004025F8");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
void Fn_71007C7264(void*, u64) __asm__("Fn_71007C7264");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(void*, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj401EF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF20];
    f32 mUnkF48;  // 0xF48
    f32 mUnkF4C;  // 0xF4C
    u8 mPadF50[0x10];
    u32 mUnkF60;  // 0xF60
    u8 mPadF64[0x1688];
    u32 mUnk25EC;  // 0x25EC
};

u64 Fn_7100401EF4(Obj401EF4* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100401EF4");

// 0x7100401EF4
u64 Fn_7100401EF4(Obj401EF4* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc0[0x30];
    u64 v0 = self->mUnk20;
    u64 m49;
    if ((u32)a2 == 0x2u) {
        u64 r0 = Fn_FindEntity4EA1F0(v0, a1);  // count 400
        if (!(r0 == 0)) {  // count 400
            u32 v1 = At<u32>((void*)r0, 0x38);
            u32 t0 = (u32)(v1 - 0x1u);
            At<u32>((void*)r0, 0x38) = t0;
            u32 v2 = (u32)At<u8>((void*)r0, 0x3C);
            u64 t1 = (u64)((v2 == 0x0u) ? (u64)((u64)r0 + 0x40) : (u64)((u64)r0 + 0x188));
            u32 v3 = At<u32>((void*)t1, 0x0);
            u32 t2 = (u32)(v3 - 0x1u);
            At<u32>((void*)t1, 0x0) = t2;
        }
        m49 = r0;  // count 400
    } else {
        u64 m47;
        if ((u32)a2 == 0) {
            u64 t3 = (u64)((u64)(u64)self + 0x2692ull);
            At<u8>((void*)t3, 0x0) = 0x0;
            Fn_71007C7264(self, a1);
            u64 v4 = self->mUnk20;
            u64 r2 = Fn_FindEntity4EA1F0(v4, a1);
            u64 m45;
            if (r2 == 0) {
                m45 = r2;
            } else {
                u64 r3 = Fn_FindLinkedRecord666548(self, a1);
                if (!(r3 == 0)) {
                    new ((loc30 + 0x0)) Result(Fn_71004025F8(self, a1, r3));
                    u64 v5 = At<u64>(loc30, 0x0);
                    f32 v6 = At<f32>(loc30, 0x8);
                    At<u32>(loc0, 0xC) = 0x0;
                    f32 v7 = At<f32>(loc30, 0x18);
                    At<u32>(loc0, 0x1C) = 0x0;
                    At<u32>(loc0, 0x2C) = 0x0;
                    f32 v8 = At<f32>(loc30, 0x28);
                    At<u64>(loc0, 0x0) = v5;
                    u64 v9 = At<u64>(loc30, 0x10);
                    At<f32>(loc0, 0x8) = v6;
                    At<f32>(loc0, 0x18) = v7;
                    At<f32>(loc0, 0x28) = v8;
                    At<u64>(loc0, 0x10) = v9;
                    u64 v10 = At<u64>(loc30, 0x20);
                    At<u64>(loc0, 0x20) = v10;
                    Fn_7100402528(r2, a1, (loc0 + 0x0));
                    u64 v11 = self->mUnk20;
                    u64 v12 = At<u64>((void*)v11, 0xF0);
                    u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
                    u64 m11;
                    if ((u32)v13 == 0) {
                        u64 t4 = (u64)(v12 + (v13 << 2));
                        u64 m0;
                        if (v12 == t4) {
                            m0 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v14 = At<u64>((void*)v11, 0xB0);
                            u64 t5 = (u64)(v12 - v12);
                            u64 t6 = (u64)(v14 + t5);
                            m0 = t6;
                        }
                        m11 = m0;
                    } else {
                        u64 t7 = (u64)(v13 << 2);
                        u64 m4;
                        u64 l0 = v12;
                        u64 l1 = t7;
                        for (;;) {
                            u32 v15 = At<u32>((void*)l0, 0x0);
                            if (v15 == 0x3FFFCCB4u) {
                                u64 t8 = (u64)(v12 + (v13 << 2));
                                if (l0 == t8) {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v16 = At<u64>((void*)v11, 0xB0);
                                    u64 t9 = (u64)(l0 - v12);
                                    u64 t10 = (u64)(v16 + t9);
                                    m4 = t10;
                                    break;
                                }
                            } else {
                                u64 t11 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t11;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m11 = m4;
                    }
                    u32 v17 = At<u32>((void*)m11, 0x0);
                    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v17, 0x3FFFCCB4u);
                    if (ent0) {
                        u64 v18 = (u64)ent0;
                        At<u32>((void*)v18, 0x594) = 0x0;
                    }
                    Floats2f r7 = Fn_71003832C8(self, a1);
                    self->mUnkF48 = r7.f0;
                    self->mUnkF4C = r7.f1;
                    Fn_MotionOwner269CF0_ResetMotion(r3);
                }
                self->mUnkF60 = 0xFFFFFFFF;
                At<u16>((void*)t3, 0x1A) = 0x1;
                u64 r9 = Fn_FindEntity4EA0D0(v0, a1);
                if (!(r9 == 0)) {
                    u64 v23 = At<u64>((void*)r9, 0x208);
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    At<void*>((void*)v24, 0x728) = self;
                    At<void*>((void*)v24, 0x730) = G_7101233CBC;
                    At<u64>((void*)v24, 0x738) = 0x0;
                    At<u64>((void*)v24, 0x740) = 0x0;
                }
                At<void*>(loc30, 0x0) = self;
                At<void*>(loc30, 0x8) = G_7100540590;
                At<u64>(loc30, 0x10) = 0x0;
                At<u64>(loc30, 0x18) = 0x0;
                u64 r10 = Fn_71004EA2D4(r2, (loc30 + 0x0));
                m45 = r10;
            }
            m47 = m45;
        } else {
            m47 = (u64)(u64)self;
        }
        m49 = m47;
    }
    u64 v25 = At<u64>((void*)v0, 0xF0);
    u64 v26 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m60;
    if ((u32)v26 == 0) {
        u64 t16 = (u64)(v25 + (v26 << 2));
        u64 m51;
        if (v25 == t16) {
            m51 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v27 = At<u64>((void*)v0, 0xB0);
            u64 t17 = (u64)(v25 - v25);
            u64 t18 = (u64)(v27 + t17);
            m51 = t18;
        }
        m60 = m51;
    } else {
        u64 t19 = (u64)(v26 << 2);
        u64 m54;
        u64 l2 = v25;
        u64 l3 = t19;
        for (;;) {
            u32 v28 = At<u32>((void*)l2, 0x0);
            if (v28 == 0xE7D5ED8Bu) {
                u64 t20 = (u64)&((f32*)(v25))[v26];
                if (l2 == t20) {
                    m54 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v29 = At<u64>((void*)v0, 0xB0);
                    u64 t21 = (u64)(l2 - v25);
                    u64 t22 = (u64)(v29 + t21);
                    m54 = t22;
                    break;
                }
            } else {
                u64 t23 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t23;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m54 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m60 = m54;
    }
    u32 v30 = At<u32>((void*)m60, 0x0);
    u64 m90;
    if ((u32)(v30 + 0x1u) == 0) {
        m90 = m49;
    } else {
        u64 t24 = (u64)((u64)v30 & 0x1FFFFull);
        u64 t25 = (u64)((Stride<16>*)(u64)a1 + t24);
        u64 t26 = (u64)((u8*)t25) + 0x570160ull;
        u64 v31 = At<u64>((void*)t26, 0x0);
        u64 m86;
        if (v31 == 0) {
            m86 = m49;
        } else {
            u32 v32 = At<u32>((void*)v31, 0x18);
            u64 m82;
            if (v32 != v30) {
                m82 = m49;
            } else {
                u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                u32 t27 = (u32)(v33 & 0x6u);
                u64 m78;
                if (t27 != 0x2u) {
                    m78 = m49;
                } else {
                    u64 v34 = At<u64>((void*)v31, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x10);
                    u64 r11 = ((u64 (*)(u64))v35)(v31);
                    u64 m74;
                    if ((u32)r11 != 0xE7D5ED8Bu) {
                        m74 = r11;
                    } else {
                        u64 v36 = At<u64>((void*)v31, 0x208);
                        u64 v37 = At<u64>((void*)v36, 0x0);
                        Fn_7100191968(v37, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 v38 = At<u64>((void*)v31, 0x208);
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        Floats2f r13 = Fn_7100402328(self, a1);
                        u64 xj13_0 = JUNK_X(0);
                        f32 m66;
                        if ((u32)a2 == 0) {
                            u32 t28 = __builtin_bit_cast(u32, r13.f0);
                            u32 t29 = __builtin_bit_cast(u32, r13.f1);
                            u64 t30 = (u64)((u64)t28 | ((u64)t29 << 32));
                            At<u64>(self, 0xF64) = t30;
                            m66 = r13.f0;
                        } else {
                            f32 v41 = At<f32>(self, 0xF64);
                            f32 t31 = f0 * 4.0f;
                            f32 t32 = __builtin_fabsf(r13.f0 - v41);
                            f32 m64;
                            if (!(t31 >= t32)) {
                                f32 t33 = r13.f0 - v41;
                                f32 t34 = (t33 >= 0.0f) ? 1.0f : -1.0f;
                                f32 t35 = __builtin_elementwise_fma(t31, t34, v41);
                                At<f32>(self, 0xF64) = t35;
                                m64 = t35;
                            } else {
                                u32 t36 = __builtin_bit_cast(u32, r13.f0);
                                u32 t37 = __builtin_bit_cast(u32, r13.f1);
                                u64 t38 = (u64)((u64)t36 | ((u64)t37 << 32));
                                At<u64>(self, 0xF64) = t38;
                                m64 = r13.f0;
                            }
                            At<u32>(self, 0xF68) = 0x0;
                            m66 = m64;
                        }
                        u32 v42 = self->mUnk25EC;
                        u64 m72;
                        if ((u32)(v42 + 0x1u) == 0) {
                            m72 = xj13_0;
                        } else {
                            u32 v43 = (u32)At<u16>((void*)v40, 0x16);
                            u64 t39 = (u64)(v40 + (u64)v43);
                            u64 m70;
                            if (((v42 >> 31) & 1) != 0) {
                                u32 t40 = __builtin_bit_cast(u32, m66);
                                u64 r14 = Fn_RunOpsE56A68(t39, (u64)v42, (u64)t40);
                                m70 = r14;
                            } else {
                                u64 t41 = (u64)(((u64)v42 >> 21) & 0x7);
                                u64 t42 = (u64)((u64)v42 & 0x3Full);
                                u64 t43 = (u64)&((u64*)(t39))[t41];
                                u64 v44 = At<u64>((void*)t43, 0x30);
                                u64 t44 = (u64)&((u64*)(v44))[t42];
                                u64 v45 = At<u64>((void*)t44, 0x0);
                                u32 t45 = (u32)((v42 >> 6) & 0x3FF);
                                u64 t46 = (u64)&((f32*)(v45))[(u64)(u32)t45];
                                At<f32>((void*)t46, 0x4) = m66;
                                m70 = t39;
                            }
                            m72 = m70;
                        }
                        m74 = m72;
                    }
                    m78 = m74;
                }
                m82 = m78;
            }
            m86 = m82;
        }
        m90 = m86;
    }
    return m90;
}
