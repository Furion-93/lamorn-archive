// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Obj10F1010 {
    u8 mPad00[0x38];
    u8 mUnk38;  // 0x38
};

u32 Get10F1010(Obj10F1010* self, u64 a1);

// 0x71010F1010
u32 Get10F1010(Obj10F1010* self, u64 a1) {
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
        u32 m58;
        if ((t12 != 3) ? t10 != 2 : 0) {
            m58 = 0;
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
            u32 m50;
            if (t15 == 1) {
                u32 t16 = (u32)((u32)r0 & 0xFFu);  // warm 1
                u32 m11;  // warm 1
                if (t16 == 1) {  // warm 1
                    m11 = 1;  // warm 1
                } else {
                    u32 t17 = (u32)((u32)m8 & 0xFFu);  // warm 2
                    u32 m10;  // warm 2
                    if (t17 == 1) {  // warm 2
                        m10 = 1;  // warm 2
                    } else {
                        m10 = 3;  // warm 3
                    }
                    m11 = m10;  // warm 4
                }
                m50 = m11;  // warm 5
            } else {
                u32 t18 = (u32)((u32)r0 & 0xFFu);
                u32 m48;
                if (t18 == 1) {
                    u32 m21;
                    if (t18 != 2) {
                        u32 t19 = (u32)((u32)r0 & 0xFFu);
                        u32 m13;
                        if (t19 == 2) {
                            u32 t20 = (u32)((u32)m8 & 0xFFu);  // warm 6
                            u32 t21 = (u32)((t20 == 2) ? 1 : 0);  // warm 6
                            u32 t22 = (u32)(t21 << 1);  // warm 6
                            m13 = t22;  // warm 6
                        } else {
                            m13 = 0;
                        }
                        m21 = m13;
                    } else {
                        u32 t23 = (u32)((u32)m8 & 0xFFu);
                        u32 m19;
                        if (t23 != 1) {
                            u32 m15;  // warm 7
                            if (t23 != 3) {  // warm 7
                                u32 t24 = (u32)((u32)m8 & 0xFFu);  // warm 7
                                u32 t25 = (u32)((t24 == 2) ? 1 : 0);  // warm 7
                                u32 t26 = (u32)(t25 << 1);  // warm 7
                                m15 = t26;  // warm 7
                            } else {
                                m15 = 2;  // warm 8
                            }
                            m19 = m15;  // warm 9
                        } else {
                            u32 t27 = (u32)((u32)r0 & 0xFFu);
                            u32 m17;
                            if (t27 == 2) {
                                u32 t28 = (u32)((u32)m8 & 0xFFu);  // warm 10
                                u32 t29 = (u32)((t28 == 2) ? 1 : 0);  // warm 10
                                u32 t30 = (u32)(t29 << 1);  // warm 10
                                m17 = t30;  // warm 10
                            } else {
                                m17 = 0;
                            }
                            m19 = m17;
                        }
                        m21 = m19;
                    }
                    m48 = m21;
                } else {
                    u32 t31 = (u32)((u32)m8 & 0xFFu);
                    u32 m45;
                    if (t31 != 2) {
                        u32 m31;
                        if (t18 != 2) {
                            u32 t32 = (u32)((u32)r0 & 0xFFu);
                            u32 m23;
                            if (t32 == 2) {
                                u32 t33 = (u32)((u32)m8 & 0xFFu);  // warm 11
                                u32 t34 = (u32)((t33 == 2) ? 1 : 0);  // warm 11
                                u32 t35 = (u32)(t34 << 1);  // warm 11
                                m23 = t35;  // warm 11
                            } else {
                                m23 = 0;
                            }
                            m31 = m23;
                        } else {
                            u32 t36 = (u32)((u32)m8 & 0xFFu);
                            u32 m29;
                            if (t36 != 1) {
                                u32 m25;  // warm 12
                                if (t36 != 3) {  // warm 12
                                    u32 t37 = (u32)((u32)m8 & 0xFFu);  // warm 12
                                    u32 t38 = (u32)((t37 == 2) ? 1 : 0);  // warm 12
                                    u32 t39 = (u32)(t38 << 1);  // warm 12
                                    m25 = t39;  // warm 12
                                } else {
                                    m25 = 2;  // warm 13
                                }
                                m29 = m25;  // warm 14
                            } else {
                                u32 t40 = (u32)((u32)r0 & 0xFFu);
                                u32 m27;
                                if (t40 == 2) {
                                    u32 t41 = (u32)((u32)m8 & 0xFFu);  // warm 15
                                    u32 t42 = (u32)((t41 == 2) ? 1 : 0);  // warm 15
                                    u32 t43 = (u32)(t42 << 1);  // warm 15
                                    m27 = t43;  // warm 15
                                } else {
                                    m27 = 0;
                                }
                                m29 = m27;
                            }
                            m31 = m29;
                        }
                        m45 = m31;
                    } else {
                        u32 t44 = (u32)((u32)r0 & 0xFFu);
                        u32 m43;
                        if (t44 == 3) {
                            m43 = 2;  // warm 16
                        } else {
                            u32 m41;
                            if (t18 != 2) {
                                u32 t45 = (u32)((u32)r0 & 0xFFu);
                                u32 m33;
                                if (t45 == 2) {
                                    u32 t46 = (u32)((u32)m8 & 0xFFu);  // warm 17
                                    u32 t47 = (u32)((t46 == 2) ? 1 : 0);  // warm 17
                                    u32 t48 = (u32)(t47 << 1);  // warm 17
                                    m33 = t48;  // warm 17
                                } else {
                                    m33 = 0;
                                }
                                m41 = m33;
                            } else {
                                u32 t49 = (u32)((u32)m8 & 0xFFu);
                                u32 m39;
                                if (t49 != 1) {
                                    u32 m35;  // warm 18
                                    if (t49 != 3) {  // warm 18
                                        u32 t50 = (u32)((u32)m8 & 0xFFu);  // warm 18
                                        u32 t51 = (u32)((t50 == 2) ? 1 : 0);  // warm 18
                                        u32 t52 = (u32)(t51 << 1);  // warm 18
                                        m35 = t52;  // warm 18
                                    } else {
                                        m35 = 2;  // warm 19
                                    }
                                    m39 = m35;  // warm 20
                                } else {
                                    u32 t53 = (u32)((u32)r0 & 0xFFu);
                                    u32 m37;
                                    if (t53 == 2) {
                                        u32 t54 = (u32)((u32)m8 & 0xFFu);  // warm 21
                                        u32 t55 = (u32)((t54 == 2) ? 1 : 0);  // warm 21
                                        u32 t56 = (u32)(t55 << 1);  // warm 21
                                        m37 = t56;  // warm 21
                                    } else {
                                        m37 = 0;
                                    }
                                    m39 = m37;
                                }
                                m41 = m39;
                            }
                            m43 = m41;
                        }
                        m45 = m43;
                    }
                    m48 = m45;
                }
                m50 = m48;
            }
            m58 = m50;
        }
        m66 = m58;
    }
    ReleaseRefWarm100(v5);
    ReleaseRefWarm100(v2);
    return m66;
}
