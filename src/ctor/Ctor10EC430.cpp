// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Obj10EC430 {
    u8 mPad00[0x38];
    u8 mUnk38;  // 0x38
};

u32 Get10EC430(Obj10EC430* self, u64 a1);

// 0x71010EC430
u32 Get10EC430(Obj10EC430* self, u64 a1) {
    u8* t0 = (u8*)((u64)((((u32)self->mUnk38) == 0) ? (u64)((u64)self + 0x28) : (u64)((u64)self + 0x18)));
    u64 v1 = At<u64>(t0, 0);
    u8* v2 = At<u8*>(t0, 0x8);
    ADD_REF_COUNT(v2);
    u8* t5 = (u8*)((u64)((((u32)self->mUnk38) == 0) ? (u64)((u64)self + 0x18) : (u64)((u64)self + 0x28)));
    u64 v4 = At<u64>(t5, 0);
    u8* v5 = At<u8*>(t5, 0x8);
    ADD_REF_COUNT(v5);
    u32 m66;
    if (v1 == 0) {
        m66 = 0;
    } else {
        u64 r0 = ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v1, 0), 0x40)))(v1, a1);
        u32 t10 = (u32)((u32)r0 & 0xFFu);
        u32 t11 = (u32)((u32)r0 | 2);
        u32 t12 = (u32)(t11 & 0xFFu);
        u32 t13 = (u32)(((t10 != 3) ? t10 == 1 : 1) ? 1 : 0);
        u32 m57;
        if ((t12 != 3) ? t10 != 2 : 0) {
            m57 = 0;
        } else {
            u64 m8;
            if (v4 == 0) {
                m8 = 0;  // cold
            } else {
                u64 r1 = ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v4, 0), 0x40)))(v4, a1);
                m8 = r1;
            }
            u32 t14 = (u32)((u32)m8 & 0xFFu);
            u32 t15 = (u32)(((t14 != 3) ? t14 != 1 : 0) ? 0 : t13);
            u32 m48;
            if (t15 != 1) {
                u32 t16 = (u32)((u32)r0 & 0xFFu);
                u32 m45;
                if (t16 == 1) {
                    u32 m18;
                    if (t16 != 2) {
                        u32 t17 = (u32)((u32)r0 & 0xFFu);  // warm 1
                        u32 m10;  // warm 1
                        if (t17 == 2) {  // warm 1
                            u32 t18 = (u32)((u32)m8 & 0xFFu);  // cold
                            u32 t19 = (u32)((t18 == 2) ? 1 : 0);  // cold
                            u32 t20 = (u32)(t19 << 1);  // cold
                            m10 = t20;  // cold
                        } else {  // warm 1
                            m10 = 0;
                        }
                        m18 = m10;  // warm 1
                    } else {
                        u32 t21 = (u32)((u32)m8 & 0xFFu);
                        u32 m16;
                        if (t21 != 1) {
                            u32 m12;  // cold
                            if (t21 != 3) {  // cold
                                u32 t22 = (u32)((u32)m8 & 0xFFu);  // cold
                                u32 t23 = (u32)((t22 == 2) ? 1 : 0);  // cold
                                u32 t24 = (u32)(t23 << 1);  // cold
                                m12 = t24;  // cold
                            } else {
                                m12 = 2;  // cold
                            }
                            m16 = m12;  // cold
                        } else {
                            u32 t25 = (u32)((u32)r0 & 0xFFu);
                            u32 m14;
                            if (t25 == 2) {
                                u32 t26 = (u32)((u32)m8 & 0xFFu);  // cold
                                u32 t27 = (u32)((t26 == 2) ? 1 : 0);  // cold
                                u32 t28 = (u32)(t27 << 1);  // cold
                                m14 = t28;  // cold
                            } else {
                                m14 = 0;
                            }
                            m16 = m14;
                        }
                        m18 = m16;
                    }
                    m45 = m18;
                } else {
                    u32 t29 = (u32)((u32)m8 & 0xFFu);
                    u32 m42;
                    if (t29 != 2) {
                        u32 m28;
                        if (t16 != 2) {
                            u32 t30 = (u32)((u32)r0 & 0xFFu);
                            u32 m20;
                            if (t30 == 2) {
                                u32 t31 = (u32)((u32)m8 & 0xFFu);  // cold
                                u32 t32 = (u32)((t31 == 2) ? 1 : 0);  // cold
                                u32 t33 = (u32)(t32 << 1);  // cold
                                m20 = t33;  // cold
                            } else {
                                m20 = 0;
                            }
                            m28 = m20;
                        } else {
                            u32 t34 = (u32)((u32)m8 & 0xFFu);
                            u32 m26;
                            if (t34 != 1) {
                                u32 m22;  // cold
                                if (t34 != 3) {  // cold
                                    u32 t35 = (u32)((u32)m8 & 0xFFu);  // cold
                                    u32 t36 = (u32)((t35 == 2) ? 1 : 0);  // cold
                                    u32 t37 = (u32)(t36 << 1);  // cold
                                    m22 = t37;  // cold
                                } else {
                                    m22 = 2;  // cold
                                }
                                m26 = m22;  // cold
                            } else {
                                u32 t38 = (u32)((u32)r0 & 0xFFu);
                                u32 m24;
                                if (t38 == 2) {
                                    u32 t39 = (u32)((u32)m8 & 0xFFu);  // cold
                                    u32 t40 = (u32)((t39 == 2) ? 1 : 0);  // cold
                                    u32 t41 = (u32)(t40 << 1);  // cold
                                    m24 = t41;  // cold
                                } else {
                                    m24 = 0;
                                }
                                m26 = m24;
                            }
                            m28 = m26;
                        }
                        m42 = m28;
                    } else {
                        u32 t42 = (u32)((u32)r0 & 0xFFu);
                        u32 m40;
                        if (t42 == 3) {
                            m40 = 2;  // cold
                        } else {
                            u32 m38;
                            if (t16 != 2) {
                                u32 t43 = (u32)((u32)r0 & 0xFFu);
                                u32 m30;
                                if (t43 == 2) {
                                    u32 t44 = (u32)((u32)m8 & 0xFFu);  // cold
                                    u32 t45 = (u32)((t44 == 2) ? 1 : 0);  // cold
                                    u32 t46 = (u32)(t45 << 1);  // cold
                                    m30 = t46;  // cold
                                } else {
                                    m30 = 0;
                                }
                                m38 = m30;
                            } else {
                                u32 t47 = (u32)((u32)m8 & 0xFFu);
                                u32 m36;
                                if (t47 != 1) {
                                    u32 m32;  // cold
                                    if (t47 != 3) {  // cold
                                        u32 t48 = (u32)((u32)m8 & 0xFFu);  // cold
                                        u32 t49 = (u32)((t48 == 2) ? 1 : 0);  // cold
                                        u32 t50 = (u32)(t49 << 1);  // cold
                                        m32 = t50;  // cold
                                    } else {
                                        m32 = 2;  // cold
                                    }
                                    m36 = m32;  // cold
                                } else {
                                    u32 t51 = (u32)((u32)r0 & 0xFFu);
                                    u32 m34;
                                    if (t51 == 2) {
                                        u32 t52 = (u32)((u32)m8 & 0xFFu);  // cold
                                        u32 t53 = (u32)((t52 == 2) ? 1 : 0);  // cold
                                        u32 t54 = (u32)(t53 << 1);  // cold
                                        m34 = t54;  // cold
                                    } else {
                                        m34 = 0;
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
                u32 t56 = (u32)(((t14 != 1) ? t55 != 1 : 0) ? 3 : 0 + 1);
                m48 = t56;
            }
            m57 = m48;
        }
        m66 = m57;
    }
    ReleaseRefWarm1(v5);
    ReleaseRefWarm1(v2);
    return m66;
}
