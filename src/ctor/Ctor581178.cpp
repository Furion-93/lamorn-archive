// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj581178 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100581178(Obj581178* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100581178");

// 0x7100581178
u64 Fn_7100581178(Obj581178* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>((void*)v1, 0x88);
    u64 v3 = At<u64>((void*)v2, 0x38);
    u64 v4 = At<u64>((void*)v3, 0x60);
    u64 m47;
    if (v4 == 0) {
        m47 = (u64)(u64)self;  // cold
    } else {
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 m44;
        if (v5 == 0) {
            m44 = (u64)(u64)self;
        } else {
            u64 m41;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = a2;
            u64 l11 = v5;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v6 = self->mUnk20;
                void* m0;
                if (v6 != 0) {
                    m0 = (u8*)v6 + 0x18;
                } else {
                    m0 = G_71013CE3C0;
                }
                u64 v7 = At<u64>((void*)l11, 0x20);
                u32 v8 = At<u32>((void*)m0, 0x0);
                u64 t0 = (u64)((v7 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v7 + 0x18));
                u32 v9 = At<u32>((void*)t0, 0x0);
                u64 m39;
                u64 m40;
                if (v8 == v9) {
                    m39 = l8;
                    m40 = l9;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0xF0);
                    u64 v11 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                    u64 m11;
                    if ((u32)v11 == 0) {
                        u64 t1 = (u64)(v10 + (v11 << 2));
                        u64 m1;
                        if (v10 == t1) {
                            m1 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v12 = At<u64>((void*)v7, 0xB0);
                            u64 t2 = (u64)(v10 - v10);
                            u64 t3 = (u64)(v12 + t2);
                            m1 = t3;
                        }
                        m11 = m1;
                    } else {
                        u64 t4 = (u64)(v11 << 2);
                        u64 m7;
                        u64 l17 = v10;
                        u64 l18 = t4;
                        for (;;) {
                            u32 v13 = At<u32>((void*)l17, 0x0);
                            if (v13 == 0xA3FE9467u) {
                                u64 t5 = (u64)(v10 + (v11 << 2));
                                if (l17 == t5) {
                                    m7 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v14 = At<u64>((void*)v7, 0xB0);
                                    u64 t6 = (u64)(l17 - v10);
                                    u64 t7 = (u64)(v14 + t6);
                                    m7 = t7;
                                    break;
                                }
                            } else {
                                u64 t8 = (u64)(l18 - 0x4ull);
                                if (l18 != 0x4ull) {
                                    u64 nl17 = (u64)((u64)l17 + 0x4);
                                    u64 nl18 = t8;
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    m7 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m11 = m7;
                    }
                    u32 v15 = At<u32>((void*)m11, 0x0);
                    u64 m37;
                    u64 m38;
                    u64 m34;
                    u64 m35;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v15);
                    if (!ent0) {
                        m34 = l8;
                        m35 = l9;
                    } else {
                        u64 m31;
                        u64 m32;
                        u64 m28;
                        u64 m29;
                        u64 v16 = (u64)ent0;
                        u64 v19 = At<u64>((void*)v16, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x10);
                        Pair2 p0 = ((Pair2 (*)(u64))v20)(v16);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u64 m25;
                        u64 m26;
                        if ((u32)r0 != 0xA3FE9467u) {
                            m25 = r0;
                            m26 = y0;
                        } else {
                            u64 v21 = self->mUnk20;
                            void* m13;
                            if (v21 != 0) {
                                m13 = (u8*)v21 + 0x18;
                            } else {
                                m13 = G_71013CE3C0;
                            }
                            u64 v22 = (u64)(s32)At<u32>((void*)v16, 0x38);
                            u64 m22;
                            u64 m23;
                            if ((u32)v22 == 0) {
                                m22 = r0;
                                m23 = y0;
                            } else {
                                u64 v23 = At<u64>((void*)v16, 0x40);
                                u64 t13 = (u64)(v23 + (v22 << 5));
                                u32 v24 = At<u32>((void*)m13, 0x0);
                                u64 m20;
                                u64 m21;
                                u64 l19 = v23;
                                for (;;) {
                                    u64 v25 = At<u64>((void*)l19, 0x0);
                                    u64 v26 = At<u64>((void*)l19, 0x8);
                                    u64 v27 = At<u64>((void*)l19, 0x10);
                                    u64 t14 = (u64)(v25 + (u64)((s64)v27 >> 1));
                                    u64 m14;
                                    if ((((u32)v27 >> 0) & 1) == 0) {
                                        m14 = v26;
                                    } else {
                                        u64 v28 = At<u64>((void*)t14, 0x0);
                                        u64 t15 = (u64)((u8*)v28) + v26;
                                        u64 v29 = At<u64>((void*)t15, 0x0);
                                        m14 = v29;
                                    }
                                    Pair2 p1 = ((Pair2 (*)(u64, void*, u32, u32))m14)(t14, a1, (u64)v24, 0x0);
                                    u64 r1 = p1.x;
                                    u64 y1 = p1.y;
                                    if ((u64)((u64)l19 + 0x20) != t13) {
                                        l19 = (u64)((u64)l19 + 0x20);
                                        continue;
                                    } else {
                                        m20 = r1;
                                        m21 = y1;
                                        break;
                                    }
                                }
                                m22 = m20;
                                m23 = m21;
                            }
                            m25 = m22;
                            m26 = m23;
                        }
                        m28 = m25;
                        m29 = m26;
                        m31 = m28;
                        m32 = m29;
                        m34 = m31;
                        m35 = m32;
                    }
                    m37 = m34;
                    m38 = m35;
                    m39 = m37;
                    m40 = m38;
                }
                u64 v30 = At<u64>((void*)l11, 0x40);
                if (v30 != 0) {
                    u64 nl8 = m39;
                    u64 nl9 = m40;
                    u64 nl11 = v30;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    continue;
                } else {
                    m41 = m39;
                    break;
                }
            }
            m44 = m41;
        }
        m47 = m44;
    }
    return m47;
}
