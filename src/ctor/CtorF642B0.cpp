// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjF642B0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u32 Fn_7100F642B0(ObjF642B0* self) __asm__("Fn_7100F642B0");

// 0x7100F642B0
u32 Fn_7100F642B0(ObjF642B0* self) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if ((u8*)v1 == (u8*)t0) {
            m1 = (u64)(u64)G_71013CE3C0;  // cold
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
            if (v4 == 0x2095A979u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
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
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    self->mUnkE0 = v6;
    if (!((u32)(v6 + 0x1u) == 0)) {
        u64 v7 = At<u64>((void*)v0, 0xF0);
        u64 v8 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m24;
        if ((u32)v8 == 0) {
            u64 t8 = (u64)(v7 + (v8 << 2));
            u64 m15;
            if (v7 == t8) {
                m15 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v9 = At<u64>((void*)v0, 0xB0);
                u64 t9 = (u64)(v7 - v7);
                u64 t10 = (u64)(v9 + t9);
                m15 = t10;
            }
            m24 = m15;
        } else {
            u64 t11 = (u64)(v8 << 2);
            u64 m18;
            u64 l2 = v7;
            u64 l3 = t11;
            for (;;) {
                u32 v10 = At<u32>((void*)l2, 0x0);
                if (v10 == 0xD0368513u) {
                    u64 t12 = (u64)&((f32*)(v7))[v8];
                    if (l2 == t12) {
                        m18 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)v0, 0xB0);
                        u64 t13 = (u64)(l2 - v7);
                        u64 t14 = (u64)(v11 + t13);
                        m18 = t14;
                        break;
                    }
                } else {
                    u64 t15 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m18 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m24 = m18;
        }
        u32 v12 = At<u32>((void*)m24, 0x0);
        self->mUnkE8 = v12;
        u64 v13 = At<u64>((void*)v0, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m37;
        if ((u32)v14 == 0) {
            u64 t16 = (u64)(v13 + (v14 << 2));
            u64 m28;
            if (v13 == t16) {
                m28 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v15 = At<u64>((void*)v0, 0xB0);
                u64 t17 = (u64)(v13 - v13);
                u64 t18 = (u64)(v15 + t17);
                m28 = t18;
            }
            m37 = m28;
        } else {
            u64 t19 = (u64)(v14 << 2);
            u64 m31;
            u64 l4 = v13;
            u64 l5 = t19;
            for (;;) {
                u32 v16 = At<u32>((void*)l4, 0x0);
                if (v16 == 0x228A335Du) {
                    u64 t20 = (u64)(v13 + (v14 << 2));
                    if (l4 == t20) {
                        m31 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v17 = At<u64>((void*)v0, 0xB0);
                        u64 t21 = (u64)(l4 - v13);
                        u64 t22 = (u64)(v17 + t21);
                        m31 = t22;
                        break;
                    }
                } else {
                    u64 t23 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t23;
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
        u32 v18 = At<u32>((void*)m37, 0x0);
        self->mUnkE4 = v18;
        u64 v19 = At<u64>((void*)v0, 0xF0);
        u64 v20 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m51;
        if ((u32)v20 == 0) {
            u64 t24 = (u64)(v19 + (v20 << 2));
            u64 m40;
            if (v19 == t24) {
                m40 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v21 = At<u64>((void*)v0, 0xB0);
                u64 t25 = (u64)(v19 - v19);
                u64 t26 = (u64)(v21 + t25);
                m40 = t26;
            }
            m51 = m40;
        } else {
            u64 t27 = (u64)(v20 << 2);
            u64 m44;
            u64 l6 = v19;
            u64 l7 = t27;
            for (;;) {
                u32 v22 = At<u32>((void*)l6, 0x0);
                if (v22 == 0xD5DCB013u) {
                    u64 t28 = (u64)(v19 + (v20 << 2));
                    if (l6 == t28) {
                        m44 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v23 = At<u64>((void*)v0, 0xB0);
                        u64 t29 = (u64)(l6 - v19);
                        u64 t30 = (u64)(v23 + t29);
                        m44 = t30;
                        break;
                    }
                } else {
                    u64 t31 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t31;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m44 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m51 = m44;
        }
        u32 v24 = At<u32>((void*)m51, 0x0);
        self->mUnkEC = v24;
    }
    u32 t32 = (u32)(((u32)(v6 + 0x1u) != 0) ? 1 : 0);
    return t32;
}
