// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1216A18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1BA];
    u8 mUnk1E2;  // 0x1E2
};

u32 Fn_7101216A18(Obj1216A18* self, u64 a1) __asm__("Fn_7101216A18");

// 0x7101216A18
u32 Fn_7101216A18(Obj1216A18* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1E2;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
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
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x97EE0FEAu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    if (l1 != 0x4ull) {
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
        u32 m24;
        if ((u32)(v7 + 0x1u) == 0) {
            m24 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v8 = At<u64>((void*)t10, 0x0);
            u32 m22;
            if (v8 == 0) {
                m22 = 0x0;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u32 m20;
                if (v9 != v7) {
                    m20 = 0x0;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    u32 m18;
                    if (t11 != 0x2u) {
                        m18 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        u32 m16;
                        if (r0 != 0x97EE0FEAu) {
                            m16 = 0x0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r1 = ((u32 (*)(u64))v14)(v8);
                            u32 m15;
                            if (r1 != 0x97EE0FEAu) {
                                m15 = 0x0;
                            } else {
                                f32 v15 = At<f32>((void*)v8, 0x6DC);
                                f32 v16 = G_71013BE964;
                                u32 t12 = (u32)((v15 < v16) ? 1 : 0);
                                m15 = t12;
                            }
                            m16 = m15;
                        }
                        m18 = m16;
                    }
                    m20 = m18;
                }
                m22 = m20;
            }
            m24 = m22;
        }
        return m24;
    } else {
        return 0x0;
    }
}
