// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710022D700(u64, void*, void*) __asm__("Fn_710022D700");
u64 Fn_7100277ED0(void*, void*, void*) __asm__("Fn_7100277ED0");
u64 Fn_CastEntity635B14(u64) __asm__("_Z16CastEntity635B14P10EntityBase");

struct ObjCFCF78 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x638];
    u64 mUnk660;  // 0x660
};

u64 Fn_7100CFCF78(ObjCFCF78* self, u8* a1, u8* a2) __asm__("Fn_7100CFCF78");

// 0x7100CFCF78
u64 Fn_7100CFCF78(ObjCFCF78* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xBCA078F7u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m109;
    if ((u32)(v6 + 0x1u) == 0) {
        m109 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m101;
        if (v7 == 0) {
            m101 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m93;
            if (v8 != v6) {
                m93 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m85;
                if (t11 != 0x2u) {
                    m85 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m77;
                    if ((u32)r0 != 0xBCA078F7u) {
                        m77 = r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        u64 m69;
                        if ((u32)r1 != 0xBCA078F7u) {
                            m69 = r1;
                        } else {
                            u64 v14 = self->mUnk20;
                            u64 v15 = At<u64>((void*)v14, 0xF0);
                            u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                            u64 m26;
                            if ((u32)v16 == 0) {
                                u64 t12 = (u64)(v15 + (v16 << 2));
                                u64 m15;
                                if (v15 == t12) {
                                    m15 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v17 = At<u64>((void*)v14, 0xB0);
                                    u64 t13 = (u64)(v15 - v15);
                                    u64 t14 = (u64)(v17 + t13);
                                    m15 = t14;
                                }
                                m26 = m15;
                            } else {
                                u64 t15 = (u64)(v16 << 2);
                                u64 m19;
                                u64 l2 = v15;
                                u64 l3 = t15;
                                for (;;) {
                                    u32 v18 = At<u32>((void*)l2, 0x0);
                                    if (v18 == 0xA60A6693u) {
                                        u64 t16 = (u64)(v15 + (v16 << 2));
                                        if (l2 == t16) {
                                            m19 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v19 = At<u64>((void*)v14, 0xB0);
                                            u64 t17 = (u64)(l2 - v15);
                                            u64 t18 = (u64)(v19 + t17);
                                            m19 = t18;
                                            break;
                                        }
                                    } else {
                                        u64 t19 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                            u64 nl3 = t19;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m19 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m26 = m19;
                            }
                            u32 v20 = At<u32>((void*)m26, 0x0);
                            u64 m61;
                            if ((u32)(v20 + 0x1u) != 0) {
                                u64 t20 = (u64)((u64)v20 & 0x1FFFFull);
                                u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                u64 v21 = At<u64>((void*)t22, 0x0);
                                u64 m33;
                                if (v21 == 0) {
                                    m33 = 0x0;
                                } else {
                                    u32 v22 = At<u32>((void*)v21, 0x18);
                                    u64 m31;
                                    if (v22 != v20) {
                                        m31 = 0x0;
                                    } else {
                                        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                        u32 t23 = (u32)(v23 & 0x6u);
                                        u64 m30;
                                        if (t23 != 0x2u) {
                                            m30 = 0x0;
                                        } else {
                                            m30 = v21;
                                        }
                                        m31 = m30;
                                    }
                                    m33 = m31;
                                }
                                u64 r2 = Fn_CastEntity635B14(m33);
                                u64 m53;
                                if (r2 == 0) {
                                    m53 = r2;
                                } else {
                                    f32 v24 = At<f32>((void*)v7, 0x2FC);
                                    f32 v25 = At<f32>((void*)v7, 0x334);
                                    f32 t24 = v24 * v25;
                                    f32 v26 = At<f32>((void*)v7, 0x300);
                                    f32 v27 = At<f32>((void*)v7, 0x338);
                                    u64 v28 = At<u64>(a2, 0x0);
                                    f32 t25 = v26 * v27;
                                    f32 v29 = At<f32>((void*)v7, 0x304);
                                    f32 v30 = At<f32>((void*)v7, 0x33C);
                                    f32 t26 = v29 * v30;
                                    f32 m43;
                                    if (v28 == 0) {
                                        m43 = 1.0f;
                                    } else {
                                        u32 v31 = At<u32>((void*)v28, 0x8);
                                        f32 m37;
                                        if (v31 != 0x33EA5CB6u) {
                                            f32 m36;
                                            if (v31 != 0xF4E73F72u) {
                                                m36 = 1.0f;
                                            } else {
                                                f32 v32 = At<f32>((void*)v28, 0xC);
                                                m36 = v32;
                                            }
                                            m37 = m36;
                                        } else {
                                            u64 v33 = self->mUnk660;
                                            u32 v34 = At<u32>((void*)v28, 0xC);
                                            u32 v35 = At<u32>((void*)v33, 0x0);
                                            At<u32>(loc4, 0x0) = v35;
                                            At<u32>(loc4, 0x4) = v34;
                                            u64 r3 = Fn_7100277ED0(a1, (loc4 + 0x0), (loc4 + 0x4));
                                            f32 t27 = __builtin_bit_cast(f32, (u32)r3);
                                            f32 t28 = ((u64)(r3 & 0xFF00000000ull) == 0) ? 0.0f : t27;
                                            m37 = t28;
                                        }
                                        m43 = m37;
                                    }
                                    f32 t29 = t24 * m43;
                                    f32 t30 = t25 * m43;
                                    f32 t31 = t26 * m43;
                                    At<f32>(loc4, 0x0) = t29;
                                    At<f32>(loc4, 0x4) = t30;
                                    At<f32>(loc4, 0x8) = t31;
                                    u64 r4 = Fn_710022D700(r2, a1, (loc4 + 0x0));
                                    m53 = r4;
                                }
                                m61 = m53;
                            } else {
                                m61 = r1;
                            }
                            m69 = m61;
                        }
                        m77 = m69;
                    }
                    m85 = m77;
                }
                m93 = m85;
            }
            m101 = m93;
        }
        m109 = m101;
    }
    return m109;
}
