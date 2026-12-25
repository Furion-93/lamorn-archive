// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710093F304(u64, u64) __asm__("Fn_710093F304");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj4A56C4 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x44];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Init4A56C4(Obj4A56C4* self, u64 a1);

// 0x71004A56C4
void Init4A56C4(Obj4A56C4* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk04;
    if (v0 != 0) {
        u64 v1 = (u64)(s32)self->mUnk54;
        u64 m10;
        if (v1 < (u64)a1) {
            u64 t0 = (u64)((u64)a1 << 2);
            u64 m0;
            if (t0 == 0) {
                m0 = t0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                m0 = r0;
            }
            u64 v2 = self->mUnk58;
            u64 v3 = (u64)(s32)self->mUnk50;
            u64 m4;
            if ((u32)v3 == 0) {
                m4 = v2;
            } else {
                u64 t1 = (u64)(v3 << 2);
                u64 l0 = v2;
                u64 l1 = t1;
                u64 l2 = m0;
                for (;;) {
                    u32 v4 = At<u32>((void*)l0, 0x0);
                    u64 t2 = (u64)(l1 - 0x4ull);
                    At<u32>((void*)l2, 0x0) = v4;
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t2;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk58;
                m4 = v5;
            }
            u64 m8;
            if (m4 != 0) {
                u64 v6 = G_710182C358;
                u64 v7 = G_710182C348;
                u64 t3 = (u64)(m4 - v7);
                u64 t4 = (u64)(t3 >> 17);
                u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
                u64 t6 = (u64)((u8*)v6) + t5;
                u64 v8 = At<u64>((void*)t6, 0x0);
                u64 v9 = G_710182C368;
                u64 t7 = (u64)((v8 == 0x0ull) ? v9 : v8);
                u64 m6;
                if (t7 == 0) {
                    m6 = m0;
                } else {
                    u64 v10 = At<u64>((void*)t7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x30);
                    ((void (*)(u64, u64))v11)(t7, m4);
                    m6 = m0;
                }
                m8 = m6;
            } else {
                m8 = m0;
            }
            self->mUnk58 = m8;
            self->mUnk54 = (u32)a1;
            m10 = m8;
        } else {
            u64 v12 = self->mUnk58;
            m10 = v12;
        }
        self->mUnk60 = m10;
    } else {
        if ((u64)a1 >= 0x11ull) {
            self->mUnk04 = 0x1;
            u64 v13 = (u64)(s32)self->mUnk54;
            if (v13 < (u64)a1) {
                u64 t8 = (u64)((u64)a1 << 2);
                u64 m14;
                if (t8 == 0) {
                    m14 = 0x0;
                } else {
                    u64 r2 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
                    m14 = r2;
                }
                u64 v14 = self->mUnk58;
                u64 v15 = (u64)(s32)self->mUnk50;
                u64 m17;
                if ((u32)v15 == 0) {
                    m17 = v14;
                } else {
                    u64 t9 = (u64)(v15 << 2);
                    u64 l3 = v14;
                    u64 l4 = t9;
                    u64 l5 = m14;
                    for (;;) {
                        u32 v16 = At<u32>((void*)l3, 0x0);
                        u64 t10 = (u64)(l4 - 0x4ull);
                        At<u32>((void*)l5, 0x0) = v16;
                        if (l4 != 0x4ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = t10;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v17 = self->mUnk58;
                    m17 = v17;
                }
                Fn_Free(m17);
                self->mUnk58 = m14;
                self->mUnk54 = (u32)a1;
            }
            u64 v18 = (u64)(s32)self->mUnk08;
            if ((u32)v18 != 0) {
                At<void*>(frame, 0x8) = (u8*)self + 0x50;
                u64 t11 = (u64)(v18 << 2);
                u64 l7 = (u64)(u64)(u8*)self + 0xC;
                u64 l8 = t11;
                for (;;) {
                    u64 v19 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x28) = l8;
                    Fn_710093F304(v19, l7);
                    u64 v20 = At<u64>(frame, 0x28);
                    u64 t12 = (u64)(v20 - 0x4ull);
                    if (v20 == 0x4ull) {
                        break;
                    } else {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                        u64 nl8 = t12;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
            }
            u64 v21 = self->mUnk58;
            self->mUnk60 = v21;
            u32 v22 = (u32)self->mUnk04;
            if (!(v22 == 0)) {
                u64 v23 = (u64)(s32)self->mUnk54;
                u64 m37;
                if (v23 < (u64)a1) {
                    u64 t13 = (u64)((u64)a1 << 2);
                    u64 m27;
                    if (t13 == 0) {
                        m27 = t13;
                    } else {
                        u64 r5 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
                        m27 = r5;
                    }
                    u64 v24 = self->mUnk58;
                    u64 v25 = (u64)(s32)self->mUnk50;
                    u64 m31;
                    if ((u32)v25 == 0) {
                        m31 = v24;
                    } else {
                        u64 t14 = (u64)(v25 << 2);
                        u64 l9 = v24;
                        u64 l10 = t14;
                        u64 l11 = m27;
                        for (;;) {
                            u32 v26 = At<u32>((void*)l9, 0x0);
                            u64 t15 = (u64)(l10 - 0x4ull);
                            At<u32>((void*)l11, 0x0) = v26;
                            if (l10 != 0x4ull) {
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                u64 nl10 = t15;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v27 = self->mUnk58;
                        m31 = v27;
                    }
                    u64 m35;
                    if (m31 != 0) {
                        u64 v28 = G_710182C358;
                        u64 v29 = G_710182C348;
                        u64 t16 = (u64)(m31 - v29);
                        u64 t17 = (u64)(t16 >> 17);
                        u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
                        u64 t19 = (u64)((u8*)v28) + t18;
                        u64 v30 = At<u64>((void*)t19, 0x0);
                        u64 v31 = G_710182C368;
                        u64 t20 = (u64)((v30 == 0x0ull) ? v31 : v30);
                        u64 m33;
                        if (t20 == 0) {
                            m33 = m27;
                        } else {
                            u64 v32 = At<u64>((void*)t20, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x30);
                            ((void (*)(u64, u64))v33)(t20, m31);
                            m33 = m27;
                        }
                        m35 = m33;
                    } else {
                        m35 = m27;
                    }
                    self->mUnk58 = m35;
                    self->mUnk54 = (u32)a1;
                    m37 = m35;
                } else {
                    u64 v34 = self->mUnk58;
                    m37 = v34;
                }
                self->mUnk60 = m37;
            }
        }
    }
}
