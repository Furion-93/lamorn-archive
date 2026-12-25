// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj10EC430 {
    u8 mPad0[0x38];
    u8 mUnk38;  // 0x38
};

u32 Get10EC430(Obj10EC430* self, u64 a1);

// 0x71010EC430
u32 Get10EC430(Obj10EC430* self, u64 a1) {
    u32 v0 = (u32)self->mUnk38;
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)((u64)self + 0x28) : (u64)((u64)self + 0x18));
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)t0, 0x8);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v3 = (u32)self->mUnk38;
    u64 t5 = (u64)((v3 == 0x0u) ? (u64)((u64)self + 0x18) : (u64)((u64)self + 0x28));
    u64 v4 = At<u64>((void*)t5, 0x0);
    u64 v5 = At<u64>((void*)t5, 0x8);
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m66;
    if (v1 == 0) {
        m66 = 0x0;
    } else {
        u64 v6 = At<u64>((void*)v1, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x40);
        u64 r0 = ((u64 (*)(u64, u64))v7)(v1, a1);
        u32 t10 = (u32)((u32)r0 & 0xFFu);
        u32 t11 = (u32)((u32)r0 | 0x2u);
        u32 t12 = (u32)(t11 & 0xFFu);
        u32 t13 = (u32)(((t10 != 0x3u) ? t10 == 0x1u : 1) ? 1 : 0);
        u32 m57;
        if ((t12 != 0x3u) ? t10 != 0x2u : 0) {
            m57 = 0x0;
        } else {
            u64 m8;
            if (v4 == 0) {
                m8 = 0x0;  // cold
            } else {
                u64 v8 = At<u64>((void*)v4, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x40);
                u64 r1 = ((u64 (*)(u64, u64))v9)(v4, a1);
                m8 = r1;
            }
            u32 t14 = (u32)((u32)m8 & 0xFFu);
            u32 t15 = (u32)(((t14 != 0x3u) ? t14 != 0x1u : 0) ? 0x0u : t13);
            u32 m48;
            if (t15 != 0x1u) {
                u32 t16 = (u32)((u32)r0 & 0xFFu);
                u32 m45;
                if (t16 == 0x1u) {
                    u32 m18;
                    if (t16 != 0x2u) {
                        u32 t17 = (u32)((u32)r0 & 0xFFu);  // warm 1
                        u32 m10;  // warm 1
                        if (t17 == 0x2u) {  // warm 1
                            u32 t18 = (u32)((u32)m8 & 0xFFu);  // cold
                            u32 t19 = (u32)((t18 == 0x2u) ? 1 : 0);  // cold
                            u32 t20 = (u32)(t19 << 1);  // cold
                            m10 = t20;  // cold
                        } else {  // warm 1
                            m10 = 0x0;
                        }
                        m18 = m10;  // warm 1
                    } else {
                        u32 t21 = (u32)((u32)m8 & 0xFFu);
                        u32 m16;
                        if (t21 != 0x1u) {
                            u32 m12;  // cold
                            if (t21 != 0x3u) {  // cold
                                u32 t22 = (u32)((u32)m8 & 0xFFu);  // cold
                                u32 t23 = (u32)((t22 == 0x2u) ? 1 : 0);  // cold
                                u32 t24 = (u32)(t23 << 1);  // cold
                                m12 = t24;  // cold
                            } else {
                                m12 = 0x2;  // cold
                            }
                            m16 = m12;  // cold
                        } else {
                            u32 t25 = (u32)((u32)r0 & 0xFFu);
                            u32 m14;
                            if (t25 == 0x2u) {
                                u32 t26 = (u32)((u32)m8 & 0xFFu);  // cold
                                u32 t27 = (u32)((t26 == 0x2u) ? 1 : 0);  // cold
                                u32 t28 = (u32)(t27 << 1);  // cold
                                m14 = t28;  // cold
                            } else {
                                m14 = 0x0;
                            }
                            m16 = m14;
                        }
                        m18 = m16;
                    }
                    m45 = m18;
                } else {
                    u32 t29 = (u32)((u32)m8 & 0xFFu);
                    u32 m42;
                    if (t29 != 0x2u) {
                        u32 m28;
                        if (t16 != 0x2u) {
                            u32 t30 = (u32)((u32)r0 & 0xFFu);
                            u32 m20;
                            if (t30 == 0x2u) {
                                u32 t31 = (u32)((u32)m8 & 0xFFu);  // cold
                                u32 t32 = (u32)((t31 == 0x2u) ? 1 : 0);  // cold
                                u32 t33 = (u32)(t32 << 1);  // cold
                                m20 = t33;  // cold
                            } else {
                                m20 = 0x0;
                            }
                            m28 = m20;
                        } else {
                            u32 t34 = (u32)((u32)m8 & 0xFFu);
                            u32 m26;
                            if (t34 != 0x1u) {
                                u32 m22;  // cold
                                if (t34 != 0x3u) {  // cold
                                    u32 t35 = (u32)((u32)m8 & 0xFFu);  // cold
                                    u32 t36 = (u32)((t35 == 0x2u) ? 1 : 0);  // cold
                                    u32 t37 = (u32)(t36 << 1);  // cold
                                    m22 = t37;  // cold
                                } else {
                                    m22 = 0x2;  // cold
                                }
                                m26 = m22;  // cold
                            } else {
                                u32 t38 = (u32)((u32)r0 & 0xFFu);
                                u32 m24;
                                if (t38 == 0x2u) {
                                    u32 t39 = (u32)((u32)m8 & 0xFFu);  // cold
                                    u32 t40 = (u32)((t39 == 0x2u) ? 1 : 0);  // cold
                                    u32 t41 = (u32)(t40 << 1);  // cold
                                    m24 = t41;  // cold
                                } else {
                                    m24 = 0x0;
                                }
                                m26 = m24;
                            }
                            m28 = m26;
                        }
                        m42 = m28;
                    } else {
                        u32 t42 = (u32)((u32)r0 & 0xFFu);
                        u32 m40;
                        if (t42 == 0x3u) {
                            m40 = 0x2;  // cold
                        } else {
                            u32 m38;
                            if (t16 != 0x2u) {
                                u32 t43 = (u32)((u32)r0 & 0xFFu);
                                u32 m30;
                                if (t43 == 0x2u) {
                                    u32 t44 = (u32)((u32)m8 & 0xFFu);  // cold
                                    u32 t45 = (u32)((t44 == 0x2u) ? 1 : 0);  // cold
                                    u32 t46 = (u32)(t45 << 1);  // cold
                                    m30 = t46;  // cold
                                } else {
                                    m30 = 0x0;
                                }
                                m38 = m30;
                            } else {
                                u32 t47 = (u32)((u32)m8 & 0xFFu);
                                u32 m36;
                                if (t47 != 0x1u) {
                                    u32 m32;  // cold
                                    if (t47 != 0x3u) {  // cold
                                        u32 t48 = (u32)((u32)m8 & 0xFFu);  // cold
                                        u32 t49 = (u32)((t48 == 0x2u) ? 1 : 0);  // cold
                                        u32 t50 = (u32)(t49 << 1);  // cold
                                        m32 = t50;  // cold
                                    } else {
                                        m32 = 0x2;  // cold
                                    }
                                    m36 = m32;  // cold
                                } else {
                                    u32 t51 = (u32)((u32)r0 & 0xFFu);
                                    u32 m34;
                                    if (t51 == 0x2u) {
                                        u32 t52 = (u32)((u32)m8 & 0xFFu);  // cold
                                        u32 t53 = (u32)((t52 == 0x2u) ? 1 : 0);  // cold
                                        u32 t54 = (u32)(t53 << 1);  // cold
                                        m34 = t54;  // cold
                                    } else {
                                        m34 = 0x0;
                                    }
                                    m36 = m34;
                                }
                                m38 = m36;
                            }
                            m40 = m38;
                        }
                        m42 = m40;
                    }
                    m45 = m42;
                }
                m48 = m45;
            } else {
                u32 t55 = (u32)((u32)r0 & 0xFFu);
                u32 t56 = (u32)(((t14 != 0x1u) ? t55 != 0x1u : 0) ? 0x3u : 0x0u + 1);
                m48 = t56;
            }
            m57 = m48;
        }
        m66 = m57;
    }
    ReleaseRefWarm1((void*)v5);
    ReleaseRefWarm1((void*)v2);
    return m66;
}
