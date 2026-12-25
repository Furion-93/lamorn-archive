// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100063210(u64, f32, f32, f32, f32) __asm__("Fn_7100063210");
Floats4f Fn_7100063430(u64, f32, f32, f32, f32) __asm__("Fn_7100063430");
Floats4f Fn_7100063840(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100063840");
Floats4f Fn_WaitForLock(void*) __asm__("_Z11WaitForLockP11FrameTiming");
Floats4f Fn_nn_os(u64) __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj62F60 {
    u8 mPad0[0x570150];
    u64 mUnk570150;  // 0x570150
    u8 mPad570158[0x180108];
    u64 mUnk6F0260;  // 0x6F0260
    u8 mPad6F0268[0x8];
    u64 mUnk6F0270;  // 0x6F0270
};

void Fn_7100062F60(Obj62F60* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100062F60");

// 0x7100062F60
void Fn_7100062F60(Obj62F60* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk6F0260;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    u64 m12;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    f32 m8;
    f32 m9;
    f32 m10;
    f32 m11;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        Floats4f r0 = ((Floats4f (*)(u64))v4)(v2);
        u64 xj0_0 = JUNK_X(0);
        m12 = xj0_0;
        m4 = r0.f0;
        m5 = r0.f1;
        m6 = r0.f2;
        m7 = r0.f3;
        m8 = JUNK_S(4);
        m9 = JUNK_S(5);
        m10 = JUNK_S(6);
        m11 = JUNK_S(7);
    } else {
        m12 = v2;
        m4 = f0;
        m5 = f1;
        m6 = f2;
        m7 = f3;
        m8 = f4;
        m9 = f5;
        m10 = f6;
        m11 = f7;
    }
    u64 m104;
    f32 m96;
    f32 m97;
    f32 m98;
    f32 m99;
    f32 m100;
    f32 m101;
    f32 m102;
    f32 m103;
    if (v1 == 0) {
        m104 = m12;
        m96 = m4;
        m97 = m5;
        m98 = m6;
        m99 = m7;
        m100 = m8;
        m101 = m9;
        m102 = m10;
        m103 = m11;
    } else {
        u64 v5 = At<u64>(G_7101822E08, 0);
        u32 m75;
        u64 m76;
        u64 m65;
        f32 m61;
        f32 m62;
        f32 m63;
        f32 m64;
        u64 l0 = m12;
        u64 l1 = v5;
        u64 l2 = v1;
        u64 l3 = 0x3CE0;
        for (;;) {
            u64 v6 = At<u64>((void*)l2, 0x78);
            u64 t8 = (u64)(l2 + l3);
            u64 t9 = (u64)((v6 == 0x0ull) ? t8 : (u64)((u64)v6 + 0x1B4));
            u32 v7 = At<u32>((void*)t9, 0x0);
            if (v7 == 0x1u) {
                u64 v8 = At<u64>((void*)l2, 0x90);
                if (v8 == 0) {
                    m75 = 0x1;
                    m76 = l2;
                    m65 = l0;
                    m61 = JUNK_S(0);
                    m62 = JUNK_S(1);
                    m63 = JUNK_S(2);
                    m64 = JUNK_S(3);
                    break;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v8, 0x61);
                    m75 = 0x0;
                    m76 = (u64)v9;
                    m65 = l0;
                    m61 = JUNK_S(0);
                    m62 = JUNK_S(1);
                    m63 = JUNK_S(2);
                    m64 = JUNK_S(3);
                    break;
                }
            } else {
                u64 v10 = self->mUnk6F0260;
                u64 t10 = (u64)(l2 + 0x3CD0ull);
                u64 t11 = (u64)((v6 != 0x0ull) ? (u64)((u64)v6 + 0xC8) : t10);
                u64 v11 = At<u64>((void*)v10, 0x30);
                u64 v12 = At<u64>((void*)v10, 0x38);
                void* m36;
                u64 m35;
                u64 m41;
                if (v11 == v12) {
                    goto tail0;
                }
                {
                    u64 v13 = At<u64>((void*)t11, 0x0);
                    void* m26;
                    u64 m25;
                    u64 m29;
                    u64 l4 = v11;
                    for (;;) {
                        u64 v14 = At<u64>((void*)l4, 0x10);
                        u64 v15 = At<u64>((void*)v14, 0x10);
                        if (v15 == v13) {
                            u64 v16 = At<u64>((void*)v14, 0x18);
                            u64 v17 = At<u64>((void*)t11, 0x8);
                            if (v16 != v17) {
                                goto tail1;
                            } else {
                                u64 v18 = At<u64>((void*)l4, 0x18);
                                m26 = (u8*)v18 + 0x8;
                                m25 = v18;
                                m29 = v14;
                                break;
                            }
                        } else {
                            goto tail1;
                        }
                        tail1:;
                        {
                            u64 v19 = At<u64>((void*)l4, 0x8);
                            if (v19 != v12) {
                                l4 = v19;
                                continue;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                    m36 = m26;
                    m35 = m25;
                    m41 = m29;
                    goto tail3;
                }
                tail0:;
                {
                    m36 = (u8*)l1 + 0x8;
                    m35 = l1;
                    m41 = 0x0;
                }
                tail3:;
                __atomic_add_fetch((u32*)((u8*)m36), 0x1u, __ATOMIC_ACQ_REL);
                u32 m44;
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)m35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m44 = t17;
                u64 m50;
                u64 m52;
                u64 m60;
                f32 m46;
                f32 m47;
                f32 m48;
                f32 m49;
                if ((s32)m44 <= (s32)0x0u) {
                    u64 v20 = At<u64>((void*)m35, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    Floats4f r1 = ((Floats4f (*)(u64))v21)(m35);
                    u64 xj1_0 = JUNK_X(0);
                    u64 v22 = At<u64>(G_7101822E08, 0);
                    m50 = xj1_0;
                    m52 = v22;
                    m60 = 0x3CE0;
                    m46 = r1.f0;
                    m47 = r1.f1;
                    m48 = r1.f2;
                    m49 = r1.f3;
                } else {
                    m50 = m35;
                    m52 = l1;
                    m60 = l3;
                    m46 = JUNK_S(0);
                    m47 = JUNK_S(1);
                    m48 = JUNK_S(2);
                    m49 = JUNK_S(3);
                }
                if (m41 != 0) {
                    u64 nl0 = m50;
                    u64 nl1 = m52;
                    u64 nl2 = m41;
                    u64 nl3 = m60;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m75 = 0x1;
                    m76 = m41;
                    m65 = m50;
                    m61 = m46;
                    m62 = m47;
                    m63 = m48;
                    m64 = m49;
                    break;
                }
            }
        }
        u64 v23 = At<u64>((void*)v1, 0x90);
        u64 m84;
        f32 m80;
        f32 m81;
        f32 m82;
        f32 m83;
        if (v23 == 0) {
            m84 = m65;
            m80 = m61;
            m81 = m62;
            m82 = m63;
            m83 = m64;
        } else {
            u64 v24 = self->mUnk6F0270;
            u32 v25 = (u32)At<u8>((void*)v23, 0x61);
            u64 v26 = At<u64>((void*)v24, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x90);
            u64 r2 = ((u64 (*)(u64))v27)(v24);
            u64 m78;
            if (r2 == 0) {
                m78 = r2;
            } else {
                u64 v28 = At<u64>((void*)r2, 0x0);
                u32 t20 = (u32)((m75 != 0x0u) ? v25 : (u32)m76);
                u64 v29 = At<u64>((void*)v28, 0x48);
                u64 r3 = ((u64 (*)(u64, u32, u32))v29)(r2, (u64)t20, (u64)v25);
                m78 = r3;
            }
            m84 = m78;
            m80 = JUNK_S(0);
            m81 = JUNK_S(1);
            m82 = JUNK_S(2);
            m83 = JUNK_S(3);
        }
        m104 = m84;
        m96 = m80;
        m97 = m81;
        m98 = m82;
        m99 = m83;
        m100 = JUNK_S(4);
        m101 = JUNK_S(5);
        m102 = JUNK_S(6);
        m103 = JUNK_S(7);
    }
    u64 v30 = self->mUnk570150;
    u32 t21 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
    u64 m198;
    u32 m209;
    f32 m255;
    f32 m256;
    f32 m257;
    f32 m258;
    f32 m259;
    f32 m260;
    f32 m261;
    f32 m262;
    if (!(t21 == 0)) {
        m198 = m104;
        m209 = 0x0;
        goto tail4;
    }
    {
        u32 t22 = t21;
        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t22, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        f32 m162;
        f32 m163;
        f32 m164;
        f32 m165;
        f32 m166;
        f32 m167;
        f32 m168;
        f32 m169;
        if (t23 == 0) {
            m162 = m96;
            m163 = m97;
            m164 = m98;
            m165 = m99;
            m166 = m100;
            m167 = m101;
            m168 = m102;
            m169 = m103;
        } else {
            f32 m154;
            f32 m155;
            f32 m156;
            f32 m157;
            u64 l5 = m104;
            u64 l6 = 0x0;
            for (;;) {
                u64 l7 = l5;
                u64 l8 = l6;
                for (;;) {
                    u32 v31 = At<u32>((void*)v30, 0x4);
                    u64 m151;
                    f32 m147;
                    f32 m148;
                    f32 m149;
                    f32 m150;
                    u64 m143;
                    f32 m139;
                    f32 m140;
                    f32 m141;
                    f32 m142;
                    if (v31 == 0) {
                        u32 t24 = (u32)((u32)l8 >> 4);  // cold
                        if (!(t24 < 0x271u)) {  // cold
                            goto tail5;  // cold
                        }
                        m143 = l7;  // warm 1
                        m139 = JUNK_S(0);  // warm 1
                        m140 = JUNK_S(1);  // warm 1
                        m141 = JUNK_S(2);  // warm 1
                        m142 = JUNK_S(3);  // warm 1
                    } else {
                        u64 m136;
                        f32 m132;
                        f32 m133;
                        f32 m134;
                        f32 m135;
                        u64 m129;
                        f32 m125;
                        f32 m126;
                        f32 m127;
                        f32 m128;
                        if ((!((s32)(u32)l8 >= (s32)(u32)((s32)v31 >> 2))) || (!((s32)(u32)l8 >= (s32)(u32)((s32)v31 >> 1)))) {
                            m136 = l7;
                            m132 = JUNK_S(0);
                            m133 = JUNK_S(1);
                            m134 = JUNK_S(2);
                            m135 = JUNK_S(3);
                        } else {
                            if (!((s32)v31 <= (s32)(u32)l8)) {
                                goto tail5;
                            }
                            Floats4f r4 = Fn_WaitForLock((u8*)v30 + 0x4);
                            u64 xj4_0 = JUNK_X(0);
                            m129 = xj4_0;
                            m125 = r4.f0;
                            m126 = r4.f1;
                            m127 = r4.f2;
                            m128 = r4.f3;
                            m136 = m129;
                            m132 = m125;
                            m133 = m126;
                            m134 = m127;
                            m135 = m128;
                        }
                        m143 = m136;
                        m139 = m132;
                        m140 = m133;
                        m141 = m134;
                        m142 = m135;
                    }
                    m151 = m143;
                    m147 = m139;
                    m148 = m140;
                    m149 = m141;
                    m150 = m142;
                    goto tail6;
                    tail5:;
                    {
                        Floats4f r5 = Fn_nn_os(l7);
                        u64 xj5_0 = JUNK_X(0);
                        m151 = xj5_0;
                        m147 = r5.f0;
                        m148 = r5.f1;
                        m149 = r5.f2;
                        m150 = r5.f3;
                    }
                    tail6:;
                    u32 t25 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                    if (t25 != 0) {
                        u32 t26 = (u32)((u32)l8 + 0x1u);
                        m198 = m151;
                        m209 = t26;
                        goto tail4;
                    } else {
                        u32 t27 = t25;
                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t27, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 t29 = (u32)((u32)l8 + 0x1u);
                        if (t28 != 0) {
                            u64 nl7 = m151;
                            u64 nl8 = (u64)t29;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m154 = m147;
                            m155 = m148;
                            m156 = m149;
                            m157 = m150;
                            goto brk6;
                        }
                    }
                }
            }
            brk6:;
            m162 = m154;
            m163 = m155;
            m164 = m156;
            m165 = m157;
            m166 = JUNK_S(4);
            m167 = JUNK_S(5);
            m168 = JUNK_S(6);
            m169 = JUNK_S(7);
        }
        m255 = m162;
        m256 = m163;
        m257 = m164;
        m258 = m165;
        m259 = m166;
        m260 = m167;
        m261 = m168;
        m262 = m169;
        goto tail7;
    }
    tail4:;
    {
        f32 m247;
        f32 m248;
        f32 m249;
        f32 m250;
        u64 l9 = m198;
        u64 l10 = (u64)m209;
        for (;;) {
            cont8:;
            u64 l11 = l9;
            u64 l12 = l10;
            for (;;) {
                u32 v32 = At<u32>((void*)v30, 0x4);
                u64 m244;
                f32 m240;
                f32 m241;
                f32 m242;
                f32 m243;
                u64 m236;
                f32 m232;
                f32 m233;
                f32 m234;
                f32 m235;
                if (v32 == 0) {
                    u32 t30 = (u32)((u32)l12 >> 4);  // warm 1
                    if (!(t30 < 0x271u)) {  // warm 1
                        goto tail8;  // warm 1
                    }
                    m236 = l11;  // warm 1
                    m232 = JUNK_S(0);  // warm 1
                    m233 = JUNK_S(1);  // warm 1
                    m234 = JUNK_S(2);  // warm 1
                    m235 = JUNK_S(3);  // warm 1
                } else {
                    u64 m229;
                    f32 m225;
                    f32 m226;
                    f32 m227;
                    f32 m228;
                    u64 m222;
                    f32 m218;
                    f32 m219;
                    f32 m220;
                    f32 m221;
                    if ((!((s32)(u32)l12 >= (s32)(u32)((s32)v32 >> 2))) || (!((s32)(u32)l12 >= (s32)(u32)((s32)v32 >> 1)))) {
                        m229 = l11;
                        m225 = JUNK_S(0);
                        m226 = JUNK_S(1);
                        m227 = JUNK_S(2);
                        m228 = JUNK_S(3);
                    } else {
                        if (!((s32)v32 <= (s32)(u32)l12)) {
                            goto tail8;
                        }
                        Floats4f r6 = Fn_WaitForLock((u8*)v30 + 0x4);
                        u64 xj6_0 = JUNK_X(0);
                        m222 = xj6_0;
                        m218 = r6.f0;
                        m219 = r6.f1;
                        m220 = r6.f2;
                        m221 = r6.f3;
                        m229 = m222;
                        m225 = m218;
                        m226 = m219;
                        m227 = m220;
                        m228 = m221;
                    }
                    m236 = m229;
                    m232 = m225;
                    m233 = m226;
                    m234 = m227;
                    m235 = m228;
                }
                m244 = m236;
                m240 = m232;
                m241 = m233;
                m242 = m234;
                m243 = m235;
                goto tail9;
                tail8:;
                {
                    Floats4f r7 = Fn_nn_os(l11);
                    u64 xj7_0 = JUNK_X(0);
                    m244 = xj7_0;
                    m240 = r7.f0;
                    m241 = r7.f1;
                    m242 = r7.f2;
                    m243 = r7.f3;
                }
                tail9:;
                u32 t31 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                if (t31 != 0) {
                    u32 t32 = (u32)((u32)l12 + 0x1u);
                    u64 nl9 = m244;
                    u64 nl10 = (u64)t32;
                    l9 = nl9;
                    l10 = nl10;
                    goto cont8;
                } else {
                    u32 t33 = t31;
                    u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t33, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 t35 = (u32)((u32)l12 + 0x1u);
                    if (t34 != 0) {
                        u64 nl11 = m244;
                        u64 nl12 = (u64)t35;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m247 = m240;
                        m248 = m241;
                        m249 = m242;
                        m250 = m243;
                        goto brk8;
                    }
                }
            }
        }
        brk8:;
        m255 = m247;
        m256 = m248;
        m257 = m249;
        m258 = m250;
        m259 = JUNK_S(4);
        m260 = JUNK_S(5);
        m261 = JUNK_S(6);
        m262 = JUNK_S(7);
    }
    tail7:;
    f32 v33 = At<f32>(self, 0x6F092C);
    u64 v34 = At<u64>(a1, 0x0);
    Floats4f r8 = Fn_7100063840(v34, m255, m256, m257, m258, m259, m260, m261, m262);
    u64 v35 = At<u64>(a1, 0x0);
    Floats4f r9 = Fn_7100063430(v35, r8.f0, r8.f1, r8.f2, r8.f3);
    u64 v36 = At<u64>(a1, 0x0);
    Fn_7100063210(v36, v33, r9.f1, r9.f2, r9.f3);
    u32 t36 = (__atomic_store_n((u32*)((u8*)v30 + 0x8), 0x0, __ATOMIC_RELEASE), 0u);
    if (!((u32)a2 != 0x1u)) {
        At<u32>(self, 0x6F092C) = 0x0;
    }
}
