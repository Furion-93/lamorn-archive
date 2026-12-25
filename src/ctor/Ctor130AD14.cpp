// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj130AD14 {
    u8 mData[1];
};

u32 Fn_710130AD14(Obj130AD14* self, u8* a1) __asm__("Fn_710130AD14");

// 0x710130AD14
u32 Fn_710130AD14(Obj130AD14* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m50;
    if (v1 == 0) {
        m50 = 0x0;  // cold
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;  // cold
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x7BC4824Bu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t8;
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
        u32 m44;
        if ((u32)(v7 + 0x1u) == 0) {
            m44 = 0x0;  // cold
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v8 = At<u64>((void*)t11, 0x0);
            u32 m38;
            if (v8 == 0) {
                m38 = 0x0;  // cold
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u32 m32;
                if (v9 != v7) {
                    m32 = 0x0;  // cold
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    u32 m26;
                    if (t12 != 0x2u) {
                        m26 = 0x0;  // cold
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        u32 m20;
                        if ((u32)r0 != 0x7BC4824Bu) {
                            m20 = 0x0;  // cold
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r1 = ((u64 (*)(u64))v14)(v8);
                            u32 m15;
                            if ((u32)r1 != 0x7BC4824Bu) {
                                m15 = 0x0;  // cold
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v8, 0x664);
                                u32 t13 = (u32)((v15 != 0x0u) ? 1 : 0);
                                m15 = t13;
                            }
                            m20 = m15;
                        }
                        m26 = m20;
                    }
                    m32 = m26;
                }
                m38 = m32;
            }
            m44 = m38;
        }
        m50 = m44;
    }
    return m50;
}
