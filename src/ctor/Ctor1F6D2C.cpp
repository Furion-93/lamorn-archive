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

extern u8 G_7101852310[] __asm__("g_7101852310") __attribute__((aligned(8)));
Floats4f Fn_7100042C90(void*, u64) __asm__("Fn_7100042C90");
Floats4f Fn_7100042EC4(void*, u64) __asm__("Fn_7100042EC4");
u64 Fn_7100043154(void*, void*) __asm__("Fn_7100043154");
Floats4f Fn_71001F70B8(void*, u64) __asm__("Fn_71001F70B8");
Floats4f Fn_nn_os(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
Floats4f Fn_nn_os_1() __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj1F6D2C {
    u8 mData[1];
};

u64 Fn_71001F6D2C(Obj1F6D2C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001F6D2C");

// 0x71001F6D2C
u64 Fn_71001F6D2C(Obj1F6D2C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x8];
    At<void*>(loc18, 0x0) = self;
    u64 v0 = At<u64>(G_7101852310, 0);
    u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x38), __ATOMIC_ACQUIRE);
    u64 m66;
    u64 m67;
    u32 m70;
    f32 m115;
    f32 m116;
    f32 m117;
    f32 m118;
    f32 m119;
    f32 m120;
    f32 m121;
    f32 m122;
    if (!(t0 == 0)) {
        m66 = (u64)(u64)self;
        m67 = a1;
        m70 = 0x0;
        goto tail0;
    }
    {
        u32 t1 = t0;
        u32 t2 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x38), &t1, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        f32 m37;
        f32 m38;
        f32 m39;
        f32 m40;
        f32 m41;
        f32 m42;
        f32 m43;
        f32 m44;
        if (t2 == 0) {
            m37 = f0;
            m38 = f1;
            m39 = f2;
            m40 = f3;
            m41 = f4;
            m42 = f5;
            m43 = f6;
            m44 = f7;
        } else {
            f32 m29;
            f32 m30;
            f32 m31;
            f32 m32;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = a1;
            u64 l3 = 0x0;
            for (;;) {
                f32 l4 = l0;
                u64 l5 = l1;
                u64 l6 = l2;
                u64 l7 = l3;
                for (;;) {
                    u32 v1 = At<u32>((void*)v0, 0x34);
                    u64 m26;
                    u64 m27;
                    f32 m22;
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    u64 m18;
                    u64 m19;
                    f32 m14;
                    f32 m15;
                    f32 m16;
                    f32 m17;
                    if (v1 == 0) {
                        u32 t3 = (u32)((u32)l7 >> 4);
                        if (!(t3 < 0x271u)) {
                            goto tail1;
                        }
                        m18 = l5;
                        m19 = l6;
                        m14 = l4;
                        m15 = JUNK_S(1);
                        m16 = JUNK_S(2);
                        m17 = JUNK_S(3);
                    } else {
                        u64 m11;
                        u64 m12;
                        f32 m7;
                        f32 m8;
                        f32 m9;
                        f32 m10;
                        u64 m4;
                        u64 m5;
                        f32 m0;
                        f32 m1;
                        f32 m2;
                        f32 m3;
                        if ((!((s32)(u32)l7 >= (s32)(u32)((s32)v1 >> 2))) || (!((s32)(u32)l7 >= (s32)(u32)((s32)v1 >> 1)))) {
                            m11 = l5;
                            m12 = l6;
                            m7 = l4;
                            m8 = JUNK_S(1);
                            m9 = JUNK_S(2);
                            m10 = JUNK_S(3);
                        } else {
                            if (!((s32)v1 <= (s32)(u32)l7)) {
                                goto tail1;
                            }
                            Floats4f r0 = Fn_nn_os(0xF4240);
                            u64 xj0_0 = JUNK_X(0);
                            u64 xj0_1 = JUNK_X(1);
                            m4 = xj0_0;
                            m5 = xj0_1;
                            m0 = r0.f0;
                            m1 = r0.f1;
                            m2 = r0.f2;
                            m3 = r0.f3;
                            m11 = m4;
                            m12 = m5;
                            m7 = m0;
                            m8 = m1;
                            m9 = m2;
                            m10 = m3;
                        }
                        m18 = m11;
                        m19 = m12;
                        m14 = m7;
                        m15 = m8;
                        m16 = m9;
                        m17 = m10;
                    }
                    m26 = m18;
                    m27 = m19;
                    m22 = m14;
                    m23 = m15;
                    m24 = m16;
                    m25 = m17;
                    goto tail2;
                    tail1:;
                    {
                        Floats4f r1 = Fn_nn_os_1();
                        u64 xj1_0 = JUNK_X(0);
                        u64 xj1_1 = JUNK_X(1);
                        m26 = xj1_0;
                        m27 = xj1_1;
                        m22 = r1.f0;
                        m23 = r1.f1;
                        m24 = r1.f2;
                        m25 = r1.f3;
                    }
                    tail2:;
                    u32 t4 = __atomic_load_n((u32*)((u8*)v0 + 0x38), __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        u32 t5 = (u32)((u32)l7 + 0x1u);
                        m66 = m26;
                        m67 = m27;
                        m70 = t5;
                        goto tail0;
                    } else {
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x38), &t6, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)((u32)l7 + 0x1u);
                        if (t7 != 0) {
                            u64 nl5 = m26;
                            u64 nl6 = m27;
                            u64 nl7 = (u64)t8;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m29 = m22;
                            m30 = m23;
                            m31 = m24;
                            m32 = m25;
                            goto brk0;
                        }
                    }
                }
            }
            brk0:;
            m37 = m29;
            m38 = m30;
            m39 = m31;
            m40 = m32;
            m41 = JUNK_S(4);
            m42 = JUNK_S(5);
            m43 = JUNK_S(6);
            m44 = JUNK_S(7);
        }
        m115 = m37;
        m116 = m38;
        m117 = m39;
        m118 = m40;
        m119 = m41;
        m120 = m42;
        m121 = m43;
        m122 = m44;
        goto tail3;
    }
    tail0:;
    {
        f32 m107;
        f32 m108;
        f32 m109;
        f32 m110;
        u64 l8 = m66;
        u64 l9 = m67;
        u64 l10 = (u64)m70;
        for (;;) {
            cont2:;
            u64 l11 = l8;
            u64 l12 = l9;
            u64 l13 = l10;
            for (;;) {
                u32 v2 = At<u32>((void*)v0, 0x34);
                u64 m104;
                u64 m105;
                f32 m100;
                f32 m101;
                f32 m102;
                f32 m103;
                u64 m96;
                u64 m97;
                f32 m92;
                f32 m93;
                f32 m94;
                f32 m95;
                if (v2 == 0) {
                    u32 t9 = (u32)((u32)l13 >> 4);
                    if (!(t9 < 0x271u)) {
                        goto tail4;
                    }
                    m96 = l11;
                    m97 = l12;
                    m92 = JUNK_S(0);
                    m93 = JUNK_S(1);
                    m94 = JUNK_S(2);
                    m95 = JUNK_S(3);
                } else {
                    u64 m89;
                    u64 m90;
                    f32 m85;
                    f32 m86;
                    f32 m87;
                    f32 m88;
                    u64 m82;
                    u64 m83;
                    f32 m78;
                    f32 m79;
                    f32 m80;
                    f32 m81;
                    if ((!((s32)(u32)l13 >= (s32)(u32)((s32)v2 >> 2))) || (!((s32)(u32)l13 >= (s32)(u32)((s32)v2 >> 1)))) {
                        m89 = l11;
                        m90 = l12;
                        m85 = JUNK_S(0);
                        m86 = JUNK_S(1);
                        m87 = JUNK_S(2);
                        m88 = JUNK_S(3);
                    } else {
                        if (!((s32)v2 <= (s32)(u32)l13)) {
                            goto tail4;
                        }
                        Floats4f r2 = Fn_nn_os(0xF4240);
                        u64 xj2_0 = JUNK_X(0);
                        u64 xj2_1 = JUNK_X(1);
                        m82 = xj2_0;
                        m83 = xj2_1;
                        m78 = r2.f0;
                        m79 = r2.f1;
                        m80 = r2.f2;
                        m81 = r2.f3;
                        m89 = m82;
                        m90 = m83;
                        m85 = m78;
                        m86 = m79;
                        m87 = m80;
                        m88 = m81;
                    }
                    m96 = m89;
                    m97 = m90;
                    m92 = m85;
                    m93 = m86;
                    m94 = m87;
                    m95 = m88;
                }
                m104 = m96;
                m105 = m97;
                m100 = m92;
                m101 = m93;
                m102 = m94;
                m103 = m95;
                goto tail5;
                tail4:;
                {
                    Floats4f r3 = Fn_nn_os_1();
                    u64 xj3_0 = JUNK_X(0);
                    u64 xj3_1 = JUNK_X(1);
                    m104 = xj3_0;
                    m105 = xj3_1;
                    m100 = r3.f0;
                    m101 = r3.f1;
                    m102 = r3.f2;
                    m103 = r3.f3;
                }
                tail5:;
                u32 t10 = __atomic_load_n((u32*)((u8*)v0 + 0x38), __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    u32 t11 = (u32)((u32)l13 + 0x1u);
                    u64 nl8 = m104;
                    u64 nl9 = m105;
                    u64 nl10 = (u64)t11;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    goto cont2;
                } else {
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x38), &t12, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)((u32)l13 + 0x1u);
                    if (t13 != 0) {
                        u64 nl11 = m104;
                        u64 nl12 = m105;
                        u64 nl13 = (u64)t14;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m107 = m100;
                        m108 = m101;
                        m109 = m102;
                        m110 = m103;
                        goto brk2;
                    }
                }
            }
        }
        brk2:;
        m115 = m107;
        m116 = m108;
        m117 = m109;
        m118 = m110;
        m119 = JUNK_S(4);
        m120 = JUNK_S(5);
        m121 = JUNK_S(6);
        m122 = JUNK_S(7);
    }
    tail3:;
    u64 v3 = At<u64>(G_7101852310, 0);
    u32 v4 = (u32)At<u8>((void*)v3, 0x1C094);
    u32 m136;
    if (v4 != 0) {
        u32 v5 = At<u32>((void*)v3, 0x1E0A4);  // cold
        m136 = v5;  // cold
    } else {
        m136 = 0x400;
    }
    u32 v6 = At<u32>((void*)v3, 0x1C090);
    u32 t15 = (u32)(v6 + 0x1u);
    u64 m155;
    u32 m147;
    u32 m156;
    f32 m137;
    f32 m138;
    f32 m139;
    f32 m140;
    f32 m141;
    f32 m142;
    f32 m143;
    f32 m144;
    u64 m145;
    if (t15 > m136) {
        u64 t16 = (u64)(s32)m136;  // cold
        u64 t17 = (u64)(t16 + 0x10ull);  // cold
        Floats4f r4 = Fn_71001F70B8((u8*)v3 + 0x1C090, t17);  // cold
        u64 xj4_0 = JUNK_X(0);  // cold
        u64 v7 = At<u64>(G_7101852310, 0);  // cold
        u32 v8 = At<u32>((void*)v7, 0x1C090);  // cold
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C094);  // cold
        u32 t18 = (u32)(v8 + 0x1u);  // cold
        m155 = v7;  // cold
        m147 = t18;  // cold
        m156 = v9;  // cold
        m137 = r4.f0;  // cold
        m138 = r4.f1;  // cold
        m139 = r4.f2;  // cold
        m140 = r4.f3;  // cold
        m141 = JUNK_S(4);  // cold
        m142 = JUNK_S(5);  // cold
        m143 = JUNK_S(6);  // cold
        m144 = JUNK_S(7);  // cold
        m145 = xj4_0;  // cold
    } else {
        m155 = v3;
        m147 = t15;
        m156 = v4;
        m137 = m115;
        m138 = m116;
        m139 = m117;
        m140 = m118;
        m141 = m119;
        m142 = m120;
        m143 = m121;
        m144 = m122;
        m145 = (u64)((u64)v3 + 0x1C090);
    }
    u64 m218;
    f32 m196;
    f32 m197;
    f32 m198;
    f32 m199;
    f32 m200;
    f32 m201;
    f32 m202;
    f32 m203;
    u64 m228;
    u64 m181;
    if ((m147 >= 0x401u) ? m156 == 0x0u : 0) {
        u64 t19 = (u64)(s32)m147;  // cold
        At<u8>((void*)m155, 0x1C094) = 0x1;  // cold
        Floats4f r5 = Fn_7100042EC4((u8*)m155 + 0x1E0A0, t19);  // cold
        u64 xj5_0 = JUNK_X(0);  // cold
        u64 v10 = (u64)(s32)At<u32>((void*)m155, 0x1C098);  // cold
        f32 m164;  // cold
        f32 m165;  // cold
        f32 m166;  // cold
        f32 m167;  // cold
        u64 m168;  // cold
        if ((u32)v10 == 0) {  // cold
            m164 = r5.f0;  // cold
            m165 = r5.f1;  // cold
            m166 = r5.f2;  // cold
            m167 = r5.f3;  // cold
            m168 = xj5_0;  // cold
        } else {
            u64 t20 = (u64)(v10 << 3);  // cold
            f32 m157;  // cold
            f32 m158;  // cold
            f32 m159;  // cold
            f32 m160;  // cold
            u64 m161;  // cold
            u64 l14 = (u64)((u64)m155 + 0x1C0A0);  // cold
            u64 l15 = t20;  // cold
            for (;;) {  // cold
                Floats4f r6 = Fn_7100042C90((u8*)m155 + 0x1E0A0, l14);  // cold
                u64 xj6_0 = JUNK_X(0);  // cold
                u64 t21 = (u64)(l15 - 0x8ull);  // cold
                if (l15 != 0x8ull) {  // cold
                    u64 nl14 = (u64)((u64)l14 + 0x8);  // cold
                    u64 nl15 = t21;  // cold
                    l14 = nl14;  // cold
                    l15 = nl15;  // cold
                    continue;
                } else {
                    m157 = r6.f0;  // cold
                    m158 = r6.f1;  // cold
                    m159 = r6.f2;  // cold
                    m160 = r6.f3;  // cold
                    m161 = xj6_0;  // cold
                    break;
                }
            }
            m164 = m157;  // cold
            m165 = m158;  // cold
            m166 = m159;  // cold
            m167 = m160;  // cold
            m168 = m161;  // cold
        }
        u64 v11 = At<u64>((void*)m155, 0x1E0A8);  // cold
        At<u64>((void*)m155, 0x1E0B0) = v11;  // cold
        u32 v12 = (u32)At<u8>((void*)m155, 0x1C094);  // cold
        if (!(v12 == 0)) {  // cold
            m218 = m155;  // cold
            m196 = m164;  // cold
            m197 = m165;  // cold
            m198 = m166;  // cold
            m199 = m167;  // cold
            m200 = JUNK_S(4);  // cold
            m201 = JUNK_S(5);  // cold
            m202 = JUNK_S(6);  // cold
            m203 = JUNK_S(7);  // cold
            goto tail6;  // cold
        }
        u64 v13 = (u64)(s32)At<u32>((void*)m155, 0x1C098);  // cold
        u64 t22 = (u64)(m155 + (v13 << 3));  // cold
        u64 t23 = (u64)((u8*)t22) + 0x1C0A0ull;  // cold
        At<void*>((void*)t23, 0x0) = self;  // cold
        u32 v14 = At<u32>((void*)m155, 0x1C098);  // cold
        u32 t24 = (u32)(v14 + 0x1u);  // cold
        At<u32>((void*)m155, 0x1C098) = t24;  // cold
        m181 = m168;  // cold
    } else {
        if (m156 != 0) {
            m218 = m155;  // cold
            m196 = m137;  // cold
            m197 = m138;  // cold
            m198 = m139;  // cold
            m199 = m140;  // cold
            m200 = m141;  // cold
            m201 = m142;  // cold
            m202 = m143;  // cold
            m203 = m144;  // cold
            goto tail6;  // cold
        }
        u64 v15 = (u64)(s32)At<u32>((void*)m155, 0x1C098);
        u64 t25 = (u64)(m155 + (v15 << 3));
        u64 t26 = (u64)((u8*)t25) + 0x1C0A0ull;
        At<void*>((void*)t26, 0x0) = self;
        u32 v16 = At<u32>((void*)m155, 0x1C098);
        u32 t27 = (u32)(v16 + 0x1u);
        At<u32>((void*)m155, 0x1C098) = t27;
        m181 = m145;
    }
    m228 = m181;
    goto tail7;
    tail6:;
    {
        u64 r7 = Fn_7100043154((u8*)m218 + 0x1E0A0, (loc18 + 0x0));
        u64 v17 = At<u64>((void*)m155, 0x1E0A8);
        At<u64>((void*)m155, 0x1E0B0) = v17;
        m228 = r7;
    }
    tail7:;
    u32 v18 = At<u32>((void*)m155, 0x1C090);
    u32 t28 = (u32)(v18 + 0x1u);
    At<u32>((void*)m155, 0x1C090) = t28;
    u32 t29 = (__atomic_store_n((u32*)((u8*)v0 + 0x38), 0x0, __ATOMIC_RELEASE), 0u);
    return m228;
}
