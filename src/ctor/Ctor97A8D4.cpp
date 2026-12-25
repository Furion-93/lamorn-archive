// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_Init384614(void*, void*) __asm__("_Z10Init384614P9Obj384614Ph");

struct Obj97A8D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Get97A8D4(Obj97A8D4* self, u8* a1);

// 0x710097A8D4
u64 Get97A8D4(Obj97A8D4* self, u8* a1) {
    u64 r0 = Fn_Init384614(self, a1);
    u64 m103;
    u64 m102;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m103 = 0x0;
        m102 = 0x0;
    } else {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));  // cold
            u64 m0;  // cold
            if (v1 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m11 = m0;  // cold
        } else {
            u64 t3 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x9007569Fu) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
                        m4 = t6;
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
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v6 = At<u32>((void*)m11, 0x0);
        u64 m97;
        u64 m96;
        u64 m90;
        u64 m89;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x9007569Fu);
        if (!ent0) {
            m90 = 0x0;
            m89 = 0x0;
        } else {
            u64 m84;
            u64 m83;
            u64 m78;
            u64 m77;
            u64 m72;
            u64 m71;
            u64 m66;
            u64 m65;
            u64 v7 = (u64)ent0;
            u64 v14 = self->mUnk20;
            u64 v15 = At<u64>((void*)v14, 0xF0);
            u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
            u64 m26;
            if ((u32)v16 == 0) {
                u64 t12 = (u64)(v15 + (v16 << 2));
                u64 m15;
                if (v15 == t12) {
                    m15 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0xB0);
                    u64 t13 = (u64)(v15 - v15);
                    u64 t14 = (u64)(v17 + t13);
                    m15 = t14;
                }
                m26 = m15;
            } else {
                u64 t15 = (u64)(v16 << 2);
                u64 m19;
                u64 l2 = v15;
                u64 l3 = t15;
                for (;;) {
                    u32 v18 = At<u32>((void*)l2, 0x0);
                    if (v18 == 0x21C57D2Bu) {
                        u64 t16 = (u64)&((f32*)(v15))[v16];
                        if (l2 == t16) {
                            m19 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v19 = At<u64>((void*)v14, 0xB0);
                            u64 t17 = (u64)(l2 - v15);
                            u64 t18 = (u64)(v19 + t17);
                            m19 = t18;
                            break;
                        }
                    } else {
                        u64 t19 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t19;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m19 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m26 = m19;
            }
            u32 v20 = At<u32>((void*)m26, 0x0);
            u64 m60;
            u64 m59;
            u64 m55;
            u64 m54;
            EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v20, 0x21C57D2Bu);
            if (!ent1) {
                m55 = 0x0;
                m54 = 0x0;
            } else {
                u64 m51;
                u64 m50;
                u64 m47;
                u64 m46;
                u64 m43;
                u64 m42;
                u64 m39;
                u64 m38;
                u64 v21 = (u64)ent1;
                u64 t24 = (u64)(a1) + 0x6F02B8ull;
                u64 v28 = At<u64>((void*)t24, 0x0);
                u64 m37;
                u64 m36;
                if (v28 == 0) {
                    m37 = v28;
                    m36 = 0x0;
                } else {
                    u32 v29 = At<u32>((void*)v21, 0x140);
                    u64 m35;
                    u64 m34;
                    if ((u32)(v29 + 0x1u) == 0) {
                        m35 = 0x0;
                        m34 = 0x0;
                    } else {
                        u64 t25 = (u64)((u64)v29 & 0x7FFull);
                        u64 t26 = (u64)&((u64*)(v28))[t25];
                        u64 v30 = At<u64>((void*)t26, 0x10);
                        u64 m33;
                        u64 m32;
                        if (v30 == 0) {
                            m33 = v30;
                            m32 = 0x0;
                        } else {
                            u32 v31 = At<u32>((void*)v30, 0x0);
                            u64 m31;
                            u64 m30;
                            if (v31 != v29) {
                                m31 = 0x0;
                                m30 = 0x0;
                            } else {
                                f32 v32 = At<f32>((void*)v7, 0x1490);
                                f32 t27 = 0.0f - v32;
                                f32 t28 = (t27 >= 0.0f) ? 0.0f : v32;
                                f32 t29 = t28 + -1.0f;
                                f32 t30 = (t29 >= 0.0f) ? 1.0f : t28;
                                f32 t31 = __builtin_elementwise_fma(t30, 0.0f, 25.0f);
                                u32 t32 = __builtin_bit_cast(u32, t31);
                                m31 = 0x100000000;
                                m30 = (u64)t32;
                            }
                            m33 = m31;
                            m32 = m30;
                        }
                        m35 = m33;
                        m34 = m32;
                    }
                    m37 = m35;
                    m36 = m34;
                }
                m39 = m37;
                m38 = m36;
                m43 = m39;
                m42 = m38;
                m47 = m43;
                m46 = m42;
                m51 = m47;
                m50 = m46;
                m55 = m51;
                m54 = m50;
            }
            m60 = m55;
            m59 = m54;
            m66 = m60;
            m65 = m59;
            m72 = m66;
            m71 = m65;
            m78 = m72;
            m77 = m71;
            m84 = m78;
            m83 = m77;
            m90 = m84;
            m89 = m83;
        }
        m97 = m90;
        m96 = m89;
        m103 = m97;
        m102 = m96;
    }
    u64 t33 = (u64)(m103 | m102);
    return t33;
}
