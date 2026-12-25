// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013D0958[] __asm__("g_71013D0958") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_71019D0380[] __asm__("g_71019D0380") __attribute__((aligned(8)));
extern u8 G_71019D0384[] __asm__("g_71019D0384");
u64 Fn_71000EC490(void*, f32, f32, f32, f32) __asm__("Fn_71000EC490");
f32 Fn_710022F59C(u64, void*, f32, f32) __asm__("Fn_710022F59C");
Floats4f Fn_710062BF78(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710062BF78");
Result Fn_71006E12F0(u64, f32, f32, f32, f32, f32) __asm__("Fn_71006E12F0");
void Fn_71006E1344(void*, void*) __asm__("Fn_71006E1344");
Floats4f Fn_710099DD24(void*) __asm__("Fn_710099DD24");
void Fn_FireConnection(u64, void*, u64, void*, void*, f32, f32, f32) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_Init11F0F40(void*, void*, f32, f32, f32, f32) __asm__("_Z11Init11F0F40P10Obj11F0F40Phff");
u64 Fn_Init235F9C(u64, void*, f32, f32, f32, f32, f32) __asm__("_Z10Init235F9CP9Obj235F9Cmf");
Floats4f Fn_Init350174(u64, void*, u64, f32, f32, f32, f32) __asm__("_Z10Init350174P9Obj350174Phjfff");
Floats4f Fn_Init73FB8C(u64, void*, u64) __asm__("_Z10Init73FB8CP9Obj73FB8CPhm");
u64 Fn_RunJobsOf22F6C0(u64, f32, f32, f32) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Floats4f Fn_tanf(f32) __asm__("tanf");

struct Obj34C08 {
    u8 mPad0[0x4];
    u16 mUnk04;  // 0x04
    u8 mUnk06;  // 0x06
    u8 mPad7[0x3A1];
    u64 mUnk3A8;  // 0x3A8
    u32 mUnk3B0;  // 0x3B0
    u16 mUnk3B4;  // 0x3B4
    u8 mPad3B6[0xF2];
    u8 mUnk4A8;  // 0x4A8
    u8 mPad4A9[0x7];
    u64 mUnk4B0;  // 0x4B0
};

u64 Fn_7100034C08(Obj34C08* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100034C08");

// 0x7100034C08
u64 Fn_7100034C08(Obj34C08* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = At<u64>(a1, 0x6F0270);
    At<void*>(frame, 0x48) = (u8*)a1 + 0x6F0260;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x80);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    At<u32>(frame, 0x54) = (u32)r0;
    u64 m893;
    if ((((u32)r0 >> 0) & 1) == 0) {
        goto tail0;
    }
    {
        if (!((((u32)a2 >> 0) & 1) != 0)) {
            goto tail0;
        }
        m893 = r0;
        goto tail1;
    }
    tail0:;
    {
        u32 v3 = (u32)self->mUnk06;
        u64 m4;
        f32 m96;
        f32 m97;
        f32 m94;
        f32 m95;
        if (v3 != 0) {
            m4 = r0;
            goto tail2;
        }
        {
            u64 v4 = At<u64>(a1, 0x10);
            u64 v5 = At<u64>((void*)v4, 0x8);
            u64 t0 = (u64)((u8*)v5) + 0x7F5D0ull;
            u64 v6 = At<u64>((void*)t0, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x1A0);
            u64 m0;
            if (v7 == 0) {
                m0 = (u64)(u64)G_71013CB294;
            } else {
                u64 r1 = Fn_71000EC490((u8*)v7 + 0x98, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                m0 = r1;
            }
            u32 v8 = At<u32>(self, 0x3A0);
            u32 v9 = At<u32>((void*)m0, 0x0);
            if (!(v8 == v9)) {
                m4 = m0;
                goto tail2;
            }
            m96 = 0.0f;
            m97 = 0.0f;
            m94 = 0.0f;
            m95 = 0.0f;
            goto tail3;
        }
        tail2:;
        {
            u64 v10 = At<u64>(a1, 0x10);
            u64 v11 = At<u64>((void*)v10, 0x8);
            u64 t1 = (u64)((u8*)v11) + 0x7F5D0ull;
            u64 v12 = At<u64>((void*)t1, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x1A0);
            u64 m8;
            u64 m10;
            if (v13 == 0) {
                m8 = m4;
                m10 = (u64)(u64)G_71013CB294;
            } else {
                u64 r2 = Fn_71000EC490((u8*)v13 + 0x98, 0.0f, 0.0f, 0.0f, 0.0f);
                m8 = r2;
                m10 = r2;
            }
            u32 v14 = (u32)self->mUnk04;
            f32 m81;
            f32 m82;
            f32 m79;
            f32 m80;
            if (v14 != 0xFFFFu) {
                u32 m20;
                u64 m22;
                u64 m23;
                u64 m24;
                u64 l0 = (u64)v14;
                u64 l1 = 0xFFFFFFFF;
                u64 l2 = 0xFFFFFFFF;
                u64 l3 = 0xFFFFFFFF;
                for (;;) {
                    u64 t2 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l0 * (u64)(u64)(u32)0x18u);
                    u64 v15 = At<u64>((void*)t2, 0x90);
                    u32 v16 = (u32)At<u16>((void*)v15, 0x128);
                    u64 m14;
                    if (((v16 >> 0) & 1) == 0) {
                        m14 = l1;
                    } else {
                        u32 v17 = At<u32>((void*)v15, 0x0);
                        u32 t3 = (u32)(((s32)v17 > (s32)(u32)l1) ? v17 : (u32)l1);
                        m14 = (u64)t3;
                    }
                    u64 m16;
                    u64 m17;
                    if (((v16 >> 1) & 1) != 0) {
                        u32 v18 = At<u32>((void*)v15, 0x0);
                        u32 t4 = (u32)(((s32)v18 > (s32)(u32)l2) ? (u32)l0 : (u32)l3);
                        u32 t5 = (u32)(((s32)v18 > (s32)(u32)l2) ? v18 : (u32)l2);
                        m16 = (u64)t5;
                        m17 = (u64)t4;
                    } else {
                        m16 = l2;
                        m17 = l3;
                    }
                    u64 t6 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l0 * (u64)(u64)(u32)0x18u);
                    u32 v19 = (u32)At<u16>((void*)t6, 0xA2);
                    if (v19 == 0xFFFFu) {
                        m20 = v16;
                        m22 = m14;
                        m23 = m16;
                        m24 = m17;
                        break;
                    } else {
                        u64 nl0 = (u64)v19;
                        u64 nl1 = m14;
                        u64 nl2 = m16;
                        u64 nl3 = m17;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                f32 m74;
                f32 m75;
                f32 m72;
                f32 m73;
                u64 l4 = m8;
                u64 l5 = (u64)m20;
                u64 l6 = (u64)v14;
                for (;;) {
                    u64 t7 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l6 * (u64)(u64)(u32)0x18u);
                    u64 v20 = At<u64>((void*)t7, 0x90);
                    u32 v21 = At<u32>((void*)v20, 0x0);
                    u32 m69;
                    if ((s32)v21 < (s32)(u32)m22) {
                        goto tail4;
                    }
                    {
                        if ((v21 == (u32)m23) ? (u32)m24 != (u32)l6 : 0) {
                            goto tail4;
                        }
                        u32 v22 = (u32)At<u16>((void*)v20, 0x128);
                        u32 m59;
                        if (((v22 >> 11) & 1) != 0) {
                            goto tail5;
                        }
                        {
                            u64 v23 = (u64)(s32)At<u32>((void*)v20, 0x10);
                            u32 v24 = At<u32>((void*)m10, 0x0);
                            u64 v25 = At<u64>((void*)v20, 0xB0);
                            u64 m31;
                            if ((s32)(u32)v23 < (s32)0x1u) {
                                m31 = v25;
                            } else {
                                u64 t8 = (u64)(v23 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m25;
                                u64 l7 = v25;
                                u64 l8 = t8;
                                u64 l9 = l5;
                                for (;;) {
                                    u64 t9 = (u64)(l8 >> 1);
                                    u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                    u64 t11 = (u64)(l8 + t10);
                                    u64 t12 = (u64)&((f32*)(l7))[t9];
                                    u32 v26 = At<u32>((void*)t12, 0x0);
                                    u64 t13 = (u64)((v26 < v24) ? t11 : t9);
                                    u64 t14 = (u64)((v26 < v24) ? (u64)((u64)t12 + 0x4) : l7);
                                    if ((s64)t13 > (s64)0x0ull) {
                                        u64 nl7 = t14;
                                        u64 nl8 = t13;
                                        u64 nl9 = t9;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m25 = t14;
                                        break;
                                    }
                                }
                                m31 = m25;
                            }
                            u64 t15 = (u64)(v25 + (v23 << 2));
                            if (t15 == m31) {
                                goto tail6;
                            } else {
                                u32 v27 = At<u32>((void*)m31, 0x0);
                                if (v27 <= v24) {
                                    u64 v28 = At<u64>((void*)v20, 0xF8);
                                    if (v28 == 0) {
                                        goto tail6;
                                    } else {
                                        u64 t16 = (u64)(m31 - v25);
                                        u64 t17 = (u64)((s64)t16 >> 2);
                                        u64 t18 = (u64)((u8*)v28) + t17;
                                        u32 v29 = (u32)At<u8>((void*)t18, 0x0);
                                        if (v29 == 0) {
                                            goto tail6;
                                        } else {
                                            goto tail5;
                                        }
                                    }
                                } else {
                                    goto tail6;
                                }
                            }
                            tail6:;
                            {
                            }
                            m59 = 0x1;
                            goto tail8;
                        }
                        tail5:;
                        {
                            m59 = 0x2;
                        }
                        tail8:;
                        m69 = m59;
                        goto tail9;
                    }
                    tail4:;
                    {
                        m69 = 0x0;
                    }
                    tail9:;
                    Floats4f r3 = Fn_Init73FB8C(v20, a1, (u64)m69);
                    u64 xj3_0 = JUNK_X(0);
                    u64 t19 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l6 * (u64)(u64)(u32)0x18u);
                    u32 v30 = (u32)At<u16>((void*)t19, 0xA2);
                    if (v30 == 0xFFFFu) {
                        m74 = r3.f2;
                        m75 = r3.f3;
                        m72 = r3.f0;
                        m73 = r3.f1;
                        break;
                    } else {
                        u64 nl4 = xj3_0;
                        u64 nl6 = (u64)v30;
                        l4 = nl4;
                        l6 = nl6;
                        continue;
                    }
                }
                m81 = m74;
                m82 = m75;
                m79 = m72;
                m80 = m73;
            } else {
                m81 = 0.0f;
                m82 = 0.0f;
                m79 = 0.0f;
                m80 = 0.0f;
            }
            self->mUnk06 = 0x0;
            m96 = m81;
            m97 = m82;
            m94 = m79;
            m95 = m80;
        }
        tail3:;
        u32 v31 = (u32)self->mUnk04;
        f32 m171;
        f32 m172;
        f32 m173;
        f32 m174;
        if (v31 == 0xFFFFu) {
            goto tail10;
        }
        {
            u64 m117;
            u64 l10 = (u64)v31;
            u64 l11 = 0xFFFF;
            u64 l12 = 0xFFFFFFFF;
            for (;;) {
                u64 t20 = (u64)(l10 & 0xFFFFull);
                u64 t21 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t20 * (u64)(u64)(u32)0x18u);
                u64 v32 = At<u64>((void*)t21, 0x90);
                u32 v33 = (u32)At<u8>((void*)v32, 0x430);
                u32 v34 = (u32)At<u8>((void*)v32, 0x431);
                u32 t22 = (u32)(v33 | v34);
                u64 m111;
                u64 m112;
                if (t22 != 0) {
                    u32 v35 = At<u32>((void*)v32, 0x0);
                    u32 t23 = (u32)(((s32)v35 > (s32)(u32)l12) ? v35 : (u32)l12);
                    u32 t24 = (u32)(((s32)v35 > (s32)(u32)l12) ? (u32)t20 : (u32)l11);
                    m111 = (u64)t24;
                    m112 = (u64)t23;
                } else {
                    m111 = l11;
                    m112 = l12;
                }
                u64 t25 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t20 * (u64)(u64)(u32)0x18u);
                u32 v36 = (u32)At<u16>((void*)t25, 0xA2);
                if (v36 == 0xFFFFu) {
                    m117 = m111;
                    break;
                } else {
                    u64 nl10 = (u64)v36;
                    u64 nl11 = m111;
                    u64 nl12 = m112;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            if (!((u32)(0xFFFFu & (u32)~(u32)m117) != 0)) {
                goto tail10;
            }
            u64 t26 = (u64)(m117 & 0xFFFFull);
            u64 t27 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t26 * (u64)(u64)(u32)0x18u);
            u32 v37 = (u32)self->mUnk3B4;
            u64 v38 = At<u64>((void*)t27, 0x90);
            f32 m127;
            f32 m126;
            u64 m137;
            f32 m128;
            f32 m129;
            if (v37 != (u32)(u16)(u32)m117) {
                f32 m120;
                f32 m119;
                f32 m121;
                f32 m122;
                if (v37 != 0xFFFFu) {
                    u64 t28 = (u64)((u64)(u64)self + (u64)(u64)(u32)v37 * (u64)(u64)(u32)0x18u);
                    u64 v39 = At<u64>((void*)t28, 0x90);
                    At<u64>(self, 0x3B8) = 0x3DCCCCCD00000000;
                    Floats4f r4 = Fn_memcpy((u64)((u64)self + 0x3C0), (u64)((u64)v39 + 0x430), 0x3C);
                    f32 v40 = At<f32>(G_71013BEC88, 0);
                    m120 = 0.0f;
                    m119 = v40;
                    m121 = r4.f2;
                    m122 = r4.f3;
                } else {
                    Floats4f r5 = Fn_memcpy((u64)((u64)self + 0x3FC), (u64)((u64)v38 + 0x430), 0x3C);
                    f32 v41 = At<f32>(self, 0x3BC);
                    At<f32>(self, 0x3B8) = v41;
                    m120 = v41;
                    m119 = v41;
                    m121 = r5.f2;
                    m122 = r5.f3;
                }
                u64 v42 = At<u64>((void*)t27, 0x90);
                self->mUnk3B4 = (u16)(u32)m117;
                m127 = m120;
                m126 = m119;
                m137 = v42;
                m128 = m121;
                m129 = m122;
            } else {
                f32 v43 = At<f32>(self, 0x3B8);
                f32 v44 = At<f32>(self, 0x3BC);
                m127 = v43;
                m126 = v44;
                m137 = v38;
                m128 = m96;
                m129 = m97;
            }
            void* m143;
            if (!(m127 <= m126)) {
                f32 t29 = m127 + f0;
                f32 t30 = t29 / m126;
                At<f32>(self, 0x3B8) = t29;
                new ((frame + 0x58)) Result(Fn_Init11F0F40((u8*)self + 0x3C0, (u8*)m137 + 0x430, t30, t29, m128, m129));
                m143 = (frame + 0x58);
            } else {
                m143 = (u8*)m137 + 0x430;
            }
            Floats4f r7 = Fn_memcpy((u64)((u64)self + 0x3FC), (u64)(u64)m143, 0x3C);
            m171 = r7.f0;
            m172 = r7.f1;
            m173 = r7.f2;
            m174 = r7.f3;
            goto tail11;
        }
        tail10:;
        {
            u32 v45 = (u32)(s16)self->mUnk3B4;
            f32 m158;
            f32 m159;
            f32 m160;
            f32 m161;
            if ((u32)(v45 + 0x1u) != 0) {
                Floats4f r8 = Fn_memcpy((u64)((u64)self + 0x3FC), (u64)(u64)G_71019D0384, 0x3C);
                f32 v46 = At<f32>(self, 0x3BC);
                At<f32>(self, 0x3B8) = v46;
                m158 = v46;
                m159 = r8.f1;
                m160 = r8.f2;
                m161 = r8.f3;
            } else {
                m158 = m94;
                m159 = m95;
                m160 = m96;
                m161 = m97;
            }
            self->mUnk3B4 = 0xFFFF;
            m171 = m158;
            m172 = m159;
            m173 = m160;
            m174 = m161;
        }
        tail11:;
        u64 v47 = At<u64>(a1, 0x10);
        u64 v48 = At<u64>((void*)v47, 0x8);
        u64 t31 = (u64)((u8*)v48) + 0x7F5D0ull;
        u64 v49 = At<u64>((void*)t31, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x1A0);
        u64 m190;
        f32 m186;
        f32 m187;
        f32 m188;
        f32 m189;
        if (v50 == 0) {
            m190 = (u64)(u64)G_71013CB294;
            m186 = m171;
            m187 = m172;
            m188 = m173;
            m189 = m174;
        } else {
            u64 r9 = Fn_71000EC490((u8*)v50 + 0x98, m171, m172, m173, m174);
            m190 = r9;
            m186 = 0.0f;
            m187 = 0.0f;
            m188 = 0.0f;
            m189 = 0.0f;
        }
        u64 v51 = At<u64>((void*)m190, 0x0);
        u64 v52 = At<u64>((void*)m190, 0x8);
        u32 v53 = At<u32>((void*)m190, 0x10);
        At<u64>(self, 0x3A0) = v51;
        u32 v54 = (u32)self->mUnk04;
        self->mUnk3B0 = v53;
        self->mUnk3A8 = v52;
        f32 m343;
        f32 m344;
        f32 m347;
        u64 m348;
        f32 m342;
        f32 m345;
        f32 m346;
        if (v54 != 0xFFFFu) {
            At<u32>(frame, 0x3C) = 0x0;
            f32 v55 = At<f32>(G_71013BEC88, 0x20);
            f32 m332;
            f32 m333;
            u64 m335;
            f32 m331;
            f32 m334;
            f32 l13 = m186;
            f32 l14 = m187;
            f32 l15 = m188;
            u64 l16 = m190;
            u64 l17 = (u64)v54;
            for (;;) {
                u64 t32 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l17 * (u64)(u64)(u32)0x18u);
                u64 v56 = At<u64>((void*)t32, 0x90);
                u32 v57 = At<u32>((void*)v56, 0xC);
                f32 m320;
                f32 m321;
                f32 m322;
                u64 m324;
                f32 m323;
                if (v57 == 0x2u) {
                    m320 = l13;
                    m321 = l14;
                    m322 = l15;
                    m324 = l16;
                    m323 = 0.0f;
                } else {
                    u64 t33 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l17 * (u64)(u64)(u32)0x18u);
                    u32 v58 = At<u32>((void*)t33, 0x98);
                    f32 m239;
                    f32 m240;
                    f32 m241;
                    u64 m243;
                    f32 m242;
                    if ((u32)(v58 + 0x1u) == 0) {
                        m239 = l13;
                        m240 = l14;
                        m241 = l15;
                        m243 = l16;
                        m242 = 0.0f;
                    } else {
                        u64 t34 = (u64)((u64)v58 & 0x1FFFFull);
                        u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
                        u64 v59 = At<u64>((void*)t36, 0x0);
                        f32 m231;
                        f32 m232;
                        f32 m233;
                        u64 m235;
                        f32 m234;
                        if (v59 == 0) {
                            m231 = l13;
                            m232 = l14;
                            m233 = l15;
                            m235 = l16;
                            m234 = 0.0f;
                        } else {
                            u32 v60 = At<u32>((void*)v59, 0x18);
                            f32 m223;
                            f32 m224;
                            f32 m225;
                            u64 m227;
                            f32 m226;
                            if (v60 != v58) {
                                m223 = l13;
                                m224 = l14;
                                m225 = l15;
                                m227 = l16;
                                m226 = 0.0f;
                            } else {
                                u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                                u32 t37 = (u32)(v61 & 0x6u);
                                f32 m215;
                                f32 m216;
                                f32 m217;
                                u64 m219;
                                f32 m218;
                                if (t37 != 0x2u) {
                                    m215 = l13;
                                    m216 = l14;
                                    m217 = l15;
                                    m219 = l16;
                                    m218 = 0.0f;
                                } else {
                                    u64 v62 = At<u64>((void*)v59, 0x0);
                                    u64 v63 = At<u64>((void*)v62, 0x10);
                                    u64 r10 = ((u64 (*)(u64, f32))v63)(v59, l13);
                                    u64 m212;
                                    f32 m211;
                                    if ((u32)r10 != 0xA6EED34Fu) {
                                        m212 = r10;
                                        m211 = 0.0f;
                                    } else {
                                        u64 v64 = At<u64>((void*)v59, 0x30);
                                        u32 v65 = (u32)At<u8>((void*)v64, 0x2BA);
                                        u64 m208;
                                        f32 m207;
                                        if (v65 == 0) {
                                            m208 = r10;
                                            m207 = 0.0f;
                                        } else {
                                            u64 v66 = At<u64>(frame, 0x48);
                                            At<u64>(frame, 0x58) = 0x3F75BE0B00000000;
                                            u64 v67 = At<u64>((void*)v56, 0x138);
                                            u64 v68 = At<u64>((void*)v66, 0x38);
                                            u64 v69 = At<u64>((void*)v68, 0x10);
                                            f32 v70 = At<f32>((void*)v69, 0x98);
                                            f32 v71 = At<f32>((void*)v69, 0xAC);
                                            f32 v72 = At<f32>((void*)v69, 0xB0);
                                            At<f32>(frame, 0x74) = v71;
                                            At<f32>(frame, 0x78) = v72;
                                            f32 t38 = v71 * v55;
                                            f32 t39 = -(v71 * v55);
                                            f32 t40 = v70 * t38;
                                            f32 t41 = -(v70 * t38);
                                            At<f32>(frame, 0x6C) = t39;
                                            At<f32>(frame, 0x70) = t38;
                                            At<f32>(frame, 0x60) = v70;
                                            At<f32>(frame, 0x64) = t40;
                                            At<f32>(frame, 0x68) = t41;
                                            u64 m204;
                                            f32 m203;
                                            if (v67 == 0) {
                                                m204 = v67;
                                                m203 = t40;
                                            } else {
                                                u64 r11 = Fn_Init235F9C(v67, (frame + 0x58), v70, t41, t38, t39, t40);
                                                m204 = r11;
                                                m203 = 0.0f;
                                            }
                                            m208 = m204;
                                            m207 = m203;
                                        }
                                        m212 = m208;
                                        m211 = m207;
                                    }
                                    m215 = 0.0f;
                                    m216 = 0.0f;
                                    m217 = 0.0f;
                                    m219 = m212;
                                    m218 = m211;
                                }
                                m223 = m215;
                                m224 = m216;
                                m225 = m217;
                                m227 = m219;
                                m226 = m218;
                            }
                            m231 = m223;
                            m232 = m224;
                            m233 = m225;
                            m235 = m227;
                            m234 = m226;
                        }
                        m239 = m231;
                        m240 = m232;
                        m241 = m233;
                        m243 = m235;
                        m242 = m234;
                    }
                    u32 v73 = (u32)At<u16>((void*)v56, 0x128);
                    f32 m309;
                    f32 m310;
                    f32 m311;
                    u64 m313;
                    f32 m312;
                    if (((v73 >> 10) & 1) != 0) {
                        m309 = m239;
                        m310 = m240;
                        m311 = m241;
                        m313 = m243;
                        m312 = m242;
                    } else {
                        u32 v74 = At<u32>((void*)v56, 0x8);
                        u32 m296;
                        f32 m287;
                        f32 m298;
                        f32 m288;
                        f32 m299;
                        f32 m289;
                        f32 m300;
                        u64 m291;
                        u64 m302;
                        f32 m290;
                        f32 m301;
                        if (v74 == 0) {
                            u64 v75 = At<u64>((void*)v56, 0x138);
                            u32 m281;
                            f32 m265;
                            f32 m275;
                            f32 m266;
                            f32 m276;
                            f32 m267;
                            f32 m277;
                            u64 m269;
                            u64 m279;
                            f32 m268;
                            f32 m278;
                            if (v75 == 0) {
                                m265 = m239;
                                m266 = m240;
                                m267 = m241;
                                m269 = m243;
                                m268 = m242;
                                goto tail13;
                            }
                            {
                                u64 v76 = (u64)(s32)At<u32>((void*)v75, 0x28);
                                if (!((u32)v76 != 0)) {
                                    m265 = m239;
                                    m266 = m240;
                                    m267 = m241;
                                    m269 = m243;
                                    m268 = m242;
                                    goto tail13;
                                }
                                u64 v77 = At<u64>((void*)v75, 0x30);
                                u64 t42 = (u64)(v76 << 3);
                                f32 m254;
                                u64 m257;
                                f32 m255;
                                f32 m256;
                                f32 l18 = m239;
                                f32 l19 = m240;
                                f32 l20 = m241;
                                u64 l21 = m243;
                                u8* l22 = (u8*)(v77);
                                u8* e23 = (u8*)((u64)(l22 + (t42)));
                                for (;;) {
                                    u64 v78 = At<u64>(l22, 0x0);
                                    u64 v79 = At<u64>((void*)v78, 0x0);
                                    u8 t43 = __atomic_load_n((u8*)((u8*)v79 + 0x178), __ATOMIC_ACQUIRE);
                                    f32 m248;
                                    f32 m249;
                                    f32 m250;
                                    u64 m251;
                                    if ((((u32)t43 >> 0) & 1) != 0) {
                                        u64 r12 = Fn_RunJobsOf22F6C0(v79, l18, l19, l20);
                                        m248 = 0.0f;
                                        m249 = 0.0f;
                                        m250 = 0.0f;
                                        m251 = r12;
                                    } else {
                                        m248 = l18;
                                        m249 = l19;
                                        m250 = l20;
                                        m251 = v79;
                                    }
                                    u8* nl22 = l22 + 0x8;
                                    if (nl22 == e23) {
                                        m254 = m248;
                                        m257 = m251;
                                        m255 = m249;
                                        m256 = m250;
                                        break;
                                    } else {
                                        f32 nl18 = m248;
                                        f32 nl19 = m249;
                                        f32 nl20 = m250;
                                        u64 nl21 = m251;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    }
                                }
                                u32 v80 = At<u32>((void*)v75, 0x28);
                                if ((s32)v80 < (s32)0x1u) {
                                    m265 = m254;
                                    m266 = m255;
                                    m267 = m256;
                                    m269 = m257;
                                    m268 = 0.0f;
                                    goto tail13;
                                }
                                u32 m263;
                                u64 m261;
                                f32 l24 = m254;
                                u64 l25 = m257;
                                u64 l26 = 0x0;
                                u64 l27 = 0x0;
                                for (;;) {
                                    u64 v81 = At<u64>((void*)v75, 0x30);
                                    u64 t45 = (u64)((u8*)v81) + (l27 << 3);
                                    u64 v82 = At<u64>((void*)t45, 0x0);
                                    u64 v83 = At<u64>((void*)v82, 0x0);
                                    u64 v84 = At<u64>((void*)v83, 0x0);
                                    u64 v85 = At<u64>((void*)v84, 0x50);
                                    u64 r13 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v85)(v83, 0x1, l24, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                    u64 v86 = (u64)(s32)At<u32>((void*)v75, 0x28);
                                    u32 t46 = (u32)((u32)r13 + (u32)l26);
                                    if ((s64)(u64)((u64)l27 + 0x1) < (s64)v86) {
                                        f32 nl24 = 0.0f;
                                        u64 nl25 = r13;
                                        u64 nl26 = (u64)t46;
                                        u64 nl27 = (u64)((u64)l27 + 0x1);
                                        l24 = nl24;
                                        l25 = nl25;
                                        l26 = nl26;
                                        l27 = nl27;
                                        continue;
                                    } else {
                                        m263 = t46;
                                        m261 = r13;
                                        break;
                                    }
                                }
                                m281 = m263;
                                m275 = 0.0f;
                                m276 = 0.0f;
                                m277 = 0.0f;
                                m279 = m261;
                                m278 = 0.0f;
                                goto tail15;
                            }
                            tail13:;
                            {
                                m281 = 0x0;
                                m275 = m265;
                                m276 = m266;
                                m277 = m267;
                                m279 = m269;
                                m278 = m268;
                            }
                            tail15:;
                            u32 v87 = At<u32>(frame, 0x3C);
                            u32 t47 = (u32)(m281 + v87);
                            m296 = t47;
                            m287 = m275;
                            m288 = m276;
                            m289 = m277;
                            m291 = m279;
                            m290 = m278;
                            goto tail12;
                        }
                        {
                            u64 v88 = At<u64>((void*)v56, 0x150);
                            if (!(v88 == 0)) {
                                goto tail16;
                            }
                            {
                                if (v74 == 0x5u) {
                                    goto tail16;
                                }
                                u64 v89 = At<u64>((void*)v56, 0x158);
                                if (!(v89 == 0)) {
                                    goto tail16;
                                }
                                goto tail18;
                            }
                            tail16:;
                            {
                                u32 v90 = At<u32>(frame, 0x3C);
                                u32 t48 = (u32)(v90 + 0x1u);
                                m296 = t48;
                                m287 = m239;
                                m288 = m240;
                                m289 = m241;
                                m291 = m243;
                                m290 = m242;
                                goto tail12;
                            }
                            tail18:;
                            m298 = m239;
                            m299 = m240;
                            m300 = m241;
                            m302 = m243;
                            m301 = m242;
                            goto tail19;
                        }
                        tail12:;
                        {
                            At<u32>(frame, 0x3C) = m296;
                            m298 = m287;
                            m299 = m288;
                            m300 = m289;
                            m302 = m291;
                            m301 = m290;
                        }
                        tail19:;
                        m309 = m298;
                        m310 = m299;
                        m311 = m300;
                        m313 = m302;
                        m312 = m301;
                    }
                    m320 = m309;
                    m321 = m310;
                    m322 = m311;
                    m324 = m313;
                    m323 = m312;
                }
                u64 t49 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l17 * (u64)(u64)(u32)0x18u);
                u32 v91 = (u32)At<u16>((void*)t49, 0xA2);
                if (v91 != 0xFFFFu) {
                    f32 nl13 = m320;
                    f32 nl14 = m321;
                    f32 nl15 = m322;
                    u64 nl16 = m324;
                    u64 nl17 = (u64)v91;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m332 = m321;
                    m333 = m322;
                    m335 = m324;
                    m331 = m320;
                    m334 = m323;
                    break;
                }
            }
            m343 = m332;
            m344 = m333;
            m347 = v55;
            m348 = m335;
            m342 = m331;
            m345 = 0.0f;
            m346 = m334;
        } else {
            At<u32>(frame, 0x3C) = 0x0;
            m343 = m187;
            m344 = m188;
            m347 = 0.0f;
            m348 = m190;
            m342 = m186;
            m345 = m189;
            m346 = 0.0f;
        }
        u64 v92 = At<u64>(frame, 0x48);
        u64 v93 = At<u64>((void*)v92, 0x90);
        f32 m364;
        if (v93 == 0) {
            At<u32>(frame, 0x2C) = 0x0;
            m364 = m342;
        } else {
            u64 v94 = At<u64>(a1, 0x10);
            u64 v95 = At<u64>((void*)v94, 0x8);
            u64 t50 = (u64)((u8*)v95) + 0x7F5D0ull;
            u64 v96 = At<u64>((void*)t50, 0x0);
            f32 v97 = At<f32>((void*)v96, 0x130);
            u32 t51 = (u32)((v97 > 0.0f) ? 1 : 0);
            At<u32>(frame, 0x2C) = t51;
            m364 = v97;
        }
        u32 v98 = (u32)self->mUnk04;
        u64 m792;
        f32 m780;
        f32 m781;
        f32 m788;
        f32 m789;
        f32 m790;
        if (v98 != 0xFFFFu) {
            v4f t52 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<u32>(frame, 0x28) = 0x0;
            At<void*>(frame, 0x40) = (u8*)a1 + 0x570160;
            At<void*>(frame, 0x30) = (frame + 0x5C);
            u64 v99 = (u64)Got_7101822E08;
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 1);
            f64 v100 = At<f64>(G_71013BF2E0, 0);
            f32 v101 = At<f32>(G_71013BEA10, 0);
            At<f64>(frame, 0x8) = v100;
            f32 v102 = At<f32>(G_71013BE4D4, 0);
            f32 v103 = At<f32>(G_71013BEF24, 0);
            f32 v104 = At<f32>(G_71013BEE04, 0);
            f32 v105 = At<f32>(G_71013BE478, 0);
            At<f32>(frame, 0x24) = v102;
            u64 m768;
            f32 m761;
            f32 m762;
            f32 m765;
            f32 m766;
            f32 l28 = v102;
            f32 l29 = m343;
            f32 l30 = 0.0f;
            f32 l31 = m344;
            f32 l32 = m347;
            u64 l33 = m348;
            u64 l34 = 0xFFFF;
            u64 l35 = (u64)v98;
            for (;;) {
                u64 t53 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l35 * (u64)(u64)(u32)0x18u);
                u64 v106 = At<u64>((void*)t53, 0x90);
                u32 v107 = At<u32>((void*)v106, 0x190);
                u32 m373;
                if (!((u32)(v107 + 0x1u) != 0)) {
                    goto tail20;
                }
                {
                    u64 t54 = (u64)((u64)v107 & 0x7Full);
                    u64 t55 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t54 * (u64)(u64)(u32)0x3B8u);
                    u32 v108 = At<u32>((void*)t55, 0x8);
                    if (v108 != v107) {
                        goto tail20;
                    }
                    m373 = 0x1;
                    goto tail21;
                }
                tail20:;
                {
                    u32 v109 = At<u32>((void*)v106, 0x198);
                    u32 t56 = (u32)((v109 != 0x0u) ? 1 : 0);
                    m373 = t56;
                }
                tail21:;
                u64 v110 = At<u64>((void*)v106, 0x138);
                u64 m374;
                if (v110 == 0) {
                    m374 = v110;
                } else {
                    u32 v111 = (u32)At<u16>((void*)v110, 0x54);
                    u32 t57 = (u32)(((u32)(v111 & 0x2u) == 0) ? 1 : 0);
                    m374 = (u64)t57;
                }
                u32 v112 = At<u32>((void*)v106, 0x8);
                u32 m377;
                f32 m375;
                f32 m376;
                if (v112 == 0x5u) {
                    f32 v113 = At<f32>((void*)v106, 0x11C);
                    f32 v114 = At<f32>((void*)v106, 0x120);
                    u32 t58 = (u32)((v113 >= v114) ? 1 : 0);
                    m377 = t58;
                    m375 = v113;
                    m376 = v114;
                } else {
                    m377 = 0x1;
                    m375 = l28;
                    m376 = l29;
                }
                u32 t59 = (u32)(m373 | (u32)m374);
                u32 m380;
                if (t59 == 0x1u) {
                    goto tail22;
                }
                {
                    u32 v115 = At<u32>((void*)v106, 0x390);
                    if (v115 != 0) {
                        goto tail22;
                    }
                    if (!(((m377 >> 0) & 1) != 0)) {
                        goto tail22;
                    }
                    m380 = 0x1;
                    goto tail24;
                }
                tail22:;
                {
                    u32 v116 = At<u32>((void*)v106, 0xC);
                    u32 m379;
                    if (v116 != 0x2u) {
                        m379 = 0x0;
                    } else {
                        u32 v117 = (u32)At<u16>((void*)v106, 0x128);
                        u32 t60 = (u32)((v117 >> 3) & 0x1);
                        m379 = t60;
                    }
                    m380 = m379;
                }
                tail24:;
                u32 v118 = At<u32>(frame, 0x54);
                u64 m758;
                f32 m745;
                f32 m748;
                u64 m749;
                f32 m742;
                f32 m743;
                f32 m746;
                f32 m747;
                if (((v118 >> 0) & 1) != 0) {
                    goto tail25;
                }
                {
                    u32 v119 = (u32)At<u16>((void*)v106, 0x128);
                    u32 t61 = (u32)(((u32)(v119 & 0x1000u) != 0) ? m380 : 0x0u + 1);
                    if (!(((t61 >> 0) & 1) != 0)) {
                        goto tail25;
                    }
                    m758 = l34;
                    m745 = l30;
                    m748 = l32;
                    m749 = l33;
                    m742 = m375;
                    m743 = m376;
                    m746 = l31;
                    m747 = 0.0f;
                    goto tail26;
                }
                tail25:;
                {
                    f32 m597;
                    f32 m598;
                    f32 m599;
                    f32 m600;
                    u64 m739;
                    f32 m726;
                    f32 m729;
                    u64 m730;
                    f32 m723;
                    f32 m724;
                    f32 m727;
                    f32 m728;
                    if (((m380 >> 0) & 1) != 0) {
                        m597 = m375;
                        m598 = m376;
                        m599 = l31;
                        m600 = 0.0f;
                        goto tail27;
                    }
                    {
                        u64 v120 = At<u64>(frame, 0x48);
                        u64 v121 = At<u64>((void*)v120, 0x0);
                        u64 t62 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l35 * (u64)(u64)(u32)0x18u);
                        u64 t63 = (u64)(t62 + 0x9Cull);
                        u64 v122 = At<u64>((void*)v121, 0x30);
                        u64 v123 = At<u64>((void*)v121, 0x38);
                        u64 m437;
                        u32 m443;
                        if (v122 == v123) {
                            goto tail28;
                        }
                        {
                            u32 v124 = At<u32>((void*)t63, 0x0);
                            u64 m384;
                            u32 m388;
                            u64 l36 = v122;
                            for (;;) {
                                u64 v125 = At<u64>((void*)l36, 0x10);
                                u32 v126 = At<u32>((void*)v125, 0xC);
                                if (v126 == v124) {
                                    u64 v127 = At<u64>((void*)l36, 0x18);
                                    __atomic_add_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v128 = At<u32>((void*)v125, 0x3DB4);
                                    u32 t68 = (u32)(v128 & 0xFFFFFFFCu);
                                    u32 t69 = (u32)((t68 == 0x4u) ? 1 : 0);
                                    m384 = v127;
                                    m388 = t69;
                                    break;
                                } else {
                                    u64 v129 = At<u64>((void*)l36, 0x8);
                                    if (v129 != v123) {
                                        l36 = v129;
                                        continue;
                                    } else {
                                        goto tail28;
                                    }
                                }
                            }
                            m437 = m384;
                            m443 = m388;
                            goto tail29;
                        }
                        tail28:;
                        {
                            u64 v130 = At<u64>((void*)v121, 0x570);
                            u64 v131 = At<u64>((void*)v121, 0x568);
                            u64 m428;
                            u32 m434;
                            if (v131 == v130) {
                                goto tail30;
                            }
                            {
                                u32 v132 = At<u32>((void*)t63, 0x0);
                                u64 m397;
                                u32 m401;
                                u64 l37 = v131;
                                for (;;) {
                                    u64 v133 = At<u64>((void*)l37, 0x10);
                                    u32 v134 = At<u32>((void*)v133, 0xC);
                                    if (v134 == v132) {
                                        u64 v135 = At<u64>((void*)l37, 0x18);
                                        __atomic_add_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 v136 = At<u32>((void*)v133, 0x3DB4);
                                        u32 t74 = (u32)(v136 & 0xFFFFFFFCu);
                                        u32 t75 = (u32)((t74 == 0x4u) ? 1 : 0);
                                        m397 = v135;
                                        m401 = t75;
                                        break;
                                    } else {
                                        u64 v137 = At<u64>((void*)l37, 0x8);
                                        if (v137 != v130) {
                                            l37 = v137;
                                            continue;
                                        } else {
                                            goto tail30;
                                        }
                                    }
                                }
                                m428 = m397;
                                m434 = m401;
                                goto tail31;
                            }
                            tail30:;
                            {
                                u64 v138 = At<u64>((void*)v121, 0xAA8);
                                u64 v139 = At<u64>((void*)v121, 0xAA0);
                                u64 m422;
                                u32 m425;
                                if (v139 == v138) {
                                    goto tail32;
                                }
                                {
                                    u32 v140 = At<u32>((void*)t63, 0x0);
                                    u64 m410;
                                    u32 m413;
                                    u64 l38 = v139;
                                    for (;;) {
                                        u64 v141 = At<u64>((void*)l38, 0x10);
                                        u32 v142 = At<u32>((void*)v141, 0xC);
                                        if (v142 == v140) {
                                            u64 v143 = At<u64>((void*)l38, 0x18);
                                            __atomic_add_fetch((u32*)((u8*)v143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u32 v144 = At<u32>((void*)v141, 0x3DB4);
                                            u32 t80 = (u32)(v144 & 0xFFFFFFFCu);
                                            u32 t81 = (u32)((t80 == 0x4u) ? 1 : 0);
                                            m410 = v143;
                                            m413 = t81;
                                            break;
                                        } else {
                                            u64 v145 = At<u64>((void*)l38, 0x8);
                                            if (v145 != v138) {
                                                l38 = v145;
                                                continue;
                                            } else {
                                                goto tail32;
                                            }
                                        }
                                    }
                                    m422 = m410;
                                    m425 = m413;
                                    goto tail33;
                                }
                                tail32:;
                                {
                                    u64 l39 = l33;
                                    for (;;) {
                                        u32 t82 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t83 = (u32)(t82 + 0x1u);
                                        u32 t84 = t82;
                                        u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t85 != 0) {
                                            l39 = v99;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m422 = v99;
                                    m425 = 0x1;
                                }
                                tail33:;
                                m428 = m422;
                                m434 = m425;
                            }
                            tail31:;
                            m437 = m428;
                            m443 = m434;
                        }
                        tail29:;
                        u32 m447;
                        u32 t87 = __atomic_sub_fetch((u32*)((u8*)m437 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m447 = t87;
                        u64 m594;
                        f32 m584;
                        f32 m587;
                        u64 m588;
                        f32 m581;
                        f32 m582;
                        f32 m585;
                        f32 m586;
                        if ((s32)m447 <= (s32)0x0u) {
                            u64 v146 = At<u64>((void*)m437, 0x0);
                            u64 v147 = At<u64>((void*)v146, 0x8);
                            Floats4f r14 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32))v147)(m437, m375, m376, l31, JUNK_S(3), JUNK_S(4));
                            if (m443 != 0) {
                                m597 = r14.f0;
                                m598 = r14.f1;
                                m599 = r14.f2;
                                m600 = r14.f3;
                                goto tail27;
                            } else {
                                goto tail34;
                            }
                        } else {
                            if (m443 == 0) {
                                goto tail34;
                            } else {
                                m597 = m375;
                                m598 = m376;
                                m599 = l31;
                                m600 = 0.0f;
                                goto tail27;
                            }
                        }
                        tail34:;
                        {
                            u64 t90 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l35 * (u64)(u64)(u32)0x18u);
                            u32 v148 = At<u32>((void*)t90, 0x98);
                            u32 m479;
                            if ((u32)(v148 + 0x1u) == 0) {
                                goto tail36;
                            }
                            {
                                u64 v149 = At<u64>(frame, 0x40);
                                u64 t91 = (u64)((u64)v148 & 0x1FFFFull);
                                u64 t93 = (u64)&((Elem10*)((u8*)v149))[t91];
                                u64 v150 = At<u64>((void*)t93, 0x0);
                                if (v150 == 0) {
                                    goto tail36;
                                }
                                u32 v151 = At<u32>((void*)v150, 0x18);
                                if (v151 != v148) {
                                    goto tail36;
                                }
                                u32 v152 = (u32)At<u8>((void*)v150, 0x1C);
                                u32 t94 = (u32)(v152 & 0x6u);
                                if (t94 != 0x2u) {
                                    goto tail36;
                                }
                                u64 v153 = At<u64>((void*)v150, 0x0);
                                u64 v154 = At<u64>((void*)v153, 0x10);
                                u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v154)(v150, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                if ((u32)r15 != 0xA6EED34Fu) {
                                    goto tail36;
                                }
                                u64 v155 = At<u64>((void*)v150, 0x30);
                                u32 v156 = (u32)At<u8>((void*)v155, 0x2BA);
                                u32 t95 = (u32)((v156 == 0x0u) ? 1 : 0);
                                m479 = t95;
                                goto tail38;
                            }
                            tail36:;
                            {
                                m479 = 0x1;
                            }
                            tail38:;
                            u32 v157 = At<u32>(frame, 0x2C);
                            u32 t96 = (u32)(v157 & m479);
                            f32 m507;
                            f32 m510;
                            f32 m511;
                            f32 m509;
                            f32 m512;
                            if (t96 != 0x1u) {
                                m507 = 0.0f;
                                m510 = 0.0f;
                                m511 = 0.0f;
                                m509 = l30;
                                m512 = l32;
                            } else {
                                u32 v158 = At<u32>(frame, 0x28);
                                f32 m492;
                                f32 m489;
                                f32 m487;
                                f32 m490;
                                f32 m491;
                                if (v158 != 0) {
                                    m492 = l32;
                                    m489 = l30;
                                    m487 = 0.0f;
                                    m490 = 0.0f;
                                    m491 = 0.0f;
                                } else {
                                    u64 v159 = At<u64>(a1, 0x10);
                                    u64 v160 = At<u64>((void*)v159, 0x8);
                                    u64 t97 = (u64)((u8*)v160) + 0x7F5D0ull;
                                    u64 v161 = At<u64>((void*)t97, 0x0);
                                    f32 v162 = At<f32>((void*)v161, 0x130);
                                    f32 m481;
                                    if (v162 <= 0.0f) {
                                        m481 = 55.0f;
                                    } else {
                                        m481 = v162;
                                    }
                                    f32 v163 = At<f32>((void*)v161, 0xAC);
                                    f32 t98 = v163 * v163;
                                    f32 v164 = At<f32>((void*)v161, 0xBC);
                                    f32 v165 = At<f32>((void*)v161, 0xCC);
                                    f32 t99 = __builtin_elementwise_fma(v164, v164, t98);
                                    f32 t100 = __builtin_elementwise_fma(v165, v165, t99);
                                    f32 m483;
                                    if (!(t100 > 0.0f)) {
                                        m483 = 0.0f;
                                    } else {
                                        u64 v166 = At<u64>(frame, 0x10);
                                        u64 v167 = At<u64>(frame, 0x18);
                                        f64 v168 = At<f64>(frame, 0x8);
                                        v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v166), vcreate_u64(v167))), 0);
                                        v4f t102 = vcombine_f32(vget_low_f32(vmaxq_f32(t101, vreinterpretq_f32_f64(vsetq_lane_f64(v168, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t103 = vcombine_f32(vrsqrte_f32(vget_low_f32(t102)), vdup_n_f32(0));
                                        v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                                        v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                                        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                                        v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
                                        v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t107)), vdup_n_f32(0));
                                        v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                                        f32 t110 = t100 * vgetq_lane_f32(t109, 0);
                                        m483 = t110;
                                    }
                                    f32 t111 = v101 - m483;
                                    u64 v169 = At<u64>(frame, 0x48);
                                    u64 v170 = At<u64>((void*)v169, 0x38);
                                    f32 t112 = (t111 >= 0.0f) ? v101 : m483;
                                    f32 r16 = Fn_710022F59C(v170, a1, m483, t111);
                                    f32 v171 = At<f32>(frame, 0x24);
                                    f32 t113 = r16 * v171;
                                    f32 t114 = t113 / 45.0f;
                                    f32 t115 = m481 * v103;
                                    f32 t116 = t115 * v104;
                                    f32 t117 = __builtin_bit_cast(f32, (u32)(t116 != t116 ? 0 : t116 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t116 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t116));
                                    f32 t118 = (f32)__builtin_bit_cast(s32, t117);
                                    f32 t119 = __builtin_elementwise_fma(-(t118), v105, t115);
                                    f32 t120 = t119 + v105;
                                    f32 t121 = (t119 < 0.0f) ? t120 : t119;
                                    Floats4f r17 = Fn_tanf(t121);
                                    f32 t122 = t112 * r17.f0;
                                    f32 v172 = At<f32>(G_71019D0380, 0);
                                    At<u32>(frame, 0x28) = 0x1;
                                    f32 t123 = t122 * t114;
                                    f32 t124 = v172 * t123;
                                    m492 = t124;
                                    m489 = t123;
                                    m487 = t122;
                                    m490 = r17.f2;
                                    m491 = r17.f3;
                                }
                                u64 v173 = At<u64>((void*)v106, 0x138);
                                f32 m503;
                                f32 m504;
                                if (v173 == 0) {
                                    m503 = m487;
                                    m504 = m490;
                                } else {
                                    f32 t125 = m492 + -0.0009765625f;
                                    f32 t126 = m489 + -0.0009765625f;
                                    At<u32>((void*)v173, 0xA8) = 0x3F800000;
                                    f32 t127 = (t125 >= 0.0f) ? m492 : 0.0009765625f;
                                    f32 t128 = (t126 >= 0.0f) ? m489 : 0.0009765625f;
                                    At<f32>((void*)v173, 0xA0) = t127;
                                    At<f32>((void*)v173, 0xA4) = t128;
                                    m503 = 0.0009765625f;
                                    m504 = t127;
                                }
                                m507 = m503;
                                m510 = m504;
                                m511 = m491;
                                m509 = m489;
                                m512 = m492;
                            }
                            Floats4f r18 = Fn_Init350174(v106, a1, 0x1, f0, m507, m510, m511);
                            u64 xj18_0 = JUNK_X(0);
                            u32 v174 = At<u32>((void*)v106, 0xC);
                            u32 v175 = (u32)At<u8>((void*)v106, 0x378);
                            u32 m566;
                            u64 m565;
                            u64 m578;
                            u64 m559;
                            u64 m572;
                            f32 m555;
                            f32 m568;
                            f32 m556;
                            f32 m569;
                            f32 m557;
                            f32 m570;
                            f32 m558;
                            f32 m571;
                            if (v174 != 0x2u) {
                                if (!(v175 == 0)) {
                                    u32 v176 = (u32)At<u16>((void*)v106, 0x128);
                                    if (!(((v176 >> 2) & 1) != 0)) {
                                        u64 v177 = At<u64>(frame, 0x48);
                                        u64 v178 = At<u64>((void*)v177, 0x8);
                                        u64 v179 = At<u64>((void*)v178, 0x798);
                                        u64 m529;
                                        u64 m526;
                                        f32 m522;
                                        f32 m523;
                                        f32 m524;
                                        f32 m525;
                                        if (v179 == 0) {
                                            new ((frame + 0x58)) Result(Fn_71006E12F0(0x0, r18.f0, r18.f1, r18.f2, r18.f3, 0.0f));
                                            Fn_71006E1344((u8*)v178 + 0x798, (frame + 0x58));
                                            Floats4f r21 = Fn_710099DD24((frame + 0x58));
                                            u64 xj21_0 = JUNK_X(0);
                                            u64 v180 = At<u64>((void*)v178, 0x798);
                                            m529 = v180;
                                            m526 = xj21_0;
                                            m522 = r21.f0;
                                            m523 = r21.f1;
                                            m524 = r21.f2;
                                            m525 = r21.f3;
                                        } else {
                                            m529 = v179;
                                            m526 = xj18_0;
                                            m522 = r18.f0;
                                            m523 = r18.f1;
                                            m524 = r18.f2;
                                            m525 = r18.f3;
                                        }
                                        u64 v181 = At<u64>((void*)m529, 0x8);
                                        At<u64>((void*)v106, 0x370) = 0x0;
                                        At<u64>((void*)v106, 0x368) = v181;
                                        if (!(v181 == 0)) {
                                            At<void*>((void*)v181, 0x50) = (u8*)v106 + 0x320;
                                        }
                                        u64 v182 = At<u64>((void*)m529, 0x10);
                                        At<void*>((void*)m529, 0x10) = (u8*)v182 + 0x1;
                                        u64 v183 = At<u64>((void*)m529, 0x0);
                                        if (v183 == 0) {
                                            At<void*>((void*)m529, 0x0) = (u8*)v106 + 0x320;
                                        }
                                        u64 v184 = At<u64>((void*)m529, 0x8);
                                        if (!(v184 != v181)) {
                                            At<void*>((void*)m529, 0x8) = (u8*)v106 + 0x320;
                                        }
                                        u32 v185 = (u32)At<u16>((void*)v106, 0x128);
                                        u32 t129 = (u32)(v185 | 0x4u);
                                        m566 = t129;
                                        m565 = 0xFFFF;
                                        m559 = m526;
                                        m555 = m522;
                                        m556 = m523;
                                        m557 = m524;
                                        m558 = m525;
                                        goto tail39;
                                    }
                                }
                            } else {
                                if (!(v175 == 0)) {
                                    u32 v186 = (u32)At<u16>((void*)v106, 0x128);
                                    if (!(((v186 >> 2) & 1) == 0)) {
                                        u64 v187 = At<u64>(frame, 0x48);
                                        u64 v188 = At<u64>((void*)v187, 0x8);
                                        u64 v189 = At<u64>((void*)v188, 0x798);
                                        u64 m539;
                                        u64 m536;
                                        f32 m532;
                                        f32 m533;
                                        f32 m534;
                                        f32 m535;
                                        if (v189 == 0) {
                                            new ((frame + 0x58)) Result(Fn_71006E12F0(0x0, r18.f0, r18.f1, r18.f2, r18.f3, 0.0f));
                                            Fn_71006E1344((u8*)v188 + 0x798, (frame + 0x58));
                                            Floats4f r24 = Fn_710099DD24((frame + 0x58));
                                            u64 xj24_0 = JUNK_X(0);
                                            u64 v190 = At<u64>((void*)v188, 0x798);
                                            m539 = v190;
                                            m536 = xj24_0;
                                            m532 = r24.f0;
                                            m533 = r24.f1;
                                            m534 = r24.f2;
                                            m535 = r24.f3;
                                        } else {
                                            m539 = v189;
                                            m536 = xj18_0;
                                            m532 = r18.f0;
                                            m533 = r18.f1;
                                            m534 = r18.f2;
                                            m535 = r18.f3;
                                        }
                                        u64 v191 = At<u64>((void*)m539, 0x0);
                                        u64 v192 = At<u64>((void*)m539, 0x8);
                                        u64 m550;
                                        if (v191 == (u64)((u64)v106 + 0x320)) {
                                            goto tail40;
                                        }
                                        {
                                            if (!(v192 != (u64)((u64)v106 + 0x320))) {
                                                goto tail40;
                                            }
                                            u64 v193 = At<u64>((void*)v106, 0x368);
                                            u64 v194 = At<u64>((void*)v106, 0x370);
                                            u64 t130 = (u64)(v193 | v194);
                                            if (!(t130 == 0)) {
                                                goto tail40;
                                            }
                                            m550 = l34;
                                            goto tail42;
                                        }
                                        tail40:;
                                        {
                                            if (v191 == (u64)((u64)v106 + 0x320)) {
                                                u64 v195 = At<u64>((void*)v106, 0x370);
                                                At<u64>((void*)m539, 0x0) = v195;
                                            }
                                            if (!(v192 != (u64)((u64)v106 + 0x320))) {
                                                u64 v196 = At<u64>((void*)v106, 0x368);
                                                At<u64>((void*)m539, 0x8) = v196;
                                            }
                                            u64 v197 = At<u64>((void*)m539, 0x10);
                                            At<void*>((void*)m539, 0x10) = (u8*)v197 - 0x1;
                                            u64 v198 = At<u64>((void*)v106, 0x368);
                                            if (!(v198 == 0)) {
                                                u64 v199 = At<u64>((void*)v106, 0x370);
                                                At<u64>((void*)v198, 0x50) = v199;
                                            }
                                            u64 v200 = At<u64>((void*)v106, 0x370);
                                            if (v200 != 0) {
                                                u64 v201 = At<u64>((void*)v106, 0x368);
                                                At<u64>((void*)v200, 0x48) = v201;
                                            }
                                            At<u64>((void*)v106, 0x368) = 0x0;
                                            At<u64>((void*)v106, 0x370) = 0x0;
                                            m550 = 0xFFFF;
                                        }
                                        tail42:;
                                        u32 v202 = (u32)At<u16>((void*)v106, 0x128);
                                        u32 t131 = (u32)(v202 & 0xFFFFFFFBu);
                                        m566 = t131;
                                        m565 = m550;
                                        m559 = m536;
                                        m555 = m532;
                                        m556 = m533;
                                        m557 = m534;
                                        m558 = m535;
                                        goto tail39;
                                    }
                                }
                            }
                            m578 = l34;
                            m572 = xj18_0;
                            m568 = r18.f0;
                            m569 = r18.f1;
                            m570 = r18.f2;
                            m571 = r18.f3;
                            goto tail43;
                            tail39:;
                            {
                                At<u16>((void*)v106, 0x128) = (u16)m566;
                                m578 = m565;
                                m572 = m559;
                                m568 = m555;
                                m569 = m556;
                                m570 = m557;
                                m571 = m558;
                            }
                            tail43:;
                            m594 = m578;
                            m584 = m509;
                            m587 = m512;
                            m588 = m572;
                            m581 = m568;
                            m582 = m569;
                            m585 = m570;
                            m586 = m571;
                        }
                        m739 = m594;
                        m726 = m584;
                        m729 = m587;
                        m730 = m588;
                        m723 = m581;
                        m724 = m582;
                        m727 = m585;
                        m728 = m586;
                        goto tail44;
                    }
                    tail27:;
                    {
                        u64 t132 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l35 * (u64)(u64)(u32)0x18u);
                        u32 v203 = At<u32>((void*)t132, 0x98);
                        f32 m706;
                        f32 m707;
                        f32 m708;
                        f32 m709;
                        u64 m720;
                        if ((u32)(v203 + 0x1u) == 0) {
                            m706 = m597;
                            m707 = m598;
                            m708 = m599;
                            m709 = m600;
                            m720 = l34;
                        } else {
                            u64 v204 = At<u64>(frame, 0x40);
                            u64 t133 = (u64)((u64)v203 & 0x1FFFFull);
                            u64 t135 = (u64)&((Elem10*)((u8*)v204))[t133];
                            u64 v205 = At<u64>((void*)t135, 0x0);
                            f32 m690;
                            f32 m691;
                            f32 m692;
                            f32 m693;
                            u64 m703;
                            if (v205 == 0) {
                                m690 = m597;
                                m691 = m598;
                                m692 = m599;
                                m693 = m600;
                                m703 = l34;
                            } else {
                                u32 v206 = At<u32>((void*)v205, 0x18);
                                f32 m674;
                                f32 m675;
                                f32 m676;
                                f32 m677;
                                u64 m687;
                                if (v206 != v203) {
                                    m674 = m597;
                                    m675 = m598;
                                    m676 = m599;
                                    m677 = m600;
                                    m687 = l34;
                                } else {
                                    u32 v207 = (u32)At<u8>((void*)v205, 0x1C);
                                    u32 t136 = (u32)(v207 & 0x6u);
                                    f32 m658;
                                    f32 m659;
                                    f32 m660;
                                    f32 m661;
                                    u64 m671;
                                    if (t136 != 0x2u) {
                                        m658 = m597;
                                        m659 = m598;
                                        m660 = m599;
                                        m661 = m600;
                                        m671 = l34;
                                    } else {
                                        u64 v208 = At<u64>((void*)v205, 0x0);
                                        u64 v209 = At<u64>((void*)v208, 0x10);
                                        u64 r25 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v209)(v205, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                        u64 m655;
                                        if ((u32)r25 != 0xA6EED34Fu) {
                                            m655 = l34;
                                        } else {
                                            u64 v210 = At<u64>((void*)v205, 0x20);
                                            u32 v211 = At<u32>(G_71013D0958, 0);
                                            u32 v212 = At<u32>((void*)v205, 0x18);
                                            At<u32>(frame, 0x58) = v212;
                                            u64 v213 = At<u64>((void*)v210, 0x38);
                                            u64 v214 = At<u64>(frame, 0x30);
                                            At<u8>(frame, 0x8C) = 0x1;
                                            Floats3f r26 = ((Floats3f (*)(u64, u64, u64))Fn_memcpy)(v214, v213, 0x30);
                                            At<u64>(frame, 0x98) = 0x0;
                                            At<u64>(frame, 0xA0) = v99;
                                            __atomic_add_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v215 = At<u64>((void*)v205, 0x10);
                                            u64 v216 = (u64)(s32)At<u32>((void*)v215, 0x30);
                                            if (!((u32)v216 == 0)) {
                                                u64 v217 = At<u64>((void*)v215, 0x38);
                                                u64 t141 = (u64)(v216 << 6);
                                                f32 l40 = r26.f0;
                                                f32 l41 = r26.f1;
                                                f32 l42 = r26.f2;
                                                u64 l43 = v217;
                                                u64 l44 = t141;
                                                for (;;) {
                                                    u32 v218 = At<u32>((void*)l43, 0x0);
                                                    if (!(v218 != v211)) {
                                                        Fn_FireConnection(v205, a1, l43, (frame + 0x98), (frame + 0x58), l40, l41, l42);
                                                    }
                                                    u64 t142 = (u64)(l44 - 0x40ull);
                                                    if (l44 != 0x40ull) {
                                                        u64 nl43 = (u64)((u64)l43 + 0x40);
                                                        u64 nl44 = t142;
                                                        l43 = nl43;
                                                        l44 = nl44;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v219 = At<u64>(frame, 0xA0);
                                            u32 m640;
                                            u32 t144 = __atomic_sub_fetch((u32*)((u8*)v219 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m640 = t144;
                                            if ((s32)m640 <= (s32)0x0u) {
                                                u64 v220 = At<u64>(frame, 0xA0);
                                                u64 v221 = At<u64>((void*)v220, 0x0);
                                                u64 v222 = At<u64>((void*)v221, 0x8);
                                                ((void (*)(u64))v222)(v220);
                                            }
                                            At<u32>((void*)v205, 0x38) = 0xFFFFFFFF;
                                            m655 = 0xFFFF;
                                        }
                                        m658 = 0.0f;
                                        m659 = 0.0f;
                                        m660 = 0.0f;
                                        m661 = 0.0f;
                                        m671 = m655;
                                    }
                                    m674 = m658;
                                    m675 = m659;
                                    m676 = m660;
                                    m677 = m661;
                                    m687 = m671;
                                }
                                m690 = m674;
                                m691 = m675;
                                m692 = m676;
                                m693 = m677;
                                m703 = m687;
                            }
                            m706 = m690;
                            m707 = m691;
                            m708 = m692;
                            m709 = m693;
                            m720 = m703;
                        }
                        Floats4f r29 = Fn_710062BF78(self, a1, (u8*)t53 + 0x90, m706, m707, m708, m709);
                        u64 xj29_0 = JUNK_X(0);
                        m739 = m720;
                        m726 = l30;
                        m729 = l32;
                        m730 = xj29_0;
                        m723 = r29.f0;
                        m724 = r29.f1;
                        m727 = r29.f2;
                        m728 = r29.f3;
                    }
                    tail44:;
                    m758 = m739;
                    m745 = m726;
                    m748 = m729;
                    m749 = m730;
                    m742 = m723;
                    m743 = m724;
                    m746 = m727;
                    m747 = m728;
                }
                tail26:;
                u64 t147 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l35 * (u64)(u64)(u32)0x18u);
                u32 v223 = (u32)At<u16>((void*)t147, 0xA2);
                if (v223 != (u32)m758) {
                    f32 nl30 = m745;
                    f32 nl32 = m748;
                    u64 nl33 = m749;
                    u64 nl34 = m758;
                    u64 nl35 = (u64)v223;
                    l30 = nl30;
                    l32 = nl32;
                    l33 = nl33;
                    l34 = nl34;
                    l35 = nl35;
                    continue;
                } else {
                    m768 = m749;
                    m761 = m742;
                    m762 = m743;
                    m765 = m746;
                    m766 = m747;
                    break;
                }
            }
            m792 = m768;
            m780 = m761;
            m781 = m762;
            m788 = m765;
            m789 = m766;
            m790 = 0.0f;
        } else {
            m792 = m348;
            m780 = m364;
            m781 = m343;
            m788 = m344;
            m789 = m345;
            m790 = m346;
        }
        u32 v224 = At<u32>(frame, 0x3C);
        u32 v225 = (u32)self->mUnk4A8;
        u32 m863;
        f32 m854;
        f32 m869;
        if (v224 < 0x2u) {
            if (v225 != 0) {
                u64 v226 = At<u64>(frame, 0x48);
                u64 v227 = At<u64>((void*)v226, 0x8);
                u64 v228 = At<u64>((void*)v227, 0x798);
                u64 m823;
                f32 m813;
                if (v228 == 0) {
                    new ((frame + 0x58)) Result(Fn_71006E12F0(m792, m780, m781, m788, m789, m790));
                    Fn_71006E1344((u8*)v227 + 0x798, (frame + 0x58));
                    Fn_710099DD24((frame + 0x58));
                    u64 v229 = At<u64>((void*)v227, 0x798);
                    m823 = v229;
                    m813 = 0.0f;
                } else {
                    m823 = v228;
                    m813 = m790;
                }
                u64 v230 = self->mUnk4B0;
                u64 v231 = At<u64>((void*)m823, 0x0);
                u64 v232 = At<u64>((void*)m823, 0x8);
                if (v231 == v230) {
                    goto tail46;
                }
                {
                    if (!(v232 != v230)) {
                        goto tail46;
                    }
                    u64 v233 = At<u64>((void*)v230, 0x48);
                    u64 v234 = At<u64>((void*)v230, 0x50);
                    u64 t148 = (u64)(v233 | v234);
                    if (t148 != 0) {
                        goto tail46;
                    }
                    goto tail48;
                }
                tail46:;
                {
                    if (v231 == v230) {
                        u64 v235 = At<u64>((void*)v230, 0x50);
                        At<u64>((void*)m823, 0x0) = v235;
                    }
                    if (!(v232 != v230)) {
                        u64 v236 = At<u64>((void*)v230, 0x48);
                        At<u64>((void*)m823, 0x8) = v236;
                    }
                    u64 v237 = At<u64>((void*)m823, 0x10);
                    At<void*>((void*)m823, 0x10) = (u8*)v237 - 0x1;
                    u64 v238 = At<u64>((void*)v230, 0x48);
                    if (!(v238 == 0)) {
                        u64 v239 = At<u64>((void*)v230, 0x50);
                        At<u64>((void*)v238, 0x50) = v239;
                    }
                    u64 v240 = At<u64>((void*)v230, 0x50);
                    if (v240 != 0) {
                        u64 v241 = At<u64>((void*)v230, 0x48);
                        At<u64>((void*)v240, 0x48) = v241;
                    }
                    At<u64>((void*)v230, 0x48) = 0x0;
                    At<u64>((void*)v230, 0x50) = 0x0;
                }
                tail48:;
                m863 = 0x0;
                m854 = m813;
                goto tail45;
            }
        } else {
            if (!(v225 != 0)) {
                u64 v242 = At<u64>(frame, 0x48);
                u64 v243 = At<u64>((void*)v242, 0x8);
                u64 v244 = At<u64>((void*)v243, 0x798);
                u64 m848;
                f32 m839;
                if (v244 == 0) {
                    new ((frame + 0x58)) Result(Fn_71006E12F0(m792, m780, m781, m788, m789, m790));
                    Fn_71006E1344((u8*)v243 + 0x798, (frame + 0x58));
                    Fn_710099DD24((frame + 0x58));
                    u64 v245 = At<u64>((void*)v243, 0x798);
                    m848 = v245;
                    m839 = 0.0f;
                } else {
                    m848 = v244;
                    m839 = m790;
                }
                u64 v246 = self->mUnk4B0;
                u64 v247 = At<u64>((void*)m848, 0x8);
                At<u64>((void*)v246, 0x48) = v247;
                At<u64>((void*)v246, 0x50) = 0x0;
                if (!(v247 == 0)) {
                    At<u64>((void*)v247, 0x50) = v246;
                }
                u64 v248 = At<u64>((void*)m848, 0x10);
                At<void*>((void*)m848, 0x10) = (u8*)v248 + 0x1;
                u64 v249 = At<u64>((void*)m848, 0x0);
                if (v249 == 0) {
                    At<u64>((void*)m848, 0x0) = v246;
                }
                u64 v250 = At<u64>((void*)m848, 0x8);
                if (!(v250 != v247)) {
                    At<u64>((void*)m848, 0x8) = v246;
                }
                m863 = 0x1;
                m854 = m839;
                goto tail45;
            }
        }
        m869 = m790;
        goto tail49;
        tail45:;
        {
            self->mUnk4A8 = (u8)m863;
            m869 = m854;
        }
        tail49:;
        u64 v251 = At<u64>(frame, 0x48);
        u64 v252 = At<u64>((void*)v251, 0x10);
        u64 v253 = At<u64>((void*)v252, 0x0);
        u64 v254 = At<u64>((void*)v253, 0x90);
        u64 r36 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v254)(v252, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m869);
        u64 m884;
        if (r36 == 0) {
            m884 = r36;
        } else {
            u64 v255 = At<u64>(a1, 0x10);
            u64 v256 = At<u64>((void*)v255, 0x8);
            u64 t149 = (u64)((u8*)v256) + 0x7F5D0ull;
            u64 v257 = At<u64>((void*)t149, 0x0);
            u64 v258 = At<u64>((void*)r36, 0x0);
            u64 v259 = At<u64>((void*)v258, 0x60);
            u64 r37 = ((u64 (*)(u64, void*))v259)(r36, (u8*)v257 + 0xA0);
            m884 = r37;
        }
        m893 = m884;
    }
    tail1:;
    return m893;
}
