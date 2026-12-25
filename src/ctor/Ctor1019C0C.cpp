// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1019C0C {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
};

u32 Get1019C0C(Obj1019C0C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101019C0C
u32 Get1019C0C(Obj1019C0C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnkD0;
    if (v0 != 0) {
        u64 v1 = self->mUnkB0;
        u64 v2 = self->mUnkB8;
        u32 m16;
        if (v1 == v2) {
            m16 = 0x0;
        } else {
            u32 m12;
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
            u64 l11 = v1;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u32 v3 = At<u32>((void*)l11, 0x10);
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
                if (!ent0) {
                    u64 v7 = At<u64>((void*)l11, 0x8);
                    u64 v8 = self->mUnkB8;
                    if (v7 != v8) {
                        u64 nl8 = 0x0;
                        u64 nl11 = v7;
                        l11 = nl11;
                        continue;
                    } else {
                        m12 = 0x0;
                        break;
                    }
                } else {
                    u64 v6 = (u64)ent0;
                    u64 v15 = At<u64>((void*)v6, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v16)(v6);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    if ((u32)r0 != 0xE1E1C49Cu) {
                        u64 v17 = At<u64>((void*)l11, 0x8);
                        u64 v18 = self->mUnkB8;
                        if (v17 != v18) {
                            f32 nl0 = 0.0f;
                            f32 nl1 = 0.0f;
                            f32 nl2 = 0.0f;
                            f32 nl3 = 0.0f;
                            u64 nl8 = 0x0;
                            u64 nl9 = y0;
                            u64 nl11 = v17;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l9 = nl9;
                            l11 = nl11;
                            continue;
                        } else {
                            m12 = 0x0;
                            break;
                        }
                    } else {
                        u64 v19 = At<u64>((void*)v6, 0x20);
                        u64 v20 = At<u64>((void*)v19, 0xF0);
                        u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
                        u64 m10;
                        if ((u32)v21 == 0) {
                            u64 t4 = (u64)(v20 + (v21 << 2));  // cold
                            u64 m0;  // cold
                            if (v20 == t4) {  // cold
                                m0 = (u64)(u64)G_71013CE3C0;
                            } else {  // cold
                                u64 v22 = At<u64>((void*)v19, 0xB0);
                                u64 t5 = (u64)(v20 - v20);
                                u64 t6 = (u64)(v22 + t5);
                                m0 = t6;
                            }
                            m10 = m0;  // cold
                        } else {
                            u64 t7 = (u64)(v21 << 2);
                            u64 m6;
                            u64 l17 = v20;
                            u64 l18 = t7;
                            for (;;) {
                                u32 v23 = At<u32>((void*)l17, 0x0);
                                if (v23 == 0x3175DF36u) {
                                    u64 t8 = (u64)&((f32*)(v20))[v21];
                                    if (l17 == t8) {
                                        m6 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v24 = At<u64>((void*)v19, 0xB0);
                                        u64 t9 = (u64)(l17 - v20);
                                        u64 t10 = (u64)(v24 + t9);
                                        m6 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l18 - 0x4ull);
                                    if (l18 != 0x4ull) {
                                        u64 nl17 = (u64)((u64)l17 + 0x4);
                                        u64 nl18 = t11;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        m6 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m10 = m6;
                        }
                        u32 v25 = At<u32>((void*)m10, 0x0);
                        if ((u32)(v25 + 0x1u) != 0) {
                            m12 = 0x1;
                            break;
                        } else {
                            u64 v26 = At<u64>((void*)l11, 0x8);
                            u64 v27 = self->mUnkB8;
                            if (v26 != v27) {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl8 = 0x0;
                                u64 nl9 = y0;
                                u64 nl11 = v26;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l9 = nl9;
                                l11 = nl11;
                                continue;
                            } else {
                                m12 = 0x0;
                                break;
                            }
                        }
                    }
                }
            }
            m16 = m12;
        }
        return m16;
    } else {
        return 0x0;
    }
}
