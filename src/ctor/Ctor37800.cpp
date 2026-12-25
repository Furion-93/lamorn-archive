// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710003AB04(void*) __asm__("Fn_710003AB04");
u64 Fn_710003BC70(u64, void*) __asm__("Fn_710003BC70");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj37800 {
    u8 mPad0[0x4010];
    u64 mUnk4010;  // 0x4010
    u64 mUnk4018;  // 0x4018
};

void Fn_7100037800(Obj37800* self) __asm__("Fn_7100037800");

// 0x7100037800
void Fn_7100037800(Obj37800* self) {
    alignas(8) u8 loc8[0x40];
    alignas(4) u8 loc4C[0x4];
    u64 t0 = (u64)((u64)(u64)self + 0x40E0ull);
    Fn_nn_os(t0);
    u64 v0 = self->mUnk4010;
    if (!(v0 == 0)) {
        u64 t1 = (u64)((u64)(u64)self + 0x4120ull);
        u64 t2 = (u64)((u64)(u64)self + 0x4124ull);
        u64 l0 = (u64)(u64)(u8*)self + 0x1E128;
        u64 l1 = t2;
        u64 l2 = 0x4EC4EC4EC4EC4EC5;
        u64 l3 = 0xFFFFFFFFFFFFFFFF;
        u64 l4 = v0;
        u64 l5 = t1;
        u64 l6 = (u64)(u64)(u8*)self + 0x38198;
        u64 l7 = (u64)(u64)(u8*)self + 0x3A200;
        u64 l8 = (u64)(u64)(u8*)self + 0x1E190;
        u64 l9 = (u64)(u64)(u8*)self + 0x1E194;
        u64 l10 = (u64)(u64)(u8*)self + 0x39200;
        for (;;) {
            u32 v1 = At<u32>((void*)l4, 0xDD8);
            u64 v2 = At<u64>((void*)l4, 0xDC0);
            u64 m75;
            u64 m76;
            u64 m77;
            u64 m78;
            u64 m79;
            u64 m80;
            u64 m81;
            u64 m82;
            u64 m83;
            u64 m84;
            if (v1 == 0x2u) {
                u64 v3 = self->mUnk4010;
                if (v3 == l4) {
                    self->mUnk4010 = v2;
                }
                u64 v4 = self->mUnk4018;
                if (v4 == l4) {
                    u64 v5 = At<u64>((void*)l4, 0xDB8);
                    self->mUnk4018 = v5;
                }
                u64 v6 = At<u64>(self, 0x4020);
                At<u64>(loc8, 0x38) = l10;
                At<void*>(self, 0x4020) = (u8*)v6 - 0x1;
                u64 v7 = At<u64>((void*)l4, 0xDB8);
                if (!(v7 == 0)) {
                    u64 v8 = At<u64>((void*)l4, 0xDC0);
                    At<u64>((void*)v7, 0xDC0) = v8;
                }
                u64 v9 = At<u64>((void*)l4, 0xDC0);
                At<u64>(loc8, 0x18) = l6;
                if (!(v9 == 0)) {
                    u64 v10 = At<u64>((void*)l4, 0xDB8);
                    At<u64>((void*)v9, 0xDB8) = v10;
                }
                At<u64>((void*)l4, 0xDB8) = 0x0;
                At<u64>((void*)l4, 0xDC0) = 0x0;
                u32 v11 = At<u32>((void*)l4, 0x0);
                u64 v12 = (u64)(s32)At<u32>((void*)l5, 0x0);
                At<u32>(loc4C, 0x0) = v11;
                u64 m8;
                if ((s32)(u32)v12 < (s32)0x1u) {
                    m8 = (u64)(u64)(u8*)l5 + 0x4;
                } else {
                    u64 t3 = (u64)((u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x34u);
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)l2) >> 64);
                    u64 t5 = (u64)(t4 >> 4);
                    u64 m2;
                    u64 l11 = (u64)(u64)(u8*)l5 + 0x4;
                    u64 l12 = t5;
                    for (;;) {
                        u64 t6 = (u64)(l12 >> 1);
                        u64 t7 = (u64)(l3 ^ (l12 >> 1));
                        u64 t8 = (u64)(l12 + t7);
                        u64 t9 = (u64)(l11 + t6 * 0x34ull);
                        u32 v13 = (u32)At<u16>((void*)t9, 0x0);
                        u64 t10 = (u64)((v13 < (u32)(u16)v11) ? t8 : t6);
                        u64 t11 = (u64)((v13 < (u32)(u16)v11) ? (u64)(u64)((u8*)t9 + 0x34) : l11);
                        if ((s64)t10 > (s64)0x0ull) {
                            u64 nl11 = t11;
                            u64 nl12 = t10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m2 = t11;
                            break;
                        }
                    }
                    m8 = m2;
                }
                u64 t12 = (u64)((u64)(u64)((u8*)l5 + 0x4) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x34u);
                At<u64>(loc8, 0x28) = l1;
                At<u64>(loc8, 0x20) = l0;
                u64 m27;
                u64 m26;
                u64 m28;
                if (m8 == t12) {
                    Fn_710003BC70(l0, (loc4C + 0x0));
                    m27 = l8;
                    m26 = l7;
                    m28 = l9;
                } else {
                    u32 v14 = (u32)At<u16>((void*)m8, 0x0);
                    u64 m23;
                    u64 m22;
                    u64 m24;
                    if (v14 <= (u32)(u16)v11) {
                        u64 t13 = (u64)(m8 - (u64)(u64)((u8*)l5 + 0x4));
                        At<u64>(loc8, 0x8) = l8;
                        At<u64>(loc8, 0x10) = l7;
                        u64 t14 = (u64)(((__int128)(s64)t13 * (__int128)(s64)l2) >> 64);
                        At<u64>(loc8, 0x30) = l9;
                        u64 t15 = (u64)((s64)t14 >> 4);
                        u64 t16 = (u64)(t15 + (t14 >> 63));
                        u64 m19;
                        if (t12 == (u64)(u64)((u8*)m8 + 0x34)) {
                            m19 = t16;
                        } else {
                            u64 t17 = (u64)(l1 + t16 * 0x34ull);
                            u64 l14 = (u64)(u64)(u8*)m8 + 0x34;
                            u64 l15 = t17;
                            u64 l16 = t16;
                            for (;;) {
                                Fn_memcpy(l15, l14, 0x34);
                                u64 v15 = (u64)(s32)At<u32>((void*)l5, 0x0);
                                u64 t18 = (u64)((u64)(u64)((u8*)l5 + 0x4) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x34u);
                                if ((u64)(u64)((u8*)l14 + 0x34) != t18) {
                                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x34;
                                    u64 nl15 = (u64)(u64)(u8*)l15 + 0x34;
                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m19 = (u64)(u64)(u8*)l16 + 0x1;
                        }
                        At<u32>((void*)l5, 0x0) = (u32)m19;
                        u64 v16 = At<u64>(loc8, 0x8);
                        u64 v17 = At<u64>(loc8, 0x10);
                        u64 v18 = At<u64>(loc8, 0x30);
                        m23 = v16;
                        m22 = v17;
                        m24 = v18;
                    } else {
                        Fn_710003BC70(l0, (loc4C + 0x0));
                        m23 = l8;
                        m22 = l7;
                        m24 = l9;
                    }
                    m27 = m23;
                    m26 = m22;
                    m28 = m24;
                }
                u64 v19 = (u64)(s32)At<u32>((void*)m27, 0x0);
                u64 m35;
                if ((s32)(u32)v19 < (s32)0x1u) {
                    m35 = (u64)(u64)(u8*)m27 + 0x4;
                } else {
                    u64 t19 = (u64)((u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x34u);
                    u32 v20 = At<u32>(loc4C, 0x0);
                    u64 t20 = (u64)(((unsigned __int128)(u64)t19 * (unsigned __int128)(u64)0x4EC4EC4EC4EC4EC5ull) >> 64);
                    u64 t21 = (u64)(t20 >> 4);
                    u64 m34;
                    u64 l17 = t21;
                    u64 l18 = (u64)(u64)(u8*)m27 + 0x4;
                    for (;;) {
                        u64 t22 = (u64)(l17 >> 1);
                        u64 t23 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                        u64 t24 = (u64)(l17 + t23);
                        u64 t25 = (u64)(l18 + t22 * 0x34ull);
                        u32 v21 = (u32)At<u16>((void*)t25, 0x0);
                        u64 t26 = (u64)((v21 < (u32)(u16)v20) ? t24 : t22);
                        u64 t27 = (u64)((v21 < (u32)(u16)v20) ? (u64)(u64)((u8*)t25 + 0x34) : l18);
                        if ((s64)t26 > (s64)0x0ull) {
                            u64 nl17 = t26;
                            u64 nl18 = t27;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m34 = t27;
                            break;
                        }
                    }
                    m35 = m34;
                }
                u64 t28 = (u64)((u64)(u64)((u8*)m27 + 0x4) + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x34u);
                u32 m58;
                u64 m61;
                u32 m57;
                u64 m59;
                u64 m60;
                u64 m62;
                u64 m63;
                if (m35 == t28) {
                    u64 v22 = At<u64>(loc8, 0x18);
                    Fn_710003BC70(v22, (loc4C + 0x0));
                    u32 v23 = At<u32>(loc4C, 0x0);
                    u32 t29 = (u32)(v23 & 0xFFFFu);
                    m58 = v23;
                    m61 = m26;
                    m57 = t29;
                    m59 = l5;
                    m60 = v22;
                    m62 = m27;
                    m63 = m28;
                } else {
                    u32 v24 = At<u32>(loc4C, 0x0);
                    u32 t30 = (u32)(v24 & 0xFFFFu);
                    u32 v25 = (u32)At<u16>((void*)m35, 0x0);
                    u32 m50;
                    u64 m53;
                    u32 m49;
                    u64 m51;
                    u64 m52;
                    u64 m54;
                    u64 m55;
                    if (t30 >= v25) {
                        At<u64>(loc8, 0x8) = l5;
                        At<u64>(loc8, 0x10) = m26;
                        u64 t31 = (u64)(m35 - (u64)(u64)((u8*)m27 + 0x4));
                        u64 t32 = (u64)(((__int128)(s64)t31 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
                        At<u64>(loc8, 0x30) = m28;
                        u64 t33 = (u64)((s64)t32 >> 4);
                        At<u32>(loc8, 0x0) = v24;
                        At<u32>(loc8, 0x4) = t30;
                        u64 t34 = (u64)(t33 + (t32 >> 63));
                        u64 m46;
                        if (t28 == (u64)(u64)((u8*)m35 + 0x34)) {
                            m46 = t34;
                        } else {
                            u64 v26 = At<u64>(loc8, 0x30);
                            u64 t35 = (u64)(v26 + t34 * 0x34ull);
                            u64 l20 = (u64)(u64)(u8*)m35 + 0x34;
                            u64 l21 = t35;
                            u64 l22 = t34;
                            for (;;) {
                                Fn_memcpy(l21, l20, 0x34);
                                u64 v27 = (u64)(s32)At<u32>((void*)m27, 0x0);
                                u64 t36 = (u64)((u64)(u64)((u8*)m27 + 0x4) + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x34u);
                                if ((u64)(u64)((u8*)l20 + 0x34) != t36) {
                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x34;
                                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x34;
                                    u64 nl22 = (u64)(u64)(u8*)l22 + 0x1;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m46 = (u64)(u64)(u8*)l22 + 0x1;
                        }
                        At<u32>((void*)m27, 0x0) = (u32)m46;
                        u64 v28 = At<u64>(loc8, 0x30);
                        u64 v29 = At<u64>(loc8, 0x8);
                        u64 v30 = At<u64>(loc8, 0x10);
                        u64 v31 = At<u64>(loc8, 0x18);
                        u32 v32 = At<u32>(loc8, 0x0);
                        u32 v33 = At<u32>(loc8, 0x4);
                        m50 = v32;
                        m53 = v30;
                        m49 = v33;
                        m51 = v29;
                        m52 = v31;
                        m54 = m27;
                        m55 = v28;
                    } else {
                        u64 v34 = At<u64>(loc8, 0x18);
                        Fn_710003BC70(v34, (loc4C + 0x0));
                        u32 v35 = At<u32>(loc4C, 0x0);
                        u32 t37 = (u32)(v35 & 0xFFFFu);
                        m50 = v35;
                        m53 = m26;
                        m49 = t37;
                        m51 = l5;
                        m52 = v34;
                        m54 = m27;
                        m55 = m28;
                    }
                    m58 = m50;
                    m61 = m53;
                    m57 = m49;
                    m59 = m51;
                    m60 = m52;
                    m62 = m54;
                    m63 = m55;
                }
                u32 t38 = (u32)(m58 & 0xFFFFu);
                u64 t39 = (u64)((u64)(u64)self + ((u64)(u32)t38 << 3));
                u64 t40 = (u64)((u64)(u64)self + ((u64)(u32)t38 << 1));
                At<u64>((void*)t39, 0x10) = 0x0;
                u64 t41 = (u64)((u8*)t40) + 0x38200ull;
                u32 v36 = (u32)At<u16>((void*)t41, 0x0);
                u64 v37 = At<u64>(loc8, 0x38);
                if (!(v36 != (m58 >> 16))) {
                    u64 t42 = (u64)((u8*)v37) + ((u64)t38 << 1);
                    u32 v38 = (u32)(s16)At<u16>((void*)t42, 0x0);
                    if (!((u32)(v38 + 0x1u) != 0)) {
                        u32 v39 = (u32)At<u16>((void*)m61, 0x2);
                        if (!(v39 == m57)) {
                            u32 v40 = (u32)(s16)At<u16>((void*)m61, 0x0);
                            if ((u32)(v40 + 0x1u) == 0) {
                                At<u16>((void*)m61, 0x0) = (u16)m57;
                            }
                            if (!(v39 == 0xFFFFu)) {
                                u64 t43 = (u64)((u8*)v37) + ((u64)v39 << 1);
                                At<u16>((void*)t43, 0x0) = (u16)m57;
                            }
                            At<u16>((void*)m61, 0x2) = (u16)m57;
                        }
                    }
                }
                Fn_710003AB04((u8*)l4 + 0xDD8);
                Fn_710003AB04((u8*)l4 + 0x10);
                HeapFreeSel((void*)l4);  // inline HeapFreeSel
                u64 v47 = At<u64>(loc8, 0x28);
                u64 v48 = At<u64>(loc8, 0x20);
                u64 v49 = At<u64>(loc8, 0x38);
                m75 = v48;
                m76 = v47;
                m77 = 0x4EC4EC4EC4EC4EC5;
                m78 = 0xFFFFFFFFFFFFFFFF;
                m79 = m59;
                m80 = m60;
                m81 = m61;
                m82 = m62;
                m83 = m63;
                m84 = v49;
            } else {
                m75 = l0;
                m76 = l1;
                m77 = l2;
                m78 = l3;
                m79 = l5;
                m80 = l6;
                m81 = l7;
                m82 = l8;
                m83 = l9;
                m84 = l10;
            }
            if (v2 != 0) {
                u64 nl0 = m75;
                u64 nl1 = m76;
                u64 nl2 = m77;
                u64 nl3 = m78;
                u64 nl4 = v2;
                u64 nl5 = m79;
                u64 nl6 = m80;
                u64 nl7 = m81;
                u64 nl8 = m82;
                u64 nl9 = m83;
                u64 nl10 = m84;
                l0 = nl0;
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
                continue;
            } else {
                break;
            }
        }
    }
    Fn_nn_os_4(t0);
}
