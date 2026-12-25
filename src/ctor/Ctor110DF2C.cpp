// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFAB0[] __asm__("g_71013CFAB0");
extern u8 G_71013CFAB4[] __asm__("g_71013CFAB4");

struct Obj110DF2C {
    u8 mPad0[0x5C];
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x10];
    u64 mUnk70;  // 0x70
};

void Init110DF2C(Obj110DF2C* self, u64 a1, u8* a2);

// 0x710110DF2C
void Init110DF2C(Obj110DF2C* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x788);
    u64 v1 = At<u64>(a2, 0x790);
    u64 v2 = At<u64>(a2, 0x798);
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if (t0 == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 v4 = At<u64>((u8*)v1 + (u64)v3, 0x0);
            m0 = v4;
        }
        u64 r0 = ((u64 (*)(u64))m0)(t1);
        u64 v5 = self->mUnk70;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x38);
        u64 r1 = ((u64 (*)(u64))v7)(v5);
        if ((u32)r1 == 0) {
            u32 v8 = (u32)At<u8>(G_71013CFAB0, 0);
            u32 v9 = (u32)At<u8>((void*)r0, 0x54);
            u32 t3 = (u32)((v9 & ~(u32)0x3) | ((v8 >> 0) & 0x3));
            At<u8>((void*)r0, 0x54) = (u8)t3;
        } else {
            u32 v10 = self->mUnk5C;
            if ((u32)(v10 + 0x1u) == 0) {
            } else {
                u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u64 t6 = (u64)(t5) + 0x570160ull;
                u64 v11 = At<u64>((void*)t6, 0x0);
                if (v11 == 0) {
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    if (v12 != v10) {
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                        u32 t7 = (u32)(v13 & 0x6u);
                        if (t7 != 0x2u) {
                        } else {
                            u64 v14 = At<u64>((void*)v11, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u64 r2 = ((u64 (*)(u64))v15)(v11);
                            if (!((u32)r2 != 0xD0368513u)) {
                                f32 v16 = At<f32>((void*)v11, 0x1C4);
                                if (!(!(v16 > 0.0f))) {
                                    u32 v17 = (u32)At<u8>(G_71013CFAB4, 0);
                                    u32 v18 = (u32)At<u8>((void*)r0, 0x54);
                                    u32 t8 = (u32)((v18 & ~(u32)0x3) | ((v17 >> 0) & 0x3));
                                    At<u8>((void*)r0, 0x54) = (u8)t8;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 t9 = (u64)(v2 & 0x1ull);
        u64 t10 = (u64)(t9 | v1);
        u32 t11 = (u32)(((v2 != 0x0ull) ? t10 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            u64 t12 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m16;
            if (t9 == 0) {
                m16 = v1;
            } else {
                u64 v19 = At<u64>((void*)t12, 0x0);
                u64 t13 = (u64)(v19) + v1;
                u64 v20 = At<u64>((void*)t13, 0x0);
                m16 = v20;
            }
            u64 r3 = ((u64 (*)(u64))m16)(t12);
            u64 v21 = self->mUnk70;
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x38);
            u64 r4 = ((u64 (*)(u64))v23)(v21);
            if ((u32)r4 == 0) {
                u32 v24 = (u32)At<u8>(G_71013CFAB0, 0);
                u32 v25 = (u32)At<u8>((void*)r3, 0x54);
                u32 t14 = (u32)((v25 & ~(u32)0x3) | ((v24 >> 0) & 0x3));
                At<u8>((void*)r3, 0x54) = (u8)t14;
            } else {
                u32 v26 = self->mUnk5C;
                if ((u32)(v26 + 0x1u) == 0) {
                } else {
                    u64 t15 = (u64)((u64)v26 & 0x1FFFFull);
                    u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                    u64 t17 = (u64)(t16) + 0x570160ull;
                    u64 v27 = At<u64>((void*)t17, 0x0);
                    if (v27 == 0) {
                    } else {
                        u32 v28 = At<u32>((void*)v27, 0x18);
                        if (v28 != v26) {
                        } else {
                            u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                            u32 t18 = (u32)(v29 & 0x6u);
                            if (t18 != 0x2u) {
                            } else {
                                u64 v30 = At<u64>((void*)v27, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x10);
                                u64 r5 = ((u64 (*)(u64))v31)(v27);
                                if (!((u32)r5 != 0xD0368513u)) {
                                    f32 v32 = At<f32>((void*)v27, 0x1C4);
                                    if (!(!(v32 > 0.0f))) {
                                        u32 v33 = (u32)At<u8>(G_71013CFAB4, 0);
                                        u32 v34 = (u32)At<u8>((void*)r3, 0x54);
                                        u32 t19 = (u32)((v34 & ~(u32)0x3) | ((v33 >> 0) & 0x3));
                                        At<u8>((void*)r3, 0x54) = (u8)t19;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 v35 = At<u64>(a2, 0x7A0);
            if ((t11 != 0x0u) ? v35 == 0x0ull : 0) {
            } else {
                u64 t20 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m32;
                if (t9 == 0) {
                    m32 = v1;
                } else {
                    u64 v36 = At<u64>((void*)t20, 0x0);
                    u64 v37 = At<u64>((u8*)v1 + (u64)v36, 0x0);
                    m32 = v37;
                }
                u64 r6 = ((u64 (*)(u64))m32)(t20);
                u64 v38 = self->mUnk70;
                u64 v39 = At<u64>((void*)v38, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x38);
                u64 r7 = ((u64 (*)(u64))v40)(v38);
                if ((u32)r7 == 0) {
                    u32 v41 = (u32)At<u8>(G_71013CFAB0, 0);
                    u32 v42 = (u32)At<u8>((void*)r6, 0x54);
                    u32 t22 = (u32)((v42 & ~(u32)0x3) | ((v41 >> 0) & 0x3));
                    At<u8>((void*)r6, 0x54) = (u8)t22;
                } else {
                    u32 v43 = self->mUnk5C;
                    if ((u32)(v43 + 0x1u) == 0) {
                    } else {
                        u64 t23 = (u64)((u64)v43 & 0x1FFFFull);
                        u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
                        u64 t25 = (u64)(t24) + 0x570160ull;
                        u64 v44 = At<u64>((void*)t25, 0x0);
                        if (v44 == 0) {
                        } else {
                            u32 v45 = At<u32>((void*)v44, 0x18);
                            if (v45 != v43) {
                            } else {
                                u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                u32 t26 = (u32)(v46 & 0x6u);
                                if (t26 != 0x2u) {
                                } else {
                                    u64 v47 = At<u64>((void*)v44, 0x0);
                                    u64 v48 = At<u64>((void*)v47, 0x10);
                                    u64 r8 = ((u64 (*)(u64))v48)(v44);
                                    if (!((u32)r8 != 0xD0368513u)) {
                                        f32 v49 = At<f32>((void*)v44, 0x1C4);
                                        if (!(!(v49 > 0.0f))) {
                                            u32 v50 = (u32)At<u8>(G_71013CFAB4, 0);
                                            u32 v51 = (u32)At<u8>((void*)r6, 0x54);
                                            u32 t27 = (u32)((v51 & ~(u32)0x3) | ((v50 >> 0) & 0x3));
                                            At<u8>((void*)r6, 0x54) = (u8)t27;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
