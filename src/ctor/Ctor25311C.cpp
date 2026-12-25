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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_710025333C(u64, void*) __asm__("Fn_710025333C");

struct Obj25311C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_710025311C(Obj25311C* self, u8* a1) __asm__("Fn_710025311C");

// 0x710025311C
u32 Fn_710025311C(Obj25311C* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        u64 m2;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
            m2 = v1;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
            m2 = t1;
        }
        m11 = m0;  // cold
        m16 = m2;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xAC126D56u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    m9 = v1;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    m9 = t5;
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
                    m9 = v1;
                    break;
                }
            }
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m206;
    u64 m207;
    if ((u32)(v6 + 0x1u) == 0) {
        m206 = 0x0;
        m207 = m16;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)(t8 << 4);
        u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m179;
        u64 m180;
        if (v7 == 0) {
            m179 = 0x0;
            m180 = t9;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m155;
            u64 m156;
            if (v8 != v6) {
                m155 = 0x0;
                m156 = (u64)v8;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m131;
                u64 m132;
                if (t11 != 0x2u) {
                    m131 = 0x0;
                    m132 = (u64)v8;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m107;
                    u64 m108;
                    if (r0 != 0xAC126D56u) {
                        m107 = 0x0;
                        m108 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m98;
                        u64 m99;
                        if (r1 != 0xAC126D56u) {
                            m98 = 0x0;
                            m99 = 0x0;
                        } else {
                            u64 v14 = self->mUnk20;
                            u64 v15 = At<u64>((void*)v14, 0xF0);
                            u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                            u64 m28;
                            if ((u32)v16 == 0) {
                                u64 t12 = (u64)(v15 + (v16 << 2));
                                u64 m17;
                                if (v15 == t12) {
                                    m17 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v17 = At<u64>((void*)v14, 0xB0);
                                    u64 t13 = (u64)(v15 - v15);
                                    u64 t14 = (u64)(v17 + t13);
                                    m17 = t14;
                                }
                                m28 = m17;
                            } else {
                                u64 t15 = (u64)(v16 << 2);
                                u64 m21;
                                u64 l2 = v15;
                                u64 l3 = t15;
                                for (;;) {
                                    u32 v18 = At<u32>((void*)l2, 0x0);
                                    if (v18 == 0xAC126D56u) {
                                        u64 t16 = (u64)&((f32*)(v15))[v16];
                                        if (l2 == t16) {
                                            m21 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v19 = At<u64>((void*)v14, 0xB0);
                                            u64 t17 = (u64)(l2 - v15);
                                            u64 t18 = (u64)(v19 + t17);
                                            m21 = t18;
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
                                            m21 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m28 = m21;
                            }
                            u32 v20 = At<u32>((void*)m28, 0x0);
                            u32 m90;
                            u32 m81;
                            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v20, 0xAC126D56u);
                            if (!ent0) {
                                f32 r3 = Fn_710025333C(v7, a1);
                                f32 v23 = G_71013BECC8;
                                u32 t24 = (u32)((r3 > v23) ? 1 : 0);
                                m81 = t24;
                            } else {
                                u32 m73;
                                u32 m65;
                                u32 m57;
                                u32 m49;
                                u64 v22 = (u64)ent0;
                                u32 v34 = At<u32>((void*)v22, 0x138);
                                u32 m41;
                                if ((s32)v34 >= (s32)0x1u) {
                                    u32 v35 = (u32)At<u8>((void*)v7, 0x13D);
                                    u32 t30 = (u32)((v35 != 0x0u) ? 1 : 0);
                                    m41 = t30;
                                } else {
                                    f32 r10 = Fn_710025333C(v7, a1);
                                    f32 v36 = G_71013BECC8;
                                    u32 t31 = (u32)((r10 > v36) ? 1 : 0);
                                    m41 = t31;
                                }
                                m49 = m41;
                                m57 = m49;
                                m65 = m57;
                                m73 = m65;
                                m81 = m73;
                            }
                            m90 = m81;
                            m98 = 0x1;
                            m99 = (u64)m90;
                        }
                        m107 = m98;
                        m108 = m99;
                    }
                    m131 = m107;
                    m132 = m108;
                }
                m155 = m131;
                m156 = m132;
            }
            m179 = m155;
            m180 = m156;
        }
        m206 = m179;
        m207 = m180;
    }
    u32 t32 = (u32)(m206 & (u32)m207);
    return t32;
}
