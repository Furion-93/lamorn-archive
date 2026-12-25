// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101823908 __asm__("g_7101823908");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71018272A0 __asm__("g_71018272A0");
extern ENGINE_API u8 G_71018760F8[] __asm__("g_71018760F8");
u64 Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_7100AB5B3C(void*, void*, u64, void*, void*, u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32, u64) __asm__("Fn_7100AB5B3C");
u64 Fn_AssetRef_Get(void*, u64, void*, void*, u64, u64, u64, u64) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Pair2 Fn_memcpy(u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct Obj131D64 {
    u8 mPad0[0x688];
    u8 mUnk688;  // 0x688
    u8 mPad689[0x9CF];
    u64 mUnk1058;  // 0x1058
};

u64 Init131D64(Obj131D64* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6);

// 0x7100131D64
u64 Init131D64(Obj131D64* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6) {
    alignas(16) u8 frame[0x140];
    u64 v0 = (u64)(s32)At<u32>(a1, 0xD8);
    void* m73;
    u64 m71;
    if ((u32)v0 == 0) {
        m73 = self;
        m71 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0xE0);
        u32 t0 = (u32)((u32)a5 & 0xFFFFu);
        u64 t1 = (u64)(v0 << 4);
        void* m63;
        u64 m61;
        u64 l0 = t1;
        u64 l1 = (u64)((u64)v1 + 0x8);
        for (;;) {
            u32 v2 = (u32)At<u16>((void*)l1, -0x8);
            if (v2 == t0) {
                u64 v3 = At<u64>((void*)l1, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                if (v4 == 0) {
                    m63 = self;
                    m61 = (u64)(u64)self;
                    break;
                } else {
                    void* m52;
                    u64 m50;
                    u64 l2 = v4;
                    for (;;) {
                        u32 v5 = (u32)At<u8>((void*)l2, 0x2C);
                        if (v5 != 0) {
                            if ((u32)((u32)a4 + 0x1u) == 0) {
                                m52 = self;
                                m50 = (u64)(u64)self;
                                break;
                            } else {
                                u64 v6 = self->mUnk1058;
                                if (v6 == 0) {
                                    m52 = self;
                                    m50 = (u64)(u64)self;
                                    break;
                                } else {
                                    u32 v7 = (u32)self->mUnk688;
                                    if (v7 == 0) {
                                        m52 = self;
                                        m50 = (u64)(u64)self;
                                        break;
                                    } else {
                                        f32 v8 = At<f32>((void*)l2, 0x258);
                                        f32 v9 = At<f32>((void*)l2, 0x25C);
                                        u64 t2 = (u64)((u64)(u64)self + 0x1058ull);
                                        u32 v10 = At<u32>(a2, 0xCD4);
                                        u64 v11 = At<u64>(a1, 0x108);
                                        At<void*>(frame, 0x18) = (u8*)a2 + 0xCD8;
                                        u64 t3 = (u64)((u64)v10 << 3);
                                        u64 m6;
                                        u64 m5;
                                        if (v10 == 0) {
                                            m6 = (u64)v10;
                                            m5 = (u64)(u64)a1;
                                        } else {
                                            u64 v12 = At<u64>(frame, 0x18);
                                            At<u64>(frame, 0x10) = (u64)v10;
                                            Pair2 p0 = Fn_memcpy((u64)(u64)(frame + 0x24), v12, t3, (u64)((u64)self + 0x628), a4, t2);
                                            u64 r0 = p0.x;
                                            u64 y0 = p0.y;
                                            u64 v13 = At<u64>(frame, 0x10);
                                            m6 = v13;
                                            m5 = y0;
                                        }
                                        At<f32>(a2, 0xCD8) = v8;
                                        At<u32>(a2, 0xCD4) = 0x1;
                                        u32 v14 = (u32)At<u16>(a2, 0xCB8);
                                        At<f32>(a2, 0xCDC) = v9;
                                        u32 t4 = (u32)(v14 | 0x100u);
                                        At<u16>(a2, 0xCB8) = (u16)t4;
                                        u64 v15 = At<u64>(a6, 0x0);
                                        u32 v16 = At<u32>((void*)l2, 0x244);
                                        f32 v17 = At<f32>((void*)l2, 0x394);
                                        f32 v18 = At<f32>(a6, 0x8);
                                        f32 v19 = At<f32>(a6, 0xC);
                                        At<u64>(frame, 0x48) = v15;
                                        u32 v20 = At<u32>((void*)l2, 0x254);
                                        f32 t5 = v17 * v19;
                                        u32 t6 = (u32)((v16 == 0x2u) ? 0x5u : v20);
                                        u32 v21 = G_71018272A0;
                                        At<f32>(frame, 0x50) = v18;
                                        At<f32>(frame, 0x54) = t5;
                                        u64 m34;
                                        u32 m36;
                                        u64 m35;
                                        if (v21 != 0x1u) {
                                            m34 = (u64)((u64)l2 + 0x240);
                                            m36 = 0x0;
                                            m35 = m6;
                                        } else {
                                            u32 v22 = (u32)At<u8>(G_71018760F8, 0x18);
                                            u64 m27;
                                            u32 m29;
                                            u64 m28;
                                            if (v22 == 0) {
                                                m27 = (u64)((u64)l2 + 0x240);
                                                m29 = 0x0;
                                                m28 = m6;
                                            } else {
                                                u64 v23 = At<u64>(G_71018760F8, 0x10);
                                                u64 m23;
                                                u64 m21;
                                                u64 m22;
                                                if (v23 == 0) {
                                                    u32 v24 = (u32)At<u8>(G_71018760F8, 0x8);
                                                    At<void*>(frame, 0x10) = (u8*)l2 + 0x240;
                                                    u64 m17;
                                                    if (v24 == 0) {
                                                        m17 = 0x0;
                                                    } else {
                                                        u64 v25 = At<u64>(G_71018760F8, 0);
                                                        u64 t7 = __atomic_load_n((u64*)((u8*)v25 + 0x38), __ATOMIC_ACQUIRE);
                                                        u64 m13;
                                                        if (t7 == 0) {
                                                            m13 = 0x0;
                                                        } else {
                                                            u64 v26 = At<u64>((void*)t7, 0x0);
                                                            u64 m9;
                                                            if (v26 != 0) {
                                                                u64 r1 = Fn_AssetRef_Get(G_71018760F8, m5, (u8*)l2 + 0x240, (u8*)self + 0x628, JUNK_X(4), t2, JUNK_X(6), 0x0);
                                                                u64 v27 = At<u64>((void*)r1, 0x8);
                                                                u64 v28 = G_7101823908;
                                                                At<u64>((void*)v28, 0x10) = v27;
                                                                m9 = v27;
                                                            } else {
                                                                m9 = 0x0;
                                                            }
                                                            m13 = m9;
                                                        }
                                                        m17 = m13;
                                                    }
                                                    u64 v29 = At<u64>(frame, 0x10);
                                                    m23 = m17;
                                                    m21 = v29;
                                                    m22 = m6;
                                                } else {
                                                    m23 = v23;
                                                    m21 = (u64)((u64)l2 + 0x240);
                                                    m22 = m6;
                                                }
                                                u32 t8 = (u32)((m23 != 0x0ull) ? 1 : 0);
                                                m27 = m21;
                                                m29 = t8;
                                                m28 = m22;
                                            }
                                            m34 = m27;
                                            m36 = m29;
                                            m35 = m28;
                                        }
                                        At<u32>(frame, 0x0) = t6;
                                        Fn_7100AB5B3C(self, a2, m34, (u8*)self + 0x628, (u8*)self + 0x690, t2, (frame + 0x48), (u64)m36, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7), (u64)At<u32>(frame, 0x0));
                                        Floats4f r3 = Fn_RenderDrawContext_SetStates(a2, (u8*)a2 + 0x9B0);
                                        u64 v30 = (u64)(s8)At<u8>(a2, 0xC);
                                        u64 t9 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x2CCu);
                                        Fn_710004A820(t9, (u8*)v11 + 0x48, r3.f0, r3.f1, r3.f2, r3.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                        u64 v31 = (u64)(s8)At<u8>(a2, 0xC);
                                        u64 t10 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x2CCu);
                                        u64 r5 = Fn_710004A314(t10, (u8*)v11 + 0x18);
                                        u64 m43;
                                        if ((u32)m35 == 0) {
                                            m43 = r5;
                                        } else {
                                            u64 t11 = (u64)(s32)(u32)m35;
                                            Fn_memcpy((u64)(u64)(frame + 0x48), (u64)(u64)(frame + 0x24), t3, 0x0, 0x0, 0x0);
                                            u64 v32 = At<u64>(frame, 0x18);
                                            u64 t12 = (u64)(t11 << 3);
                                            u64 r7 = ((u64 (*)(u64, u64, u64, u64, u64, u64))Fn_memcpy)(v32, (u64)(u64)(frame + 0x48), t12, 0x0, 0x0, 0x0);
                                            m43 = r7;
                                        }
                                        u32 v33 = (u32)At<u16>(a2, 0xCB8);
                                        At<u32>(a2, 0xCD4) = (u32)m35;
                                        u32 t13 = (u32)(v33 | 0x100u);
                                        At<u16>(a2, 0xCB8) = (u16)t13;
                                        m52 = self;
                                        m50 = m43;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 v34 = At<u64>((void*)l2, 0x10);
                            if (v34 != 0) {
                                l2 = v34;
                                continue;
                            } else {
                                m52 = self;
                                m50 = (u64)(u64)self;
                                break;
                            }
                        }
                    }
                    m63 = m52;
                    m61 = m50;
                    break;
                }
            } else {
                u64 t14 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t14;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m63 = self;
                    m61 = (u64)(u64)self;
                    break;
                }
            }
        }
        m73 = m63;
        m71 = m61;
    }
    u64 v35 = At<u64>((void*)m73, 0x1060);
    u32 m75;
    u32 t16 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m75 = t16;
    u64 m80;
    if ((s32)m75 <= (s32)0x0u) {
        u64 v36 = At<u64>((void*)m73, 0x1060);
        u64 v37 = At<u64>((void*)v36, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x8);
        u64 r8 = ((u64 (*)(u64))v38)(v36);
        m80 = r8;
    } else {
        m80 = m71;
    }
    At<u64>((void*)m73, 0x1058) = 0x0;
    At<void*>((void*)m73, 0x1060) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    return m80;
}
