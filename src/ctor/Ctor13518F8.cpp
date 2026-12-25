// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");

struct Obj13518F8 {
    u8 mData[1];
};

u32 Get13518F8(Obj13518F8* self, u8* a1);

// 0x71013518F8
u32 Get13518F8(Obj13518F8* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    u64 m14;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        u64 m2;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
            m2 = t0;
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
            m2 = v2;
        }
        m9 = m0;
        m14 = m2;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 m8;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    m8 = t4;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    m8 = v4;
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
                    m8 = v1;
                    break;
                }
            }
        }
        m9 = m3;
        m14 = m8;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m126;
    u64 m127;
    if ((u32)(v5 + 0x1u) == 0) {
        m126 = 0x1;
        m127 = m14;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m103;
        u64 m104;
        if (v6 == 0) {
            m103 = 0x1;
            m104 = t9;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m81;
            u64 m82;
            if (v7 != v5) {
                m81 = 0x1;
                m82 = (u64)v7;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m59;
                u64 m60;
                if (t11 != 0x2u) {
                    m59 = 0x1;
                    m60 = (u64)v7;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u32 m37;
                    u64 m38;
                    if ((u32)r0 != 0x9007569Fu) {
                        m37 = 0x1;
                        m38 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        u32 m29;
                        u64 m30;
                        if ((u32)r1 != 0x9007569Fu) {
                            m29 = 0x1;
                            m30 = 0x0;
                        } else {
                            u64 t12 = (u64)((u8*)v6) + 0x266Cull;
                            u32 v13 = (u32)At<u8>((void*)t12, 0x0);
                            u32 m22;
                            if (v13 != 0) {
                                u32 v14 = At<u32>((void*)v6, 0xF50);
                                u32 t13 = (u32)((v14 != 0x2u) ? 1 : 0);
                                m22 = t13;
                            } else {
                                u64 r2 = Fn_71000EDDA0(v6, self);
                                u32 m15;
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    u32 v15 = At<u32>((void*)v6, 0xF50);
                                    u32 t14 = (u32)((v15 != 0x2u) ? 1 : 0);
                                    m15 = t14;
                                } else {
                                    m15 = 0x1;
                                }
                                m22 = m15;
                            }
                            m29 = 0x0;
                            m30 = (u64)m22;
                        }
                        m37 = m29;
                        m38 = m30;
                    }
                    m59 = m37;
                    m60 = m38;
                }
                m81 = m59;
                m82 = m60;
            }
            m103 = m81;
            m104 = m82;
        }
        m126 = m103;
        m127 = m104;
    }
    u32 t15 = (u32)(m126 | (u32)m127);
    u32 t16 = (u32)(t15 & 0x1u);
    return t16;
}
