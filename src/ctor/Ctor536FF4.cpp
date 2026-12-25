// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017316C(u64) __asm__("Fn_710017316C");

struct Obj536FF4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Init536FF4(Obj536FF4* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x7100536FF4
u64 Init536FF4(Obj536FF4* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 t0 = (u32)((u32)a2 & 0xFFu);
    u64 m98;
    if (t0 == 0xFFu) {
        u64 v0 = (u64)(s32)self->mUnk10;
        u64 m36;
        if ((u32)v0 == 0) {
            m36 = (u64)(u64)self;
        } else {
            u32 t1 = (u32)(((u32)((u32)a3 + 0x1u) != 0) ? 1 : 0);
            u32 t2 = (u32)(t1 << 1);
            u64 m27;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)a1;
            u64 l3 = (u64)(u64)(u8*)a1 + 0x6F02B8;
            u64 l4 = (u64)t2;
            u64 l5 = a3;
            u64 l6 = v0;
            u64 l7 = 0x0;
            for (;;) {
                u64 v1 = At<u64>((void*)l1, 0x18);
                u64 t3 = (u64)&((u64*)(v1))[l7];
                u64 v2 = At<u64>((void*)t3, 0x0);
                u32 v3 = At<u32>((void*)v2, 0x1578);
                u64 m26;
                u64 m25;
                u64 m18;
                u64 m19;
                u64 m20;
                u64 m21;
                u64 m24;
                if (v3 == 0x1u) {
                    m26 = l7;
                    m25 = l6;
                    m18 = l1;
                    m19 = l2;
                    m20 = l3;
                    m21 = l4;
                    m24 = l5;
                } else {
                    u64 v4 = At<u64>((void*)l3, 0x0);
                    u64 m4;
                    u64 m5;
                    u64 m6;
                    u64 m3;
                    u64 m8;
                    u64 m7;
                    u64 m0;
                    u64 m1;
                    u64 m2;
                    if (v4 == 0) {
                        At<u64>(frame, 0x30) = l5;
                        At<u64>(frame, 0x38) = l1;
                        At<u64>(frame, 0x10) = l2;
                        At<u64>(frame, 0x28) = l6;
                        At<u64>(frame, 0x8) = l7;
                        At<u32>(frame, 0x4) = (u32)l4;
                        At<u64>(frame, 0x18) = v2;
                        At<u64>(frame, 0x20) = l3;
                        Fn_710017316C(l2);
                        u64 v5 = At<u64>(frame, 0x18);
                        u64 v6 = At<u64>(frame, 0x20);
                        u32 v7 = At<u32>(frame, 0x4);
                        u64 v8 = At<u64>(frame, 0x8);
                        u64 v9 = At<u64>(frame, 0x10);
                        u64 v10 = At<u64>(frame, 0x38);
                        u64 v11 = At<u64>(frame, 0x28);
                        u64 v12 = At<u64>(frame, 0x30);
                        u64 v13 = At<u64>((void*)v6, 0x0);
                        m4 = v5;
                        m5 = v13;
                        m6 = v12;
                        m3 = (u64)v7;
                        m8 = v8;
                        m7 = v11;
                        m0 = v10;
                        m1 = v9;
                        m2 = v6;
                    } else {
                        m4 = v2;
                        m5 = v4;
                        m6 = l5;
                        m3 = l4;
                        m8 = l7;
                        m7 = l6;
                        m0 = l1;
                        m1 = l2;
                        m2 = l3;
                    }
                    u64 v14 = (u64)(s32)At<u32>((void*)m4, 0x0);
                    if (!((u32)v14 == 0)) {
                        u64 v15 = At<u64>((void*)m4, 0x8);
                        u64 t4 = (u64)&((f32*)(v14))[v14];
                        u64 t5 = (u64)(t4 << 3);
                        u64 l8 = v15;
                        u64 l9 = t5;
                        for (;;) {
                            u32 v16 = At<u32>((void*)l8, 0x0);
                            if (!((u32)(v16 + 0x1u) == 0)) {
                                u64 t6 = (u64)((u64)v16 & 0x7FFull);
                                u64 t7 = (u64)&((u64*)(m5 + 0x10))[t6];
                                u64 v17 = At<u64>((void*)t7, 0x0);
                                if (!(v17 == 0)) {
                                    u32 v18 = At<u32>((void*)v17, 0x0);
                                    if (!(v18 != v16)) {
                                        u32 v19 = At<u32>((void*)v17, 0x138);
                                        if (!(v19 == (u32)m6)) {
                                            u64 v20 = At<u64>((void*)v17, 0x18);
                                            At<u32>((void*)v17, 0x138) = (u32)m6;
                                            u64 t8 = (u64)(v20 | 0x200000ull);
                                            At<u64>((void*)v17, 0x18) = t8;
                                        }
                                        At<u32>((void*)v17, 0x20) = (u32)m3;
                                    }
                                }
                            }
                            u64 t9 = (u64)(l9 - 0x28ull);
                            if (l9 != 0x28ull) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x28;
                                u64 nl9 = t9;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m26 = m8;
                    m25 = m7;
                    m18 = m0;
                    m19 = m1;
                    m20 = m2;
                    m21 = m3;
                    m24 = m6;
                }
                if ((u64)(u64)((u8*)m26 + 0x1) != m25) {
                    u64 nl1 = m18;
                    u64 nl2 = m19;
                    u64 nl3 = m20;
                    u64 nl4 = m21;
                    u64 nl5 = m24;
                    u64 nl6 = m25;
                    u64 nl7 = (u64)(u64)(u8*)m26 + 0x1;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m27 = m18;
                    break;
                }
            }
            m36 = m27;
        }
        m98 = m36;
    } else {
        u64 v21 = self->mUnk18;
        u64 v22 = (u64)(s32)self->mUnk10;
        u64 t10 = (u64)&((u64*)(v21))[v22];
        u64 m46;
        if ((s32)(u32)v22 < (s32)0x1u) {
            m46 = v21;
        } else {
            u64 t11 = (u64)(v22 & 0x1FFFFFFFFFFFFFFFull);
            u64 m40;
            u64 l10 = v21;
            u64 l11 = t11;
            for (;;) {
                u64 t12 = (u64)(l11 >> 1);
                u64 t13 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                u64 t14 = (u64)(l11 + t13);
                u64 t15 = (u64)&((u64*)(l10))[t12];
                u64 v23 = At<u64>((void*)t15, 0x0);
                u64 t16 = (u64)((u8*)v23) + 0x1598ull;
                u32 v24 = (u32)At<u8>((void*)t16, 0x0);
                u64 rt0 = t15 + 0x8;
                u64 t17 = (u64)((v24 < t0) ? t14 : t12);
                u64 t18 = (u64)((v24 < t0) ? rt0 : l10);
                if ((s64)t17 > (s64)0x0ull) {
                    u64 nl10 = t18;
                    u64 nl11 = t17;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m40 = t18;
                    break;
                }
            }
            m46 = m40;
        }
        u64 m91;
        if (t10 == m46) {
            m91 = (u64)(u64)self;
        } else {
            u64 v25 = At<u64>((void*)m46, 0x0);
            u64 t19 = (u64)((u8*)v25) + 0x1598ull;
            u32 v26 = (u32)At<u8>((void*)t19, 0x0);
            u64 m83;
            if (v26 <= t0) {
                u64 t20 = (u64)(m46 - v21);
                u64 t21 = (u64)((s64)t20 >> 3);
                u64 t22 = (u64)(t21 + 0x1ull);
                u32 t23 = (u32)(((u32)((u32)a3 + 0x1u) != 0) ? 1 : 0);
                u32 t24 = (u32)(t23 << 1);
                u64 m74;
                f32 l12 = f0;
                u64 l13 = (u64)(u64)self;
                u64 l14 = (u64)(u64)a1;
                u64 l15 = (u64)(u64)(u8*)a1 + 0x6F02B8;
                u64 l16 = (u64)t24;
                u64 l17 = a3;
                u64 l18 = t22;
                u64 l19 = t21;
                for (;;) {
                    u64 v27 = At<u64>((void*)l13, 0x18);
                    u64 t25 = (u64)&((u64*)(v27))[l19];
                    u64 v28 = At<u64>((void*)t25, 0x0);
                    u32 v29 = At<u32>((void*)v28, 0x1578);
                    u64 m73;
                    u64 m72;
                    u64 m65;
                    u64 m66;
                    u64 m67;
                    u64 m68;
                    u64 m71;
                    if (v29 == 0x1u) {
                        m73 = l19;
                        m72 = l18;
                        m65 = l13;
                        m66 = l14;
                        m67 = l15;
                        m68 = l16;
                        m71 = l17;
                    } else {
                        u64 v30 = At<u64>((void*)l15, 0x0);
                        u64 m51;
                        u64 m52;
                        u64 m53;
                        u64 m50;
                        u64 m55;
                        u64 m54;
                        u64 m47;
                        u64 m48;
                        u64 m49;
                        if (v30 == 0) {
                            At<u64>(frame, 0x30) = l17;
                            At<u64>(frame, 0x38) = l13;
                            At<u64>(frame, 0x10) = l14;
                            At<u64>(frame, 0x28) = l18;
                            At<u64>(frame, 0x8) = l19;
                            At<u32>(frame, 0x4) = (u32)l16;
                            At<u64>(frame, 0x18) = v28;
                            At<u64>(frame, 0x20) = l15;
                            Fn_710017316C(l14);
                            u64 v31 = At<u64>(frame, 0x18);
                            u64 v32 = At<u64>(frame, 0x20);
                            u32 v33 = At<u32>(frame, 0x4);
                            u64 v34 = At<u64>(frame, 0x8);
                            u64 v35 = At<u64>(frame, 0x10);
                            u64 v36 = At<u64>(frame, 0x38);
                            u64 v37 = At<u64>(frame, 0x28);
                            u64 v38 = At<u64>(frame, 0x30);
                            u64 v39 = At<u64>((void*)v32, 0x0);
                            m51 = v31;
                            m52 = v39;
                            m53 = v38;
                            m50 = (u64)v33;
                            m55 = v34;
                            m54 = v37;
                            m47 = v36;
                            m48 = v35;
                            m49 = v32;
                        } else {
                            m51 = v28;
                            m52 = v30;
                            m53 = l17;
                            m50 = l16;
                            m55 = l19;
                            m54 = l18;
                            m47 = l13;
                            m48 = l14;
                            m49 = l15;
                        }
                        u64 v40 = (u64)(s32)At<u32>((void*)m51, 0x0);
                        if (!((u32)v40 == 0)) {
                            u64 v41 = At<u64>((void*)m51, 0x8);
                            u64 t26 = (u64)&((f32*)(v40))[v40];
                            u64 t27 = (u64)(t26 << 3);
                            u64 l20 = v41;
                            u64 l21 = t27;
                            for (;;) {
                                u32 v42 = At<u32>((void*)l20, 0x0);
                                if (!((u32)(v42 + 0x1u) == 0)) {
                                    u64 t28 = (u64)((u64)v42 & 0x7FFull);
                                    u64 t29 = (u64)&((u64*)(m52 + 0x10))[t28];
                                    u64 v43 = At<u64>((void*)t29, 0x0);
                                    if (!(v43 == 0)) {
                                        u32 v44 = At<u32>((void*)v43, 0x0);
                                        if (!(v44 != v42)) {
                                            u32 v45 = At<u32>((void*)v43, 0x138);
                                            if (!(v45 == (u32)m53)) {
                                                u64 v46 = At<u64>((void*)v43, 0x18);
                                                At<u32>((void*)v43, 0x138) = (u32)m53;
                                                u64 t30 = (u64)(v46 | 0x200000ull);
                                                At<u64>((void*)v43, 0x18) = t30;
                                            }
                                            At<u32>((void*)v43, 0x20) = (u32)m50;
                                        }
                                    }
                                }
                                u64 t31 = (u64)(l21 - 0x28ull);
                                if (l21 != 0x28ull) {
                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x28;
                                    u64 nl21 = t31;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m73 = m55;
                        m72 = m54;
                        m65 = m47;
                        m66 = m48;
                        m67 = m49;
                        m68 = m50;
                        m71 = m53;
                    }
                    if ((u64)(u64)((u8*)m73 + 0x1) != m72) {
                        u64 nl13 = m65;
                        u64 nl14 = m66;
                        u64 nl15 = m67;
                        u64 nl16 = m68;
                        u64 nl17 = m71;
                        u64 nl18 = m72;
                        u64 nl19 = (u64)(u64)(u8*)m73 + 0x1;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        m74 = m65;
                        break;
                    }
                }
                m83 = m74;
            } else {
                m83 = (u64)(u64)self;
            }
            m91 = m83;
        }
        m98 = m91;
    }
    return m98;
}
