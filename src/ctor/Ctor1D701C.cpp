// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_Init1D80B0(void*, u64, u64, u64, f32) __asm__("_Z10Init1D80B0P9Obj1D80B0mmf");
Floats2f Fn_PushSharedValue(void*, u64) __asm__("_Z15PushSharedValueP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEOS0_");
Floats2f Fn_ReserveSharedValues(void*, u64) __asm__("_Z19ReserveSharedValuesP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEm");
Floats2f Fn_SharedValueVector_Insert(void*, u64, u64, u64) __asm__("_ZN17SharedValueVector6InsertEP17SharedValueRecordlPKS0_");

struct Obj1D701C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x54];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x54];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u64 mUnkF0;  // 0xF0
};

struct Ret1D701C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

Ret1D701C Fn_71001D701C(Obj1D701C* self) __asm__("Fn_71001D701C");

// 0x71001D701C
Ret1D701C Fn_71001D701C(Obj1D701C* self) {
    alignas(16) u8 frame[0x10];
    Ret1D701C ret;
    u32 v0 = self->mUnk78;
    u64 m310;
    if (v0 == 0) {
        m310 = (u64)(u64)self;
        goto tail0;
    } else {
        u64 v1 = self->mUnkE0;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x18);
        Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if ((((u32)r0 >> 0) & 1) == 0) {
            u64 v5 = self->mUnkF0;
            u64 v6 = At<u64>((void*)v1, 0x10);
            u64 t0 = (u64)((v6 > v5) ? v6 : v5);
            self->mUnkF0 = t0;
            u64 v7 = At<u64>((void*)v1, 0x0);
            u64 v8 = At<u64>((void*)v1, 0x8);
            __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v9 = self->mUnkE0;
            u64 v10 = (u64)(s32)self->mUnk78;
            u64 t5 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);
            u64 v11 = At<u64>((void*)v1, 0x10);
            void* m38;
            u64 m41;
            u64 m39;
            u64 m37;
            u64 m33;
            u64 m36;
            if ((u8*)((u64)v1 + 0x18) == (u8*)t5) {
                m38 = (u8*)v1 + 0x18;
                m41 = v9;
                m39 = v11;
                m37 = v7;
                m33 = r0;
                m36 = v8;
                goto tail2;
            } else {
                u64 v12 = At<u64>((void*)v1, 0x18);
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x18);
                u64 r1 = ((u64 (*)(u64, u64, u64, u64))v14)(v12, y0, JUNK_X(2), v9);
                void* m30;
                u64 m31;
                u64 m29;
                u64 m26;
                u64 m28;
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m30 = (u8*)v1 + 0x18;
                    m31 = v11;
                    m29 = v7;
                    m26 = r1;
                    m28 = v8;
                    goto tail3;
                } else {
                    u64 l0 = v8;
                    u64 l1 = v7;
                    u64 l2 = (u64)((u64)v1 + 0x18);
                    for (;;) {
                        u64 v15 = self->mUnkF0;
                        u64 v16 = At<u64>((void*)l2, 0x10);
                        u64 t6 = (u64)((v16 > v15) ? v16 : v15);
                        self->mUnkF0 = t6;
                        u64 v17 = At<u64>((void*)l2, 0x0);
                        u64 m20;
                        u64 m22;
                        u64 m23;
                        u64 m19;
                        if ((u8*)l1 == (u8*)v17) {
                            m20 = JUNK_X(1);
                            m22 = l0;
                            m23 = l1;
                            m19 = JUNK_X(0);
                        } else {
                            u32 m3;
                            u32 t8 = __atomic_sub_fetch((u32*)((u8*)l0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3 = t8;
                            u64 m9;
                            u64 m8;
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v18 = At<u64>((void*)l0, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x8);
                                Pair2 p2 = ((Pair2 (*)(u64))v19)(l0);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                m9 = y2;
                                m8 = r2;
                            } else {
                                m9 = JUNK_X(1);
                                m8 = JUNK_X(0);
                            }
                            u64 v20 = At<u64>((void*)l2, 0x0);
                            u64 v21 = At<u64>((void*)l2, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m20 = m9;
                            m22 = v21;
                            m23 = v20;
                            m19 = m8;
                        }
                        u64 v22 = self->mUnkE0;
                        u64 v23 = (u64)(s32)self->mUnk78;
                        u64 t15 = (u64)(v22 + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x18u);
                        u64 v24 = At<u64>((void*)l2, 0x10);
                        if ((u8*)((u64)l2 + 0x18) == (u8*)t15) {
                            m38 = (u8*)l2 + 0x18;
                            m41 = v22;
                            m39 = v24;
                            m37 = m23;
                            m33 = m19;
                            m36 = m22;
                            goto tail2;
                        } else {
                            u64 v25 = At<u64>((void*)l2, 0x18);
                            u64 v26 = At<u64>((void*)v25, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x18);
                            u64 r3 = ((u64 (*)(u64, u64, u64, u64))v27)(v25, m20, JUNK_X(2), v22);
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                u64 nl0 = m22;
                                u64 nl1 = m23;
                                u64 nl2 = (u64)((u64)l2 + 0x18);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                if ((((u32)r0 >> 0) & 1) != 0) {
                                    m310 = r3;
                                    goto tail0;
                                } else {
                                    m30 = (u8*)l2 + 0x18;
                                    m31 = v24;
                                    m29 = m23;
                                    m26 = r3;
                                    m28 = m22;
                                    goto tail3;
                                }
                            }
                        }
                    }
                }
                tail3:;
                {
                    u64 v28 = self->mUnkE0;
                    m38 = m30;
                    m41 = v28;
                    m39 = m31;
                    m37 = m29;
                    m33 = m26;
                    m36 = m28;
                    goto tail2;
                }
            }
            tail2:;
            {
                u64 t16 = (u64)((u64)(u64)m38 - m41);
                u64 v29 = (u64)(s32)self->mUnk08;
                u64 t17 = (u64)((s64)t16 >> 3);
                u64 t18 = (u64)(t17 * 0xAAAAAAAAAAAAAAABull);
                u32 v30 = (u32)self->mUnk0C;
                u64 t19 = (u64)(v29 + (u64)(s32)(u32)t18);
                self->mUnk08 = (u32)t19;
                u32 m88;
                u64 m89;
                u64 m87;
                u64 m79;
                f32 m75;
                u64 m82;
                u64 m83;
                f32 m76;
                u32 m73;
                u64 m74;
                u64 m72;
                u64 m64;
                f32 m60;
                u64 m67;
                u64 m68;
                f32 m61;
                if ((v30 != 0) || (!((u32)t19 >= 0x4u))) {
                    m88 = v30;
                    m89 = v29;
                    m87 = m41;
                    m79 = m33;
                    m75 = JUNK_S(0);
                    m82 = m37;
                    m83 = m39;
                    m76 = JUNK_S(1);
                } else {
                    self->mUnk0C = 0x1;
                    At<u64>(frame, 0x0) = m39;
                    At<u64>(frame, 0x8) = v29;
                    Floats2f r4 = Fn_ReserveSharedValues((u8*)self + 0x60, t19);
                    u64 xj4_0 = JUNK_X(0);
                    u64 v31 = (u64)(s32)self->mUnk10;
                    u64 m55;
                    f32 m51;
                    f32 m52;
                    if ((u32)v31 == 0) {
                        m55 = xj4_0;
                        m51 = r4.f0;
                        m52 = r4.f1;
                    } else {
                        u64 t20 = (u64)(v31 + (v31 << 1));
                        u64 t21 = (u64)(t20 << 3);
                        u64 m48;
                        f32 m44;
                        f32 m45;
                        u64 l3 = (u64)((u64)self + 0x18);
                        u64 l4 = t21;
                        for (;;) {
                            Floats2f r5 = Fn_PushSharedValue((u8*)self + 0x60, l3);
                            u64 xj5_0 = JUNK_X(0);
                            u64 t22 = (u64)(l4 - 0x18ull);
                            if (l4 != 0x18ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x18);
                                u64 nl4 = t22;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m48 = xj5_0;
                                m44 = r5.f0;
                                m45 = r5.f1;
                                break;
                            }
                        }
                        m55 = m48;
                        m51 = m44;
                        m52 = m45;
                    }
                    u64 v32 = self->mUnk68;
                    u64 v33 = At<u64>(frame, 0x0);
                    u64 v34 = At<u64>(frame, 0x8);
                    self->mUnk70 = v32;
                    u32 v35 = (u32)self->mUnk0C;
                    m73 = v35;
                    m74 = v34;
                    m72 = m41;
                    m64 = m55;
                    m60 = m51;
                    m67 = m37;
                    m68 = v33;
                    m61 = m52;
                    m88 = m73;
                    m89 = m74;
                    m87 = m72;
                    m79 = m64;
                    m75 = m60;
                    m82 = m67;
                    m83 = m68;
                    m76 = m61;
                }
                u64 m203;
                f32 m189;
                u64 m193;
                u64 m199;
                f32 m190;
                if (m88 != 0) {
                    u64 v36 = self->mUnk68;
                    u64 t23 = (u64)(v36 + (u64)(s64)(s32)(u32)m89 * (u64)(s64)(s32)0x18u);
                    Floats2f r6 = Fn_SharedValueVector_Insert((u8*)self + 0x60, t23, t18, m87);
                    u64 xj6_0 = JUNK_X(0);
                    u64 v37 = self->mUnk68;
                    self->mUnk70 = v37;
                    m203 = JUNK_X(3);
                    m189 = r6.f0;
                    m193 = xj6_0;
                    m199 = JUNK_X(2);
                    m190 = r6.f1;
                } else {
                    u64 m186;
                    f32 m172;
                    u64 m176;
                    u64 m182;
                    f32 m173;
                    u64 m169;
                    f32 m155;
                    u64 m159;
                    u64 m165;
                    f32 m156;
                    if (((((u32)m89 >> 31) & 1) != 0) || ((u8*)m38 == (u8*)m87)) {
                        m186 = m87;
                        m172 = m75;
                        m176 = m79;
                        m182 = t18;
                        m173 = m76;
                    } else {
                        u32 v38 = self->mUnk10;
                        u64 m152;
                        f32 m138;
                        u64 m142;
                        u64 m148;
                        f32 m139;
                        if ((s32)(u32)m89 > (s32)v38) {
                            m152 = m87;
                            m138 = m75;
                            m142 = m79;
                            m148 = t18;
                            m139 = m76;
                        } else {
                            u64 t24 = (u64)((u64)((u64)self + 0x18) + (u64)(s64)(s32)(u32)m89 * (u64)(s64)(s32)0x18u);
                            u64 t25 = (u64)(s32)v38;
                            u64 m130;
                            u64 m127;
                            f32 m118;
                            u64 m122;
                            f32 m119;
                            if ((u32)m89 != (u32)t25) {
                                u64 t26 = (u64)((u64)((u64)self + 0x18) + (u64)(s64)(s32)(u32)t25 * (u64)(s64)(s32)0x18u);
                                f32 m107;
                                u64 m111;
                                f32 m108;
                                u64 l5 = m79;
                                u64 l6 = t18;
                                u64 l7 = t26;
                                u64 l8 = m87;
                                for (;;) {
                                    u64 t27 = (u64)(l7 + l6 * 0x18ull);
                                    u64 v39 = At<u64>((void*)l7, -0x18);
                                    u64 v40 = At<u64>((void*)l7, -0x10);
                                    At<u64>((void*)t27, -0x18) = v39;
                                    At<u64>((void*)t27, -0x10) = v40;
                                    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v41 = At<u64>((void*)l7, -0x10);
                                    u64 v42 = At<u64>((void*)l7, -0x8);
                                    At<u64>((void*)t27, -0x8) = v42;
                                    u32 m92;
                                    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m92 = t33;
                                    u64 m98;
                                    f32 m94;
                                    f32 m95;
                                    if ((s32)m92 <= (s32)0x0u) {
                                        u64 v43 = At<u64>((void*)l7, -0x10);
                                        u64 v44 = At<u64>((void*)v43, 0x0);
                                        u64 v45 = At<u64>((void*)v44, 0x8);
                                        Floats2f r7 = ((Floats2f (*)(u64, u64, u64, u64))v45)(v43, JUNK_X(1), l6, l8);
                                        u64 xj7_0 = JUNK_X(0);
                                        m98 = xj7_0;
                                        m94 = r7.f0;
                                        m95 = r7.f1;
                                    } else {
                                        m98 = l5;
                                        m94 = JUNK_S(0);
                                        m95 = JUNK_S(1);
                                    }
                                    if ((u64)((u64)l7 - 0x18) == t24) {
                                        m107 = m94;
                                        m111 = m98;
                                        m108 = m95;
                                        break;
                                    } else {
                                        u64 nl5 = m98;
                                        u64 nl7 = (u64)((u64)l7 - 0x18);
                                        l5 = nl5;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                                m130 = l8;
                                m127 = l6;
                                m118 = m107;
                                m122 = m111;
                                m119 = m108;
                            } else {
                                m130 = m87;
                                m127 = t18;
                                m118 = m75;
                                m122 = m79;
                                m119 = m76;
                            }
                            u64 l9 = m130;
                            u64 l10 = 0x0;
                            for (;;) {
                                u64 t36 = (u64)(t24 + l10 * 0x18ull);
                                u64 v46 = At<u64>((void*)l9, 0x0);
                                At<u64>((void*)t36, 0x0) = v46;
                                u64 v47 = At<u64>((void*)l9, 0x8);
                                At<u64>((void*)t36, 0x8) = v47;
                                __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 t41 = (u64)(t24 + l10 * 0x18ull);
                                u64 v48 = At<u64>((void*)l9, 0x10);
                                At<u64>((void*)t41, 0x10) = v48;
                                if ((u8*)((u64)l9 + 0x18) != (u8*)m38) {
                                    u64 nl9 = (u64)((u64)l9 + 0x18);
                                    u64 nl10 = (u64)((u64)l10 + 0x1);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v49 = self->mUnk10;
                            u32 t42 = (u32)(v49 + (u32)m127);
                            self->mUnk10 = t42;
                            m152 = (u64)((u64)l9 + 0x18);
                            m138 = m118;
                            m142 = m122;
                            m148 = m127;
                            m139 = m119;
                        }
                        m169 = m152;
                        m155 = m138;
                        m159 = m142;
                        m165 = m148;
                        m156 = m139;
                        m186 = m169;
                        m172 = m155;
                        m176 = m159;
                        m182 = m165;
                        m173 = m156;
                    }
                    m203 = m186;
                    m189 = m172;
                    m193 = m176;
                    m199 = m182;
                    m190 = m173;
                }
                u64 v50 = self->mUnkE0;
                u64 t43 = (u64)((u64)(u64)m38 - v50);
                u64 t44 = (u64)((s64)t43 >> 3);
                u64 t45 = (u64)(t44 * 0xAAAAAAAAAAAAAAABull);
                u32 v51 = self->mUnk78;
                u32 t46 = (u32)(v51 - (u32)t45);
                self->mUnk78 = t46;
                u32 v52 = (u32)self->mUnk7C;
                u64 m294;
                u64 m299;
                f32 m284;
                f32 m285;
                u64 m288;
                if (v52 != 0) {
                    u64 v53 = self->mUnkD8;
                    u64 t47 = (u64)(v53 + t45 * 0x18ull);
                    u64 r8 = Fn_Init1D80B0((u8*)self + 0xD0, v53, t47, m203, m189);
                    u64 v54 = self->mUnkD8;
                    self->mUnkE0 = v54;
                    m294 = JUNK_X(2);
                    m299 = JUNK_X(3);
                    m284 = JUNK_S(0);
                    m285 = JUNK_S(1);
                    m288 = r8;
                } else {
                    u64 m276;
                    u64 m281;
                    f32 m266;
                    f32 m267;
                    u64 m270;
                    if ((u8*)m38 == (u8*)v50) {
                        m276 = m199;
                        m281 = m203;
                        m266 = m189;
                        m267 = m190;
                        m270 = m193;
                    } else {
                        u64 t48 = (u64)((u64)((u64)self + 0x88) + t45 * 0x18ull);
                        u64 m221;
                        f32 m217;
                        f32 m218;
                        f32 l11 = m189;
                        u64 l12 = m193;
                        u64 l13 = (u64)((u64)self + 0x88);
                        for (;;) {
                            u64 v55 = At<u64>((void*)l13, 0x8);
                            u32 m207;
                            u32 t50 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m207 = t50;
                            u64 m212;
                            f32 m208;
                            f32 m209;
                            if ((s32)m207 <= (s32)0x0u) {
                                u64 v56 = At<u64>((void*)l13, 0x8);
                                u64 v57 = At<u64>((void*)v56, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x8);
                                Floats2f r9 = ((Floats2f (*)(u64, u64, u64, u64))v58)(v56, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                                u64 xj9_0 = JUNK_X(0);
                                m212 = xj9_0;
                                m208 = r9.f0;
                                m209 = r9.f1;
                            } else {
                                m212 = l12;
                                m208 = l11;
                                m209 = JUNK_S(1);
                            }
                            if ((u8*)((u64)l13 + 0x18) != (u8*)t48) {
                                u64 nl12 = m212;
                                u64 nl13 = (u64)((u64)l13 + 0x18);
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m221 = m212;
                                m217 = m208;
                                m218 = m209;
                                break;
                            }
                        }
                        u64 v59 = (u64)(s32)self->mUnk80;
                        u64 m262;
                        f32 m252;
                        f32 m253;
                        u64 m256;
                        if ((u8*)t45 == (u8*)v59) {
                            m262 = 0x0;
                            m252 = m217;
                            m253 = m218;
                            m256 = m221;
                        } else {
                            u64 v60 = At<u64>(G_7101822E08, 0);
                            f32 m241;
                            f32 m242;
                            u64 m245;
                            u64 l14 = m221;
                            u64 l15 = t48;
                            u64 l16 = 0x0;
                            u64 l17 = v60;
                            u64 l18 = 0x18;
                            for (;;) {
                                u64 t53 = (u64)((u64)((u64)self + 0x88) + l16 * l18);
                                u64 v61 = At<u64>((void*)l15, 0x0);
                                At<u64>((void*)t53, 0x0) = v61;
                                u64 v62 = At<u64>((void*)l15, 0x8);
                                At<u64>((void*)t53, 0x8) = v62;
                                At<u64>((void*)l15, 0x0) = 0x0;
                                At<u64>((void*)l15, 0x8) = l17;
                                __atomic_add_fetch((u32*)((u8*)l17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 t58 = (u64)((u64)((u64)self + 0x88) + l16 * l18);
                                u64 v63 = At<u64>((void*)l15, 0x10);
                                At<u64>((void*)t58, 0x10) = v63;
                                u64 v64 = At<u64>((void*)l15, 0x8);
                                u32 m228;
                                u32 t60 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m228 = t60;
                                u64 m240;
                                u64 m234;
                                f32 m230;
                                f32 m231;
                                if ((s32)m228 <= (s32)0x0u) {
                                    u64 v65 = At<u64>((void*)l15, 0x8);
                                    u64 v66 = At<u64>((void*)v65, 0x0);
                                    u64 v67 = At<u64>((void*)v66, 0x8);
                                    Floats2f r10 = ((Floats2f (*)(u64, u64, u64, u64))v67)(v65, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                                    u64 xj10_0 = JUNK_X(0);
                                    m240 = 0x18;
                                    m234 = xj10_0;
                                    m230 = r10.f0;
                                    m231 = r10.f1;
                                } else {
                                    m240 = l18;
                                    m234 = l14;
                                    m230 = JUNK_S(0);
                                    m231 = JUNK_S(1);
                                }
                                u64 v68 = (u64)(s32)self->mUnk80;
                                u64 t63 = (u64)((u64)((u64)self + 0x88) + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)(u32)m240);
                                if ((u8*)((u64)l15 + 0x18) != (u8*)t63) {
                                    u64 nl14 = m234;
                                    u64 nl15 = (u64)((u64)l15 + 0x18);
                                    u64 nl16 = (u64)((u64)l16 + 0x1);
                                    u64 nl18 = m240;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    m241 = m230;
                                    m242 = m231;
                                    m245 = m234;
                                    break;
                                }
                            }
                            m262 = (u64)((u64)l16 + 0x1);
                            m252 = m241;
                            m253 = m242;
                            m256 = m245;
                        }
                        self->mUnk80 = (u32)m262;
                        m276 = JUNK_X(2);
                        m281 = JUNK_X(3);
                        m266 = m252;
                        m267 = m253;
                        m270 = m256;
                    }
                    m294 = m276;
                    m299 = m281;
                    m284 = m266;
                    m285 = m267;
                    m288 = m270;
                }
                ret.mUnk00 = m82;
                At<u64>(&ret, 0x8) = m36;
                __atomic_add_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ret.mUnk10 = m83;
                u32 m305;
                u32 t69 = __atomic_sub_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m305 = t69;
                if ((s32)m305 <= (s32)0x0u) {
                    u64 v69 = At<u64>((void*)m36, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x8);
                    ((void (*)(u64, u64, u64, u64))v70)(m36, v70, m294, m299);
                    return ret;
                } else {
                    return ret;
                }
            }
        } else {
            m310 = r0;
            goto tail0;
        }
    }
    tail0:;
    {
        ret.mUnk00 = 0x0;
        At<void*>(&ret, 0x8) = G_7101825338;
        ret.mUnk10 = 0x0;
        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
        ret.mUnk10 = 0x1;
        return ret;
    }
}
