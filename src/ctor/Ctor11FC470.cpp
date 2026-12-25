// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj11FC470 {
    u8 mData[1];
};

u32 Get11FC470(Obj11FC470* self, u8* a1);

// 0x71011FC470
u32 Get11FC470(Obj11FC470* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m143;
    if (v1 == 0) {
        m143 = v0;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m9;
        u64 m14;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            u64 m2;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;
                m2 = t1;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
                m2 = v4;
            }
            m9 = m0;
            m14 = m2;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m3;
            u64 m8;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x91E6BDC4u) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if ((u8*)l0 == (u8*)t5) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        m8 = t5;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m3 = t7;
                        m8 = v6;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        m8 = v3;
                        break;
                    }
                }
            }
            m9 = m3;
            m14 = m8;
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        u32 m118;
        u64 m119;
        if ((u32)(v7 + 0x1u) == 0) {
            m118 = 0x0;
            m119 = m14;
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v8 = At<u64>((void*)t11, 0x0);
            u32 m95;
            u64 m96;
            if (v8 == 0) {
                m95 = 0x0;
                m96 = t10;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u32 m73;
                u64 m74;
                if (v9 != v7) {
                    m73 = 0x0;
                    m74 = (u64)v9;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    u32 m51;
                    u64 m52;
                    if (t12 != 0x2u) {
                        m51 = 0x0;
                        m52 = (u64)v9;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        u32 m29;
                        u64 m30;
                        if (r0 != 0x91E6BDC4u) {
                            m29 = 0x0;
                            m30 = 0x0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r1 = ((u32 (*)(u64))v14)(v8);
                            u32 m21;
                            u64 m22;
                            if (r1 != 0x91E6BDC4u) {
                                m21 = 0x0;
                                m22 = 0x0;
                            } else {
                                u64 v15 = At<u64>((void*)v8, 0x88);
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x78);
                                f32 r2 = ((f32 (*)(u64, void*))v17)(v15, a1);
                                f32 t13 = __builtin_fabsf(r2);
                                f32 v18 = At<f32>(G_71013BEEAC, 0);
                                u32 t14 = (u32)((t13 < v18) ? 1 : 0);
                                m21 = 0x1;
                                m22 = (u64)t14;
                            }
                            m29 = m21;
                            m30 = m22;
                        }
                        m51 = m29;
                        m52 = m30;
                    }
                    m73 = m51;
                    m74 = m52;
                }
                m95 = m73;
                m96 = m74;
            }
            m118 = m95;
            m119 = m96;
        }
        u32 t15 = (u32)(m118 & (u32)m119);
        u32 t16 = (u32)(t15 ^ 0x1u);
        m143 = (u64)t16;
    }
    u32 t17 = (u32)((v1 == 0x0ull) ? 1 : 0);
    u32 t18 = (u32)(t17 | (u32)m143);
    u32 t19 = (u32)(t18 & 0x1u);
    return t19;
}
