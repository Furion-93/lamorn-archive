// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710029613C(u64, void*, void*, void*, f32) __asm__("Fn_710029613C");

struct Obj295F18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init295F18(Obj295F18* self, u8* a1, f32 f0);

// 0x7100295F18
u64 Init295F18(Obj295F18* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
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
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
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
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    void* m48;
    u64 m46;
    if ((u32)(v6 + 0x1u) == 0) {
        m48 = a1;
        m46 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        void* m41;
        u64 m39;
        if (v7 == 0) {
            m41 = a1;
            m39 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            void* m34;
            u64 m32;
            if (v8 != v6) {
                m34 = a1;
                m32 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                void* m27;
                u64 m25;
                if (t11 != 0x2u) {
                    m27 = a1;
                    m25 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    void* m20;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m20 = a1;
                    } else {
                        u64 t12 = (u64)(a1) + 0x6F02B8ull;
                        u64 v12 = At<u64>((void*)t12, 0x0);
                        if (!(v12 == 0)) {
                            u32 v13 = At<u32>((void*)v7, 0x140);
                            if (!((u32)(v13 + 0x1u) == 0)) {
                                u64 t13 = (u64)((u64)v13 & 0x7FFull);
                                u64 t14 = (u64)&((u64*)(v12))[t13];
                                u64 v14 = At<u64>((void*)t14, 0x10);
                                if (!(v14 == 0)) {
                                    u32 v15 = At<u32>((void*)v14, 0x0);
                                    if (!(v15 != v13)) {
                                        u64 v16 = At<u64>((void*)v14, 0x84);
                                        At<u64>(frame, 0x0) = v16;
                                        u32 v17 = At<u32>((void*)v14, 0x8C);
                                        At<u32>(frame, 0x8) = v17;
                                    }
                                }
                            }
                        }
                        m20 = a1;
                    }
                    m27 = m20;
                    m25 = r0;
                }
                m34 = m27;
                m32 = m25;
            }
            m41 = m34;
            m39 = m32;
        }
        m48 = m41;
        m46 = m39;
    }
    u64 v18 = At<u64>((void*)v0, 0xF0);
    u64 v19 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m58;
    if ((u32)v19 == 0) {
        u64 t15 = (u64)(v18 + (v19 << 2));
        u64 m49;
        if (v18 == t15) {
            m49 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v20 = At<u64>((void*)v0, 0xB0);
            u64 t16 = (u64)(v18 - v18);
            u64 t17 = (u64)(v20 + t16);
            m49 = t17;
        }
        m58 = m49;
    } else {
        u64 t18 = (u64)(v19 << 2);
        u64 m52;
        u64 l2 = v18;
        u64 l3 = t18;
        for (;;) {
            u32 v21 = At<u32>((void*)l2, 0x0);
            if (v21 == 0x647EFCCAu) {
                u64 t19 = (u64)(v18 + (v19 << 2));
                if ((u8*)l2 == (u8*)t19) {
                    m52 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v22 = At<u64>((void*)v0, 0xB0);
                    u64 t20 = (u64)(l2 - v18);
                    u64 t21 = (u64)(v22 + t20);
                    m52 = t21;
                    break;
                }
            } else {
                u64 t22 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t22;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m52 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m58 = m52;
    }
    u32 v23 = At<u32>((void*)m58, 0x0);
    u64 m90;
    if ((u32)(v23 + 0x1u) == 0) {
        m90 = m46;
    } else {
        u64 t23 = (u64)((u64)v23 & 0x1FFFFull);
        u64 t24 = (u64)((u64)(u64)m48 + (t23 << 4));
        u64 t25 = (u64)((u8*)t24) + 0x570160ull;
        u64 v24 = At<u64>((void*)t25, 0x0);
        u64 m84;
        if (v24 == 0) {
            m84 = m46;
        } else {
            u32 v25 = At<u32>((void*)v24, 0x18);
            u64 m78;
            if (v25 != v23) {
                m78 = m46;
            } else {
                u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                u32 t26 = (u32)(v26 & 0x6u);
                u64 m72;
                if (t26 != 0x2u) {
                    m72 = m46;
                } else {
                    u64 v27 = At<u64>((void*)v24, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x10);
                    u64 r1 = ((u64 (*)(u64))v28)(v24);
                    u64 m66;
                    if ((u32)r1 != 0x647EFCCAu) {
                        m66 = r1;
                    } else {
                        u64 r2 = Fn_710029613C(v24, m48, (frame + 0x0), (frame + 0x0), f0);
                        m66 = r2;
                    }
                    m72 = m66;
                }
                m78 = m72;
            }
            m84 = m78;
        }
        m90 = m84;
    }
    return m90;
}
