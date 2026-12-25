// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj3570D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x1C];
    f32 mUnk64;  // 0x64
};

u64 Init3570D0(Obj3570D0* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x71003570D0
u64 Init3570D0(Obj3570D0* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    u64 m145;
    if (!(f1 > 0.0f)) {
        m145 = (u64)(u64)self;
    } else {
        u32 v0 = self->mUnk38;
        u64 m138;
        if (v0 != 0x1u) {
            m138 = (u64)(u64)self;
        } else {
            f32 v1 = self->mUnk64;
            u64 v2 = self->mUnk30;
            f32 t0 = v1 + f1;
            self->mUnk64 = t0;
            f32 v3 = At<f32>((void*)v2, 0x38);
            u64 m131;
            if (t0 >= v3) {
                self->mUnk38 = 0x2;
                m131 = (u64)(u64)self;
            } else {
                u32 v4 = (u32)At<u8>((void*)v2, 0x3C);
                void* m6;
                if (v4 != 0) {
                    m6 = a2;
                } else {
                    u64 v5 = self->mUnk40;
                    f32 v6 = At<f32>(a2, 0x0);
                    f32 t1 = -(v6);
                    u64 v7 = At<u64>((void*)v5, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x40);
                    ((void (*)(u64, f32, f32))v8)(v5, t1, v3);
                    m6 = a2;
                }
                u64 v9 = self->mUnk40;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x38);
                ((void (*)(u64, f32, f32))v11)(v9, f0, JUNK_S(1));
                u64 v12 = self->mUnk40;
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x20);
                f32 r2 = ((f32 (*)(u64, f32))v14)(v12, f1);
                u64 xj2_0 = JUNK_X(0);
                f32 t2 = f0 - r2;
                f32 v15 = G_71013BEA00;
                f32 t3 = t2 / f1;
                f32 t4 = __builtin_fabsf(t3);
                At<f32>((void*)m6, 0x0) = t3;
                f32 m7;
                f32 m8;
                u32 m13;
                u64 m11;
                if (t4 < v15) {
                    u64 v16 = self->mUnk40;
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x58);
                    f32 r3 = ((f32 (*)(u64, f32, f32))v18)(v16, t4, v15);
                    u64 xj3_0 = JUNK_X(0);
                    f32 t5 = __builtin_fabsf(r3);
                    f32 v19 = G_71013BEEAC;
                    u32 t6 = (u32)((t5 < v19) ? 1 : 0);
                    m7 = t5;
                    m8 = v19;
                    m13 = t6;
                    m11 = xj3_0;
                } else {
                    m7 = t4;
                    m8 = v15;
                    m13 = 0x0;
                    m11 = xj2_0;
                }
                u64 v20 = self->mUnk30;
                u32 v21 = (u32)At<u8>((void*)v20, 0x3D);
                u32 m124;
                u64 m120;
                if (v21 != 0) {
                    u64 v22 = self->mUnk20;
                    u64 v23 = At<u64>((void*)v22, 0xF0);
                    u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                    u64 m25;
                    if ((u32)v24 == 0) {
                        u64 t7 = (u64)(v23 + (v24 << 2));
                        u64 m14;
                        if (v23 == t7) {
                            m14 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v25 = At<u64>((void*)v22, 0xB0);
                            u64 t8 = (u64)(v23 - v23);
                            u64 t9 = (u64)(v25 + t8);
                            m14 = t9;
                        }
                        m25 = m14;
                    } else {
                        u64 t10 = (u64)(v24 << 2);
                        u64 m18;
                        u64 l0 = v23;
                        u64 l1 = t10;
                        for (;;) {
                            u32 v26 = At<u32>((void*)l0, 0x0);
                            if (v26 == 0xD5DCB013u) {
                                u64 t11 = (u64)&((f32*)(v23))[v24];
                                if ((u8*)l0 == (u8*)t11) {
                                    m18 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v27 = At<u64>((void*)v22, 0xB0);
                                    u64 t12 = (u64)(l0 - v23);
                                    u64 t13 = (u64)(v27 + t12);
                                    m18 = t13;
                                    break;
                                }
                            } else {
                                u64 t14 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t14;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m18 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m25 = m18;
                    }
                    u32 v28 = At<u32>((void*)m25, 0x0);
                    u32 m114;
                    u64 m110;
                    if ((u32)(v28 + 0x1u) == 0) {
                        m114 = 0x0;
                        m110 = m11;
                    } else {
                        u64 t15 = (u64)((u64)v28 & 0x1FFFFull);
                        u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                        u64 v29 = At<u64>((void*)t17, 0x0);
                        u32 m104;
                        u64 m101;
                        if (v29 == 0) {
                            m104 = 0x0;
                            m101 = m11;
                        } else {
                            u32 v30 = At<u32>((void*)v29, 0x18);
                            u32 m95;
                            u64 m92;
                            if (v30 != v28) {
                                m95 = 0x0;
                                m92 = m11;
                            } else {
                                u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                u32 t18 = (u32)(v31 & 0x6u);
                                u32 m86;
                                u64 m83;
                                if (t18 != 0x2u) {
                                    m86 = 0x0;
                                    m83 = m11;
                                } else {
                                    u64 v32 = At<u64>((void*)v29, 0x0);
                                    u64 v33 = At<u64>((void*)v32, 0x10);
                                    u64 r4 = ((u64 (*)(u64, f32, f32))v33)(v29, m7, m8);
                                    u32 m77;
                                    u64 m74;
                                    if ((u32)r4 != 0xD5DCB013u) {
                                        m77 = 0x0;
                                        m74 = r4;
                                    } else {
                                        u64 v34 = At<u64>((void*)v29, 0x0);
                                        u64 v35 = At<u64>((void*)v34, 0x10);
                                        u64 r5 = ((u64 (*)(u64))v35)(v29);
                                        u32 m68;
                                        u64 m65;
                                        if ((u32)r5 != 0xD5DCB013u) {
                                            m68 = 0x0;
                                            m65 = r5;
                                        } else {
                                            f32 t19 = __builtin_elementwise_fma(-(t3), f1, f0);
                                            u32 v36 = At<u32>((void*)v29, 0xB4);
                                            void* m59;
                                            u64 m56;
                                            if ((u32)(v36 + 0x1u) == 0) {
                                                m59 = (u8*)v29 + 0x21C;
                                                m56 = r5;
                                            } else {
                                                u64 t20 = (u64)((u64)v36 & 0x1FFFFull);
                                                u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                                u64 v37 = At<u64>((void*)t22, 0x0);
                                                void* m51;
                                                u64 m49;
                                                if (v37 == 0) {
                                                    m51 = (u8*)v29 + 0x21C;
                                                    m49 = r5;
                                                } else {
                                                    u32 v38 = At<u32>((void*)v37, 0x18);
                                                    void* m44;
                                                    u64 m42;
                                                    if (v38 != v36) {
                                                        m44 = (u8*)v29 + 0x21C;
                                                        m42 = r5;
                                                    } else {
                                                        u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                                                        u32 t23 = (u32)(v39 & 0x6u);
                                                        void* m37;
                                                        u64 m35;
                                                        if (t23 != 0x2u) {
                                                            m37 = (u8*)v29 + 0x21C;
                                                            m35 = r5;
                                                        } else {
                                                            u64 v40 = At<u64>((void*)v37, 0x0);
                                                            u64 v41 = At<u64>((void*)v40, 0x10);
                                                            u64 r6 = ((u64 (*)(u64))v41)(v37);
                                                            void* m30;
                                                            if ((u32)r6 != 0x228A335Du) {
                                                                m30 = (u8*)v29 + 0x21C;
                                                            } else {
                                                                u32 v42 = (u32)At<u8>((void*)v37, 0x550);
                                                                void* m29;
                                                                if (v42 != 0) {
                                                                    m29 = (u8*)v29 + 0x218;
                                                                } else {
                                                                    m29 = (u8*)v29 + 0x21C;
                                                                }
                                                                m30 = m29;
                                                            }
                                                            m37 = m30;
                                                            m35 = r6;
                                                        }
                                                        m44 = m37;
                                                        m42 = m35;
                                                    }
                                                    m51 = m44;
                                                    m49 = m42;
                                                }
                                                m59 = m51;
                                                m56 = m49;
                                            }
                                            f32 t24 = t19 * t19;
                                            f32 v43 = At<f32>((void*)m59, 0x0);
                                            f32 t25 = __builtin_fabsf(t24);
                                            u32 t26 = (u32)((t25 < v43) ? 1 : 0);
                                            m68 = t26;
                                            m65 = m56;
                                        }
                                        m77 = m68;
                                        m74 = m65;
                                    }
                                    m86 = m77;
                                    m83 = m74;
                                }
                                m95 = m86;
                                m92 = m83;
                            }
                            m104 = m95;
                            m101 = m92;
                        }
                        m114 = m104;
                        m110 = m101;
                    }
                    m124 = m114;
                    m120 = m110;
                } else {
                    m124 = v21;
                    m120 = m11;
                }
                u32 t27 = (u32)(m13 | m124);
                if (t27 == 0x1u) {
                    self->mUnk38 = 0x2;
                }
                m131 = m120;
            }
            m138 = m131;
        }
        m145 = m138;
    }
    return m145;
}
