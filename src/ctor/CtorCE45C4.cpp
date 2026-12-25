// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_ReservePodElems3EC268(u64, u64, u64, u64, u64, u64) __asm__("_Z21ReservePodElems3EC268P12PodElemArrayILm32EEm");

struct ObjCE45C4 {
    u8 mPad0[0xAE8];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u64 InitCE45C4(ObjCE45C4* self, u8* a1, u8* a2, f32 f0);

// 0x7100CE45C4
u64 InitCE45C4(ObjCE45C4* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    At<u32>(a2, 0x0) = 0x0;
    u64 v0 = (u64)(s32)self->mUnkAE8;
    u64 m112;
    if ((u32)v0 == 0) {
        m112 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnkAF0;
        u64 t0 = (u64)(v1 + (v0 << 2));
        u64 m93;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)a1 + 0x570160;
        u64 l3 = 0x8C;
        u64 l4 = t0;
        u64 l5 = (u64)(u64)G_71013CE3C0;
        u64 l6 = 0x1400000;
        u64 l7 = 0x1400001;
        u64 l8 = 0x77E8FA5C;
        u64 l9 = (u64)(u64)a2;
        u64 l10 = 0x1344B4AA;
        u64 l11 = v1;
        for (;;) {
            u64 v2 = (u64)(s32)At<u32>((void*)l11, 0x0);
            u64 v3 = At<u64>((void*)l1, 0xAB0);
            u64 v4 = At<u64>((void*)l1, 0xAA0);
            u32 v5 = At<u32>((void*)l9, 0x0);
            u32 v6 = At<u32>((void*)l9, 0x4);
            u64 t1 = (u64)&((f32*)(v3))[v2];
            u64 v7 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 m2;
            u64 m4;
            u64 m13;
            u64 m12;
            u32 m14;
            u64 m11;
            u64 m10;
            u64 m3;
            u64 m6;
            u64 m9;
            u64 m7;
            u64 m15;
            u64 m8;
            u64 m16;
            u64 m5;
            u64 m1;
            if ((s32)v5 >= (s32)v6) {
                u32 t2 = (u32)(v6 << 1);
                At<u64>(frame, 0x8) = v3;
                u32 t3 = (u32)((v6 == 0x0u) ? 0x4u : t2);
                At<u64>(frame, 0x40) = l1;
                At<u64>(frame, 0x48) = v7;
                u64 t4 = (u64)(s32)t3;
                At<u64>(frame, 0x30) = l11;
                At<u64>(frame, 0x38) = l9;
                At<u64>(frame, 0x10) = l4;
                At<u64>(frame, 0x18) = l2;
                At<u64>(frame, 0x20) = v4;
                At<u64>(frame, 0x28) = v2;
                Fn_ReservePodElems3EC268(l9, t4, l9, v4, (u64)v5, (u64)v6);
                u64 v8 = At<u64>(frame, 0x30);
                u64 v9 = At<u64>(frame, 0x38);
                u64 v10 = At<u64>(frame, 0x20);
                u64 v11 = At<u64>(frame, 0x28);
                u64 v12 = At<u64>(frame, 0x40);
                u64 v13 = At<u64>(frame, 0x48);
                u64 v14 = At<u64>(frame, 0x8);
                u64 v15 = At<u64>(frame, 0x10);
                u64 v16 = At<u64>(frame, 0x18);
                u32 v17 = At<u32>((void*)v9, 0x0);
                m2 = v13;
                m4 = 0x8C;
                m13 = v10;
                m12 = v9;
                m14 = v17;
                m11 = v14;
                m10 = v11;
                m3 = v16;
                m6 = (u64)(u64)G_71013CE3C0;
                m9 = 0x77E8FA5C;
                m7 = 0x1400000;
                m15 = 0x1344B4AA;
                m8 = 0x1400001;
                m16 = v8;
                m5 = v15;
                m1 = v12;
            } else {
                m2 = v7;
                m4 = l3;
                m13 = v4;
                m12 = l9;
                m14 = v5;
                m11 = v3;
                m10 = v2;
                m3 = l2;
                m6 = l5;
                m9 = l8;
                m7 = l6;
                m15 = l10;
                m8 = l7;
                m16 = l11;
                m5 = l4;
                m1 = l1;
            }
            u64 t5 = (u64)(m13 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m4);
            u64 v18 = At<u64>((void*)m12, 0x8);
            u32 t6 = (u32)(m14 + 0x1u);
            At<u32>((void*)m12, 0x0) = t6;
            u64 t7 = (u64)(s32)m14;
            u64 t8 = (u64)(t5 + 0x28ull);
            u64 t9 = (u64)((u8*)m11) + (m10 << 2);
            u32 v19 = At<u32>((void*)t9, 0x0);
            u64 t10 = (u64)(v18 + (t7 << 5));
            u32 v20 = At<u32>((void*)t5, 0x7C);
            u64 v21 = At<u64>((void*)t8, 0x0);
            u64 v22 = At<u64>((void*)t8, 0x8);
            u32 v23 = At<u32>((void*)t8, 0x10);
            At<u16>((void*)t10, 0x1C) = 0x0;
            At<u8>((void*)t10, 0x1E) = 0x0;
            At<u32>((void*)t10, 0x18) = v20;
            At<u64>((void*)t10, 0x0) = v21;
            At<u64>((void*)t10, 0x8) = v22;
            At<u32>((void*)t10, 0x10) = v23;
            At<u32>((void*)t10, 0x14) = v19;
            u32 v24 = At<u32>((void*)t5, 0x7C);
            if (!((u32)(v24 + 0x1u) == 0)) {
                u64 t11 = (u64)((u64)v24 & 0x1FFFFull);
                u64 t12 = (u64)(t11 << 4);
                u64 t13 = (u64)((u8*)m3) + t12;
                u64 v25 = At<u64>((void*)t13, 0x0);
                if (!(v25 == 0)) {
                    u32 v26 = At<u32>((void*)v25, 0x18);
                    if (!(v26 != v24)) {
                        u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                        u32 t14 = (u32)(v27 & 0x6u);
                        if (!(t14 != 0x2u)) {
                            u64 v28 = At<u64>((void*)v25, 0x20);
                            if (!(v28 == 0)) {
                                u64 v29 = At<u64>((void*)v28, 0xF0);
                                u64 v30 = (u64)(s32)At<u32>((void*)v28, 0xE8);
                                u64 m26;
                                if ((u32)v30 == 0) {
                                    u64 t15 = (u64)(v29 + (v30 << 2));
                                    u64 m17;
                                    if (v29 == t15) {
                                        m17 = m6;
                                    } else {
                                        u64 v31 = At<u64>((void*)v28, 0xB0);
                                        u64 t16 = (u64)(v29 - v29);
                                        u64 t17 = (u64)(v31 + t16);
                                        m17 = t17;
                                    }
                                    m26 = m17;
                                } else {
                                    u64 t18 = (u64)(v30 << 2);
                                    u64 m20;
                                    u64 l12 = v29;
                                    u64 l13 = t18;
                                    for (;;) {
                                        u32 v32 = At<u32>((void*)l12, 0x0);
                                        if (v32 == (u32)m9) {
                                            u64 t19 = (u64)&((f32*)(v29))[v30];
                                            if (l12 == t19) {
                                                m20 = m6;
                                                break;
                                            } else {
                                                u64 v33 = At<u64>((void*)v28, 0xB0);
                                                u64 t20 = (u64)(l12 - v29);
                                                u64 t21 = (u64)(v33 + t20);
                                                m20 = t21;
                                                break;
                                            }
                                        } else {
                                            u64 t22 = (u64)(l13 - 0x4ull);
                                            if (l13 != 0x4ull) {
                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                                u64 nl13 = t22;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                m20 = m6;
                                                break;
                                            }
                                        }
                                    }
                                    m26 = m20;
                                }
                                u32 v34 = At<u32>((void*)m26, 0x0);
                                if (!((u32)(v34 + 0x1u) == 0)) {
                                    u64 t23 = (u64)((u64)v34 & 0x1FFFFull);
                                    u64 t24 = (u64)(t23 << 4);
                                    u64 t25 = (u64)((u8*)m3) + t24;
                                    u64 v35 = At<u64>((void*)t25, 0x0);
                                    if (!(v35 == 0)) {
                                        u32 v36 = At<u32>((void*)v35, 0x18);
                                        if (!(v36 != v34)) {
                                            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                            u32 t26 = (u32)(v37 & 0x6u);
                                            if (!(t26 != 0x2u)) {
                                                u32 t27 = (u32)(v37 & 0xF8u);
                                                u32 v38 = At<u32>((void*)v35, 0xDBC);
                                                u32 t28 = (u32)(v38 & 0x8000u);
                                                if (!((t27 == 0xD8u) ? t28 != 0x0u : 1)) {
                                                    u32 m31;
                                                    if ((u32)(v38 & (u32)m7) != 0) {
                                                        m31 = 0x0;
                                                    } else {
                                                        u32 v39 = At<u32>((void*)v35, 0xD74);
                                                        u32 v40 = (u32)At<u8>((void*)v35, 0x96C);
                                                        u32 t29 = (u32)(((v39 == 0x0u) ? v40 != 0x0u : 0) ? 1 : 0);
                                                        m31 = t29;
                                                    }
                                                    u64 v41 = (u64)(s32)At<u32>((void*)m12, 0x0);
                                                    u64 v42 = At<u64>((void*)m12, 0x8);
                                                    u64 t30 = (u64)(v42 + ((u64)(u64)((u8*)v41 - 0x1) << 5));
                                                    At<u8>((void*)t30, 0x1C) = (u8)m31;
                                                    u32 v43 = At<u32>((void*)v35, 0xC00);
                                                    u32 m40;
                                                    if (v43 == (u32)m15) {
                                                        u32 v44 = At<u32>((void*)v35, 0xDBC);
                                                        u32 m38;
                                                        if ((u32)(v44 & (u32)m8) != 0) {
                                                            m38 = 0x0;
                                                        } else {
                                                            u32 v45 = At<u32>((void*)v35, 0xC14);
                                                            u32 m36;
                                                            if (v45 != (u32)m15) {
                                                                m36 = 0x0;
                                                            } else {
                                                                u32 v46 = At<u32>((void*)v35, 0xD74);
                                                                u32 m34;
                                                                if (v46 != 0) {
                                                                    m34 = 0x0;
                                                                } else {
                                                                    u32 v47 = (u32)At<u8>((void*)v35, 0x96C);
                                                                    u32 m33;
                                                                    if (v47 == 0) {
                                                                        m33 = 0x0;
                                                                    } else {
                                                                        u32 v48 = At<u32>((void*)v35, 0xC78);
                                                                        u32 t31 = (u32)((v48 == (u32)m15) ? 1 : 0);
                                                                        m33 = t31;
                                                                    }
                                                                    m34 = m33;
                                                                }
                                                                m36 = m34;
                                                            }
                                                            m38 = m36;
                                                        }
                                                        m40 = m38;
                                                    } else {
                                                        m40 = 0x0;
                                                    }
                                                    At<u8>((void*)t30, 0x1D) = (u8)m40;
                                                    u32 v49 = (u32)At<u8>((void*)v35, 0xDBC);
                                                    u32 t32 = (u32)((v49 >> 1) & 0x1);
                                                    At<u8>((void*)t30, 0x1E) = (u8)t32;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)(u64)((u8*)m16 + 0x4) != m5) {
                u64 nl1 = m1;
                u64 nl2 = m3;
                u64 nl3 = m4;
                u64 nl4 = m5;
                u64 nl5 = m6;
                u64 nl6 = m7;
                u64 nl7 = m8;
                u64 nl8 = m9;
                u64 nl9 = m12;
                u64 nl10 = m15;
                u64 nl11 = (u64)(u64)(u8*)m16 + 0x4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m93 = m1;
                break;
            }
        }
        m112 = m93;
    }
    return m112;
}
