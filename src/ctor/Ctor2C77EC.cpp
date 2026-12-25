// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_IsLinkedValueBelowLimit(u64, u64) __asm__("_Z23IsLinkedValueBelowLimitP12LimitCheckerP11ObjectTable");

struct Obj2C77EC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get2C77EC(Obj2C77EC* self, u64 a1, u8* a2);

// 0x71002C77EC
u64 Get2C77EC(Obj2C77EC* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m76;
    if (r0 == 0) {
        m76 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u32 m73;
        if (v2 == 0) {
            m73 = 0x0;
        } else {
            u32 v3 = (u32)At<u16>((void*)v2, 0x8C);
            u32 m70;
            if (((v3 >> 7) & 1) == 0) {
                u64 v4 = At<u64>((void*)v2, 0xF0);
                u64 v5 = (u64)(s32)At<u32>((void*)v2, 0xE8);
                u64 m9;
                if ((u32)v5 == 0) {
                    u64 t0 = (u64)(v4 + (v5 << 2));  // cold
                    u64 m0;  // cold
                    if (v4 == t0) {  // cold
                        m0 = (u64)(u64)G_71013CE3C0;
                    } else {  // cold
                        u64 v6 = At<u64>((void*)v2, 0xB0);
                        u64 t1 = (u64)(v4 - v4);
                        u64 t2 = (u64)(v6 + t1);
                        m0 = t2;
                    }
                    m9 = m0;  // cold
                } else {
                    u64 t3 = (u64)(v5 << 2);
                    u64 m3;
                    u64 l0 = v4;
                    u64 l1 = t3;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l0, 0x0);
                        if (v7 == 0x97422C3Fu) {
                            u64 t4 = (u64)&((f32*)(v4))[v5];
                            if (l0 == t4) {
                                m3 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v8 = At<u64>((void*)v2, 0xB0);
                                u64 t5 = (u64)(l0 - v4);
                                u64 t6 = (u64)(v8 + t5);
                                m3 = t6;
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
                                break;
                            }
                        }
                    }
                    m9 = m3;
                }
                u32 v9 = At<u32>((void*)m9, 0x0);
                u32 m28;
                u32 m25;
                EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x97422C3Fu);
                if (!ent0) {
                    m25 = 0x0;
                } else {
                    u32 m22;
                    u32 m19;
                    u32 m16;
                    u32 m13;
                    u64 v10 = (u64)ent0;
                    u32 v17 = At<u32>((void*)v10, 0x88);
                    m13 = v17;
                    m16 = m13;
                    m19 = m16;
                    m22 = m19;
                    m25 = m22;
                }
                m28 = m25;
                u64 v18 = At<u64>((void*)v2, 0xF0);
                u64 v19 = (u64)(s32)At<u32>((void*)v2, 0xE8);
                u64 m38;
                if ((u32)v19 == 0) {
                    u64 t12 = (u64)(v18 + (v19 << 2));
                    u64 m29;
                    if (v18 == t12) {
                        m29 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v20 = At<u64>((void*)v2, 0xB0);
                        u64 t13 = (u64)(v18 - v18);
                        u64 t14 = (u64)(v20 + t13);
                        m29 = t14;
                    }
                    m38 = m29;
                } else {
                    u64 t15 = (u64)(v19 << 2);
                    u64 m32;
                    u64 l2 = v18;
                    u64 l3 = t15;
                    for (;;) {
                        u32 v21 = At<u32>((void*)l2, 0x0);
                        if (v21 == 0xF6B8017Fu) {
                            u64 t16 = (u64)&((f32*)(v18))[v19];
                            if (l2 == t16) {
                                m32 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v22 = At<u64>((void*)v2, 0xB0);
                                u64 t17 = (u64)(l2 - v18);
                                u64 t18 = (u64)(v22 + t17);
                                m32 = t18;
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
                                m32 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m38 = m32;
                }
                u32 v23 = At<u32>((void*)m38, 0x0);
                u32 m67;
                u32 m64;
                EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v23, 0xF6B8017Fu);
                if (!ent1) {
                    u32 t24 = (u32)((m28 == 0x7u) ? 1 : 0);
                    m64 = t24;
                } else {
                    u32 m61;
                    u32 m58;
                    u32 m55;
                    u32 m52;
                    u64 v24 = (u64)ent1;
                    u64 r5 = Fn_IsLinkedValueBelowLimit(v24, a1);
                    u32 m50;
                    if (m28 == 0x7u) {
                        u64 v31 = self->mUnk08;
                        u32 v32 = (u32)At<u8>((void*)v31, 0xC);
                        u32 m43;
                        if (v32 == 0) {
                            f32 v33 = At<f32>((void*)v24, 0xB4);
                            f32 v34 = At<f32>((void*)v31, 0x8);
                            u32 t30 = (u32)((v33 <= v34) ? 1 : 0);
                            m43 = t30;
                        } else {
                            u32 v35 = (u32)At<u8>((void*)v24, 0xC2);
                            u32 m42;
                            if (v35 != 0) {
                                m42 = 0x0;
                            } else {
                                f32 v36 = At<f32>((void*)v24, 0xB4);
                                f32 v37 = At<f32>((void*)v31, 0x8);
                                u32 t31 = (u32)((v36 <= v37) ? 1 : 0);
                                m42 = t31;
                            }
                            m43 = m42;
                        }
                        m50 = m43;
                    } else {
                        u32 m48;
                        if ((((u32)r5 >> 0) & 1) == 0) {
                            m48 = 0x0;
                        } else {
                            u64 v38 = self->mUnk08;
                            u32 v39 = (u32)At<u8>((void*)v38, 0xC);
                            u32 m46;
                            if (v39 == 0) {
                                f32 v40 = At<f32>((void*)v24, 0xB4);
                                f32 v41 = At<f32>((void*)v38, 0x8);
                                u32 t32 = (u32)((v40 <= v41) ? 1 : 0);
                                m46 = t32;
                            } else {
                                u32 v42 = (u32)At<u8>((void*)v24, 0xC2);
                                u32 m45;
                                if (v42 != 0) {
                                    m45 = 0x0;
                                } else {
                                    f32 v43 = At<f32>((void*)v24, 0xB4);
                                    f32 v44 = At<f32>((void*)v38, 0x8);
                                    u32 t33 = (u32)((v43 <= v44) ? 1 : 0);
                                    m45 = t33;
                                }
                                m46 = m45;
                            }
                            m48 = m46;
                        }
                        m50 = m48;
                    }
                    m52 = m50;
                    m55 = m52;
                    m58 = m55;
                    m61 = m58;
                    m64 = m61;
                }
                m67 = m64;
                m70 = m67;
            } else {
                m70 = 0x0;
            }
            m73 = m70;
        }
        m76 = (u64)m73;
    }
    return m76;
}
