// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710059D5F0(void*, u64, u64, u64) __asm__("Fn_710059D5F0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj59D41C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710059D41C(Obj59D41C* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_710059D41C");

// 0x710059D41C
u64 Fn_710059D41C(Obj59D41C* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a3, 0x0);
    u64 m38;
    void* m40;
    if (v1 == v0) {
        At<u32>(a1, 0x0) = 0x0;
        m38 = (u64)(u64)self;
        m40 = self;
    } else {
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m32;
        if ((u32)v2 == 0) {
            At<u32>(a1, 0x0) = 0x0;
            m32 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk08;
            u64 t0 = (u64)(v2 << 3);
            u64 m10;
            u64 l0 = 0x0;
            u64 l1 = v0;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 m4;
                u64 l2 = t0;
                u64 l3 = v3;
                for (;;) {
                    u64 v5 = At<u64>((void*)l3, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x20);
                    if (v6 == v4) {
                        u64 v7 = At<u64>((void*)l1, 0x8);
                        u64 v8 = At<u64>((void*)v5, 0x28);
                        if (v8 != v7) {
                            u64 t1 = (u64)(l2 - 0x8ull);
                            if (l2 != 0x8ull) {
                                u64 nl2 = t1;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m4 = l0;
                                break;
                            }
                        } else {
                            if (l2 == 0) {
                                m4 = l0;
                                break;
                            } else {
                                u64 v9 = (u64)(s32)At<u32>((void*)v5, 0x98);
                                u64 t2 = (u64)(l0 + v9);
                                m4 = t2;
                                break;
                            }
                        }
                    } else {
                        u64 t3 = (u64)(l2 - 0x8ull);
                        if (l2 != 0x8ull) {
                            u64 nl2 = t3;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m4 = l0;
                            break;
                        }
                    }
                }
                if ((u64)(u64)((u8*)l1 + 0x10) != v1) {
                    u64 nl0 = m4;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m10 = m4;
                    break;
                }
            }
            u64 v10 = (u64)(s32)At<u32>(a1, 0x4);
            At<u32>(a1, 0x0) = 0x0;
            u64 m26;
            if (m10 > v10) {
                u64 t4 = (u64)(m10 << 2);
                u64 m18;
                u64 m20;
                if (t4 == 0) {
                    u64 v11 = At<u64>(a1, 0x8);
                    m18 = v11;
                    m20 = 0x0;
                } else {
                    u64 r0 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 v12 = (u64)(s32)At<u32>(a1, 0x0);
                    u64 v13 = At<u64>(a1, 0x8);
                    u64 m12;
                    if ((u32)v12 != 0) {
                        u64 t5 = (u64)(v12 << 2);
                        u64 l4 = 0x0;
                        for (;;) {
                            u64 t6 = (u64)((u8*)v13) + l4;
                            u32 v14 = At<u32>((void*)t6, 0x0);
                            u64 t7 = (u64)((u8*)r0) + l4;
                            At<u32>((void*)t7, 0x0) = v14;
                            if (t5 != (u64)(u64)((u8*)l4 + 0x4)) {
                                l4 = (u64)(u64)(u8*)l4 + 0x4;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v15 = At<u64>(a1, 0x8);
                        m12 = v15;
                    } else {
                        m12 = v13;
                    }
                    m18 = m12;
                    m20 = r0;
                }
                u64 r1 = Fn_Free(m18);
                At<u64>(a1, 0x8) = m20;
                At<u32>(a1, 0x4) = (u32)m10;
                m26 = r1;
            } else {
                m26 = (u64)(u64)self;
            }
            m32 = m26;
        }
        m38 = m32;
        m40 = self;
    }
    u64 v16 = At<u64>(a2, 0x0);
    u64 v17 = At<u64>(a3, 0x0);
    u64 m49;
    if (v17 == v16) {
        m49 = m38;
    } else {
        u64 m47;
        u64 l5 = m38;
        u64 l6 = v16;
        u64 l7 = v17;
        for (;;) {
            u64 v18 = At<u64>((void*)m40, 0x8);
            u64 v19 = (u64)(s32)At<u32>((void*)m40, 0x0);
            u64 m46;
            u64 m45;
            if ((u32)v19 == 0) {
                u64 t8 = (u64)(v18 + (v19 << 3));
                u64 m42;
                u64 m41;
                if (v18 == t8) {
                    m42 = l7;
                    m41 = l5;
                } else {
                    u64 v20 = At<u64>(a1, 0x8);
                    u64 v21 = (u64)(s32)At<u32>(a1, 0x0);
                    u64 t9 = (u64)(v20 + (v21 << 2));
                    u64 v22 = At<u64>((void*)v18, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0xA0);
                    u64 v24 = (u64)(s32)At<u32>((void*)v22, 0x98);
                    u64 r2 = Fn_710059D5F0(a1, t9, v24, v23);
                    u64 v25 = At<u64>(a3, 0x0);
                    m42 = v25;
                    m41 = r2;
                }
                m46 = m42;
                m45 = m41;
            } else {
                u64 v26 = At<u64>((void*)l6, 0x0);
                u64 v27 = At<u64>((void*)l6, 0x8);
                u64 t10 = (u64)(v19 << 3);
                u64 m44;
                u64 m43;
                u64 l8 = v18;
                u64 l9 = t10;
                for (;;) {
                    u64 v28 = At<u64>((void*)l8, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x20);
                    if (v29 == v26) {
                        u64 v30 = At<u64>((void*)v28, 0x28);
                        if (v30 != v27) {
                            u64 t11 = (u64)(l9 - 0x8ull);
                            if (l9 != 0x8ull) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                                u64 nl9 = t11;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m44 = l7;
                                m43 = l5;
                                break;
                            }
                        } else {
                            u64 t12 = (u64)(v18 + (v19 << 3));
                            if (l8 == t12) {
                                m44 = l7;
                                m43 = l5;
                                break;
                            } else {
                                u64 v31 = At<u64>(a1, 0x8);
                                u64 v32 = (u64)(s32)At<u32>(a1, 0x0);
                                u64 t13 = (u64)(v31 + (v32 << 2));
                                u64 v33 = At<u64>((void*)l8, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0xA0);
                                u64 v35 = (u64)(s32)At<u32>((void*)v33, 0x98);
                                u64 r3 = Fn_710059D5F0(a1, t13, v35, v34);
                                u64 v36 = At<u64>(a3, 0x0);
                                m44 = v36;
                                m43 = r3;
                                break;
                            }
                        }
                    } else {
                        u64 t14 = (u64)(l9 - 0x8ull);
                        if (l9 != 0x8ull) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                            u64 nl9 = t14;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m44 = l7;
                            m43 = l5;
                            break;
                        }
                    }
                }
                m46 = m44;
                m45 = m43;
            }
            if ((u64)(u64)((u8*)l6 + 0x10) != m46) {
                u64 nl5 = m45;
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                u64 nl7 = m46;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m47 = m45;
                break;
            }
        }
        m49 = m47;
    }
    return m49;
}
