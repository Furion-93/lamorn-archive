// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_71007AF394(u64, u64, void*, void*) __asm__("Fn_71007AF394");
u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");

struct ObjA64974 {
    u8 mPad0[0x1044];
    u32 mUnk1044;  // 0x1044
};

u64 Fn_7100A64974(ObjA64974* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100A64974");

// 0x7100A64974
u64 Fn_7100A64974(ObjA64974* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x4);
    void* m1;
    void* m0;
    if (v0 != 0x1344B4AAu) {
        m1 = self;
        m0 = self;
    } else {
        u32 v1 = self->mUnk1044;
        u32 t0 = (u32)(v1 & 0xFFFFFFFEu);
        self->mUnk1044 = t0;
        m1 = self;
        m0 = self;
    }
    u32 v2 = At<u32>((void*)m1, 0xAA8);
    u64 m125;
    if (v2 == 0) {
        m125 = (u64)(u64)m0;
    } else {
        u32 v3 = At<u32>(a2, 0x0);
        u64 m119;
        if ((u32)(v3 + 0x2u) != 0) {
            u64 m60;
            if (((v3 >> 31) & 1) != 0) {
                m60 = (u64)(u64)m0;
            } else {
                u64 m54;
                if ((s32)v2 <= (s32)v3) {
                    m54 = (u64)(u64)m0;
                } else {
                    u32 t1 = (u32)(v3 + 0x1u);
                    u32 t2 = (u32)(t1 - v3);
                    u64 t3 = (u64)((u64)v3 << 2);
                    u64 m47;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)m0;
                    u64 l2 = (u64)t2;
                    u64 l3 = t3;
                    for (;;) {
                        u64 v4 = At<u64>((void*)m1, 0xAB0);
                        u64 v5 = At<u64>(a2, 0x4);
                        u64 v6 = At<u64>(a2, 0xC);
                        u64 v7 = At<u64>((void*)m1, 0xAA0);
                        u64 t4 = (u64)((u8*)v4) + l3;
                        u64 v8 = (u64)(s32)At<u32>((void*)t4, 0x0);
                        At<u64>(frame, 0x18) = v5;
                        At<u64>(frame, 0x20) = v6;
                        u32 v9 = At<u32>(a2, 0x14);
                        At<u32>(frame, 0x28) = v9;
                        u64 t5 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                        u32 v10 = At<u32>((void*)t5, 0x70);
                        if (((v10 >> 0) & 1) != 0) {
                            u32 v11 = At<u32>(frame, 0x18);
                            u32 v12 = At<u32>(G_71013CB294, 0);
                            if (!(v11 != v12)) {
                                u32 t6 = (u32)(v10 & 0xFFFFFFFEu);
                                At<u32>((void*)t5, 0x70) = t6;
                                u64 t7 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                                u64 v13 = At<u64>(G_71013CB294, 0);
                                u64 v14 = At<u64>(G_71013CB294, 0x8);
                                u32 v15 = At<u32>(G_71013CB294, 0x10);
                                u64 v16 = At<u64>((void*)t7, 0x3C);
                                At<u64>((void*)t7, 0x3C) = v13;
                                u64 v17 = At<u64>((void*)t7, 0x44);
                                At<u64>((void*)t7, 0x44) = v14;
                                u32 v18 = At<u32>((void*)t7, 0x4C);
                                At<u32>((void*)t7, 0x4C) = v15;
                                At<u32>(frame, 0x28) = v18;
                                At<u64>(frame, 0x18) = v16;
                                At<u64>(frame, 0x20) = v17;
                            }
                        }
                        u64 t8 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                        u32 v19 = At<u32>((void*)t8, 0x7C);
                        u64 r0 = Fn_7100837AD0(a1, (u64)v19);
                        u64 m41;
                        if (r0 == 0) {
                            m41 = r0;
                        } else {
                            u32 v20 = (u32)At<u8>((void*)r0, 0x1C);
                            u32 t9 = (u32)(v20 & 0xF8u);
                            u32 v21 = At<u32>((void*)r0, 0xDBC);
                            u32 t10 = (u32)(v21 & 0x8000u);
                            u64 m34;
                            if ((t9 == 0xD8u) ? t10 != 0x0u : 1) {
                                m34 = r0;
                            } else {
                                u64 m27;
                                if ((u32)(v21 & 0x1400000u) != 0) {
                                    u32 v22 = At<u32>(frame, 0x18);
                                    u64 m13;
                                    if (v22 == 0x1344B4AAu) {
                                        u64 r1 = Fn_71007AF394(r0, a1, (frame + 0x18), G_71013CB294);
                                        u32 v23 = At<u32>((void*)m1, 0x103C);
                                        u32 t11 = (u32)(v23 | 0x1u);
                                        At<u32>((void*)m1, 0x103C) = t11;
                                        m13 = r1;
                                    } else {
                                        m13 = r0;
                                    }
                                    m27 = m13;
                                } else {
                                    u32 v24 = (u32)At<u8>((void*)r0, 0x96C);
                                    u32 v25 = At<u32>((void*)r0, 0xD74);
                                    u32 v26 = At<u32>(frame, 0x18);
                                    u64 m20;
                                    if (((v24 != 0x0u) ? v25 != 0x0u : 1) ? v26 != 0x1344B4AAu : 0) {
                                        m20 = r0;
                                    } else {
                                        u64 r2 = Fn_71007AF394(r0, a1, (frame + 0x18), G_71013CB294);
                                        u32 v27 = At<u32>((void*)m1, 0x103C);
                                        u32 t12 = (u32)(v27 | 0x1u);
                                        At<u32>((void*)m1, 0x103C) = t12;
                                        m20 = r2;
                                    }
                                    m27 = m20;
                                }
                                m34 = m27;
                            }
                            m41 = m34;
                        }
                        u32 t13 = (u32)((u32)l2 - 0x1u);
                        if ((u32)l2 != 0x1u) {
                            u64 nl1 = m41;
                            u64 nl2 = (u64)t13;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m47 = m41;
                            break;
                        }
                    }
                    m54 = m47;
                }
                m60 = m54;
            }
            m119 = m60;
        } else {
            u64 m113;
            if ((s32)v2 < (s32)0x1u) {
                m113 = (u64)(u64)m0;
            } else {
                u32 t14 = (u32)(v2 - 0x0u);
                u64 t15 = (u64)(0x0ull << 2);
                u64 m106;
                f32 l4 = f0;
                u64 l5 = (u64)(u64)m0;
                u64 l6 = (u64)t14;
                u64 l7 = t15;
                for (;;) {
                    u64 v28 = At<u64>((void*)m1, 0xAB0);
                    u64 v29 = At<u64>(a2, 0x4);
                    u64 v30 = At<u64>(a2, 0xC);
                    u64 v31 = At<u64>((void*)m1, 0xAA0);
                    u64 t16 = (u64)((u8*)v28) + l7;
                    u64 v32 = (u64)(s32)At<u32>((void*)t16, 0x0);
                    At<u64>(frame, 0x18) = v29;
                    At<u64>(frame, 0x20) = v30;
                    u32 v33 = At<u32>(a2, 0x14);
                    At<u32>(frame, 0x28) = v33;
                    u64 t17 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x8Cu);
                    u32 v34 = At<u32>((void*)t17, 0x70);
                    if (((v34 >> 0) & 1) != 0) {
                        u32 v35 = At<u32>(frame, 0x18);
                        u32 v36 = At<u32>(G_71013CB294, 0);
                        if (!(v35 != v36)) {
                            u32 t18 = (u32)(v34 & 0xFFFFFFFEu);
                            At<u32>((void*)t17, 0x70) = t18;
                            u64 t19 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x8Cu);
                            u64 v37 = At<u64>(G_71013CB294, 0);
                            u64 v38 = At<u64>(G_71013CB294, 0x8);
                            u32 v39 = At<u32>(G_71013CB294, 0x10);
                            u64 v40 = At<u64>((void*)t19, 0x3C);
                            At<u64>((void*)t19, 0x3C) = v37;
                            u64 v41 = At<u64>((void*)t19, 0x44);
                            At<u64>((void*)t19, 0x44) = v38;
                            u32 v42 = At<u32>((void*)t19, 0x4C);
                            At<u32>((void*)t19, 0x4C) = v39;
                            At<u32>(frame, 0x28) = v42;
                            At<u64>(frame, 0x18) = v40;
                            At<u64>(frame, 0x20) = v41;
                        }
                    }
                    u64 t20 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x8Cu);
                    u32 v43 = At<u32>((void*)t20, 0x7C);
                    u64 r3 = Fn_7100837AD0(a1, (u64)v43);
                    u64 m100;
                    if (r3 == 0) {
                        m100 = r3;
                    } else {
                        u32 v44 = (u32)At<u8>((void*)r3, 0x1C);
                        u32 t21 = (u32)(v44 & 0xF8u);
                        u32 v45 = At<u32>((void*)r3, 0xDBC);
                        u32 t22 = (u32)(v45 & 0x8000u);
                        u64 m93;
                        if ((t21 == 0xD8u) ? t22 != 0x0u : 1) {
                            m93 = r3;
                        } else {
                            u64 m86;
                            if ((u32)(v45 & 0x1400000u) != 0) {
                                u32 v46 = At<u32>(frame, 0x18);
                                u64 m72;
                                if (v46 == 0x1344B4AAu) {
                                    u64 r4 = Fn_71007AF394(r3, a1, (frame + 0x18), G_71013CB294);
                                    u32 v47 = At<u32>((void*)m1, 0x103C);
                                    u32 t23 = (u32)(v47 | 0x1u);
                                    At<u32>((void*)m1, 0x103C) = t23;
                                    m72 = r4;
                                } else {
                                    m72 = r3;
                                }
                                m86 = m72;
                            } else {
                                u32 v48 = (u32)At<u8>((void*)r3, 0x96C);
                                u32 v49 = At<u32>((void*)r3, 0xD74);
                                u32 v50 = At<u32>(frame, 0x18);
                                u64 m79;
                                if (((v48 != 0x0u) ? v49 != 0x0u : 1) ? v50 != 0x1344B4AAu : 0) {
                                    m79 = r3;
                                } else {
                                    u64 r5 = Fn_71007AF394(r3, a1, (frame + 0x18), G_71013CB294);
                                    u32 v51 = At<u32>((void*)m1, 0x103C);
                                    u32 t24 = (u32)(v51 | 0x1u);
                                    At<u32>((void*)m1, 0x103C) = t24;
                                    m79 = r5;
                                }
                                m86 = m79;
                            }
                            m93 = m86;
                        }
                        m100 = m93;
                    }
                    u32 t25 = (u32)((u32)l6 - 0x1u);
                    if ((u32)l6 != 0x1u) {
                        u64 nl5 = m100;
                        u64 nl6 = (u64)t25;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m106 = m100;
                        break;
                    }
                }
                m113 = m106;
            }
            m119 = m113;
        }
        m125 = m119;
    }
    return m125;
}
