// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B3760(void*, void*, f32) __asm__("Fn_71001B3760");
void Fn_71002258D0(void*, void*, void*, u32, f32, f32, f32) __asm__("Fn_71002258D0");
u64 Fn_LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");
Result Fn_LookBasis1B3960(void*, void*) __asm__("_Z15LookBasis1B3960PK11Owner1B3960PK9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj62FF80 {
    u8 mData[1];
};

void Fn_710062FF80(Obj62FF80* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710062FF80");

// 0x710062FF80
void Fn_710062FF80(Obj62FF80* self, u8* a1, u8* a2, f32 f0) {
    // frame: entry sp - 0xA0
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x5148C30Eu) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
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
    void* m67;
    if ((u32)(v5 + 0x1u) == 0) {
        m67 = self;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)self + 0x570160))[t8];
        u64 v6 = At<u64>((void*)t10, 0x0);
        if (!(v6 == 0)) {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (!(v7 != v5)) {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                if (!(t11 != 0x2u)) {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    if (!((u32)r0 != 0x5148C30Eu)) {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        if (!((u32)r1 != 0x5148C30Eu)) {
                            f32 v13 = At<f32>((void*)v6, 0x36C);
                            u64 v14 = At<u64>((void*)v6, 0x30);
                            f32 v15 = At<f32>((void*)v6, 0x380);
                            u64 v16 = (u64)(s32)At<u32>(a1, 0xE8);
                            f32 t12 = v13 + -1.0f;
                            f32 v17 = At<f32>(G_71013BEEAC, 0);
                            u64 v18 = At<u64>(a1, 0xF0);
                            f32 t13 = __builtin_fabsf(t12);
                            f32 t14 = (t13 < v17) ? v15 : v13;
                            u64 m22;
                            if ((u32)v16 == 0) {
                                u64 t15 = (u64)(v18 + (v16 << 2));
                                u64 m13;
                                if (v18 == t15) {
                                    m13 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v19 = At<u64>(a1, 0xB0);
                                    u64 t16 = (u64)(v18 - v18);
                                    u64 t17 = (u64)(v19 + t16);
                                    m13 = t17;
                                }
                                m22 = m13;
                            } else {
                                u64 t18 = (u64)(v16 << 2);
                                u64 m16;
                                u64 l2 = v18;
                                u64 l3 = t18;
                                for (;;) {
                                    u32 v20 = At<u32>((void*)l2, 0x0);
                                    if (v20 == 0x97EE0FEAu) {
                                        u64 t19 = (u64)(v18 + (v16 << 2));
                                        if (l2 == t19) {
                                            m16 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v21 = At<u64>(a1, 0xB0);
                                            u64 t20 = (u64)(l2 - v18);
                                            u64 t21 = (u64)(v21 + t20);
                                            m16 = t21;
                                            break;
                                        }
                                    } else {
                                        u64 t22 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t22;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m16 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m22 = m16;
                            }
                            f32 v22 = At<f32>((void*)v6, 0x384);
                            u32 v23 = At<u32>((void*)m22, 0x0);
                            u32 m44;
                            u64 m41;
                            if ((u32)(v23 + 0x1u) == 0) {
                                m44 = 0x1;  // cold
                                m41 = r1;  // cold
                            } else {
                                u64 t23 = (u64)((u64)v23 & 0x1FFFFull);
                                u64 t25 = (u64)&((Elem10*)((u8*)self + 0x570160))[t23];
                                u64 v24 = At<u64>((void*)t25, 0x0);
                                u32 m40;
                                u64 m38;
                                if (v24 == 0) {
                                    m40 = 0x1;  // cold
                                    m38 = r1;  // cold
                                } else {
                                    u32 v25 = At<u32>((void*)v24, 0x18);
                                    u32 m37;
                                    u64 m35;
                                    if (v25 != v23) {
                                        m37 = 0x1;  // cold
                                        m35 = r1;  // cold
                                    } else {
                                        u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                        u32 t26 = (u32)(v26 & 0x6u);
                                        u32 m34;
                                        u64 m32;
                                        if (t26 != 0x2u) {
                                            m34 = 0x1;  // cold
                                            m32 = r1;  // cold
                                        } else {
                                            u64 v27 = At<u64>((void*)v24, 0x0);
                                            u64 v28 = At<u64>((void*)v27, 0x10);
                                            u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32))v28)(v24, v13, t13, v15, v17);
                                            u32 m31;
                                            u64 m29;
                                            if ((u32)r2 != 0x97EE0FEAu) {
                                                m31 = 0x1;  // cold
                                                m29 = r2;  // cold
                                            } else {
                                                u64 v29 = At<u64>((void*)v24, 0x0);
                                                u64 v30 = At<u64>((void*)v29, 0x10);
                                                u64 r3 = ((u64 (*)(u64))v30)(v24);
                                                u32 m28;
                                                u64 m26;
                                                if ((u32)r3 != 0x97EE0FEAu) {
                                                    m28 = 0x1;  // cold
                                                    m26 = r3;  // cold
                                                } else {
                                                    u64 r4 = Fn_LinkChecker_IsLinkReady(v24, self);
                                                    m28 = 0x0;
                                                    m26 = r4;
                                                }
                                                m31 = m28;
                                                m29 = m26;
                                            }
                                            m34 = m31;
                                            m32 = m29;
                                        }
                                        m37 = m34;
                                        m35 = m32;
                                    }
                                    m40 = m37;
                                    m38 = m35;
                                }
                                m44 = m40;
                                m41 = m38;
                            }
                            u32 t27 = (u32)(m44 | (u32)m41);
                            u32 t28 = (u32)(t27 & 0x1u);
                            Fn_71002258D0(G_71013BFA7C, (u8*)v14 + 0x68, a2, (u64)t28, f0, t14, v22);
                        }
                    }
                }
            }
        }
        m67 = self;
    }
    Floats3f r6 = Fn_71001B3760(m67, a1, f0);
    At<f32>(loc4, 0x0) = r6.f0;
    At<f32>(loc4, 0x4) = r6.f1;
    At<f32>(loc4, 0x8) = r6.f2;
    new ((loc10 + 0x0)) Result(Fn_LookBasis1B3960(a1, (loc4 + 0x0)));
    Fn_memcpy((u8*)a2 + 0xC, (loc10 + 0x0), 0x30);
}
