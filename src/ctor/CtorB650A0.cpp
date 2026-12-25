// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D4220[] __asm__("g_71013D4220");
u64 Fn_FindValueB652E0(u64, void*) __asm__("_Z15FindValueB652E0P11TableB652E0PKj");

struct ObjB650A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 GetB650A0(ObjB650A0* self, u64 a1, u8* a2);

// 0x7100B650A0
u32 GetB650A0(ObjB650A0* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = At<u64>((void*)r0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
    u64 m9;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));  // cold
        u64 m0;  // cold
        if (v2 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v4 = At<u64>((void*)r0, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v3 << 2);
        u64 m3;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0xBCA078F7u) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v6 = At<u64>((void*)r0, 0xB0);
                    u64 t5 = (u64)(l0 - v2);
                    u64 t6 = (u64)(v6 + t5);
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
    u32 v7 = At<u32>((void*)m9, 0x0);
    u32 m58;
    u32 m55;
    EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v7, 0xBCA078F7u);
    if (!ent0) {
        m55 = 0x0;
    } else {
        u32 m52;
        u32 m49;
        u32 m46;
        u32 m43;
        u64 v8 = (u64)ent0;
        u64 v15 = self->mUnk08;
        u32 v16 = At<u32>((void*)v15, 0x1C);
        u32 m41;
        if (v16 >= 0x2u) {
            u32 m19;
            if (v16 != 0x2u) {
                m19 = 0x0;
            } else {
                u64 r3 = Fn_FindValueB652E0(v8, (u8*)v15 + 0x8);
                u32 m18;
                if ((u64)(r3 & 0xFF00000000ull) == 0) {
                    m18 = 0x0;
                } else {
                    u64 v17 = self->mUnk08;
                    u32 v18 = At<u32>((void*)v17, 0x20);
                    u32 m15;
                    if (v18 > 0x5u) {
                        m15 = 0x0;
                    } else {
                        f32 v19 = At<f32>((void*)v17, 0x24);
                        f32 t12 = __builtin_bit_cast(f32, (u32)r3);
                        u32 m13;
                        switch (v18) {
                            case 2:
                            {
                                f32 t13 = __builtin_fabsf(t12 - v19);
                                u32 t14 = (u32)((v19 < t12) ? 1 : 0);
                                u32 t15 = (u32)((t13 < 1.1920928955078125e-07f) ? 0x0u : t14);
                                m13 = t15;
                            }
                            break;
                            case 3:
                            {
                                u32 t16 = (u32)((v19 <= t12) ? 1 : 0);
                                f32 t17 = __builtin_fabsf(v19 - t12);
                                u32 t18 = (u32)((!(t17 < 1.1920928955078125e-07f)) ? t16 : 0x0u + 1);
                                m13 = t18;
                            }
                            break;
                            case 5:
                            {
                                u32 t19 = (u32)((v19 >= t12) ? 1 : 0);
                                f32 t20 = __builtin_fabsf(v19 - t12);
                                u32 t21 = (u32)((!(t20 < 1.1920928955078125e-07f)) ? t19 : 0x0u + 1);
                                m13 = t21;
                            }
                            break;
                            case 4:
                            {
                                f32 t22 = __builtin_fabsf(t12 - v19);
                                u32 t23 = (u32)((v19 > t12) ? 1 : 0);
                                u32 t24 = (u32)((t22 < 1.1920928955078125e-07f) ? 0x0u : t23);
                                m13 = t24;
                            }
                            break;
                            case 0:
                            {
                                f32 t25 = __builtin_fabsf(t12 - v19);
                                u32 t26 = (u32)((t25 < 1.1920928955078125e-07f) ? 1 : 0);
                                m13 = t26;
                            }
                            break;
                            case 1:
                            {
                                f32 t27 = __builtin_fabsf(t12 - v19);
                                u32 t28 = (u32)((!(t27 < 1.1920928955078125e-07f)) ? 1 : 0);
                                m13 = t28;
                            }
                            break;
                        }
                        m15 = m13;
                    }
                    m18 = m15;
                }
                m19 = m18;
            }
            m41 = m19;
        } else {
            u64 v20 = (u64)(s32)At<u32>((void*)v8, 0x468);
            u64 m26;
            u64 m27;
            if ((u32)v20 == 0) {
                m26 = 0x0;
                m27 = 0x0;
            } else {
                u64 v21 = At<u64>((void*)v8, 0x470);
                u64 t29 = (u64)(v20 + (v20 << 3));
                u64 t30 = (u64)(t29 << 2);
                u32 v22 = At<u32>((void*)v15, 0x8);
                u64 m22;
                u64 m23;
                u64 l2 = t30;
                u64 l3 = v21;
                for (;;) {
                    u32 v23 = At<u32>((void*)l3, 0x0);
                    if (v23 != v22) {
                        u64 t31 = (u64)(l2 - 0x24ull);
                        if (l2 != 0x24ull) {
                            u64 nl2 = t31;
                            u64 nl3 = (u64)((u64)l3 + 0x24);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m22 = 0x0;
                            m23 = 0x0;
                            break;
                        }
                    } else {
                        u32 v24 = At<u32>((void*)l3, 0x14);
                        m22 = (u64)v24;
                        m23 = 0x100000000;
                        break;
                    }
                }
                m26 = m22;
                m27 = m23;
            }
            u64 t32 = (u64)(m26 | m27);
            u32 m38;
            if ((u64)(t32 & 0xFF00000000ull) == 0) {
                m38 = 0x0;
            } else {
                u64 v25 = self->mUnk08;
                u32 v26 = At<u32>((void*)v25, 0x20);
                u32 m34;
                if (v26 > 0x5u) {
                    m34 = 0x0;
                } else {
                    f32 v27 = At<f32>((void*)v25, 0x24);
                    f32 t33 = __builtin_bit_cast(f32, (u32)t32);
                    u32 m31;
                    switch (v26) {
                        case 2:
                        {
                            f32 t34 = __builtin_fabsf(t33 - v27);
                            u32 t35 = (u32)((v27 < t33) ? 1 : 0);
                            u32 t36 = (u32)((t34 < 1.1920928955078125e-07f) ? 0x0u : t35);
                            m31 = t36;
                        }
                        break;
                        case 3:
                        {
                            u32 t37 = (u32)((v27 <= t33) ? 1 : 0);
                            f32 t38 = __builtin_fabsf(v27 - t33);
                            u32 t39 = (u32)((!(t38 < 1.1920928955078125e-07f)) ? t37 : 0x0u + 1);
                            m31 = t39;
                        }
                        break;
                        case 5:
                        {
                            u32 t40 = (u32)((v27 >= t33) ? 1 : 0);
                            f32 t41 = __builtin_fabsf(v27 - t33);
                            u32 t42 = (u32)((!(t41 < 1.1920928955078125e-07f)) ? t40 : 0x0u + 1);
                            m31 = t42;
                        }
                        break;
                        case 4:
                        {
                            f32 t43 = __builtin_fabsf(t33 - v27);
                            u32 t44 = (u32)((v27 > t33) ? 1 : 0);
                            u32 t45 = (u32)((t43 < 1.1920928955078125e-07f) ? 0x0u : t44);
                            m31 = t45;
                        }
                        break;
                        case 0:
                        {
                            f32 t46 = __builtin_fabsf(t33 - v27);
                            u32 t47 = (u32)((t46 < 1.1920928955078125e-07f) ? 1 : 0);
                            m31 = t47;
                        }
                        break;
                        case 1:
                        {
                            f32 t48 = __builtin_fabsf(t33 - v27);
                            u32 t49 = (u32)((!(t48 < 1.1920928955078125e-07f)) ? 1 : 0);
                            m31 = t49;
                        }
                        break;
                    }
                    m34 = m31;
                }
                m38 = m34;
            }
            m41 = m38;
        }
        m43 = m41;
        m46 = m43;
        m49 = m46;
        m52 = m49;
        m55 = m52;
    }
    m58 = m55;
    return m58;
}
