// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71019F840C __asm__("g_71019F840C");
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710038C92C(void*, void*, u64, f32) __asm__("Fn_710038C92C");
Pair2 Fn_71004028C8(u64, void*, void*, u32, void*, void*, void*, u64) __asm__("Fn_71004028C8");

struct Obj38C370 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x59C];
    u64 mUnk640;  // 0x640
};

u64 Fn_710038C370(Obj38C370* self, u8* a1) __asm__("Fn_710038C370");

// 0x710038C370
u64 Fn_710038C370(Obj38C370* self, u8* a1) {
    alignas(16) u8 loc20[0x90];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk10;
    u32 v1 = G_71019F840C;
    At<void*>(loc8, 0x10) = (loc20 + 0x50);
    At<u64>(loc20, 0x78) = 0x0;
    u64 v2 = At<u64>((void*)v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u32>(loc20, 0x70) = v1;
    u64 t0 = (u64)((u64)(u64)self + 0x11A4ull);
    At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc20, 0x58) = (u8*)v0 + 0x40;
    At<u64>(loc20, 0x88) = 0x0;
    At<u8>(loc20, 0x18) = 0x0;
    At<u32>(loc20, 0x80) = 0x7D3512D7;
    u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<void*>(loc20, 0x60) = self;
    At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<u64>(loc20, 0x28) = 0x0;
    At<u64>(loc20, 0x30) = 0x0;
    At<u64>(loc8, 0x0) = v2;
    At<u64>(loc8, 0x8) = t1;
    At<u64>(loc20, 0x38) = 0x0;
    At<u64>(loc20, 0x40) = 0x0;
    u64 m62;
    u64 m67;
    u64 m61;
    if ((u32)v3 == 0) {
        m62 = (u64)(u64)a1;
        m67 = t1;
        m61 = (u64)(u64)self;
    } else {
        Pair2 p0 = Fn_7100085A70((loc20 + 0x50), (loc8 + 0x0), t1, (loc20 + 0x0));
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v4 = At<u64>(loc8, 0x0);
        u64 v5 = At<u64>(loc8, 0x8);
        u64 m48;
        u64 m47;
        if (v4 == v5) {
            m48 = y0;
            m47 = r0;
        } else {
            u32 v6 = At<u32>(loc20, 0x48);
            u64 m38;
            u64 m37;
            if ((u32)(v6 + 0x1u) == 0) {
                m38 = y0;
                m37 = r0;
            } else {
                u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t3 = (u64)((u64)(u64)a1 + (t2 << 4));
                u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                u64 v7 = At<u64>((void*)t4, 0x0);
                u64 m29;
                u64 m28;
                if (v7 == 0) {
                    m29 = y0;
                    m28 = r0;
                } else {
                    u32 v8 = At<u32>((void*)v7, 0x18);
                    u64 m20;
                    u64 m19;
                    if (v8 != v6) {
                        m20 = y0;
                        m19 = r0;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                        u32 t5 = (u32)(v9 & 0x6u);
                        u64 m11;
                        u64 m10;
                        if (t5 != 0x2u) {
                            m11 = y0;
                            m10 = r0;
                        } else {
                            u64 v10 = At<u64>((void*)v7, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64))v11)(v7);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 m5;
                            u64 m4;
                            if ((u32)r1 != 0x7D3512D7u) {
                                m5 = y1;
                                m4 = r1;
                            } else {
                                Pair2 p2 = Fn_71004028C8(v7, a1, (u8*)self + 0x98, 0x0, (u8*)self + 0xA0, (u8*)self + 0x648, (u8*)self + 0xBF0, 0x0);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                m5 = y2;
                                m4 = r2;
                            }
                            m11 = m5;
                            m10 = m4;
                        }
                        m20 = m11;
                        m19 = m10;
                    }
                    m29 = m20;
                    m28 = m19;
                }
                m38 = m29;
                m37 = m28;
            }
            m48 = m38;
            m47 = m37;
        }
        m62 = m48;
        m67 = 0x0;
        m61 = m47;
    }
    u32 v12 = (u32)At<u8>((void*)t0, 0x90);
    f32 m76;
    if (v12 != 0) {
        m76 = 0.0f;
    } else {
        m76 = 15.0f;
    }
    u64 v13 = self->mUnk20;
    u64 v14 = At<u64>((void*)v13, 0xF0);
    u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
    u64 m88;
    if ((u32)v15 == 0) {
        u64 t6 = (u64)(v14 + (v15 << 2));
        u64 m77;
        if (v14 == t6) {
            m77 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v16 = At<u64>((void*)v13, 0xB0);
            u64 t7 = (u64)(v14 - v14);
            u64 t8 = (u64)(v16 + t7);
            m77 = t8;
        }
        m88 = m77;
    } else {
        u64 t9 = (u64)(v15 << 2);
        u64 m81;
        u64 l0 = v14;
        u64 l1 = t9;
        for (;;) {
            u32 v17 = At<u32>((void*)l0, 0x0);
            if (v17 == 0xD77368BBu) {
                u64 t10 = (u64)&((f32*)(v14))[v15];
                if ((u8*)l0 == (u8*)t10) {
                    m81 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v18 = At<u64>((void*)v13, 0xB0);
                    u64 t11 = (u64)(l0 - v14);
                    u64 t12 = (u64)(v18 + t11);
                    m81 = t12;
                    break;
                }
            } else {
                u64 t13 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t13;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m81 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m88 = m81;
    }
    u32 v19 = At<u32>((void*)m88, 0x0);
    u64 m185;
    f32 m184;
    if ((u32)(v19 + 0x1u) == 0) {
        m185 = m61;
        m184 = m76;
    } else {
        u64 t14 = (u64)((u64)v19 & 0x1FFFFull);
        u64 t15 = (u64)((u64)(u64)a1 + (t14 << 4));
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v20 = At<u64>((void*)t16, 0x0);
        u64 m161;
        f32 m160;
        if (v20 == 0) {
            m161 = m61;
            m160 = m76;
        } else {
            u32 v21 = At<u32>((void*)v20, 0x18);
            u64 m137;
            f32 m136;
            if (v21 != v19) {
                m137 = m61;
                m136 = m76;
            } else {
                u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                u32 t17 = (u32)(v22 & 0x6u);
                u64 m113;
                f32 m112;
                if (t17 != 0x2u) {
                    m113 = m61;
                    m112 = m76;
                } else {
                    u64 v23 = At<u64>((void*)v20, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    u64 r3 = ((u64 (*)(u64, u64, u64))v24)(v20, m62, m67);
                    u64 m101;
                    f32 m100;
                    if ((u32)r3 != 0xD77368BBu) {
                        m101 = r3;
                        m100 = m76;
                    } else {
                        u64 v25 = At<u64>((void*)v20, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x10);
                        u64 r4 = ((u64 (*)(u64))v26)(v20);
                        f32 m94;
                        if ((u32)r4 != 0xD77368BBu) {
                            m94 = m76;
                        } else {
                            u32 v27 = At<u32>((void*)v20, 0x6E8);
                            f32 t18 = (v27 == 0x0u) ? 0.0f : m76;
                            m94 = t18;
                        }
                        m101 = r4;
                        m100 = m94;
                    }
                    m113 = m101;
                    m112 = m100;
                }
                m137 = m113;
                m136 = m112;
            }
            m161 = m137;
            m160 = m136;
        }
        m185 = m161;
        m184 = m160;
    }
    At<u8>((void*)t0, 0x0) = 0x0;
    At<u64>(self, 0x11B8) = 0x7F7FFFFFFFFFFFFF;
    u64 v28 = (u64)(s32)self->mUnkA0;
    u64 m229;
    if ((u32)v28 != 0) {
        u64 t19 = (u64)((u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x2Cu);
        u64 t20 = (u64)((u64)(u64)self + 0x1198ull);
        u64 v29 = self->mUnk640;
        u64 m216;
        u64 l2 = m185;
        u64 l3 = (u64)(u64)(u8*)v29 + 0x10;
        u64 l4 = t19;
        for (;;) {
            f32 v30 = At<f32>(self, 0x11BC);
            f32 v31 = At<f32>((void*)l3, 0xC);
            u64 m208;
            if (!(v30 > v31)) {
                m208 = l2;
            } else {
                u64 r5 = Fn_710038C92C(self, a1, l3, m184);
                if (!((((u32)r5 >> 0) & 1) == 0)) {
                    f32 v32 = At<f32>((void*)l3, 0xC);
                    At<f32>(self, 0x11BC) = v32;
                    u64 v33 = At<u64>((void*)l3, 0x0);
                    u32 v34 = At<u32>((void*)l3, 0x8);
                    At<u64>((void*)t20, 0x0) = v33;
                    u32 v35 = (u32)At<u8>((void*)t0, 0x0);
                    At<u32>((void*)t20, 0x8) = v34;
                    if (!(v35 != 0)) {
                        At<u8>((void*)t0, 0x0) = 0x1;
                    }
                    u32 v36 = At<u32>((void*)l3, -0x8);
                    At<u32>(self, 0x11B8) = v36;
                }
                m208 = r5;
            }
            u64 t21 = (u64)(l4 - 0x2Cull);
            if (l4 == 0x2Cull) {
                m216 = m208;
                break;
            } else {
                u64 nl2 = m208;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x2C;
                u64 nl4 = t21;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m229 = m216;
    } else {
        m229 = m185;
    }
    return m229;
}
