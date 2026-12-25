// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj6F9438 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u32 Init6F9438(Obj6F9438* self);

// 0x71006F9438
u32 Init6F9438(Obj6F9438* self) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x7240E1B9u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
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
        m10 = m4;
    }
    u32 v6 = At<u32>((void*)m10, 0x0);
    self->mUnk38 = v6;
    u64 v7 = At<u64>((void*)v0, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u32 t8 = (u32)(((u32)(v6 + 0x1u) != 0) ? 1 : 0);
    u64 t9 = (u64)(v7 + (v8 << 2));
    u64 t10 = (u64)(v8 << 2);
    u64 m19;
    if ((u32)v8 == 0) {
        u64 m13;
        if ((u8*)v7 == (u8*)t9) {
            m13 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 t11 = (u64)(v7 - v7);
            u64 v9 = At<u64>((void*)v0, 0xB0);
            u64 t12 = (u64)(v9 + t11);
            m13 = t12;
        }
        m19 = m13;
    } else {
        u64 m15;
        u64 l2 = v7;
        u64 l3 = t10;
        for (;;) {
            u32 v10 = At<u32>((void*)l2, 0x0);
            if (v10 == 0xBDE4AB05u) {
                if (l2 == t9) {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 t13 = (u64)(l2 - v7);
                    u64 v11 = At<u64>((void*)v0, 0xB0);
                    u64 t14 = (u64)(v11 + t13);
                    m15 = t14;
                    break;
                }
            } else {
                u64 t15 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m19 = m15;
    }
    u32 v12 = At<u32>((void*)m19, 0x0);
    u32 m30;
    if ((u32)(v12 + 0x1u) != 0) {
        m30 = t8;
    } else {
        u64 m27;
        if ((u32)v8 == 0) {
            u64 m21;
            if (v7 == t9) {
                m21 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 t16 = (u64)(v7 - v7);
                u64 v13 = At<u64>((void*)v0, 0xB0);
                u64 t17 = (u64)(v13 + t16);
                m21 = t17;
            }
            m27 = m21;
        } else {
            u64 m23;
            u64 l4 = v7;
            u64 l5 = t10;
            for (;;) {
                u32 v14 = At<u32>((void*)l4, 0x0);
                if (v14 == 0xE860F513u) {
                    if (l4 == t9) {
                        m23 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 t18 = (u64)(l4 - v7);
                        u64 v15 = At<u64>((void*)v0, 0xB0);
                        u64 t19 = (u64)(v15 + t18);
                        m23 = t19;
                        break;
                    }
                } else {
                    u64 t20 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        u64 nl5 = t20;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m23 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m27 = m23;
        }
        u32 v16 = At<u32>((void*)m27, 0x0);
        u32 m29;
        if ((u32)(v16 + 0x1u) == 0) {
            m29 = 0x0;
        } else {
            m29 = t8;
        }
        m30 = m29;
    }
    u64 m43;
    if ((u32)v8 == 0) {
        u64 m33;
        if (v7 == t9) {
            m33 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v17 = At<u64>((void*)v0, 0xB0);
            u64 t21 = (u64)(v7 - v7);
            u64 t22 = (u64)(v17 + t21);
            m33 = t22;
        }
        m43 = m33;
    } else {
        u64 m37;
        u64 l6 = t10;
        u64 l7 = v7;
        for (;;) {
            u32 v18 = At<u32>((void*)l7, 0x0);
            if (v18 == 0x4E5E62A8u) {
                if (l7 == t9) {
                    m37 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v19 = At<u64>((void*)v0, 0xB0);
                    u64 t23 = (u64)(l7 - v7);
                    u64 t24 = (u64)(v19 + t23);
                    m37 = t24;
                    break;
                }
            } else {
                u64 t25 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl6 = t25;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m37 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m43 = m37;
    }
    u32 v20 = At<u32>((void*)m43, 0x0);
    u32 m48;
    if ((u32)(v20 + 0x1u) == 0) {
        m48 = 0x0;
    } else {
        m48 = m30;
    }
    return m48;
}
