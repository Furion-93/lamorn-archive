// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1083178 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get1083178(Obj1083178* self, u64 a1, u8* a2, u64 a3);

// 0x7101083178
u32 Get1083178(Obj1083178* self, u64 a1, u8* a2, u64 a3) {
    if ((u64)a3 == 0) {
        return 0x0;
    } else {
        u64 v0 = At<u64>(a2, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u64 r0 = ((u64 (*)(void*))v1)(a2);
        u64 v2 = At<u64>((void*)r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)r0, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x87CF06DFu) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if ((u8*)l0 == (u8*)t4) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)r0, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    if (l1 != 0x4ull) {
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
        u32 v7 = At<u32>((void*)m9, 0x0);
        u32 m27;
        if ((u32)(v7 + 0x1u) == 0) {
            m27 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v8 = At<u64>((void*)t10, 0x0);
            u32 m24;
            if (v8 == 0) {
                m24 = 0x0;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u32 m21;
                if (v9 != v7) {
                    m21 = 0x0;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    u32 m18;
                    if (t11 != 0x2u) {
                        m18 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r1 = ((u32 (*)(u64))v12)(v8);
                        u32 m15;
                        if (r1 != 0x87CF06DFu) {
                            m15 = 0x0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r2 = ((u32 (*)(u64))v14)(v8);
                            u32 m13;
                            if (r2 != 0x87CF06DFu) {
                                m13 = 0x0;
                            } else {
                                f32 v15 = At<f32>((void*)v8, 0x128);
                                f32 t12 = __builtin_fabsf(v15);
                                f32 v16 = G_71013BEEAC;
                                f32 v17 = At<f32>((void*)v8, 0x124);
                                u64 v18 = self->mUnk08;
                                f32 t13 = (t12 < v16) ? v17 : 0.0f;
                                f32 v19 = At<f32>((void*)v18, 0x8);
                                u32 t14 = (u32)((t13 >= v19) ? 1 : 0);
                                m13 = t14;
                            }
                            m15 = m13;
                        }
                        m18 = m15;
                    }
                    m21 = m18;
                }
                m24 = m21;
            }
            m27 = m24;
        }
        return m27;
    }
}
