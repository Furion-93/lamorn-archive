// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj9273E4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
};

u32 Fn_71009273E4(Obj9273E4* self, u64 a1) __asm__("Fn_71009273E4");

// 0x71009273E4
u32 Fn_71009273E4(Obj9273E4* self, u64 a1) {
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 v5 = At<u64>((void*)v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u64 m10;
    if ((u32)v6 == 0) {
        u64 t3 = (u64)(v5 + (v6 << 2));
        u64 m1;
        if ((u8*)v5 == (u8*)t3) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v7 = At<u64>((void*)v4, 0xB0);
            u64 t4 = (u64)(v5 - v5);
            u64 t5 = (u64)(v7 + t4);
            m1 = t5;
        }
        m10 = m1;
    } else {
        u64 t6 = (u64)(v6 << 2);
        u64 m4;
        u64 l0 = v5;
        u64 l1 = t6;
        for (;;) {
            u32 v8 = At<u32>((void*)l0, 0x0);
            if (v8 == 0x228A335Du) {
                u64 t7 = (u64)(v5 + (v6 << 2));
                if (l0 == t7) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v9 = At<u64>((void*)v4, 0xB0);
                    u64 t8 = (u64)(l0 - v5);
                    u64 t9 = (u64)(v9 + t8);
                    m4 = t9;
                    break;
                }
            } else {
                u64 t10 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m10 = m4;
    }
    u32 v10 = At<u32>((void*)m10, 0x0);
    self->mUnk1C = v10;
    u64 v11 = At<u64>((void*)v4, 0xF0);
    u64 v12 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u32 t11 = (u32)(((u32)(v10 + 0x1u) != 0) ? 1 : 0);
    u64 m23;
    if ((u32)v12 == 0) {
        u64 t12 = (u64)(v11 + (v12 << 2));
        u64 m14;
        if (v11 == t12) {
            m14 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v13 = At<u64>((void*)v4, 0xB0);
            u64 t13 = (u64)(v11 - v11);
            u64 t14 = (u64)(v13 + t13);
            m14 = t14;
        }
        m23 = m14;
    } else {
        u64 t15 = (u64)(v12 << 2);
        u64 m17;
        u64 l2 = v11;
        u64 l3 = t15;
        for (;;) {
            u32 v14 = At<u32>((void*)l2, 0x0);
            if (v14 == 0x2095A979u) {
                u64 t16 = (u64)(v11 + (v12 << 2));
                if (l2 == t16) {
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v15 = At<u64>((void*)v4, 0xB0);
                    u64 t17 = (u64)(l2 - v11);
                    u64 t18 = (u64)(v15 + t17);
                    m17 = t18;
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
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m17;
    }
    u32 v16 = At<u32>((void*)m23, 0x0);
    self->mUnk20 = v16;
    u32 m26;
    if ((u32)(v16 + 0x1u) == 0) {
        m26 = 0x0;
    } else {
        m26 = t11;
    }
    u64 v17 = At<u64>((void*)v4, 0xF0);
    u64 v18 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u64 m37;
    if ((u32)v18 == 0) {
        u64 t20 = (u64)(v17 + (v18 << 2));
        u64 m28;
        if (v17 == t20) {
            m28 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v19 = At<u64>((void*)v4, 0xB0);
            u64 t21 = (u64)(v17 - v17);
            u64 t22 = (u64)(v19 + t21);
            m28 = t22;
        }
        m37 = m28;
    } else {
        u64 t23 = (u64)(v18 << 2);
        u64 m31;
        u64 l4 = v17;
        u64 l5 = t23;
        for (;;) {
            u32 v20 = At<u32>((void*)l4, 0x0);
            if (v20 == 0x949E5BBEu) {
                u64 t24 = (u64)(v17 + (v18 << 2));
                if (l4 == t24) {
                    m31 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v21 = At<u64>((void*)v4, 0xB0);
                    u64 t25 = (u64)(l4 - v17);
                    u64 t26 = (u64)(v21 + t25);
                    m31 = t26;
                    break;
                }
            } else {
                u64 t27 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    u64 nl5 = t27;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m31 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m37 = m31;
    }
    u32 v22 = At<u32>((void*)m37, 0x0);
    self->mUnk24 = v22;
    u32 m40;
    if ((u32)(v22 + 0x1u) == 0) {
        m40 = 0x0;
    } else {
        m40 = m26;
    }
    u64 v23 = At<u64>((void*)v4, 0xF0);
    u64 v24 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u64 m52;
    if ((u32)v24 == 0) {
        u64 t28 = (u64)(v23 + (v24 << 2));
        u64 m41;
        if (v23 == t28) {
            m41 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v25 = At<u64>((void*)v4, 0xB0);
            u64 t29 = (u64)(v23 - v23);
            u64 t30 = (u64)(v25 + t29);
            m41 = t30;
        }
        m52 = m41;
    } else {
        u64 t31 = (u64)(v24 << 2);
        u64 m45;
        u64 l6 = v23;
        u64 l7 = t31;
        for (;;) {
            u32 v26 = At<u32>((void*)l6, 0x0);
            if (v26 == 0xA60A6693u) {
                u64 t32 = (u64)(v23 + (v24 << 2));
                if (l6 == t32) {
                    m45 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v27 = At<u64>((void*)v4, 0xB0);
                    u64 t33 = (u64)(l6 - v23);
                    u64 t34 = (u64)(v27 + t33);
                    m45 = t34;
                    break;
                }
            } else {
                u64 t35 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                    u64 nl7 = t35;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m45 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m52 = m45;
    }
    u32 v28 = At<u32>((void*)m52, 0x0);
    self->mUnk28 = v28;
    u32 m56;
    if ((u32)(v28 + 0x1u) == 0) {
        m56 = 0x0;
    } else {
        m56 = m40;
    }
    return m56;
}
