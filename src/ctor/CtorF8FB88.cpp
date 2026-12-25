// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Result Fn_71000EB320(u64, void*, void*, f32) __asm__("Fn_71000EB320");
Result Fn_71005D0060(u64, void*) __asm__("Fn_71005D0060");
void Fn_7100AC2E5C(void*, u64) __asm__("Fn_7100AC2E5C");
void Fn_7100B49268(void*, u64, f32, f32, f32) __asm__("Fn_7100B49268");
void Fn_7100F8FE28(void*, u64) __asm__("Fn_7100F8FE28");

struct ObjF8FB88 {
    u8 mPad0[0x98];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x29];
    u8 mUnkC9;  // 0xC9
    u8 mPadCA[0x1];
    u8 mUnkCB;  // 0xCB
};

void InitF8FB88(ObjF8FB88* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x7100F8FB88
void InitF8FB88(ObjF8FB88* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc5C[0x4];
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(a4, 0x24);
    if (v0 == 0) {
        f32 v1 = At<f32>(a4, 0xC);
        f32 v2 = At<f32>(G_71013BEEAC, 0);
        f32 t0 = __builtin_fabsf(v1);
        if (!(t0 < v2)) {
            u64 v3 = At<u64>(a3, 0x140);
            u64 v4 = (u64)(s32)At<u32>(a3, 0xA0);
            u64 t1 = (u64)&((f32*)(v3))[v4];
            u64 m6;
            if ((s32)(u32)v4 < (s32)0x1u) {
                m6 = v3;
            } else {
                u64 t2 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                u64 m0;
                u64 l0 = v3;
                u64 l1 = t2;
                for (;;) {
                    u64 t3 = (u64)(l1 >> 1);
                    u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t5 = (u64)(l1 + t4);
                    u64 t6 = (u64)&((f32*)(l0))[t3];
                    u32 v5 = At<u32>((void*)t6, 0x0);
                    u64 t7 = (u64)((v5 < 0x8E3F9FA5u) ? t5 : t3);
                    u64 t8 = (u64)((v5 < 0x8E3F9FA5u) ? (u64)((u64)t6 + 0x4) : l0);
                    if ((s64)t7 > (s64)0x0ull) {
                        u64 nl0 = t8;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t8;
                        break;
                    }
                }
                m6 = m0;
            }
            u32 m15;
            if ((u8*)t1 == (u8*)m6) {
                m15 = 0x0;
            } else {
                u32 v6 = At<u32>((void*)m6, 0x0);
                u32 m12;
                if (v6 <= 0x8E3F9FA5u) {
                    u64 v7 = At<u64>(a3, 0x188);
                    u32 m9;
                    if (v7 == 0) {
                        m9 = 0x0;
                    } else {
                        u64 t9 = (u64)(m6 - v3);
                        u64 t10 = (u64)((s64)t9 >> 2);
                        u64 t11 = (u64)((u8*)v7) + t10;
                        u32 v8 = (u32)At<u8>((void*)t11, 0x0);
                        u32 t12 = (u32)((v8 != 0x0u) ? 1 : 0);
                        m9 = t12;
                    }
                    m12 = m9;
                } else {
                    m12 = 0x0;
                }
                m15 = m12;
            }
            u64 m22;
            if ((s32)(u32)v4 < (s32)0x1u) {
                m22 = v3;
            } else {
                u64 t13 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                u64 m16;
                u64 l2 = v3;
                u64 l3 = t13;
                for (;;) {
                    u64 t14 = (u64)(l3 >> 1);
                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t16 = (u64)(l3 + t15);
                    u64 t17 = (u64)&((f32*)(l2))[t14];
                    u32 v9 = At<u32>((void*)t17, 0x0);
                    u64 t18 = (u64)((v9 < 0x12D934F4u) ? t16 : t14);
                    u64 t19 = (u64)((v9 < 0x12D934F4u) ? (u64)((u64)t17 + 0x4) : l2);
                    if ((s64)t18 > (s64)0x0ull) {
                        u64 nl2 = t19;
                        u64 nl3 = t18;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m16 = t19;
                        break;
                    }
                }
                m22 = m16;
            }
            u32 m31;
            if (t1 == m22) {
                m31 = 0x0;
            } else {
                u32 v10 = At<u32>((void*)m22, 0x0);
                u32 m28;
                if (v10 <= 0x12D934F4u) {
                    u64 v11 = At<u64>(a3, 0x188);
                    u32 m25;
                    if (v11 == 0) {
                        m25 = 0x0;
                    } else {
                        u64 t20 = (u64)(m22 - v3);
                        u64 t21 = (u64)((s64)t20 >> 2);
                        u64 t22 = (u64)((u8*)v11) + t21;
                        u32 v12 = (u32)At<u8>((void*)t22, 0x0);
                        u32 t23 = (u32)((v12 != 0x0u) ? 1 : 0);
                        m25 = t23;
                    }
                    m28 = m25;
                } else {
                    m28 = 0x0;
                }
                m31 = m28;
            }
            u64 m38;
            if ((s32)(u32)v4 < (s32)0x1u) {
                m38 = v3;
            } else {
                u64 t24 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                u64 m32;
                u64 l4 = v3;
                u64 l5 = t24;
                for (;;) {
                    u64 t25 = (u64)(l5 >> 1);
                    u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t27 = (u64)(l5 + t26);
                    u64 t28 = (u64)&((f32*)(l4))[t25];
                    u32 v13 = At<u32>((void*)t28, 0x0);
                    u64 t29 = (u64)((v13 < 0xF1735348u) ? t27 : t25);
                    u64 t30 = (u64)((v13 < 0xF1735348u) ? (u64)((u64)t28 + 0x4) : l4);
                    if ((s64)t29 > (s64)0x0ull) {
                        u64 nl4 = t30;
                        u64 nl5 = t29;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m32 = t30;
                        break;
                    }
                }
                m38 = m32;
            }
            void* m99;
            if (t1 == m38) {
                u32 v14 = (u32)self->mUnkC9;
                if (v14 == 0) {
                    u32 t31 = (u32)(m15 | m31);
                    if (!(t31 != 0x1u)) {
                        Fn_7100AC2E5C(self, a1);
                    }
                } else {
                    u64 v15 = self->mUnk98;
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x20);
                    u64 r1 = ((u64 (*)(u64, void*, f32, f32))v17)(v15, (u8*)a3 + 0x8C, t0, v2);
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        u32 t32 = (u32)(m15 | m31);
                        if (!(t32 != 0x1u)) {
                            Fn_7100AC2E5C(self, a1);
                        }
                    } else {
                        self->mUnkCB = 0x1;
                        Fn_7100B49268(self, a1, 0.0f, 0.0f, 0.0f);
                    }
                }
                m99 = self;
            } else {
                u32 v18 = At<u32>((void*)m38, 0x0);
                void* m96;
                if (v18 <= 0xF1735348u) {
                    u64 v19 = At<u64>(a3, 0x188);
                    void* m81;
                    if (v19 == 0) {
                        u32 v20 = (u32)self->mUnkC9;
                        if (v20 == 0) {
                            u32 t33 = (u32)(m15 | m31);
                            if (!(t33 != 0x1u)) {
                                Fn_7100AC2E5C(self, a1);
                            }
                        } else {
                            u64 v21 = self->mUnk98;
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x20);
                            u64 r5 = ((u64 (*)(u64, void*, f32, f32))v23)(v21, (u8*)a3 + 0x8C, t0, v2);
                            if ((((u32)r5 >> 0) & 1) == 0) {
                                u32 t34 = (u32)(m15 | m31);
                                if (!(t34 != 0x1u)) {
                                    Fn_7100AC2E5C(self, a1);
                                }
                            } else {
                                self->mUnkCB = 0x1;
                                Fn_7100B49268(self, a1, 0.0f, 0.0f, 0.0f);
                            }
                        }
                        m81 = self;
                    } else {
                        u64 t35 = (u64)(m38 - v3);
                        u64 t36 = (u64)((s64)t35 >> 2);
                        u64 t37 = (u64)((u8*)v19) + t36;
                        u32 v24 = (u32)At<u8>((void*)t37, 0x0);
                        void* m78;
                        if (v24 == 0) {
                            u32 v25 = (u32)self->mUnkC9;
                            if (v25 == 0) {
                                u32 t38 = (u32)(m15 | m31);
                                if (!(t38 != 0x1u)) {
                                    Fn_7100AC2E5C(self, a1);
                                }
                            } else {
                                u64 v26 = self->mUnk98;
                                u64 v27 = At<u64>((void*)v26, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x20);
                                u64 r9 = ((u64 (*)(u64, void*, f32, f32))v28)(v26, (u8*)a3 + 0x8C, t0, v2);
                                if ((((u32)r9 >> 0) & 1) == 0) {
                                    u32 t39 = (u32)(m15 | m31);
                                    if (!(t39 != 0x1u)) {
                                        Fn_7100AC2E5C(self, a1);
                                    }
                                } else {
                                    self->mUnkCB = 0x1;
                                    Fn_7100B49268(self, a1, 0.0f, 0.0f, 0.0f);
                                }
                            }
                            m78 = self;
                        } else {
                            Fn_7100F8FE28(self, a1);
                            m78 = self;
                        }
                        m81 = m78;
                    }
                    m96 = m81;
                } else {
                    u32 v29 = (u32)self->mUnkC9;
                    if (v29 == 0) {
                        u32 t40 = (u32)(m15 | m31);
                        if (!(t40 != 0x1u)) {
                            Fn_7100AC2E5C(self, a1);
                        }
                    } else {
                        u64 v30 = self->mUnk98;
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x20);
                        u64 r14 = ((u64 (*)(u64, void*, f32, f32))v32)(v30, (u8*)a3 + 0x8C, t0, v2);
                        if ((((u32)r14 >> 0) & 1) == 0) {
                            u32 t41 = (u32)(m15 | m31);
                            if (!(t41 != 0x1u)) {
                                Fn_7100AC2E5C(self, a1);
                            }
                        } else {
                            self->mUnkCB = 0x1;
                            Fn_7100B49268(self, a1, 0.0f, 0.0f, 0.0f);
                        }
                    }
                    m96 = self;
                }
                m99 = m96;
            }
            u32 v33 = (u32)At<u8>((void*)m99, 0xC9);
            if (!(v33 == 0)) {
                u32 v34 = At<u32>(a4, 0x1C);
                if (!(v34 != 0x2u)) {
                    new ((loc10 + 0x0)) Result(Fn_71005D0060(a1, m99));
                    f32 v35 = At<f32>(loc10, 0xC);
                    f32 v36 = At<f32>(loc10, 0x1C);
                    At<f32>(loc4, 0x0) = v35;
                    At<f32>(loc4, 0x4) = v36;
                    f32 v37 = At<f32>(loc10, 0x2C);
                    u64 v38 = At<u64>((void*)m99, 0x30);
                    u64 v39 = At<u64>((void*)m99, 0x20);
                    At<f32>(loc4, 0x8) = v37;
                    new ((loc5C + 0x0)) Result(Fn_71000EB320(v39, (loc4 + 0x0), (u8*)v38 + 0x710, 1.0f));
                    u32 v40 = At<u32>(loc5C, 0x0);
                    At<u32>((void*)m99, 0xBC) = v40;
                }
            }
        }
        return;
    } else {
        return;
    }
}
