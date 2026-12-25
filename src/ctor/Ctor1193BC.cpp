// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710001E270(u64, void*, void*, u32, u32, u32, u32) __asm__("Fn_710001E270");
u64 Fn_7100052C54(void*, u64, void*, void*, u32) __asm__("Fn_7100052C54");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_memset(void*, int, u32) __asm__("memset");

struct Obj1193BC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x54];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u8 mUnk78;  // 0x78
    u8 mPad79[0xF];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0xAC];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

u64 Init1193BC(Obj1193BC* self, u32 a1, u32 a2, u32 a3, u64 a4, u8* a5, u8* a6);

// 0x71001193BC
u64 Init1193BC(Obj1193BC* self, u32 a1, u32 a2, u32 a3, u64 a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x4E0];
    u32 v0 = (u32)self->mUnk78;
    u64 m86;
    if (v0 == 0) {
        m86 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk158;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        u64 m81;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m81 = r0;
        } else {
            Fn_RenderDrawContext_ApplyStates(a4, (u8*)self + 0x168);
            At<u32>(frame, 0x2E0) = 0xFFFFFFFE;
            u64 r2 = Fn_memset((frame + 0x2E8), 0x0, 0x1F8);
            u32 m3;
            u64 m1;
            u64 m0;
            u32 m5;
            u32 m4;
            if ((u64)a6 == 0) {
                m3 = 0xFFFFFFFE;
                m1 = 0x0;
                m0 = 0x0;
                m5 = 0x0;
                m4 = 0x0;
            } else {
                u32 v4 = At<u32>(a6, 0x18);
                u32 v5 = At<u32>(a6, 0x1C);
                u64 v6 = At<u64>(a6, 0x8);
                u64 v7 = At<u64>(a6, 0x10);
                At<void*>(frame, 0x440) = a6;
                At<u16>(frame, 0x2FC) = 0x1;
                At<u32>(frame, 0x2E0) = v5;
                At<u64>(frame, 0x2E8) = v6;
                At<u64>(frame, 0x2F0) = v7;
                At<u32>(frame, 0x2F8) = v4;
                At<u64>(frame, 0x300) = v6;
                At<u64>(frame, 0x308) = v7;
                m3 = v5;
                m1 = v6;
                m0 = v7;
                m5 = v4;
                m4 = 0x1;
            }
            u64 v8 = At<u64>(a5, 0x18);
            u32 m65;
            u64 m63;
            u64 m62;
            u32 m67;
            u32 m66;
            if (v8 == 0) {
                m65 = m3;
                m63 = m1;
                m62 = m0;
                m67 = m5;
                m66 = m4;
            } else {
                u32 v9 = (u32)At<u16>((void*)v8, 0x1C);
                u32 m57;
                u64 m53;
                u64 m52;
                u32 m59;
                u32 m58;
                if (v9 == 0) {
                    u32 v10 = (u32)At<u16>((void*)v8, 0x1E);
                    u32 m30;
                    u64 m26;
                    u64 m25;
                    u32 m32;
                    u32 m31;
                    if (v10 != 0) {
                        u32 m6;
                        if ((u32)(m3 + 0x2u) != 0) {
                            m6 = m3;
                        } else {
                            u32 v11 = At<u32>((void*)v8, 0x0);
                            At<u32>(frame, 0x2E0) = v11;
                            m6 = v11;
                        }
                        u64 v12 = At<u64>((void*)v8, 0x8);
                        u64 v13 = At<u64>((void*)v8, 0x10);
                        u64 t0 = (u64)(m1 | v12);
                        u32 v14 = At<u32>((void*)v8, 0x18);
                        u64 t1 = (u64)(m0 | v13);
                        At<u64>(frame, 0x2E8) = t0;
                        At<u64>(frame, 0x2F0) = t1;
                        u32 t2 = (u32)(m5 | v14);
                        At<u32>(frame, 0x2F8) = t2;
                        u64 m9;
                        u32 m13;
                        if (v9 == 0) {
                            m9 = r2;
                            m13 = m4;
                        } else {
                            u64 t3 = (u64)((u64)(u64)((frame + 0x2E0)) + ((u64)(u32)m4 << 3));
                            u64 t4 = (u64)((u64)(u64)((frame + 0x2E0)) + ((u64)(u32)m4 << 4));
                            u32 m8;
                            u64 m7;
                            u64 l0 = 0x20;
                            u64 l1 = 0x2C;
                            for (;;) {
                                u64 t5 = (u64)(v8 + l0);
                                u64 t6 = (u64)(t4 + l0);
                                u64 v15 = At<u64>((void*)t5, 0x0);
                                u64 v16 = At<u64>((void*)t5, 0x8);
                                At<u64>((void*)t6, 0x0) = v15;
                                At<u64>((void*)t6, 0x8) = v16;
                                u64 t7 = (u64)&((u64*)(v8))[l1];
                                u64 v17 = At<u64>((void*)t7, 0x0);
                                u64 t8 = (u64)&((u64*)(t3))[l1];
                                At<u64>((void*)t8, 0x0) = v17;
                                u32 v18 = (u32)At<u16>((void*)v8, 0x1C);
                                if ((u64)(u64)((u8*)l1 - 0x2B) < (u64)v18) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m8 = v18;
                                    m7 = v15;
                                    break;
                                }
                            }
                            u32 t9 = (u32)(m8 + m4);
                            At<u16>(frame, 0x2FC) = (u16)t9;
                            m9 = m7;
                            m13 = t9;
                        }
                        u32 v19 = (u32)At<u16>((void*)v8, 0x1E);
                        if (v19 != 0) {
                            u32 t10 = (u32)(0x14u - v19);
                            u64 l2 = m9;
                            u64 l3 = (u64)t10;
                            for (;;) {
                                u64 t11 = (u64)((u64)(u64)((u8*)v8 + 0x20) + ((u64)(u32)(u32)l3 << 4));
                                u64 v20 = At<u64>((void*)t11, 0x0);
                                u64 v21 = At<u64>((void*)t11, 0x8);
                                u64 t12 = (u64)((u64)(u64)((frame + 0x300)) + ((u64)(u32)(u32)l3 << 4));
                                At<u64>((void*)t12, 0x0) = v20;
                                At<u64>((void*)t12, 0x8) = v21;
                                u64 t13 = (u64)&((u64*)(v8 + 0x160))[(u64)(u32)(u32)l3];
                                u64 v22 = At<u64>((void*)t13, 0x0);
                                u64 t14 = (u64)&((u64*)((frame + 0x440)))[(u64)(u32)(u32)l3];
                                At<u64>((void*)t14, 0x0) = v22;
                                u32 t15 = (u32)((u32)l3 + 0x1u);
                                if (t15 != 0x14u) {
                                    u64 nl2 = t12;
                                    u64 nl3 = (u64)t15;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v23 = (u32)At<u16>((void*)v8, 0x1E);
                            At<u16>(frame, 0x2FE) = (u16)v23;
                        }
                        m30 = m6;
                        m26 = t0;
                        m25 = t1;
                        m32 = t2;
                        m31 = m13;
                    } else {
                        m30 = m3;
                        m26 = m1;
                        m25 = m0;
                        m32 = m5;
                        m31 = m4;
                    }
                    m57 = m30;
                    m53 = m26;
                    m52 = m25;
                    m59 = m32;
                    m58 = m31;
                } else {
                    u32 m33;
                    if ((u32)(m3 + 0x2u) != 0) {
                        m33 = m3;
                    } else {
                        u32 v24 = At<u32>((void*)v8, 0x0);
                        At<u32>(frame, 0x2E0) = v24;
                        m33 = v24;
                    }
                    u64 v25 = At<u64>((void*)v8, 0x8);
                    u64 v26 = At<u64>((void*)v8, 0x10);
                    u64 t16 = (u64)(m1 | v25);
                    u32 v27 = At<u32>((void*)v8, 0x18);
                    u64 t17 = (u64)(m0 | v26);
                    At<u64>(frame, 0x2E8) = t16;
                    At<u64>(frame, 0x2F0) = t17;
                    u32 t18 = (u32)(m5 | v27);
                    At<u32>(frame, 0x2F8) = t18;
                    u64 m36;
                    u32 m40;
                    if (v9 == 0) {
                        m36 = r2;
                        m40 = m4;
                    } else {
                        u64 t19 = (u64)((u64)(u64)((frame + 0x2E0)) + ((u64)(u32)m4 << 3));
                        u64 t20 = (u64)((u64)(u64)((frame + 0x2E0)) + ((u64)(u32)m4 << 4));
                        u32 m35;
                        u64 m34;
                        u64 l4 = 0x20;
                        u64 l5 = 0x2C;
                        for (;;) {
                            u64 t21 = (u64)(v8 + l4);
                            u64 t22 = (u64)(t20 + l4);
                            u64 v28 = At<u64>((void*)t21, 0x0);
                            u64 v29 = At<u64>((void*)t21, 0x8);
                            At<u64>((void*)t22, 0x0) = v28;
                            At<u64>((void*)t22, 0x8) = v29;
                            u64 t23 = (u64)&((u64*)(v8))[l5];
                            u64 v30 = At<u64>((void*)t23, 0x0);
                            u64 t24 = (u64)&((u64*)(t19))[l5];
                            At<u64>((void*)t24, 0x0) = v30;
                            u32 v31 = (u32)At<u16>((void*)v8, 0x1C);
                            if ((u64)(u64)((u8*)l5 - 0x2B) < (u64)v31) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m35 = v31;
                                m34 = v28;
                                break;
                            }
                        }
                        u32 t25 = (u32)(m35 + m4);
                        At<u16>(frame, 0x2FC) = (u16)t25;
                        m36 = m34;
                        m40 = t25;
                    }
                    u32 v32 = (u32)At<u16>((void*)v8, 0x1E);
                    if (v32 != 0) {
                        u32 t26 = (u32)(0x14u - v32);
                        u64 l6 = m36;
                        u64 l7 = (u64)t26;
                        for (;;) {
                            u64 t27 = (u64)((u64)(u64)((u8*)v8 + 0x20) + ((u64)(u32)(u32)l7 << 4));
                            u64 v33 = At<u64>((void*)t27, 0x0);
                            u64 v34 = At<u64>((void*)t27, 0x8);
                            u64 t28 = (u64)((u64)(u64)((frame + 0x300)) + ((u64)(u32)(u32)l7 << 4));
                            At<u64>((void*)t28, 0x0) = v33;
                            At<u64>((void*)t28, 0x8) = v34;
                            u64 t29 = (u64)&((u64*)(v8 + 0x160))[(u64)(u32)(u32)l7];
                            u64 v35 = At<u64>((void*)t29, 0x0);
                            u64 t30 = (u64)&((u64*)((frame + 0x440)))[(u64)(u32)(u32)l7];
                            At<u64>((void*)t30, 0x0) = v35;
                            u32 t31 = (u32)((u32)l7 + 0x1u);
                            if (t31 != 0x14u) {
                                u64 nl6 = t28;
                                u64 nl7 = (u64)t31;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v36 = (u32)At<u16>((void*)v8, 0x1E);
                        At<u16>(frame, 0x2FE) = (u16)v36;
                    }
                    m57 = m33;
                    m53 = t16;
                    m52 = t17;
                    m59 = t18;
                    m58 = m40;
                }
                m65 = m57;
                m63 = m53;
                m62 = m52;
                m67 = m59;
                m66 = m58;
            }
            u64 v37 = self->mUnk158;
            if (!(v37 == 0)) {
                if (!((u32)(m65 + 0x2u) != 0)) {
                    u32 v38 = At<u32>((void*)v37, 0x1C);
                    At<u32>(frame, 0x2E0) = v38;
                }
                u64 v39 = At<u64>((void*)v37, 0x8);
                u64 v40 = At<u64>((void*)v37, 0x10);
                u64 t32 = (u64)(m63 | v39);
                u32 v41 = At<u32>((void*)v37, 0x18);
                u64 t33 = (u64)(m62 | v40);
                At<u64>(frame, 0x2E8) = t32;
                At<u64>(frame, 0x2F0) = t33;
                u32 t34 = (u32)(m67 | v41);
                u64 t35 = (u64)((u64)(u64)((frame + 0x2E0)) + ((u64)(u16)m66 << 4));
                At<u32>(frame, 0x2F8) = t34;
                u64 v42 = At<u64>((void*)v37, 0x8);
                u64 v43 = At<u64>((void*)v37, 0x10);
                At<u64>((void*)t35, 0x20) = v42;
                At<u64>((void*)t35, 0x28) = v43;
                u64 t36 = (u64)((u64)(u64)((frame + 0x2E0)) + ((u64)(u16)m66 << 3));
                u32 t37 = (u32)(m66 + 0x1u);
                At<u16>(frame, 0x2FC) = (u16)t37;
                At<u64>((void*)t36, 0x160) = v37;
            }
            u64 v44 = self->mUnk150;
            u64 t38 = (u64)(v44 + ((u64)(u32)a1 << 5));
            u32 v45 = At<u32>((void*)t38, 0x8);
            u32 v46 = At<u32>(a5, 0x3B4);
            At<u8>(frame, 0x16C) = 0x0;
            At<u64>(frame, 0x14) = 0xFFFFFFFF;
            At<u32>(frame, 0x40) = 0xFFFFFFFF;
            At<u32>(frame, 0x10) = v46;
            At<u64>(frame, 0x48) = 0x1;
            At<u64>(frame, 0x50) = 0x0;
            u64 r3 = Fn_7100052C54((frame + 0x170), a4, (frame + 0x2E0), (frame + 0x10), 0xFFFFFFFF);
            u64 v47 = At<u64>(frame, 0x178);
            u64 m79;
            if (v47 == 0) {
                m79 = r3;
            } else {
                u32 t39 = (u32)((u32)a3 + ((u32)a3 << 1));
                At<u32>(frame, 0x10) = 0x0;
                u32 t40 = (u32)(t39 << 1);
                u32 t41 = (u32)(v45 + (u32)a2 * 0x6u);
                u32 v48 = self->mUnk70;
                At<u32>(frame, 0x38) = v48;
                u32 v49 = self->mUnk18;
                if (!(v49 == 0)) {
                    u64 l8 = (u64)(u64)(u8*)self + 0x40;
                    u64 l9 = 0x0;
                    u64 l10 = (u64)v49;
                    for (;;) {
                        u64 v50 = At<u64>((void*)l8, -0x18);
                        u64 t42 = (u64)((u64)(u64)((frame + 0x18)) + ((u64)(s32)(u32)l9 << 4));
                        u64 t43 = (u64)(l10 - 0x1ull);
                        u32 v51 = At<u32>((void*)l8, -0x8);
                        At<u64>((void*)t42, 0x0) = v50;
                        u32 v52 = At<u32>((void*)l8, 0x0);
                        At<u32>((void*)t42, 0x8) = v51;
                        At<u32>((void*)t42, 0xC) = v52;
                        u32 v53 = At<u32>(frame, 0x10);
                        u32 t44 = (u32)(v53 + 0x1u);
                        At<u32>(frame, 0x10) = t44;
                        if (l10 != 0x1ull) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x28;
                            u64 nl9 = (u64)t44;
                            u64 nl10 = t43;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v54 = self->mUnk88;
                u32 v55 = self->mUnk98;
                At<u32>(frame, 0x40) = 0x0;
                At<u32>(frame, 0x68) = 0xFFFFFFFF;
                At<u64>(frame, 0x0) = v54;
                u32 v56 = self->mUnkA0;
                At<u32>(frame, 0x8) = v55;
                At<u32>(frame, 0xC) = v56;
                Fn_710001E270(a4, (frame + 0x10), (frame + 0x0), 0x3, 0x0, (u64)t41, (u64)t40);
                u64 v57 = At<u64>(frame, 0x178);
                u64 m77;
                if (v57 == 0) {
                    m77 = v57;
                } else {
                    u64 v58 = At<u64>(frame, 0x170);
                    u64 v59 = At<u64>((void*)v57, 0x0);
                    u64 v60 = At<u64>((void*)v59, 0x58);
                    u64 r5 = ((u64 (*)(u64, u64, void*))v60)(v57, v58, (frame + 0x180));
                    m77 = r5;
                }
                m79 = m77;
            }
            m81 = m79;
        }
        m86 = m81;
    }
    return m86;
}
