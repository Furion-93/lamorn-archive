// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100230C20(void*, u64, u64, u64) __asm__("Fn_7100230C20");

struct Obj5E48A0 {
    u8 mData[1];
};

u64 Fn_71005E48A0(Obj5E48A0* self, u64 a1, u64 a2) __asm__("Fn_71005E48A0");

// 0x71005E48A0
u64 Fn_71005E48A0(Obj5E48A0* self, u64 a1, u64 a2) {
    u64 r0 = Fn_7100230C20(self, a1, a2, 0x5DA15903);
    u64 m35;
    if (r0 == 0) {
        m35 = 0x0;  // cold
    } else {
        u64 v0 = At<u64>((void*)r0, 0xF0);
        u64 v1 = (u64)(s32)At<u32>((void*)r0, 0xE8);
        u64 m9;
        if ((u32)v1 == 0) {
            u64 t0 = (u64)(v0 + (v1 << 2));  // cold
            u64 m0;  // cold
            if (v0 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // cold
                u64 v2 = At<u64>((void*)r0, 0xB0);
                u64 t1 = (u64)(v0 - v0);
                u64 t2 = (u64)(v2 + t1);
                m0 = t2;
            }
            m9 = m0;  // cold
        } else {
            u64 t3 = (u64)(v1 << 2);
            u64 m3;
            u64 l0 = v0;
            u64 l1 = t3;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x76025BB8u) {
                    u64 t4 = (u64)&((f32*)(v0))[v1];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v4 = At<u64>((void*)r0, 0xB0);
                        u64 t5 = (u64)(l0 - v0);
                        u64 t6 = (u64)(v4 + t5);
                        m3 = t6;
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
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>((void*)m9, 0x0);
        u64 m32;
        if ((u32)(v5 + 0x1u) == 0) {
            m32 = 0x0;  // cold
        } else {
            u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v6 = At<u64>((void*)t10, 0x0);
            u64 m29;
            if (v6 == 0) {
                m29 = 0x0;  // cold
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                u64 m26;
                if (v7 != v5) {
                    m26 = 0x0;  // cold
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t11 = (u32)(v8 & 0x6u);
                    u64 m23;
                    if (t11 != 0x2u) {
                        m23 = 0x0;  // cold
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        u32 r1 = ((u32 (*)(u64))v10)(v6);
                        u64 m20;
                        if ((u32)r1 != 0x76025BB8u) {
                            m20 = 0x0;  // cold
                        } else {
                            u64 v11 = At<u64>((void*)v6, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x10);
                            u64 r2 = ((u64 (*)(u64))v12)(v6);
                            u64 m13;
                            if ((u32)r2 != 0x76025BB8u) {
                                m13 = 0x0;  // cold
                            } else {
                                m13 = v6;
                            }
                            m20 = m13;
                        }
                        m23 = m20;
                    }
                    m26 = m23;
                }
                m29 = m26;
            }
            m32 = m29;
        }
        m35 = m32;
    }
    return m35;
}
