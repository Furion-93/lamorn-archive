// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7101874000[] __asm__("g_7101874000");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Floats4f Fn_7100393ADC(u64, void*) __asm__("Fn_7100393ADC");
u64 Fn_AcquireAsset(u64, u64, u64, u64, u64, u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_ReserveAssetRefs393F38(void*, u64) __asm__("_Z22ReserveAssetRefs393F38P17AssetRefVec393F38m");

struct Obj392560 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

u32 Fn_7100392560(Obj392560* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_7100392560");

// 0x7100392560
u32 Fn_7100392560(Obj392560* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    At<u32>(a5, 0x0) = 0x0;
    At<u32>(a3, 0x0) = 0x0;
    At<u32>(a4, 0x0) = 0x0;
    u32 v0 = self->mUnk08;
    u64 m71;
    u64 m70;
    u32 m218;
    if (v0 == 0x2u) {
        m71 = a1;
        m70 = (u64)(u64)self;
        goto tail0;
    }
    {
        u32 m61;
        if (v0 == 0x1u) {
            u32 v1 = self->mUnk20;
            u64 v2 = (u64)(s32)self->mUnk10;
            u64 m47;
            u64 m46;
            if ((u32)v2 == 0) {
                m47 = a1;
                m46 = (u64)(u64)self;
            } else {
                u64 m24;
                u64 m23;
                if (v1 == 0) {
                    At<void*>(loc8, 0x0) = (u8*)self + 0x20;
                    u64 r0 = Fn_ReserveAssetRefs393F38((u8*)self + 0x20, v2);
                    u64 v3 = (u64)(s32)self->mUnk10;
                    u64 m10;
                    if ((u32)v3 == 0) {
                        m10 = r0;
                    } else {
                        u64 v4 = self->mUnk18;
                        u64 t0 = (u64)(v3 + (v3 << 1));
                        u64 t1 = (u64)(t0 << 4);
                        u64 m4;
                        u64 l0 = v4;
                        u64 l1 = t1;
                        u64 l2 = (u64)(u64)a4;
                        u64 l3 = (u64)(u64)a5;
                        for (;;) {
                            u64 v5 = At<u64>(G_7101874E00, 0);
                            u64 v6 = At<u64>((void*)v5, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x20);
                            new ((loc10 + 0x0)) Result(((Result (*)(u64, u64, u64, u64, u64, u64))v7)(v5, l0, JUNK_X(2), JUNK_X(3), l2, l3));
                            u64 v8 = At<u64>(loc8, 0x0);
                            Floats4f r2 = Fn_7100393ADC(v8, (loc10 + 0x0));
                            u64 r3 = Fn_7100019F00((loc10 + 0x0), r2.f0, r2.f1, r2.f2, r2.f3);
                            u64 t2 = (u64)(l1 - 0x30ull);
                            if (l1 != 0x30ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x30);
                                u64 nl1 = t2;
                                u64 nl2 = (u64)(u64)a4;
                                u64 nl3 = (u64)(u64)a5;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m4 = r3;
                                break;
                            }
                        }
                        m10 = m4;
                    }
                    m24 = (u64)(u32)a1;
                    m23 = m10;
                } else {
                    m24 = a1;
                    m23 = (u64)(u64)self;
                }
                m47 = m24;
                m46 = m23;
            }
            self->mUnk08 = 0x2;
            m71 = m47;
            m70 = m46;
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u32 t3 = (u32)((v0 != 0x2u) ? 1 : 0);
            m61 = t3;
        }
        m218 = m61;
        goto tail3;
    }
    tail0:;
    {
        u32 v9 = self->mUnk20;
        u32 v10 = self->mUnk30;
        u64 m102;
        u64 m101;
        if ((s32)v10 >= (s32)v9) {
            m102 = 0x0;
            m101 = 0x0;
        } else {
            u64 v11 = self->mUnk28;
            u64 t4 = (u64)(s32)v10;
            u64 t5 = (u64)&((Stride<16>*)(v11))[t4];
            u64 t6 = (u64)(t5 + 0x8ull);
            u64 m96;
            u64 m95;
            u64 l4 = (u64)v10;
            u64 l5 = t6;
            u64 l6 = 0x0;
            u64 l7 = 0x0;
            for (;;) {
                u32 v12 = (u32)At<u8>((void*)l5, 0x0);
                if (v12 == 0) {
                    m96 = l7;
                    m95 = l6;
                    break;
                } else {
                    u64 v13 = At<u64>((void*)l5, -0x8);
                    u64 t7 = __atomic_load_n((u64*)((u8*)v13 + 0x38), __ATOMIC_ACQUIRE);
                    u64 m89;
                    u64 m90;
                    if (t7 == 0) {
                        goto tail4;
                    }
                    {
                        u64 t8 = __atomic_load_n((u64*)((u8*)v13 + 0x38), __ATOMIC_ACQUIRE);
                        u32 v14 = (u32)At<u8>((void*)t8, 0xA);
                        if (!(v14 == 0)) {
                            goto tail4;
                        }
                        u32 t9 = (u32)((u32)l7 + 0x1u);
                        m89 = l6;
                        m90 = (u64)t9;
                        goto tail5;
                    }
                    tail4:;
                    {
                        u32 v15 = self->mUnk30;
                        u64 m87;
                        if ((u32)l4 != v15) {
                            m87 = l6;
                        } else {
                            u32 t10 = (u32)(v15 + 0x1u);
                            u32 t11 = (u32)((u32)l6 + 0x1u);
                            self->mUnk30 = t10;
                            m87 = (u64)t11;
                        }
                        m89 = m87;
                        m90 = l7;
                    }
                    tail5:;
                    u32 t12 = (u32)((u32)l4 + 0x1u);
                    if (v9 == t12) {
                        m96 = m90;
                        m95 = m89;
                        break;
                    } else {
                        u64 nl4 = (u64)t12;
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        u64 nl6 = m89;
                        u64 nl7 = m90;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
            }
            m102 = m96;
            m101 = m95;
        }
        u32 v16 = At<u32>(a3, 0x0);
        u32 t13 = (u32)(v16 + (u32)m102);
        At<u32>(a3, 0x0) = t13;
        u32 v17 = self->mUnk20;
        u32 v18 = self->mUnk30;
        u32 t14 = (u32)(v17 - v18);
        u32 t15 = (u32)(t14 - t13);
        u32 v19 = At<u32>(a4, 0x0);
        u32 t16 = (u32)(t15 & ~ (u32)((s32)t15 >> 31));
        u32 t17 = (u32)(t16 + v19);
        At<u32>(a4, 0x0) = t17;
        u32 v20 = At<u32>(a5, 0x0);
        u32 t18 = (u32)(v20 + (u32)m101);
        u32 t19 = (u32)((u32)m71 - t18);
        At<u32>(a5, 0x0) = t18;
        u32 m190;
        if ((s32)t19 < (s32)0x1u) {
            m190 = 0x0;
        } else {
            u64 v21 = (u64)(s32)self->mUnk20;
            u64 v22 = (u64)(s32)self->mUnk30;
            u32 v23 = At<u32>(a3, 0x0);
            u64 m179;
            if ((s32)(u32)v22 >= (s32)(u32)v21) {
                m179 = (u64)v23;
            } else {
                u32 t20 = (u32)(t19 & ~ (u32)((s32)t19 >> 31));
                u64 m152;
                if ((s32)v23 >= (s32)t20) {
                    m152 = (u64)v23;
                } else {
                    u64 v24 = self->mUnk28;
                    u64 t21 = (u64)(v24 + (v22 << 4));
                    u64 m126;
                    u64 l8 = m70;
                    u64 l9 = (u64)((u64)v22 + 0x1);
                    u64 l10 = t21;
                    u64 l11 = (u64)v23;
                    for (;;) {
                        u32 v25 = (u32)At<u8>((void*)l10, 0x8);
                        u64 m116;
                        u64 m114;
                        if (v25 == 0) {
                            u64 v26 = At<u64>((void*)l10, 0x0);
                            u64 r4 = Fn_AcquireAsset(v26, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
                            u64 v27 = At<u64>((void*)l10, 0x0);
                            At<u8>((void*)l10, 0x8) = 0x1;
                            u64 t22 = __atomic_load_n((u64*)((u8*)v27 + 0x38), __ATOMIC_ACQUIRE);
                            u32 m108;
                            if (t22 == 0) {
                                goto tail6;
                            }
                            {
                                u64 v28 = At<u64>((void*)t22, 0x0);
                                u32 m103;
                                if (v28 == 0) {
                                    goto tail6;
                                } else {
                                    goto tail7;
                                }
                                tail7:;
                                {
                                    u32 v29 = At<u32>(a3, 0x0);
                                    m103 = v29;
                                }
                                m108 = m103;
                                goto tail9;
                            }
                            tail6:;
                            {
                                u64 v30 = At<u64>((void*)l10, 0x0);
                                u64 t23 = __atomic_load_n((u64*)((u8*)v30 + 0x38), __ATOMIC_ACQUIRE);
                                u32 m106;
                                if (t23 == 0) {
                                    u32 v31 = At<u32>(a3, 0x0);
                                    m106 = v31;
                                } else {
                                    u64 t24 = __atomic_load_n((u64*)((u8*)v30 + 0x38), __ATOMIC_ACQUIRE);
                                    u32 v32 = (u32)At<u8>((void*)t24, 0xA);
                                    u32 v33 = At<u32>(a3, 0x0);
                                    u32 m105;
                                    if (v32 != 0) {
                                        m105 = v33;
                                    } else {
                                        u32 t25 = (u32)(v33 + 0x1u);
                                        At<u32>(a3, 0x0) = t25;
                                        m105 = t25;
                                    }
                                    m106 = m105;
                                }
                                m108 = m106;
                            }
                            tail9:;
                            m116 = (u64)m108;
                            m114 = r4;
                        } else {
                            m116 = l11;
                            m114 = l8;
                        }
                        if ((s64)l9 >= (s64)v21) {
                            m126 = m116;
                            break;
                        } else {
                            if ((s32)(u32)m116 < (s32)t20) {
                                u64 nl8 = m114;
                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                u64 nl11 = m116;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m126 = m116;
                                break;
                            }
                        }
                    }
                    m152 = m126;
                }
                m179 = m152;
            }
            u32 m181;
            if ((u32)m179 == 0) {
                self->mUnk08 = 0x3;
                m181 = 0x3;
            } else {
                u32 v34 = self->mUnk08;
                m181 = v34;
            }
            u32 t26 = (u32)((m181 != 0x2u) ? 1 : 0);
            m190 = t26;
        }
        m218 = m190;
    }
    tail3:;
    return m218;
}
