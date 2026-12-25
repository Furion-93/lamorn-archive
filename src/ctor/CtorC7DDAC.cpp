// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71002746F0(u64, u64) __asm__("Fn_71002746F0");
void Fn_71002748E0(u64, void*, void*) __asm__("Fn_71002748E0");
Result Fn_7100274DEC(void*, void*) __asm__("Fn_7100274DEC");
Pair2 Fn_7100756524(void*, u64, u64) __asm__("Fn_7100756524");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_PushPod14_7AC120(void*, u64) __asm__("_Z16PushPod14_7AC120P12PodElemArrayILm20EEPK7PodElemILm20EE");
Pair2 Fn_ReserveHeapPodElems5DA3D8(void*, u64, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct ObjC7DDAC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x14];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void InitC7DDAC(ObjC7DDAC* self, u64 a1, u8* a2);

// 0x7100C7DDAC
void InitC7DDAC(ObjC7DDAC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x340];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(a2, 0x90);
    new ((frame + 0x2B0)) Result(Fn_7100274DEC((u8*)v0 + 0x100, (u8*)v1 + 0x10));
    u32 v2 = (u32)At<u8>(frame, 0x2C8);
    if (!(v2 == 0)) {
        u64 v3 = At<u64>(frame, 0x2C0);
        At<u8>(frame, 0xC) = 0x0;
        At<u64>(frame, 0x298) = 0x0;
        At<u64>(frame, 0x2A0) = 0x0;
        At<void*>(frame, 0x2A8) = (frame + 0x14);
        At<u32>(frame, 0x8) = 0x0;
        At<u32>(frame, 0x10) = 0x0;
        At<u32>(frame, 0x298) = 0x0;
        At<u64>(frame, 0x2D0) = 0x0;
        At<u64>(frame, 0x2D8) = 0x0;
        Fn_71002748E0(v3, (frame + 0x8), (frame + 0x2D0));
        u64 v4 = At<u64>(frame, 0x2A8);
        u64 v5 = (u64)(s32)At<u32>(frame, 0x8);
        u64 t0 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
        u64 r2 = Fn_71002746F0(v4, t0);
        u64 v6 = At<u64>(frame, 0x2D8);
        u64 m12;
        u64 m13;
        if (v6 != 0) {
            u64 v7 = At<u64>(G_710182C348, 0x10);
            u64 v8 = At<u64>(G_710182C348, 0);
            u64 t1 = (u64)(v6 - v8);
            u64 t2 = (u64)(t1 >> 17);
            u64 t3 = (u64)(t2 & 0x7FFFFFFFFFF8ull);
            u64 t4 = (u64)((u8*)v7) + t3;
            u64 v9 = At<u64>((void*)t4, 0x0);
            u64 v10 = G_710182C368;
            u64 t5 = (u64)((v9 == 0x0ull) ? v10 : v9);
            u64 m4;
            u64 m5;
            if (t5 == 0) {
                m4 = t5;
                m5 = v6;
            } else {
                u64 v11 = At<u64>((void*)t5, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x30);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v12)(t5, v6);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m4 = r3;
                m5 = y3;
            }
            m12 = m4;
            m13 = m5;
        } else {
            m12 = r2;
            m13 = v6;
        }
        u32 v13 = At<u32>(frame, 0x8);
        u64 m335;
        if ((s32)v13 < (s32)0x1u) {
            m335 = 0x0;
        } else {
            u64 v14 = At<u64>(frame, 0x2A8);
            u64 m310;
            u64 l0 = m12;
            u64 l1 = m13;
            u64 l2 = 0xFFFFFFFFFFFFFFFF;
            u64 l3 = v14;
            u64 l4 = 0x0;
            u64 l5 = 0x14;
            u64 l6 = 0x0;
            u64 l7 = (u64)v13;
            u64 l8 = v14;
            for (;;) {
                u64 v15 = self->mUnk08;
                u32 v16 = At<u32>((void*)l3, 0x0);
                u64 v17 = (u64)(s32)At<u32>((void*)v15, 0x8);
                u64 v18 = At<u64>((void*)v15, 0xA8);
                u64 m24;
                u64 m27;
                u64 m22;
                u64 m23;
                u64 m26;
                if ((s32)(u32)v17 < (s32)0x1u) {
                    m24 = v18;
                    m27 = 0x0;
                    m22 = l0;
                    m23 = l1;
                    m26 = l4;
                } else {
                    u64 t6 = (u64)(v17 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m18;
                    u64 m21;
                    void* m16;
                    u32 m17;
                    u64 m20;
                    u64 l9 = l0;
                    u64 l10 = v18;
                    u64 l11 = t6;
                    u64 l12 = l4;
                    for (;;) {
                        u64 t7 = (u64)(l11 >> 1);
                        u64 t8 = (u64)(l2 ^ (l11 >> 1));
                        u64 t9 = (u64)(l11 + t8);
                        u64 t10 = (u64)&((f32*)(l10))[t7];
                        u32 v19 = At<u32>((void*)t10, 0x0);
                        u64 t11 = (u64)((v19 < v16) ? t9 : t7);
                        u64 t12 = (u64)((v19 < v16) ? (u64)((u64)t10 + 0x4) : l10);
                        if ((s64)t11 > (s64)0x0ull) {
                            u64 nl9 = (u64)((u64)t10 + 0x4);
                            u64 nl10 = t12;
                            u64 nl11 = t11;
                            u64 nl12 = t7;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m18 = t12;
                            m21 = t8;
                            m16 = (u8*)t10 + 0x4;
                            m17 = v19;
                            m20 = t7;
                            break;
                        }
                    }
                    m24 = m18;
                    m27 = m21;
                    m22 = (u64)(u64)m16;
                    m23 = (u64)m17;
                    m26 = m20;
                }
                u64 t13 = (u64)(v18 + (v17 << 2));
                u64 m295;
                u64 m296;
                u64 m278;
                u64 m279;
                u64 m286;
                u64 m294;
                u64 m287;
                if (t13 == m24) {
                    m295 = l7;
                    m296 = l8;
                    m278 = m22;
                    m279 = m23;
                    m286 = m26;
                    m294 = l6;
                    m287 = m27;
                } else {
                    u32 v20 = At<u32>((void*)m24, 0x0);
                    u64 m272;
                    u64 m273;
                    u64 m255;
                    u64 m256;
                    u64 m263;
                    u64 m271;
                    u64 m264;
                    if (v20 <= v16) {
                        u64 v21 = At<u64>((void*)v15, 0xF0);
                        u64 m229;
                        u64 m249;
                        u64 m230;
                        u64 m250;
                        u64 m212;
                        u64 m235;
                        u64 m213;
                        u64 m236;
                        u64 m222;
                        u64 m243;
                        u64 m228;
                        u64 m248;
                        u64 m223;
                        u64 m244;
                        if (v21 == 0) {
                            m229 = l7;
                            m230 = l8;
                            m212 = m22;
                            m213 = m23;
                            m222 = m26;
                            m228 = l6;
                            m223 = m27;
                            goto tail0;
                        }
                        {
                            u64 t14 = (u64)(m24 - v18);
                            u64 t15 = (u64)((s64)t14 >> 2);
                            u64 t16 = (u64)((u8*)v21) + t15;
                            u32 v22 = (u32)At<u8>((void*)t16, 0x0);
                            if (!(v22 == 0)) {
                                u32 v23 = (u32)self->mUnk1C;
                                u64 v24 = (u64)(s32)self->mUnk18;
                                u32 v25 = self->mUnk3C;
                                u32 t17 = (u32)((v23 != 0x0u) ? v25 : 0x0u + 1);
                                u32 m35;
                                u64 m45;
                                u64 m33;
                                u64 m44;
                                u64 m34;
                                u64 m43;
                                if ((u64)((u64)v24 + 0x1) > (u64)(s32)t17) {
                                    u32 t18 = (u32)(t17 << 1);
                                    u32 t19 = (u32)((t18 > 0x1u) ? t18 : 0x0u + 1);
                                    u64 t20 = (u64)(s32)t19;
                                    u64 l13 = t20;
                                    for (;;) {
                                        u64 t21 = (u64)(l13 << 1);
                                        if (l13 < (u64)((u64)v24 + 0x1)) {
                                            l13 = t21;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Pair2 p4 = Fn_7100756524((u8*)self + 0x18, l13, m27);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    u32 v26 = self->mUnk18;
                                    u32 v27 = (u32)self->mUnk1C;
                                    m35 = v27;
                                    m45 = (u64)v26;
                                    m33 = r4;
                                    m44 = 0x0;
                                    m34 = y4;
                                    m43 = 0x0;
                                } else {
                                    m35 = v23;
                                    m45 = v24;
                                    m33 = m22;
                                    m44 = m27;
                                    m34 = m23;
                                    m43 = m26;
                                }
                                u64 m161;
                                u64 m150;
                                u64 m190;
                                u64 m151;
                                u64 m191;
                                u64 m160;
                                u64 m200;
                                u64 m165;
                                u64 m205;
                                u64 m201;
                                if (m35 != 0) {
                                    m161 = m44;
                                    m150 = m33;
                                    m151 = m34;
                                    m160 = m43;
                                    m165 = l6;
                                    goto tail1;
                                }
                                {
                                    u32 t22 = (u32)((u32)m45 + 0x1u);
                                    u64 m108;
                                    u64 m129;
                                    u64 m109;
                                    u64 m130;
                                    u64 m118;
                                    u64 m139;
                                    u64 m122;
                                    u64 m143;
                                    u64 m119;
                                    u64 m140;
                                    if (t22 >= 0x2u) {
                                        self->mUnk1C = 0x1;
                                        u32 v28 = self->mUnk3C;
                                        u64 m61;
                                        u64 m72;
                                        u64 m62;
                                        u64 m71;
                                        if (v28 < t22) {
                                            u64 t23 = (u64)(s32)t22;
                                            u64 t24 = (u64)(t23 + (t23 << 2));
                                            u64 t25 = (u64)(t24 << 2);
                                            u64 r5 = Fn__ZnamPKcPv(t25, G_71013B3A56, 0x0);
                                            u64 v29 = self->mUnk40;
                                            u64 v30 = (u64)(s32)self->mUnk38;
                                            u64 m51;
                                            if ((u32)v30 != 0) {
                                                u64 t26 = (u64)&((f32*)(v30))[v30];
                                                u64 t27 = (u64)(t26 << 2);
                                                u64 l14 = v29;
                                                u64 l15 = t27;
                                                u64 l16 = r5;
                                                for (;;) {
                                                    u64 v31 = At<u64>((void*)l14, 0x0);
                                                    u64 v32 = At<u64>((void*)l14, 0x8);
                                                    u64 t28 = (u64)(l15 - 0x14ull);
                                                    u32 v33 = At<u32>((void*)l14, 0x10);
                                                    At<u32>((void*)l16, 0x10) = v33;
                                                    At<u64>((void*)l16, 0x0) = v31;
                                                    At<u64>((void*)l16, 0x8) = v32;
                                                    if (l15 != 0x14ull) {
                                                        u64 nl14 = (u64)((u64)l14 + 0x14);
                                                        u64 nl15 = t28;
                                                        u64 nl16 = (u64)((u64)l16 + 0x14);
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        l16 = nl16;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 v34 = self->mUnk40;
                                                m51 = v34;
                                            } else {
                                                m51 = v29;
                                            }
                                            Pair2 p6 = Fn_Free(m51);
                                            u64 r6 = p6.x;
                                            u64 y6 = p6.y;
                                            self->mUnk40 = r5;
                                            self->mUnk3C = t22;
                                            m61 = r6;
                                            m72 = 0x0;
                                            m62 = y6;
                                            m71 = 0x0;
                                        } else {
                                            m61 = m33;
                                            m72 = m44;
                                            m62 = m34;
                                            m71 = m43;
                                        }
                                        u64 v35 = (u64)(s32)self->mUnk20;
                                        u64 m98;
                                        u64 m87;
                                        u64 m88;
                                        u64 m97;
                                        u64 m101;
                                        if ((u32)v35 != 0) {
                                            u64 t29 = (u64)(v35 + (v35 << 2));
                                            u64 t30 = (u64)(t29 << 2);
                                            u64 m80;
                                            u64 m81;
                                            u64 m82;
                                            u64 l17 = m61;
                                            u64 l18 = (u64)((u64)self + 0x24);
                                            u64 l19 = t30;
                                            for (;;) {
                                                Pair2 p7 = Fn_PushPod14_7AC120((u8*)self + 0x38, l18);
                                                u64 r7 = p7.x;
                                                u64 y7 = p7.y;
                                                u64 t31 = (u64)(l19 - 0x14ull);
                                                if (l19 == 0x14ull) {
                                                    m80 = r7;
                                                    m81 = y7;
                                                    m82 = t31;
                                                    break;
                                                } else {
                                                    u64 nl17 = r7;
                                                    u64 nl18 = (u64)((u64)l18 + 0x14);
                                                    u64 nl19 = t31;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                }
                                            }
                                            m98 = 0x0;
                                            m87 = m80;
                                            m88 = m81;
                                            m97 = 0x0;
                                            m101 = m82;
                                        } else {
                                            m98 = m72;
                                            m87 = m61;
                                            m88 = m62;
                                            m97 = m71;
                                            m101 = l6;
                                        }
                                        u64 v36 = self->mUnk40;
                                        self->mUnk48 = v36;
                                        u32 v37 = (u32)self->mUnk1C;
                                        if (v37 == 0) {
                                            m108 = m87;
                                            m109 = m88;
                                            m118 = m97;
                                            m122 = m101;
                                            m119 = m98;
                                            goto tail2;
                                        } else {
                                            m161 = m98;
                                            m150 = m87;
                                            m151 = m88;
                                            m160 = m97;
                                            m165 = m101;
                                            goto tail1;
                                        }
                                    } else {
                                        m108 = m33;
                                        m109 = m34;
                                        m118 = m43;
                                        m122 = l6;
                                        m119 = m44;
                                        goto tail2;
                                    }
                                    tail2:;
                                    {
                                        u64 v38 = (u64)(s32)self->mUnk20;
                                        u64 t32 = (u64)((u64)((u64)self + 0x24) + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x14u);
                                        u32 v39 = At<u32>((void*)l3, 0x10);
                                        u64 v40 = At<u64>((void*)l3, 0x0);
                                        u64 v41 = At<u64>((void*)l3, 0x8);
                                        At<u32>((void*)t32, 0x10) = v39;
                                        At<u64>((void*)t32, 0x0) = v40;
                                        At<u64>((void*)t32, 0x8) = v41;
                                        u32 v42 = self->mUnk20;
                                        u32 t33 = (u32)(v42 + 0x1u);
                                        self->mUnk20 = t33;
                                        m129 = m108;
                                        m130 = m109;
                                        m139 = m118;
                                        m143 = m122;
                                        m140 = m119;
                                    }
                                    m190 = m129;
                                    m191 = m130;
                                    m200 = m139;
                                    m205 = m143;
                                    m201 = m140;
                                    goto tail4;
                                }
                                tail1:;
                                {
                                    u32 v43 = self->mUnk38;
                                    u32 v44 = self->mUnk3C;
                                    u32 m184;
                                    u64 m172;
                                    u64 m173;
                                    u64 m182;
                                    u64 m183;
                                    if ((s32)v43 >= (s32)v44) {
                                        u32 t34 = (u32)(v44 << 1);
                                        u32 t35 = (u32)((v44 == 0x0u) ? 0x4u : t34);
                                        u64 t36 = (u64)(s32)t35;
                                        Pair2 p8 = Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x38, t36, m161);
                                        u64 r8 = p8.x;
                                        u64 y8 = p8.y;
                                        u32 v45 = self->mUnk38;
                                        m184 = v45;
                                        m172 = r8;
                                        m173 = y8;
                                        m182 = 0x0;
                                        m183 = 0x0;
                                    } else {
                                        m184 = v43;
                                        m172 = m150;
                                        m173 = m151;
                                        m182 = m160;
                                        m183 = m161;
                                    }
                                    u64 v46 = self->mUnk40;
                                    u32 t37 = (u32)(m184 + 0x1u);
                                    self->mUnk38 = t37;
                                    u64 v47 = At<u64>((void*)l3, 0x0);
                                    u64 v48 = At<u64>((void*)l3, 0x8);
                                    u64 t38 = (u64)(v46 + (u64)(s64)(s32)m184 * (u64)(s64)(s32)(u32)l5);
                                    u32 v49 = At<u32>((void*)l3, 0x10);
                                    At<u32>((void*)t38, 0x10) = v49;
                                    At<u64>((void*)t38, 0x0) = v47;
                                    At<u64>((void*)t38, 0x8) = v48;
                                    u64 v50 = self->mUnk40;
                                    self->mUnk48 = v50;
                                    m190 = m172;
                                    m191 = m173;
                                    m200 = m182;
                                    m205 = m165;
                                    m201 = m183;
                                }
                                tail4:;
                                u32 v51 = self->mUnk18;
                                u32 t39 = (u32)(v51 + 0x1u);
                                u64 v52 = At<u64>(frame, 0x2A8);
                                self->mUnk18 = t39;
                                u32 v53 = At<u32>(frame, 0x8);
                                m229 = (u64)v53;
                                m230 = v52;
                                m212 = m190;
                                m213 = m191;
                                m222 = m200;
                                m228 = m205;
                                m223 = m201;
                                goto tail0;
                            }
                            m249 = l7;
                            m250 = l8;
                            m235 = m22;
                            m236 = m23;
                            m243 = m26;
                            m248 = l6;
                            m244 = m27;
                            goto tail5;
                        }
                        tail0:;
                        {
                            m249 = m229;
                            m250 = m230;
                            m235 = m212;
                            m236 = m213;
                            m243 = m222;
                            m248 = m228;
                            m244 = m223;
                        }
                        tail5:;
                        m272 = m249;
                        m273 = m250;
                        m255 = m235;
                        m256 = m236;
                        m263 = m243;
                        m271 = m248;
                        m264 = m244;
                    } else {
                        m272 = l7;
                        m273 = l8;
                        m255 = m22;
                        m256 = m23;
                        m263 = m26;
                        m271 = l6;
                        m264 = m27;
                    }
                    m295 = m272;
                    m296 = m273;
                    m278 = m255;
                    m279 = m256;
                    m286 = m263;
                    m294 = m271;
                    m287 = m264;
                }
                u64 t40 = (u64)(m296 + (u64)(s64)(s32)(u32)m295 * (u64)(s64)(s32)(u32)l5);
                if ((u64)((u64)l3 + 0x14) < t40) {
                    u64 nl0 = m278;
                    u64 nl1 = m279;
                    u64 nl3 = (u64)((u64)l3 + 0x14);
                    u64 nl4 = m286;
                    u64 nl6 = m294;
                    u64 nl7 = m295;
                    u64 nl8 = m296;
                    l0 = nl0;
                    l1 = nl1;
                    l3 = nl3;
                    l4 = nl4;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m310 = m287;
                    break;
                }
            }
            m335 = m310;
        }
        u64 v54 = At<u64>(frame, 0x2A0);
        u64 m369;
        u64 m379;
        if (v54 != 0) {
            u64 v55 = At<u64>(G_710182C348, 0x10);
            u64 v56 = At<u64>(G_710182C348, 0);
            u64 t41 = (u64)(v54 - v56);
            u64 t42 = (u64)(t41 >> 17);
            u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
            u64 t44 = (u64)((u8*)v55) + t43;
            u64 v57 = At<u64>((void*)t44, 0x0);
            u64 v58 = G_710182C368;
            u64 t45 = (u64)((v57 == 0x0ull) ? v58 : v57);
            u64 m351;
            u64 m361;
            if (t45 == 0) {
                m351 = v54;
                m361 = m335;
            } else {
                u64 v59 = At<u64>((void*)t45, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x30);
                Pair2 p9 = ((Pair2 (*)(u64, u64, u64))v60)(t45, v54, m335);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                m351 = y9;
                m361 = 0x0;
            }
            m369 = m351;
            m379 = m361;
        } else {
            m369 = v54;
            m379 = m335;
        }
        u32 v61 = (u32)At<u8>(frame, 0x2C8);
        if (!(v61 == 0)) {
            Fn_7100019F00((frame + 0x2B0));
        }
    }
}
