// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_710058EBA0(void*, void*, u64) __asm__("Fn_710058EBA0");
u64 Fn_Init58ECD8(void*, void*, f32) __asm__("_Z10Init58ECD8P9Obj58ECD8mf");

struct ObjCD2D8C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
};

u64 Fn_7100CD2D8C(ObjCD2D8C* self, u8* a1, f32 f0) __asm__("Fn_7100CD2D8C");

// 0x7100CD2D8C
u64 Fn_7100CD2D8C(ObjCD2D8C* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk94;
    f32 m32;
    u64 m33;
    if ((u32)(v0 + 0x1u) == 0) {
        m32 = 0.0f;
        m33 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        f32 m25;
        u64 m26;
        if (v1 == 0) {
            m25 = 0.0f;
            m26 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            f32 m18;
            u64 m19;
            if (v2 != v0) {
                m18 = 0.0f;
                m19 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                f32 m11;
                u64 m12;
                if (t3 != 0x2u) {
                    m11 = 0.0f;
                    m12 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    f32 m4;
                    u64 m5;
                    if ((u32)r0 != 0x91E6BDC4u) {
                        m4 = 0.0f;
                        m5 = r0;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x88);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x48);
                        f32 r1 = ((f32 (*)(u64, void*))v8)(v6, a1);
                        m4 = r1;
                        m5 = 0x0;
                    }
                    m11 = m4;
                    m12 = m5;
                }
                m18 = m11;
                m19 = m12;
            }
            m25 = m18;
            m26 = m19;
        }
        m32 = m25;
        m33 = m26;
    }
    u64 t4 = (u64)(a1) + 0x6F0268ull;
    u64 v9 = At<u64>((void*)t4, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x20);
    f32 m87;
    u64 m90;
    if (v10 == 0) {
        m87 = 0.0f;
        m90 = m33;
    } else {
        u64 v11 = At<u64>((void*)v10, 0xF0);
        u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
        u64 m46;
        if ((u32)v12 == 0) {
            u64 t5 = (u64)(v11 + (v12 << 2));
            u64 m35;
            if (v11 == t5) {
                m35 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v13 = At<u64>((void*)v10, 0xB0);
                u64 t6 = (u64)(v11 - v11);
                u64 t7 = (u64)(v13 + t6);
                m35 = t7;
            }
            m46 = m35;
        } else {
            u64 t8 = (u64)(v12 << 2);
            u64 m39;
            u64 l0 = v11;
            u64 l1 = t8;
            for (;;) {
                u32 v14 = At<u32>((void*)l0, 0x0);
                if (v14 == 0x8804838Au) {
                    u64 t9 = (u64)&((f32*)(v11))[v12];
                    if (l0 == t9) {
                        m39 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v15 = At<u64>((void*)v10, 0xB0);  // cold
                        u64 t10 = (u64)(l0 - v11);  // cold
                        u64 t11 = (u64)(v15 + t10);  // cold
                        m39 = t11;  // cold
                        break;  // cold
                    }
                } else {
                    u64 t12 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t12;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m39 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m46 = m39;
        }
        u32 v16 = At<u32>((void*)m46, 0x0);
        f32 m81;
        u64 m84;
        if ((u32)(v16 + 0x1u) == 0) {
            m81 = 0.0f;
            m84 = m33;
        } else {
            u64 t13 = (u64)((u64)v16 & 0x1FFFFull);
            u64 t14 = (u64)((u64)(u64)a1 + (t13 << 4));
            u64 t15 = (u64)((u8*)t14) + 0x570160ull;
            u64 v17 = At<u64>((void*)t15, 0x0);
            f32 m75;
            u64 m78;
            if (v17 == 0) {
                m75 = 0.0f;
                m78 = m33;
            } else {
                u32 v18 = At<u32>((void*)v17, 0x18);
                f32 m69;
                u64 m72;
                if (v18 != v16) {
                    m69 = 0.0f;
                    m72 = m33;
                } else {
                    u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                    u32 t16 = (u32)(v19 & 0x6u);
                    f32 m63;
                    u64 m66;
                    if (t16 != 0x2u) {
                        m63 = 0.0f;
                        m66 = m33;
                    } else {
                        u64 v20 = At<u64>((void*)v17, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x10);
                        u64 r2 = ((u64 (*)(u64))v21)(v17);
                        f32 m57;
                        u64 m60;
                        if ((u32)r2 != 0x8804838Au) {
                            m57 = 0.0f;
                            m60 = r2;
                        } else {
                            u64 v22 = At<u64>((void*)v17, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x10);
                            u64 r3 = ((u64 (*)(u64))v23)(v17);
                            f32 m55;
                            if ((u32)r3 != 0x8804838Au) {
                                m55 = 0.0f;
                            } else {
                                u64 v24 = self->mUnk20;
                                void* m50;
                                if (v24 != 0) {
                                    m50 = (u8*)v24 + 0x18;
                                } else {
                                    m50 = G_71013CE3C0;
                                }
                                u32 v25 = At<u32>((void*)m50, 0x0);
                                u32 v26 = At<u32>((void*)v17, 0xF0);
                                f32 m52;
                                if (v26 == v25) {
                                    u32 v27 = (u32)At<u8>((void*)v17, 0x104);
                                    f32 t17 = (v27 == 0x0u) ? 0.0f : 35.0f;
                                    m52 = t17;
                                } else {
                                    m52 = 0.0f;
                                }
                                m55 = m52;
                            }
                            m57 = m55;
                            m60 = r3;
                        }
                        m63 = m57;
                        m66 = m60;
                    }
                    m69 = m63;
                    m72 = m66;
                }
                m75 = m69;
                m78 = m72;
            }
            m81 = m75;
            m84 = m78;
        }
        m87 = m81;
        m90 = m84;
    }
    f32 t18 = m87 * f0;
    if (t18 > 0.0f) {
        u32 v28 = self->mUnk94;
        f32 r4 = Fn_710058EBA0(a1, self, (u64)v28);
        f32 t19 = t18 + r4;
        f32 t20 = m32 - t19;
        f32 t21 = (t20 >= 0.0f) ? t19 : m32;
        return Fn_Init58ECD8(self, a1, t21);
    } else {
        return m90;
    }
}
