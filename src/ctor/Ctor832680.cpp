// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64, u64) __asm__("Fn_71001543E0");
Pair2 Fn_71005A3014(void*, u64, u64) __asm__("Fn_71005A3014");
u64 Fn_710081E5C0(void*, void*, u64) __asm__("Fn_710081E5C0") NOCAPTURE;
u64 Fn_7100832AD0(void*, void*, u64) __asm__("Fn_7100832AD0") NOCAPTURE;
Pair2 Fn_7100C9F488(void*, u64, u64) __asm__("Fn_7100C9F488");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u32) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt") NOCAPTURE;

struct Obj832680 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init832680(Obj832680* self);

// 0x7100832680
Pair2 Init832680(Obj832680* self) {
    alignas(16) u8 frame[0x20];
    At<u16>(frame, 0x1C) = 0x0;
    At<u64>(frame, 0x8) = 0x1;
    At<u64>(frame, 0x10) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x1C);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(frame, 0x1C);  // cold
                u32 v16 = self->mUnk38;  // cold
                m12 = v16;  // cold
                m11 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            u64 m63;
            if ((s32)m9 <= (s32)0xC059ABu) {
                u64 m48;
                if (m9 == 0xA5BE5AEBu) {
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u32 m16;
                    u32 m15;
                    u64 m14;
                    if (v21 == 0) {
                        u64 r3 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                        u32 v22 = At<u32>(frame, 0x1C);  // cold
                        u32 v23 = self->mUnk38;  // cold
                        m16 = v23;  // cold
                        m15 = v22;  // cold
                        m14 = r3;  // cold
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = At<u64>(self, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t7, 0x0);
                        At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                        m16 = m12;
                        m15 = v26;
                        m14 = m10;
                    }
                    u32 m17;
                    if (m16 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m15);  // cold
                        m17 = t8;  // cold
                    } else {
                        m17 = m15;
                    }
                    u64 m22;
                    u64 m23;
                    u64 m20;
                    if (m17 == 0) {
                        u64 v28 = At<u64>(frame, 0x8);  // cold
                        u64 v29 = At<u64>(frame, 0x10);  // cold
                        m22 = v28;  // cold
                        m23 = v29;  // cold
                        m20 = m14;  // cold
                    } else {
                        Pair2 p4 = Fn_71001543E0(self, (u64)m17, 0x0);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v30 = At<u64>(frame, 0x8);
                        u64 v31 = At<u64>(frame, 0x10);
                        u64 m18;
                        u64 m19;
                        if (y4 == 0) {
                            m18 = v30;
                            m19 = v31;
                        } else {
                            u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                            u64 t10 = (u64)(t9 + v31);
                            u64 t11 = (u64)((v30 > t9) ? v30 : t9);
                            u64 t12 = (u64)(t10 - 0x1ull);
                            u64 t13 = (u64)(-t9);
                            u64 t14 = (u64)(t12 & t13);
                            u64 t15 = (u64)(t14 + y4);
                            m18 = t11;
                            m19 = t15;
                        }
                        m22 = m18;
                        m23 = m19;
                        m20 = r4;
                    }
                    At<u64>(frame, 0x8) = m22;
                    At<u64>(frame, 0x10) = m23;
                    m48 = m20;
                } else {
                    u64 m46;
                    if (m9 == 0xCBD4E8D7u) {
                        u32 v32 = (u32)self->mUnk29;
                        At<u32>(frame, 0x1C) = 0x0;
                        u32 m26;
                        u32 m25;
                        u64 m24;
                        if (v32 == 0) {
                            u64 r5 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                            u32 v33 = At<u32>(frame, 0x1C);  // cold
                            u32 v34 = self->mUnk38;  // cold
                            m26 = v34;  // cold
                            m25 = v33;  // cold
                            m24 = r5;  // cold
                        } else {
                            u64 v35 = self->mUnk20;
                            u64 v36 = At<u64>(self, 0x8);
                            u64 t16 = (u64)((u8*)v35) + v36;
                            u32 v37 = At<u32>((void*)t16, 0x0);
                            At<void*>(self, 0x8) = (u8*)v36 + 0x4;
                            u64 v38 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v38 + 0x4;
                            m26 = m12;
                            m25 = v37;
                            m24 = m10;
                        }
                        u32 m27;
                        if (m26 == 0) {
                            u32 t17 = (u32)__builtin_bswap32(m25);  // cold
                            m27 = t17;  // cold
                        } else {
                            m27 = m25;
                        }
                        u64 v39 = At<u64>(frame, 0x8);
                        u64 m37;
                        u64 m38;
                        u64 m35;
                        if (m27 == 0) {
                            u64 v40 = At<u64>(frame, 0x10);
                            m37 = v39;
                            m38 = v40;
                            m35 = m24;
                        } else {
                            u64 t18 = (u64)((v39 > 0x4ull) ? v39 : 0x4ull);
                            u64 v41 = At<u64>(frame, 0x10);
                            u64 t19 = (u64)((u64)((u64)v41 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            u64 t20 = (u64)(t19 + ((u64)(u32)m27 << 3));
                            At<u64>(frame, 0x8) = t18;
                            At<u64>(frame, 0x10) = t20;
                            u64 m33;
                            u64 m34;
                            u64 m30;
                            u64 l2 = m24;
                            u64 l3 = (u64)m27;
                            for (;;) {
                                Pair2 p6 = Fn_7100C9F488(self, 0x0, 0x0);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                u64 v42 = At<u64>(frame, 0x8);
                                u64 m28;
                                u64 m29;
                                if (y6 != 0) {
                                    u64 v43 = At<u64>(frame, 0x10);  // cold
                                    u64 t21 = (u64)(-r6);  // cold
                                    u64 t22 = (u64)((v42 > r6) ? v42 : r6);  // cold
                                    u64 t23 = (u64)(r6 + v43);  // cold
                                    u64 t24 = (u64)(t23 - 0x1ull);  // cold
                                    u64 t25 = (u64)(t24 & t21);  // cold
                                    u64 t26 = (u64)(t25 + y6);  // cold
                                    m28 = t22;  // cold
                                    m29 = t26;  // cold
                                } else {
                                    u64 v44 = At<u64>(frame, 0x10);
                                    m28 = v42;
                                    m29 = v44;
                                }
                                u32 t27 = (u32)((u32)l3 - 0x1u);
                                At<u64>(frame, 0x8) = m28;
                                At<u64>(frame, 0x10) = m29;
                                if ((u32)l3 != 0x1u) {
                                    u64 nl2 = r6;
                                    u64 nl3 = (u64)t27;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m33 = m28;
                                    m34 = m29;
                                    m30 = r6;
                                    break;
                                }
                            }
                            m37 = m33;
                            m38 = m34;
                            m35 = m30;
                        }
                        At<u64>(frame, 0x8) = m37;
                        At<u64>(frame, 0x10) = m38;
                        m46 = m35;
                    } else {
                        u64 m44;
                        if (m9 != 0xA8246FB4u) {
                            u64 v45 = At<u64>(self, 0x8);
                            u64 m42;
                            if (m13 != 0) {
                                u64 v46 = self->mUnk10;
                                u64 m39;
                                u64 l4 = (u64)m13;
                                u64 l5 = v45;
                                for (;;) {
                                    u64 t28 = (u64)(v46 - l5);
                                    u64 t29 = (u64)((l4 < t28) ? l4 : t28);
                                    if (t29 == 0) {
                                        u64 v47 = self->mUnk00;  // cold
                                        u64 v48 = At<u64>((void*)v47, 0x20);  // cold
                                        u64 r7 = ((u64 (*)(void*, u64, u64))v48)(self, l4, (u64)m13);  // cold
                                        if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                                            u64 v49 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l5;  // cold
                                            u64 t30 = (u64)(v49 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t30;  // cold
                                            m39 = r7;  // cold
                                            break;
                                        } else {
                                            m39 = r7;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t31 = (u64)(t29 + l5);
                                        u64 t32 = (u64)(l4 - t29);
                                        if ((u8*)l4 == (u8*)t29) {
                                            u64 v50 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t31;
                                            u64 t33 = (u64)(v50 + (u64)m13);
                                            At<u64>(self, 0x30) = t33;
                                            m39 = m10;
                                            break;
                                        } else {
                                            u64 nl4 = t32;
                                            u64 nl5 = t31;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m42 = m39;
                            } else {
                                u64 v51 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v45;
                                u64 t34 = (u64)(v51 + (u64)m13);
                                At<u64>(self, 0x30) = t34;
                                m42 = m10;
                            }
                            m44 = m42;
                        } else {
                            u64 r8 = Fn_7100832AD0((frame + 0x8), self, (u64)m13);
                            m44 = r8;
                        }
                        m46 = m44;
                    }
                    m48 = m46;
                }
                m63 = m48;
            } else {
                u64 m61;
                if (m9 != 0x6D71AB1u) {
                    u64 m57;
                    if (m9 == 0xC059ACu) {
                        u64 r9 = Fn_710081E5C0((frame + 0x8), self, (u64)m13);  // cold
                        m57 = r9;  // cold
                    } else {
                        u64 m55;
                        if (m9 == 0x600E0814u) {
                            Pair2 p10 = Fn_MeasurePeekedArray6E0A00((frame + 0x8), self, (u64)m13);  // cold
                            u64 r10 = p10.x;  // cold
                            u64 y10 = p10.y;  // cold
                            At<u64>(frame, 0x8) = r10;  // cold
                            At<u64>(frame, 0x10) = y10;  // cold
                            m55 = r10;  // cold
                        } else {
                            u64 v52 = At<u64>(self, 0x8);
                            u64 m53;
                            if (m13 != 0) {
                                u64 v53 = self->mUnk10;
                                u64 m50;
                                u64 l6 = (u64)m13;
                                u64 l7 = v52;
                                for (;;) {
                                    u64 t35 = (u64)(v53 - l7);
                                    u64 t36 = (u64)((l6 < t35) ? l6 : t35);
                                    if (t36 == 0) {
                                        u64 v54 = self->mUnk00;  // cold
                                        u64 v55 = At<u64>((void*)v54, 0x20);  // cold
                                        u64 r11 = ((u64 (*)(void*, u64, u64))v55)(self, l6, (u64)m13);  // cold
                                        if ((((u32)r11 >> 0) & 1) != 0) {  // cold
                                            u64 v56 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l7;  // cold
                                            u64 t37 = (u64)(v56 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t37;  // cold
                                            m50 = r11;  // cold
                                            break;
                                        } else {
                                            m50 = r11;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t38 = (u64)(t36 + l7);
                                        u64 t39 = (u64)(l6 - t36);
                                        if (l6 == t36) {
                                            u64 v57 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t38;
                                            u64 t40 = (u64)(v57 + (u64)m13);
                                            At<u64>(self, 0x30) = t40;
                                            m50 = m10;
                                            break;
                                        } else {
                                            u64 nl6 = t39;
                                            u64 nl7 = t38;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                }
                                m53 = m50;
                            } else {
                                u64 v58 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v52;
                                u64 t41 = (u64)(v58 + (u64)m13);
                                At<u64>(self, 0x30) = t41;
                                m53 = m10;
                            }
                            m55 = m53;
                        }
                        m57 = m55;
                    }
                    m61 = m57;
                } else {
                    Pair2 p12 = Fn_71005A3014(self, 0x0, (u64)m13);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    u64 v59 = At<u64>(frame, 0x8);
                    u64 m59;
                    u64 m60;
                    if (y12 != 0) {
                        u64 v60 = At<u64>(frame, 0x10);  // cold
                        u64 t42 = (u64)(-r12);  // cold
                        u64 t43 = (u64)((v59 > r12) ? v59 : r12);  // cold
                        u64 t44 = (u64)(r12 + v60);  // cold
                        u64 t45 = (u64)(t44 - 0x1ull);  // cold
                        u64 t46 = (u64)(t45 & t42);  // cold
                        u64 t47 = (u64)(t46 + y12);  // cold
                        m59 = t43;  // cold
                        m60 = t47;  // cold
                    } else {
                        u64 v61 = At<u64>(frame, 0x10);
                        m59 = v59;
                        m60 = v61;
                    }
                    At<u64>(frame, 0x8) = m59;
                    At<u64>(frame, 0x10) = m60;
                    m61 = r12;
                }
                m63 = m61;
            }
            u32 t48 = (u32)((u32)l1 + 0x1u);
            if (t48 != t2) {
                u64 nl0 = m63;
                u64 nl1 = (u64)t48;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v62 = At<u64>(frame, 0x8);
    u64 v63 = At<u64>(frame, 0x10);
    u64 t49 = (u64)((v62 > 0x8ull) ? v62 : 0x8ull);
    u64 t50 = (u64)(-v62);
    u64 t51 = (u64)((u64)((u64)v62 + 0x1E7) & t50);
    u64 t52 = (u64)(t51 + v63);
    u64 t53 = (u64)((v63 == 0x0ull) ? 0x1E8ull : t52);
    u64 t54 = (u64)((v63 == 0x0ull) ? 0x8ull : t49);
    return Pair2{t54, t53};
}
