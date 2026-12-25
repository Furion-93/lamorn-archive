// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003EBF8C(u64, u64, void*) __asm__("Fn_71003EBF8C");

struct Obj3EBE50 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get3EBE50(Obj3EBE50* self, u64 a1, u8* a2);

// 0x71003EBE50
u64 Get3EBE50(Obj3EBE50* self, u64 a1, u8* a2) {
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
        for (;;) {  // warm
            u64 t7 = (u64)(l1 - 0x4ull);  // warm 10
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
            u32 v5 = At<u32>((void*)l0, 0x0);  // warm 10
            if (v5 == 0x6CAA609Eu) {  // warm 10
                u64 t4 = (u64)(v2 + (v3 << 2));  // warm 10
                if (l0 == t4) {  // warm 10
                    m3 = (u64)(u64)G_71013CE3C0;  // warm 10
                    break;  // warm 10
                } else {
                    u64 v6 = At<u64>((void*)r0, 0xB0);  // warm 10
                    u64 t5 = (u64)(l0 - v2);  // warm 10
                    u64 t6 = (u64)(v6 + t5);  // warm 10
                    m3 = t6;  // warm 10
                    break;  // warm 10
                }
            } else {
                if (l1 != 0x4ull) {  // warm 10
                    u64 nl1 = t7;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    continue;  // warm 10
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;  // warm 10
                    break;  // warm 10
                }
            }
        }
        m9 = m3;
    }
    u32 v7 = At<u32>((void*)m9, 0x0);
    u64 m29;
    if ((u32)(v7 + 0x1u) == 0) {
        m29 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v8 = At<u64>((void*)t10, 0x0);
        u64 m26;
        if (v8 == 0) {
            m26 = 0x0;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            u64 m23;
            if (v9 != v7) {
                m23 = 0x0;
            } else {
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t11 = (u32)(v10 & 0x6u);
                u64 m20;
                if (t11 != 0x2u) {
                    m20 = 0x0;
                } else {
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u32 r1 = ((u32 (*)(u64))v12)(v8);
                    u64 m17;
                    if (r1 != 0x6CAA609Eu) {
                        m17 = 0x0;
                    } else {
                        u64 v13 = At<u64>((void*)v8, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u32 r2 = ((u32 (*)(u64))v14)(v8);
                        u64 m14;
                        if (r2 != 0x6CAA609Eu) {
                            m14 = 0x0;
                        } else {
                            u64 v15 = self->mUnk08;
                            u64 r3 = Fn_71003EBF8C(v8, a1, (u8*)v15 + 0x8);
                            u64 m13;
                            if (r3 == 0) {
                                m13 = r3;
                            } else {
                                u32 v16 = (u32)At<u8>((void*)r3, 0x38);
                                u32 t12 = (u32)((v16 != 0x0u) ? 1 : 0);
                                m13 = (u64)t12;
                            }
                            m14 = m13;
                        }
                        m17 = m14;
                    }
                    m20 = m17;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    return m29;
}
