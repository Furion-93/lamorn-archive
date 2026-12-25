// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj25C96C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xEC];
    u32 mUnk114;  // 0x114
    u8 mPad118[0xE9];
    u8 mUnk201;  // 0x201
};

u32 Get25C96C(Obj25C96C* self, u8* a1);

// 0x710025C96C
u32 Get25C96C(Obj25C96C* self, u8* a1) {
    u32 v0 = self->mUnk114;
    u32 m67;
    u32 m65;
    u64 m66;
    if (v0 == 0x3u) {
        m67 = 0x3;  // cold
        m65 = 0x0;  // cold
        m66 = 0x1;  // cold
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x3FFFCCB4u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        u64 m55;
        if ((u32)(v7 + 0x1u) == 0) {
            m55 = 0x0;  // cold
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v8 = At<u64>((void*)t10, 0x0);
            u64 m47;
            if (v8 == 0) {
                m47 = 0x0;  // cold
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m39;
                if (v9 != v7) {
                    m39 = 0x0;  // cold
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    u64 m31;
                    if (t11 != 0x2u) {
                        m31 = 0x0;  // cold
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        u64 m23;
                        if ((u32)r0 != 0x3FFFCCB4u) {
                            m23 = 0x0;  // cold
                        } else {
                            u64 t12 = (u64)(a1) + 0x6F0298ull;
                            u64 v13 = At<u64>((void*)t12, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x8);
                            u64 v15 = At<u64>((void*)v14, 0x188);
                            u64 m21;
                            if (v15 != 0) {
                                u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x1D0);  // cold
                                u32 m20;  // cold
                                if ((u32)v16 == 0) {  // cold
                                    m20 = 0x0;  // cold
                                } else {
                                    u64 v17 = At<u64>((void*)v15, 0x1D8);  // cold
                                    u64 t13 = (u64)(v16 << 4);  // cold
                                    u32 m17;  // cold
                                    u64 l2 = t13;  // cold
                                    u64 l3 = v17;  // cold
                                    for (;;) {  // cold
                                        u64 v18 = At<u64>((void*)l3, 0x0);  // cold
                                        u32 v19 = At<u32>((void*)v18, 0x8);  // cold
                                        if (v19 == 0x4Eu) {  // cold
                                            u32 v20 = (u32)At<u8>((void*)v18, 0x1A8);  // cold
                                            u32 t14 = (u32)((v20 != 0x0u) ? 1 : 0);  // cold
                                            m17 = t14;  // cold
                                            break;
                                        } else {
                                            u64 t15 = (u64)(l2 - 0x10ull);  // cold
                                            if (l2 != 0x10ull) {  // cold
                                                u64 nl2 = t15;  // cold
                                                u64 nl3 = (u64)((u64)l3 + 0x10);  // cold
                                                l2 = nl2;  // cold
                                                l3 = nl3;  // cold
                                                continue;
                                            } else {
                                                m17 = 0x0;  // cold
                                                break;
                                            }
                                        }
                                    }
                                    m20 = m17;  // cold
                                }
                                m21 = (u64)m20;  // cold
                            } else {
                                m21 = v15;
                            }
                            m23 = m21;
                        }
                        m31 = m23;
                    }
                    m39 = m31;
                }
                m47 = m39;
            }
            m55 = m47;
        }
        u32 v21 = self->mUnk114;
        u32 m58;
        u32 m57;
        if (v21 == 0x2u) {
            u32 v22 = (u32)self->mUnk201;  // cold
            u32 t16 = (u32)((v22 == 0x0u) ? 1 : 0);  // cold
            m58 = 0x2;  // cold
            m57 = t16;  // cold
        } else {
            u32 m56;
            if (v21 == 0x1u) {
                m56 = 0x1;  // cold
            } else {
                m56 = 0x0;
            }
            m58 = v21;
            m57 = m56;
        }
        m67 = m58;
        m65 = m57;
        m66 = m55;
    }
    u32 t17 = (u32)((m67 != 0x5u) ? m65 : 0x0u + 1);
    u32 t18 = (u32)((u32)m66 | t17);
    return t18;
}
