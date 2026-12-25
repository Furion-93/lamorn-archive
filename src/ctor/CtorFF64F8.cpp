// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100324000(void*, u64, u64, f32) __asm__("Fn_7100324000");

struct ObjFF64F8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x83];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x2B0];
    u8 mUnk384;  // 0x384
    u8 mPad385[0x1];
    u8 mUnk386;  // 0x386
    u8 mUnk387;  // 0x387
};

u64 InitFF64F8(ObjFF64F8* self, u8* a1, f32 f0);

// 0x7100FF64F8
u64 InitFF64F8(ObjFF64F8* self, u8* a1, f32 f0) {
    f32 v0 = self->mUnkD0;
    u32 v1 = (u32)self->mUnk1C;
    u32 v2 = (u32)self->mUnk384;
    u32 t0 = (u32)(v1 & 0xF8u);
    f32 t1 = v0 - f0;
    f32 t2 = 0.0f - t1;
    f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
    self->mUnkD0 = t3;
    void* m100;
    u64 m98;
    if ((t0 == 0xD8u) ? v2 != 0x0u : 1) {
        u64 v3 = (u64)(s32)self->mUnkB8;
        if (!((u32)v3 == 0)) {
            u64 v4 = self->mUnkC0;
            u64 t4 = (u64)(v4 + (v3 << 3));
            u64 l0 = v4;
            for (;;) {
                At<u32>((void*)l0, 0x0) = 0x447A0000;
                At<u8>((void*)l0, 0x6) = 0x0;
                At<u16>((void*)l0, 0x4) = 0x0;
                if ((u64)(u64)((u8*)l0 + 0x8) != t4) {
                    l0 = (u64)(u64)(u8*)l0 + 0x8;
                    continue;
                } else {
                    break;
                }
            }
        }
        self->mUnk387 = 0x0;
        m100 = a1;
        m98 = (u64)(u64)self;
    } else {
        u32 v5 = self->mUnkA0;
        void* m93;
        u64 m91;
        if ((!(t3 > 0.0f)) ? (s32)v5 > (s32)0x0u : 1) {
            u64 v6 = (u64)(s32)self->mUnkB8;
            if (!((u32)v6 == 0)) {
                u64 v7 = self->mUnkC0;
                u64 t5 = (u64)(v7 + (v6 << 3));
                u64 l1 = v7;
                for (;;) {
                    At<u32>((void*)l1, 0x0) = 0x447A0000;
                    At<u8>((void*)l1, 0x6) = 0x0;
                    At<u16>((void*)l1, 0x4) = 0x0;
                    if ((u64)(u64)((u8*)l1 + 0x8) != t5) {
                        l1 = (u64)(u64)(u8*)l1 + 0x8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            self->mUnk387 = 0x0;
            m93 = a1;
            m91 = (u64)(u64)self;
        } else {
            u64 t6 = (u64)(a1) + 0x6F0298ull;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u32 v10 = (u32)At<u8>((void*)v9, 0x134);
            u64 v11 = At<u64>((void*)v9, 0x190);
            u64 m85;
            if ((v10 == 0x0u) ? v11 != 0x0ull : 1) {
                u64 v12 = At<u64>((void*)v9, 0x1D0);
                u32 v13 = (u32)At<u8>((void*)v12, 0x134);
                u64 m61;
                if (v13 != 0) {
                    u64 v14 = (u64)(s32)self->mUnkB8;
                    if (!((u32)v14 == 0)) {
                        u64 v15 = self->mUnkC0;
                        u64 t7 = (u64)(v15 + (v14 << 3));
                        u64 l2 = v15;
                        for (;;) {
                            At<u32>((void*)l2, 0x0) = 0x447A0000;
                            At<u8>((void*)l2, 0x6) = 0x0;
                            At<u16>((void*)l2, 0x4) = 0x0;
                            if ((u8*)((u8*)l2 + 0x8) != (u8*)t7) {
                                l2 = (u64)(u64)(u8*)l2 + 0x8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk387 = 0x0;
                    m61 = (u64)(u64)self;
                } else {
                    u64 v16 = At<u64>((void*)v12, 0x190);
                    u64 m55;
                    if (v16 == 0) {
                        u64 t8 = (u64)(s32)v5;
                        u64 m22;
                        if ((u32)((u32)t8 + 0x1u) == 0) {
                            u64 v17 = (u64)(s32)self->mUnkB8;
                            if (!((u32)v17 == 0)) {
                                u64 v18 = self->mUnkC0;
                                u64 t9 = (u64)(v18 + (v17 << 3));
                                u64 l3 = v18;
                                for (;;) {
                                    At<u32>((void*)l3, 0x0) = 0x447A0000;
                                    At<u8>((void*)l3, 0x6) = 0x0;
                                    At<u16>((void*)l3, 0x4) = 0x0;
                                    if ((u64)(u64)((u8*)l3 + 0x8) != t9) {
                                        l3 = (u64)(u64)(u8*)l3 + 0x8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            self->mUnk387 = 0x0;
                            m22 = (u64)(u64)self;
                        } else {
                            u32 v19 = (u32)self->mUnk386;
                            u64 m16;
                            if (v19 == 0) {
                                u64 v20 = (u64)(s32)self->mUnkB8;
                                if (!((u32)v20 == 0)) {
                                    u64 v21 = self->mUnkC0;
                                    u64 t10 = (u64)(v21 + (v20 << 3));
                                    u64 l4 = v21;
                                    for (;;) {
                                        At<u32>((void*)l4, 0x0) = 0x447A0000;
                                        At<u8>((void*)l4, 0x6) = 0x0;
                                        At<u16>((void*)l4, 0x4) = 0x0;
                                        if ((u64)(u64)((u8*)l4 + 0x8) != t10) {
                                            l4 = (u64)(u64)(u8*)l4 + 0x8;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                self->mUnk387 = 0x0;
                                m16 = (u64)(u64)self;
                            } else {
                                u64 t11 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x488u);
                                u64 t12 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x168u);
                                u64 t13 = (u64)(t11 + (0x6F0ull << 12));
                                u64 t14 = (u64)(t12 + (0x6F0ull << 12));
                                u64 t15 = (u64)(t13 + 0x480ull);
                                u64 t16 = (u64)(t14 + 0x310ull);
                                u64 r0 = Fn_7100324000((u8*)self + 0xA8, t16, t15, f0);
                                u32 t17 = (u32)((u32)r0 & 0x1u);
                                self->mUnk387 = (u8)t17;
                                m16 = r0;
                            }
                            m22 = m16;
                        }
                        m55 = m22;
                    } else {
                        u32 v22 = (u32)At<u8>((void*)v16, 0x1F8);
                        u64 m49;
                        if (v22 == 0) {
                            u64 t18 = (u64)(s32)v5;
                            u64 m40;
                            if ((u32)((u32)t18 + 0x1u) == 0) {
                                u64 v23 = (u64)(s32)self->mUnkB8;
                                if (!((u32)v23 == 0)) {
                                    u64 v24 = self->mUnkC0;
                                    u64 t19 = (u64)(v24 + (v23 << 3));
                                    u64 l5 = v24;
                                    for (;;) {
                                        At<u32>((void*)l5, 0x0) = 0x447A0000;
                                        At<u8>((void*)l5, 0x6) = 0x0;
                                        At<u16>((void*)l5, 0x4) = 0x0;
                                        if ((u64)(u64)((u8*)l5 + 0x8) != t19) {
                                            l5 = (u64)(u64)(u8*)l5 + 0x8;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                self->mUnk387 = 0x0;
                                m40 = (u64)(u64)self;
                            } else {
                                u32 v25 = (u32)self->mUnk386;
                                u64 m34;
                                if (v25 == 0) {
                                    u64 v26 = (u64)(s32)self->mUnkB8;
                                    if (!((u32)v26 == 0)) {
                                        u64 v27 = self->mUnkC0;
                                        u64 t20 = (u64)(v27 + (v26 << 3));
                                        u64 l6 = v27;
                                        for (;;) {
                                            At<u32>((void*)l6, 0x0) = 0x447A0000;
                                            At<u8>((void*)l6, 0x6) = 0x0;
                                            At<u16>((void*)l6, 0x4) = 0x0;
                                            if ((u64)(u64)((u8*)l6 + 0x8) != t20) {
                                                l6 = (u64)(u64)(u8*)l6 + 0x8;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    self->mUnk387 = 0x0;
                                    m34 = (u64)(u64)self;
                                } else {
                                    u64 t21 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)t18 * (u64)(s64)(s32)0x488u);
                                    u64 t22 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)t18 * (u64)(s64)(s32)0x168u);
                                    u64 t23 = (u64)(t21 + (0x6F0ull << 12));
                                    u64 t24 = (u64)(t22 + (0x6F0ull << 12));
                                    u64 t25 = (u64)(t23 + 0x480ull);
                                    u64 t26 = (u64)(t24 + 0x310ull);
                                    u64 r1 = Fn_7100324000((u8*)self + 0xA8, t26, t25, f0);
                                    u32 t27 = (u32)((u32)r1 & 0x1u);
                                    self->mUnk387 = (u8)t27;
                                    m34 = r1;
                                }
                                m40 = m34;
                            }
                            m49 = m40;
                        } else {
                            u64 v28 = (u64)(s32)self->mUnkB8;
                            if (!((u32)v28 == 0)) {
                                u64 v29 = self->mUnkC0;
                                u64 t28 = (u64)(v29 + (v28 << 3));
                                u64 l7 = v29;
                                for (;;) {
                                    At<u32>((void*)l7, 0x0) = 0x447A0000;
                                    At<u8>((void*)l7, 0x6) = 0x0;
                                    At<u16>((void*)l7, 0x4) = 0x0;
                                    if ((u64)(u64)((u8*)l7 + 0x8) != t28) {
                                        l7 = (u64)(u64)(u8*)l7 + 0x8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            self->mUnk387 = 0x0;
                            m49 = (u64)(u64)self;
                        }
                        m55 = m49;
                    }
                    m61 = m55;
                }
                m85 = m61;
            } else {
                u64 t29 = (u64)(s32)v5;
                u64 m79;
                if ((u32)((u32)t29 + 0x1u) == 0) {
                    u64 v30 = (u64)(s32)self->mUnkB8;
                    if (!((u32)v30 == 0)) {
                        u64 v31 = self->mUnkC0;
                        u64 t30 = (u64)(v31 + (v30 << 3));
                        u64 l8 = v31;
                        for (;;) {
                            At<u32>((void*)l8, 0x0) = 0x447A0000;
                            At<u8>((void*)l8, 0x6) = 0x0;
                            At<u16>((void*)l8, 0x4) = 0x0;
                            if ((u64)(u64)((u8*)l8 + 0x8) != t30) {
                                l8 = (u64)(u64)(u8*)l8 + 0x8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk387 = 0x0;
                    m79 = (u64)(u64)self;
                } else {
                    u32 v32 = (u32)self->mUnk386;
                    u64 m73;
                    if (v32 == 0) {
                        u64 v33 = (u64)(s32)self->mUnkB8;
                        if (!((u32)v33 == 0)) {
                            u64 v34 = self->mUnkC0;
                            u64 t31 = (u64)(v34 + (v33 << 3));
                            u64 l9 = v34;
                            for (;;) {
                                At<u32>((void*)l9, 0x0) = 0x447A0000;
                                At<u8>((void*)l9, 0x6) = 0x0;
                                At<u16>((void*)l9, 0x4) = 0x0;
                                if ((u64)(u64)((u8*)l9 + 0x8) != t31) {
                                    l9 = (u64)(u64)(u8*)l9 + 0x8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        self->mUnk387 = 0x0;
                        m73 = (u64)(u64)self;
                    } else {
                        u64 t32 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)t29 * (u64)(s64)(s32)0x488u);
                        u64 t33 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)t29 * (u64)(s64)(s32)0x168u);
                        u64 t34 = (u64)(t32 + (0x6F0ull << 12));
                        u64 t35 = (u64)(t33 + (0x6F0ull << 12));
                        u64 t36 = (u64)(t34 + 0x480ull);
                        u64 t37 = (u64)(t35 + 0x310ull);
                        u64 r2 = Fn_7100324000((u8*)self + 0xA8, t37, t36, f0);
                        u32 t38 = (u32)((u32)r2 & 0x1u);
                        self->mUnk387 = (u8)t38;
                        m73 = r2;
                    }
                    m79 = m73;
                }
                m85 = m79;
            }
            m93 = a1;
            m91 = m85;
        }
        m100 = m93;
        m98 = m91;
    }
    f32 v35 = At<f32>(self, 0x380);
    f32 m104;
    if (!(v35 > 0.0f)) {
        m104 = v35;
    } else {
        f32 t39 = v35 - f0;
        At<f32>(self, 0x380) = t39;
        if (!(!(t39 <= 0.0f))) {
            u64 v36 = (u64)(s32)self->mUnkA0;
            At<u32>(self, 0x380) = 0x0;
            u64 t40 = (u64)((u64)(u64)m100 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x168u);
            u64 t41 = (u64)(t40 + (0x6F0ull << 12));
            u64 t42 = (u64)(t41 + 0x3B0ull);
            u32 v37 = At<u32>((void*)t42, 0x0);
            if (!(v37 == 0)) {
                u32 t43 = (u32)(v37 - 0x1u);
                At<u32>((void*)t42, 0x0) = t43;
            }
        }
        m104 = t39;
    }
    return m98;
}
