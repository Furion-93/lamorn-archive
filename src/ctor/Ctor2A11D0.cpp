// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_OffsetOrderLess2A309C(void*, void*, void*) __asm__("_Z21OffsetOrderLess2A309CP16OffsetLess2A309CILj368EEP16OffsetItem2A309CS3_");

struct Obj2A11D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init2A11D0(Obj2A11D0* self, u8* a1);

// 0x71002A11D0
u64 Init2A11D0(Obj2A11D0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 m0;
    if (v1 != 0) {
        m0 = v1;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x178);
        m0 = v2;
    }
    u64 v3 = At<u64>(a1, 0x8);
    u32 t0 = (u32)((v1 == 0x0ull) ? 1 : 0);
    At<u64>(frame, 0x10) = (u64)t0;
    At<u64>(frame, 0x18) = m0;
    u64 m1;
    if (v3 != 0) {
        m1 = v3;
    } else {
        u64 v4 = At<u64>((void*)v0, 0x178);
        m1 = v4;
    }
    u64 v5 = At<u64>((void*)v0, 0x170);
    u32 t1 = (u32)((v3 == 0x0ull) ? 1 : 0);
    At<u64>(frame, 0x0) = (u64)t1;
    At<u64>(frame, 0x8) = m1;
    u64 t2 = (u64)(m1 - v5);
    u64 t3 = (u64)(m0 - v5);
    u64 m92;
    if (((t2 >> 63) & 1) != 0) {
        u64 m17;
        if (((t3 >> 63) & 1) != 0) {
            u64 r0 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
            u64 t4 = (u64)(m0 - m1);
            u64 t5 = (u64)((s64)t4 >> 2);
            u64 t6 = (u64)(t5 * 0xAAAAAAAAAAAAAAABull);
            u32 t7 = (u32)((m0 >= m1) ? 1 : 0);
            u64 t8 = (u64)(t6 - 0x1Eull);
            u64 t9 = (u64)(((u32)((u32)r0 & t7) != 0) ? t8 : t6);
            m17 = t9;
        } else {
            u64 m12;
            if (m0 > m1) {
                u64 r1 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                u64 t10 = (u64)(m0 - m1);
                u64 t11 = (u64)((s64)t10 >> 2);
                u64 t12 = (u64)(t11 * 0xAAAAAAAAAAAAAAABull);
                u32 t13 = (u32)((m0 >= m1) ? 1 : 0);
                u64 t14 = (u64)(t12 - 0x1Eull);
                u64 t15 = (u64)(((u32)((u32)r1 & t13) != 0) ? t14 : t12);
                m12 = t15;
            } else {
                u64 m7;
                if ((u8*)m0 != (u8*)v5) {
                    u64 r2 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                    u64 t16 = (u64)(m0 - m1);
                    u64 t17 = (u64)((s64)t16 >> 2);
                    u64 t18 = (u64)(t17 * 0xAAAAAAAAAAAAAAABull);
                    u32 t19 = (u32)((m0 >= m1) ? 1 : 0);
                    u64 t20 = (u64)(t18 - 0x1Eull);
                    u64 t21 = (u64)(((u32)((u32)r2 & t19) != 0) ? t20 : t18);
                    m7 = t21;
                } else {
                    u64 m2;
                    if (v1 == 0) {
                        u64 t22 = (u64)(m0 - m1);
                        u64 t23 = (u64)((s64)t22 >> 2);
                        u64 t24 = (u64)(0x1Eull + t23 * 0xAAAAAAAAAAAAAAABull);
                        m2 = t24;
                    } else {
                        u64 r3 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                        u64 t25 = (u64)(m0 - m1);
                        u64 t26 = (u64)((s64)t25 >> 2);
                        u64 t27 = (u64)(t26 * 0xAAAAAAAAAAAAAAABull);
                        u32 t28 = (u32)((m0 >= m1) ? 1 : 0);
                        u64 t29 = (u64)(t27 - 0x1Eull);
                        u64 t30 = (u64)(((u32)((u32)r3 & t28) != 0) ? t29 : t27);
                        m2 = t30;
                    }
                    m7 = m2;
                }
                m12 = m7;
            }
            m17 = m12;
        }
        m92 = m17;
    } else {
        u64 m87;
        if ((u8*)m1 != (u8*)v5) {
            u64 m42;
            if (((t3 >> 63) & 1) != 0) {
                u64 m22;
                if (m0 <= m1) {
                    u64 t31 = (u64)(m0 - m1);
                    u64 t32 = (u64)((s64)t31 >> 2);
                    u64 t33 = (u64)(0x1Eull + t32 * 0xAAAAAAAAAAAAAAABull);
                    m22 = t33;
                } else {
                    u64 r4 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                    u64 t34 = (u64)(m0 - m1);
                    u64 t35 = (u64)((s64)t34 >> 2);
                    u64 t36 = (u64)(t35 * 0xAAAAAAAAAAAAAAABull);
                    u32 t37 = (u32)((m0 >= m1) ? 1 : 0);
                    u64 t38 = (u64)(t36 - 0x1Eull);
                    u64 t39 = (u64)(((u32)((u32)r4 & t37) != 0) ? t38 : t36);
                    m22 = t39;
                }
                m42 = m22;
            } else {
                u64 m37;
                if (v1 != 0) {
                    u64 r5 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                    u64 t40 = (u64)(m0 - m1);
                    u64 t41 = (u64)((s64)t40 >> 2);
                    u64 t42 = (u64)(t41 * 0xAAAAAAAAAAAAAAABull);
                    u32 t43 = (u32)((m0 >= m1) ? 1 : 0);
                    u64 t44 = (u64)(t42 - 0x1Eull);
                    u64 t45 = (u64)(((u32)((u32)r5 & t43) != 0) ? t44 : t42);
                    m37 = t45;
                } else {
                    u64 m32;
                    if (m0 > m1) {
                        u64 r6 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                        u64 t46 = (u64)(m0 - m1);
                        u64 t47 = (u64)((s64)t46 >> 2);
                        u64 t48 = (u64)(t47 * 0xAAAAAAAAAAAAAAABull);
                        u32 t49 = (u32)((m0 >= m1) ? 1 : 0);
                        u64 t50 = (u64)(t48 - 0x1Eull);
                        u64 t51 = (u64)(((u32)((u32)r6 & t49) != 0) ? t50 : t48);
                        m32 = t51;
                    } else {
                        u64 m27;
                        if ((u8*)m0 == (u8*)v5) {
                            u64 t52 = (u64)(m0 - m1);
                            u64 t53 = (u64)((s64)t52 >> 2);
                            u64 t54 = (u64)(0x1Eull + t53 * 0xAAAAAAAAAAAAAAABull);
                            m27 = t54;
                        } else {
                            u64 r7 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                            u64 t55 = (u64)(m0 - m1);
                            u64 t56 = (u64)((s64)t55 >> 2);
                            u64 t57 = (u64)(t56 * 0xAAAAAAAAAAAAAAABull);
                            u32 t58 = (u32)((m0 >= m1) ? 1 : 0);
                            u64 t59 = (u64)(t57 - 0x1Eull);
                            u64 t60 = (u64)(((u32)((u32)r7 & t58) != 0) ? t59 : t57);
                            m27 = t60;
                        }
                        m32 = m27;
                    }
                    m37 = m32;
                }
                m42 = m37;
            }
            m87 = m42;
        } else {
            u64 m82;
            if (((t3 >> 63) & 1) != 0) {
                u64 m52;
                if (v3 == 0) {
                    u64 r8 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                    u64 t61 = (u64)(m0 - m1);
                    u64 t62 = (u64)((s64)t61 >> 2);
                    u64 t63 = (u64)(t62 * 0xAAAAAAAAAAAAAAABull);
                    u32 t64 = (u32)((m0 >= m1) ? 1 : 0);
                    u64 t65 = (u64)(t63 - 0x1Eull);
                    u64 t66 = (u64)(((u32)((u32)r8 & t64) != 0) ? t65 : t63);
                    m52 = t66;
                } else {
                    u64 m47;
                    if (m0 <= m1) {
                        u64 t67 = (u64)(m0 - m1);
                        u64 t68 = (u64)((s64)t67 >> 2);
                        u64 t69 = (u64)(0x1Eull + t68 * 0xAAAAAAAAAAAAAAABull);
                        m47 = t69;
                    } else {
                        u64 r9 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                        u64 t70 = (u64)(m0 - m1);
                        u64 t71 = (u64)((s64)t70 >> 2);
                        u64 t72 = (u64)(t71 * 0xAAAAAAAAAAAAAAABull);
                        u32 t73 = (u32)((m0 >= m1) ? 1 : 0);
                        u64 t74 = (u64)(t72 - 0x1Eull);
                        u64 t75 = (u64)(((u32)((u32)r9 & t73) != 0) ? t74 : t72);
                        m47 = t75;
                    }
                    m52 = m47;
                }
                m82 = m52;
            } else {
                u64 m77;
                if ((u8*)m0 != (u8*)m1) {
                    u64 m62;
                    if (v3 == 0) {
                        u64 r10 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                        u64 t76 = (u64)(m0 - m1);
                        u64 t77 = (u64)((s64)t76 >> 2);
                        u64 t78 = (u64)(t77 * 0xAAAAAAAAAAAAAAABull);
                        u32 t79 = (u32)((m0 >= m1) ? 1 : 0);
                        u64 t80 = (u64)(t78 - 0x1Eull);
                        u64 t81 = (u64)(((u32)((u32)r10 & t79) != 0) ? t80 : t78);
                        m62 = t81;
                    } else {
                        u64 m57;
                        if (m0 <= m1) {
                            u64 t82 = (u64)(m0 - m1);
                            u64 t83 = (u64)((s64)t82 >> 2);
                            u64 t84 = (u64)(0x1Eull + t83 * 0xAAAAAAAAAAAAAAABull);
                            m57 = t84;
                        } else {
                            u64 r11 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                            u64 t85 = (u64)(m0 - m1);
                            u64 t86 = (u64)((s64)t85 >> 2);
                            u64 t87 = (u64)(t86 * 0xAAAAAAAAAAAAAAABull);
                            u32 t88 = (u32)((m0 >= m1) ? 1 : 0);
                            u64 t89 = (u64)(t87 - 0x1Eull);
                            u64 t90 = (u64)(((u32)((u32)r11 & t88) != 0) ? t89 : t87);
                            m57 = t90;
                        }
                        m62 = m57;
                    }
                    m77 = m62;
                } else {
                    u64 m72;
                    if (v1 != 0) {
                        u64 r12 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                        u64 t91 = (u64)(m0 - m1);
                        u64 t92 = (u64)((s64)t91 >> 2);
                        u64 t93 = (u64)(t92 * 0xAAAAAAAAAAAAAAABull);
                        u32 t94 = (u32)((m0 >= m1) ? 1 : 0);
                        u64 t95 = (u64)(t93 - 0x1Eull);
                        u64 t96 = (u64)(((u32)((u32)r12 & t94) != 0) ? t95 : t93);
                        m72 = t96;
                    } else {
                        u64 m67;
                        if (v3 == 0) {
                            u64 r13 = Fn_OffsetOrderLess2A309C(self, (frame + 0x10), (frame + 0x0));
                            u64 t97 = (u64)(m0 - m1);
                            u64 t98 = (u64)((s64)t97 >> 2);
                            u64 t99 = (u64)(t98 * 0xAAAAAAAAAAAAAAABull);
                            u32 t100 = (u32)((m0 >= m1) ? 1 : 0);
                            u64 t101 = (u64)(t99 - 0x1Eull);
                            u64 t102 = (u64)(((u32)((u32)r13 & t100) != 0) ? t101 : t99);
                            m67 = t102;
                        } else {
                            u64 t103 = (u64)(m0 - m1);
                            u64 t104 = (u64)((s64)t103 >> 2);
                            u64 t105 = (u64)(0x1Eull + t104 * 0xAAAAAAAAAAAAAAABull);
                            m67 = t105;
                        }
                        m72 = m67;
                    }
                    m77 = m72;
                }
                m82 = m77;
            }
            m87 = m82;
        }
        m92 = m87;
    }
    return m92;
}
