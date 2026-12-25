// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1208700 {
    u8 mData[1];
};

u32 Get1208700(Obj1208700* self, u8* a1);

// 0x7101208700
u32 Get1208700(Obj1208700* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x387CD84Eu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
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
    u64 m48;
    u64 m41;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x387CD84Eu);
    if (!ent0) {
        m41 = 0x0;  // cold
    } else {
        u64 m34;
        u64 m27;
        u64 m20;
        u64 m13;
        u64 v6 = (u64)ent0;
        m13 = v6;
        m20 = m13;
        m27 = m20;
        m34 = m27;
        m41 = m34;
    }
    m48 = m41;
    u64 v13 = At<u64>(a1, 0xF0);
    u64 v14 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m58;
    if ((u32)v14 == 0) {
        u64 t12 = (u64)(v13 + (v14 << 2));
        u64 m49;
        if (v13 == t12) {
            m49 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v15 = At<u64>(a1, 0xB0);
            u64 t13 = (u64)(v13 - v13);
            u64 t14 = (u64)(v15 + t13);
            m49 = t14;
        }
        m58 = m49;
    } else {
        u64 t15 = (u64)(v14 << 2);
        u64 m52;
        u64 l2 = v13;
        u64 l3 = t15;
        for (;;) {
            u32 v16 = At<u32>((void*)l2, 0x0);
            if (v16 == 0x7BC4824Bu) {
                u64 t16 = (u64)&((f32*)(v13))[v14];
                if (l2 == t16) {
                    m52 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v17 = At<u64>(a1, 0xB0);
                    u64 t17 = (u64)(l2 - v13);
                    u64 t18 = (u64)(v17 + t17);
                    m52 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m52 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m58 = m52;
    }
    u32 v18 = At<u32>((void*)m58, 0x0);
    u64 m97;
    if ((u32)(v18 + 0x1u) == 0) {
        m97 = 0x0;  // cold
    } else {
        u64 t20 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t21 = (u64)((u64)(u64)self + (t20 << 4));
        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
        u64 v19 = At<u64>((void*)t22, 0x0);
        u64 m90;
        if (v19 == 0) {
            m90 = 0x0;  // cold
        } else {
            u32 v20 = At<u32>((void*)v19, 0x18);
            u64 m83;
            if (v20 != v18) {
                m83 = 0x0;  // cold
            } else {
                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                u32 t23 = (u32)(v21 & 0x6u);
                u64 m76;
                if (t23 != 0x2u) {
                    m76 = 0x0;  // cold
                } else {
                    u64 v22 = At<u64>((void*)v19, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    u32 r2 = ((u32 (*)(u64))v23)(v19);
                    u64 m69;
                    if ((u32)r2 != 0x7BC4824Bu) {
                        m69 = 0x0;  // cold
                    } else {
                        u64 v24 = At<u64>((void*)v19, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x10);
                        u32 r3 = ((u32 (*)(u64))v25)(v19);
                        u64 m62;
                        if ((u32)r3 != 0x7BC4824Bu) {
                            m62 = 0x0;  // cold
                        } else {
                            m62 = v19;
                        }
                        m69 = m62;
                    }
                    m76 = m69;
                }
                m83 = m76;
            }
            m90 = m83;
        }
        m97 = m90;
    }
    u32 m103;
    if (m48 == 0) {
        u32 m98;
        if (m97 == 0) {
            m98 = 0x6;
        } else {
            u32 v26 = (u32)At<u8>((void*)m97, 0x664);
            u32 t24 = (u32)((v26 == 0x0u) ? 0x6u : 0xAu);
            m98 = t24;
        }
        m103 = m98;
    } else {
        u32 v27 = (u32)At<u8>((void*)m48, 0x1B4);
        u32 m101;
        if (v27 != 0) {
            m101 = 0x8;  // cold
        } else {
            u32 m99;
            if (m97 == 0) {
                m99 = 0x6;
            } else {
                u32 v28 = (u32)At<u8>((void*)m97, 0x664);
                u32 t25 = (u32)((v28 == 0x0u) ? 0x6u : 0xAu);
                m99 = t25;
            }
            m101 = m99;
        }
        m103 = m101;
    }
    return m103;
}
