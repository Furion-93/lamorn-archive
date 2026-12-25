// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017316C(u64) __asm__("Fn_710017316C");

struct Obj52E934 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_710052E934(Obj52E934* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710052E934");

// 0x710052E934
u64 Fn_710052E934(Obj52E934* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 t0 = (u32)((u32)a2 & 0xFFu);
    u64 m106;
    if (t0 == 0xFFu) {
        u64 v0 = (u64)(s32)self->mUnk10;
        u64 m39;
        if ((u32)v0 == 0) {
            m39 = (u64)(u64)self;
        } else {
            u64 m30;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)a1;
            u64 l3 = (u64)(u64)(u8*)a1 + 0x6F02B8;
            u64 l4 = a3;
            u64 l5 = v0;
            u64 l6 = 0x0;
            for (;;) {
                u64 v1 = At<u64>((void*)l1, 0x18);
                u64 t1 = (u64)((u8*)v1) + (l6 << 3);
                u64 v2 = At<u64>((void*)t1, 0x0);
                u32 v3 = At<u32>((void*)v2, 0x1578);
                u64 m28;
                u64 m27;
                u64 m21;
                u64 m22;
                u64 m23;
                u64 m26;
                if (v3 == 0x1u) {
                    m28 = l6;
                    m27 = l5;
                    m21 = l1;
                    m22 = l2;
                    m23 = l3;
                    m26 = l4;
                } else {
                    u64 v4 = At<u64>((void*)l3, 0x0);
                    u64 m4;
                    u64 m5;
                    u64 m6;
                    u64 m8;
                    u64 m7;
                    u64 m1;
                    u64 m2;
                    u64 m3;
                    if (v4 == 0) {
                        At<u64>(frame, 0x30) = l4;
                        At<u64>(frame, 0x38) = l1;
                        At<u64>(frame, 0x18) = l2;
                        At<u64>(frame, 0x28) = l5;
                        At<u64>(frame, 0x20) = l3;
                        At<u64>(frame, 0x8) = v2;
                        At<u64>(frame, 0x10) = l6;
                        Fn_710017316C(l2);
                        u64 v5 = At<u64>(frame, 0x18);
                        u64 v6 = At<u64>(frame, 0x20);
                        u64 v7 = At<u64>(frame, 0x38);
                        u64 v8 = At<u64>(frame, 0x8);
                        u64 v9 = At<u64>(frame, 0x10);
                        u64 v10 = At<u64>((void*)v6, 0x0);
                        u64 v11 = At<u64>(frame, 0x28);
                        u64 v12 = At<u64>(frame, 0x30);
                        m4 = v8;
                        m5 = v10;
                        m6 = v12;
                        m8 = v9;
                        m7 = v11;
                        m1 = v7;
                        m2 = v5;
                        m3 = v6;
                    } else {
                        m4 = v2;
                        m5 = v4;
                        m6 = l4;
                        m8 = l6;
                        m7 = l5;
                        m1 = l1;
                        m2 = l2;
                        m3 = l3;
                    }
                    u64 v13 = (u64)(s32)At<u32>((void*)m4, 0x0);
                    if (!((u32)v13 == 0)) {
                        u64 v14 = At<u64>((void*)m4, 0x8);
                        u64 t2 = (u64)(v13 + (v13 << 2));
                        u64 t3 = (u64)(t2 << 3);
                        u64 l7 = v14;
                        u64 l8 = t3;
                        for (;;) {
                            u32 v15 = At<u32>((void*)l7, 0x0);
                            if (!((u32)(v15 + 0x1u) == 0)) {
                                u64 t4 = (u64)((u64)v15 & 0x7FFull);
                                u64 t5 = (u64)&((u64*)(m5 + 0x10))[t4];
                                u64 v16 = At<u64>((void*)t5, 0x0);
                                if (!(v16 == 0)) {
                                    u32 v17 = At<u32>((void*)v16, 0x0);
                                    if (!(v17 != v15)) {
                                        u64 v18 = At<u64>((void*)v16, 0x18);
                                        u64 t6 = (u64)(v18 | 0x8000000ull);
                                        u32 v19 = At<u32>((void*)m6, 0x10);
                                        u64 v20 = At<u64>((void*)m6, 0x0);
                                        u64 v21 = At<u64>((void*)m6, 0x8);
                                        At<u32>((void*)v16, 0x160) = v19;
                                        At<u64>((void*)v16, 0x150) = v20;
                                        At<u64>((void*)v16, 0x158) = v21;
                                        At<u64>((void*)v16, 0x18) = t6;
                                        u64 v22 = At<u64>((void*)v16, 0x168);
                                        At<u32>((void*)v22, 0x20) = v19;
                                        At<u64>((void*)v22, 0x10) = v20;
                                        At<u64>((void*)v22, 0x18) = v21;
                                    }
                                }
                            }
                            u64 t7 = (u64)(l8 - 0x28ull);
                            if (l8 != 0x28ull) {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                                u64 nl8 = t7;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m28 = m8;
                    m27 = m7;
                    m21 = m1;
                    m22 = m2;
                    m23 = m3;
                    m26 = m6;
                }
                if ((u8*)m27 != (u8*)((u8*)m28 + 0x1)) {
                    u64 nl1 = m21;
                    u64 nl2 = m22;
                    u64 nl3 = m23;
                    u64 nl4 = m26;
                    u64 nl5 = m27;
                    u64 nl6 = (u64)(u64)(u8*)m28 + 0x1;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m30 = m21;
                    break;
                }
            }
            m39 = m30;
        }
        m106 = m39;
    } else {
        u64 v23 = self->mUnk18;
        u64 v24 = (u64)(s32)self->mUnk10;
        u64 t8 = (u64)(v23 + (v24 << 3));
        u64 m49;
        if ((s32)(u32)v24 < (s32)0x1u) {
            m49 = v23;
        } else {
            u64 t9 = (u64)(v24 & 0x1FFFFFFFFFFFFFFFull);
            u64 m43;
            u64 l9 = v23;
            u64 l10 = t9;
            for (;;) {
                u64 t10 = (u64)(l10 >> 1);
                u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                u64 t12 = (u64)(l10 + t11);
                u64 t13 = (u64)(l9 + (t10 << 3));
                u64 v25 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)((u8*)v25) + 0x1598ull;
                u32 v26 = (u32)At<u8>((void*)t14, 0x0);
                u64 rt0 = t13 + 0x8;
                u64 t15 = (u64)((v26 < t0) ? t12 : t10);
                u64 t16 = (u64)((v26 < t0) ? rt0 : l9);
                if ((s64)t15 > (s64)0x0ull) {
                    u64 nl9 = t16;
                    u64 nl10 = t15;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m43 = t16;
                    break;
                }
            }
            m49 = m43;
        }
        u64 m98;
        if ((u8*)m49 == (u8*)t8) {
            m98 = (u64)(u64)self;
        } else {
            u64 v27 = At<u64>((void*)m49, 0x0);
            u64 t17 = (u64)((u8*)v27) + 0x1598ull;
            u32 v28 = (u32)At<u8>((void*)t17, 0x0);
            u64 m89;
            if (v28 <= t0) {
                u64 t18 = (u64)(m49 - v23);
                u64 t19 = (u64)((s64)t18 >> 3);
                u64 t20 = (u64)(t19 + 0x1ull);
                u64 m80;
                f32 l11 = f0;
                u64 l12 = (u64)(u64)self;
                u64 l13 = (u64)(u64)a1;
                u64 l14 = (u64)(u64)(u8*)a1 + 0x6F02B8;
                u64 l15 = a3;
                u64 l16 = t20;
                u64 l17 = t19;
                for (;;) {
                    u64 v29 = At<u64>((void*)l12, 0x18);
                    u64 t21 = (u64)((u8*)v29) + (l17 << 3);
                    u64 v30 = At<u64>((void*)t21, 0x0);
                    u32 v31 = At<u32>((void*)v30, 0x1578);
                    u64 m78;
                    u64 m77;
                    u64 m71;
                    u64 m72;
                    u64 m73;
                    u64 m76;
                    if (v31 == 0x1u) {
                        m78 = l17;
                        m77 = l16;
                        m71 = l12;
                        m72 = l13;
                        m73 = l14;
                        m76 = l15;
                    } else {
                        u64 v32 = At<u64>((void*)l14, 0x0);
                        u64 m54;
                        u64 m55;
                        u64 m56;
                        u64 m58;
                        u64 m57;
                        u64 m51;
                        u64 m52;
                        u64 m53;
                        if (v32 == 0) {
                            At<u64>(frame, 0x30) = l15;
                            At<u64>(frame, 0x38) = l12;
                            At<u64>(frame, 0x18) = l13;
                            At<u64>(frame, 0x28) = l16;
                            At<u64>(frame, 0x20) = l14;
                            At<u64>(frame, 0x8) = v30;
                            At<u64>(frame, 0x10) = l17;
                            Fn_710017316C(l13);
                            u64 v33 = At<u64>(frame, 0x18);
                            u64 v34 = At<u64>(frame, 0x20);
                            u64 v35 = At<u64>(frame, 0x38);
                            u64 v36 = At<u64>(frame, 0x8);
                            u64 v37 = At<u64>(frame, 0x10);
                            u64 v38 = At<u64>((void*)v34, 0x0);
                            u64 v39 = At<u64>(frame, 0x28);
                            u64 v40 = At<u64>(frame, 0x30);
                            m54 = v36;
                            m55 = v38;
                            m56 = v40;
                            m58 = v37;
                            m57 = v39;
                            m51 = v35;
                            m52 = v33;
                            m53 = v34;
                        } else {
                            m54 = v30;
                            m55 = v32;
                            m56 = l15;
                            m58 = l17;
                            m57 = l16;
                            m51 = l12;
                            m52 = l13;
                            m53 = l14;
                        }
                        u64 v41 = (u64)(s32)At<u32>((void*)m54, 0x0);
                        if (!((u32)v41 == 0)) {
                            u64 v42 = At<u64>((void*)m54, 0x8);
                            u64 t22 = (u64)(v41 + (v41 << 2));
                            u64 t23 = (u64)(t22 << 3);
                            u64 l18 = v42;
                            u64 l19 = t23;
                            for (;;) {
                                u32 v43 = At<u32>((void*)l18, 0x0);
                                if (!((u32)(v43 + 0x1u) == 0)) {
                                    u64 t24 = (u64)((u64)v43 & 0x7FFull);
                                    u64 t25 = (u64)((u8*)m55 + 0x10) + (t24 << 3);
                                    u64 v44 = At<u64>((void*)t25, 0x0);
                                    if (!(v44 == 0)) {
                                        u32 v45 = At<u32>((void*)v44, 0x0);
                                        if (!(v45 != v43)) {
                                            u64 v46 = At<u64>((void*)v44, 0x18);
                                            u64 t26 = (u64)(v46 | 0x8000000ull);
                                            u32 v47 = At<u32>((void*)m56, 0x10);
                                            u64 v48 = At<u64>((void*)m56, 0x0);
                                            u64 v49 = At<u64>((void*)m56, 0x8);
                                            At<u32>((void*)v44, 0x160) = v47;
                                            At<u64>((void*)v44, 0x150) = v48;
                                            At<u64>((void*)v44, 0x158) = v49;
                                            At<u64>((void*)v44, 0x18) = t26;
                                            u64 v50 = At<u64>((void*)v44, 0x168);
                                            At<u32>((void*)v50, 0x20) = v47;
                                            At<u64>((void*)v50, 0x10) = v48;
                                            At<u64>((void*)v50, 0x18) = v49;
                                        }
                                    }
                                }
                                u64 t27 = (u64)(l19 - 0x28ull);
                                if (l19 != 0x28ull) {
                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x28;
                                    u64 nl19 = t27;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m78 = m58;
                        m77 = m57;
                        m71 = m51;
                        m72 = m52;
                        m73 = m53;
                        m76 = m56;
                    }
                    if ((u8*)m77 != (u8*)((u8*)m78 + 0x1)) {
                        u64 nl12 = m71;
                        u64 nl13 = m72;
                        u64 nl14 = m73;
                        u64 nl15 = m76;
                        u64 nl16 = m77;
                        u64 nl17 = (u64)(u64)(u8*)m78 + 0x1;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m80 = m71;
                        break;
                    }
                }
                m89 = m80;
            } else {
                m89 = (u64)(u64)self;
            }
            m98 = m89;
        }
        m106 = m98;
    }
    return m106;
}
