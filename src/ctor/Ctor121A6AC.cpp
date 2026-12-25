// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj121A6AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x348];
    f32 mUnk370;  // 0x370
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
    u8 mPad37C[0x3C4];
    f32 mUnk740;  // 0x740
};

u32 Fn_710121A6AC(Obj121A6AC* self, u64 a1) __asm__("Fn_710121A6AC");

// 0x710121A6AC
u32 Fn_710121A6AC(Obj121A6AC* self, u64 a1) {
    f32 v0 = self->mUnk740;
    u32 m176;
    if (v0 > 0.0f) {
        u64 v1 = self->mUnk20;  // warm 10
        u64 v2 = At<u64>((void*)v1, 0xF0);  // warm 10
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);  // warm 10
        u64 m11;  // warm 10
        if ((u32)v3 == 0) {  // warm 10
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {  // warm 10
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xAC126D56u) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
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
        u32 v7 = At<u32>((void*)m11, 0x0);  // warm 10
        f32 m50;  // warm 10
        f32 m43;  // warm 10
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0xAC126D56u);  // warm 10
        if (!ent0) {  // warm 10
            m43 = 4.0f;
        } else {  // warm 10
            f32 m36;
            f32 m29;
            f32 m22;
            f32 m17;
            u64 v8 = (u64)ent0;
            u32 v15 = At<u32>((void*)v8, 0x138);
            f32 t12 = ((s32)v15 > (s32)0x0u) ? 256.0f : 4.0f;
            m17 = t12;
            m22 = m17;
            m29 = m22;
            m36 = m29;
            m43 = m36;
        }
        m50 = m43;  // warm 10
        f32 v16 = self->mUnk374;  // warm 10
        f32 t13 = v16 * v16;  // warm 10
        f32 v17 = self->mUnk370;  // warm 10
        f32 v18 = self->mUnk378;  // warm 10
        f32 t14 = __builtin_elementwise_fma(v17, v17, t13);  // warm 10
        f32 t15 = __builtin_elementwise_fma(v18, v18, t14);  // warm 10
        u32 t16 = (u32)((t15 < m50) ? 1 : 0);  // warm 10
        m176 = t16;  // warm 10
    } else {
        u64 v19 = self->mUnk20;
        u64 v20 = At<u64>((void*)v19, 0xF0);
        u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
        u64 m65;
        if ((u32)v21 == 0) {
            u64 t17 = (u64)(v20 + (v21 << 2));
            u64 m54;
            if ((u8*)v20 == (u8*)t17) {
                m54 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v22 = At<u64>((void*)v19, 0xB0);
                u64 t18 = (u64)(v20 - v20);
                u64 t19 = (u64)(v22 + t18);
                m54 = t19;
            }
            m65 = m54;
        } else {
            u64 t20 = (u64)(v21 << 2);
            u64 m58;
            u64 l2 = v20;
            u64 l3 = t20;
            for (;;) {
                u32 v23 = At<u32>((void*)l2, 0x0);
                if (v23 == 0xAC126D56u) {
                    u64 t21 = (u64)&((f32*)(v20))[v21];
                    if (l2 == t21) {
                        m58 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v24 = At<u64>((void*)v19, 0xB0);
                        u64 t22 = (u64)(l2 - v20);
                        u64 t23 = (u64)(v24 + t22);
                        m58 = t23;
                        break;
                    }
                } else {
                    u64 t24 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t24;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m58 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m65 = m58;
        }
        u32 v25 = At<u32>((void*)m65, 0x0);
        u32 m169;
        u32 m162;
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v25, 0xAC126D56u);
        if (!ent1) {
            m162 = 0x0;
        } else {
            u32 m155;
            u32 m148;
            u32 m141;
            u32 m134;
            u64 v26 = (u64)ent1;
            u32 v33 = At<u32>((void*)v26, 0x138);
            u32 m127;
            if ((s32)v33 >= (s32)0x1u) {
                u64 v34 = self->mUnk20;
                u64 v35 = At<u64>((void*)v34, 0xF0);
                u64 v36 = (u64)(s32)At<u32>((void*)v34, 0xE8);
                u64 m80;
                if ((u32)v36 == 0) {
                    u64 t29 = (u64)(v35 + (v36 << 2));
                    u64 m69;
                    if (v35 == t29) {
                        m69 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v37 = At<u64>((void*)v34, 0xB0);
                        u64 t30 = (u64)(v35 - v35);
                        u64 t31 = (u64)(v37 + t30);
                        m69 = t31;
                    }
                    m80 = m69;
                } else {
                    u64 t32 = (u64)(v36 << 2);
                    u64 m73;
                    u64 l4 = v35;
                    u64 l5 = t32;
                    for (;;) {
                        u32 v38 = At<u32>((void*)l4, 0x0);
                        if (v38 == 0xAC126D56u) {
                            u64 t33 = (u64)(v35 + (v36 << 2));
                            if (l4 == t33) {
                                m73 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v39 = At<u64>((void*)v34, 0xB0);
                                u64 t34 = (u64)(l4 - v35);
                                u64 t35 = (u64)(v39 + t34);
                                m73 = t35;
                                break;
                            }
                        } else {
                            u64 t36 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t36;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m73 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m80 = m73;
                }
                u32 v40 = At<u32>((void*)m80, 0x0);
                f32 m119;
                f32 m112;
                EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v40, 0xAC126D56u);
                if (!ent2) {
                    m112 = 4.0f;
                } else {
                    f32 m105;
                    f32 m98;
                    f32 m91;
                    f32 m86;
                    u64 v41 = (u64)ent2;
                    u32 v48 = At<u32>((void*)v41, 0x138);
                    f32 t41 = ((s32)v48 > (s32)0x0u) ? 256.0f : 4.0f;
                    m86 = t41;
                    m91 = m86;
                    m98 = m91;
                    m105 = m98;
                    m112 = m105;
                }
                m119 = m112;
                f32 v49 = self->mUnk374;
                f32 t42 = v49 * v49;
                f32 v50 = self->mUnk370;
                f32 v51 = self->mUnk378;
                f32 t43 = __builtin_elementwise_fma(v50, v50, t42);
                f32 t44 = __builtin_elementwise_fma(v51, v51, t43);
                u32 t45 = (u32)((t44 < m119) ? 1 : 0);
                m127 = t45;
            } else {
                m127 = 0x0;
            }
            m134 = m127;
            m141 = m134;
            m148 = m141;
            m155 = m148;
            m162 = m155;
        }
        m169 = m162;
        m176 = m169;
    }
    return m176;
}
