// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101A37C60[] __asm__("g_7101A37C60");
extern u8 G_7101A37C68[] __asm__("g_7101A37C68") __attribute__((aligned(8)));
u64 Fn_710074FEE8(u64, void*, u64, u32, u32, u32, u64) __asm__("Fn_710074FEE8");
void Fn_710081852C(u64, void*, u64) __asm__("Fn_710081852C");
void Fn_710098DEC8(void*, void*, u64) __asm__("Fn_710098DEC8");
void Fn_Owner8267BC_Link(u64, void*, u64) __asm__("_ZN11Owner8267BC4LinkEP11EntityWorldm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj74FCA8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA70];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x5B0];
    u32 mUnk1058;  // 0x1058
};

u64 Init74FCA8(Obj74FCA8* self, u8* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);

// 0x710074FCA8
u64 Init74FCA8(Obj74FCA8* self, u8* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    u8 t0 = __atomic_load_n((u8*)(G_7101A37C68), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101A37C68);  // cold
        if (!((u32)r0 == 0)) {  // cold
            At<u64>(G_7101A37C60, 0) = 0xFFFFFFFFFFFFFFFF;  // cold
            Fn___cxa_guard_release(G_7101A37C68);  // cold
        }
    }
    u64 v0 = At<u64>(G_7101A37C60, 0);
    u32 v1 = self->mUnkA98;
    u64 m85;
    if (v1 == 0) {
        m85 = v0;
    } else {
        u64 v2 = self->mUnkAA0;
        u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)a5 * (u64)(s64)(s32)0x8Cu);
        u32 v3 = At<u32>((void*)t1, 0x7C);
        u64 m79;
        if ((u32)(v3 + 0x1u) == 0) {
            m79 = v0;
        } else {
            u64 t2 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
            u64 v4 = At<u64>((void*)t4, 0x0);
            u64 m73;
            if (v4 == 0) {
                m73 = v0;
            } else {
                u32 v5 = At<u32>((void*)v4, 0x18);
                u64 m68;
                if (v5 != v3) {
                    m68 = v0;
                } else {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t5 = (u32)(v6 & 0x6u);
                    u64 m63;
                    if (t5 != 0x2u) {
                        m63 = v0;
                    } else {
                        u64 v7 = At<u64>((void*)v4, 0x20);
                        u64 m58;
                        if (v7 == 0) {
                            m58 = v0;
                        } else {
                            u64 v8 = At<u64>((void*)v7, 0xF0);
                            u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                            u64 m24;
                            if ((u32)v9 == 0) {
                                u64 t6 = (u64)(v8 + (v9 << 2));
                                u64 m13;
                                if (v8 == t6) {
                                    m13 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v10 = At<u64>((void*)v7, 0xB0);
                                    u64 t7 = (u64)(v8 - v8);
                                    u64 t8 = (u64)(v10 + t7);
                                    m13 = t8;
                                }
                                m24 = m13;
                            } else {
                                u64 t9 = (u64)(v9 << 2);
                                u64 m17;
                                u64 l0 = v8;
                                u64 l1 = t9;
                                for (;;) {
                                    u64 t13 = (u64)(l1 - 0x4ull);
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u32 v11 = At<u32>((void*)l0, 0x0);
                                    if (v11 == 0x77E8FA5Cu) {
                                        u64 t10 = (u64)&((f32*)(v8))[v9];
                                        if (l0 == t10) {
                                            m17 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v12 = At<u64>((void*)v7, 0xB0);  // cold
                                            u64 t11 = (u64)(l0 - v8);  // cold
                                            u64 t12 = (u64)(v12 + t11);  // cold
                                            m17 = t12;  // cold
                                            break;  // cold
                                        }
                                    } else {
                                        if (l1 != 0x4ull) {
                                            u64 nl1 = t13;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m17 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m24 = m17;
                            }
                            u32 v13 = At<u32>((void*)m24, 0x0);
                            u64 m53;
                            if ((u32)(v13 + 0x1u) == 0) {
                                m53 = v0;
                            } else {
                                u64 t14 = (u64)((u64)v13 & 0x1FFFFull);
                                u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                                u64 v14 = At<u64>((void*)t16, 0x0);
                                u64 m49;
                                if (v14 == 0) {
                                    m49 = v0;
                                } else {
                                    u32 v15 = At<u32>((void*)v14, 0x18);
                                    u64 m45;
                                    if (v15 != v13) {
                                        m45 = v0;
                                    } else {
                                        u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                                        u32 t17 = (u32)(v16 & 0x6u);
                                        u64 m41;
                                        if (t17 != 0x2u) {
                                            m41 = v0;
                                        } else {
                                            u32 v17 = At<u32>((void*)v14, 0xDBC);
                                            u32 t18 = (u32)(v16 & 0xF8u);
                                            u32 t19 = (u32)(v17 & 0x8000u);
                                            u64 m37;
                                            if ((t18 == 0xD8u) ? t19 != 0x0u : 1) {
                                                m37 = v0;
                                            } else {
                                                u32 v18 = self->mUnk1058;
                                                u64 t20 = (u64)((u64)v18 & 0x1FFFFull);
                                                u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                                u64 v19 = At<u64>((void*)t22, 0x0);
                                                u64 v20 = At<u64>((void*)v19, 0x0);
                                                u64 v21 = At<u64>((void*)v20, 0x10);
                                                ((void (*)(u64))v21)(v19);
                                                u64 v22 = self->mUnk20;
                                                u64 v23 = At<u64>((void*)v22, 0x90);
                                                u64 r3 = Fn_710074FEE8(v19, a1, v23, (u64)(u32)a2, (u64)(u32)a3, (u64)(u32)a4, v14);
                                                u64 t23 = (u64)(r3 & 0xFFFFFFFFull);
                                                if (t23 != 0xFFFFFFFFull) {
                                                    Fn_Owner8267BC_Link(v14, a1, t23);  // warm 1
                                                    if (!((((u32)a6 >> 0) & 1) == 0)) {  // warm 1
                                                        Fn_710081852C(v19, a1, t23);  // warm 1
                                                        Fn_710098DEC8(self, a1, t23);  // warm 1
                                                    }
                                                }
                                                m37 = r3;
                                            }
                                            m41 = m37;
                                        }
                                        m45 = m41;
                                    }
                                    m49 = m45;
                                }
                                m53 = m49;
                            }
                            m58 = m53;
                        }
                        m63 = m58;
                    }
                    m68 = m63;
                }
                m73 = m68;
            }
            m79 = m73;
        }
        m85 = m79;
    }
    return m85;
}
