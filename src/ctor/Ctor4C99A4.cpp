// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: generic equiv (--seeds 24 --runs 800 --seconds 120 --variants 8 --solve 4) INCONCLUSIVE,
// 73 % / 75 % covered, weak notes only (float leftovers at callees without a signature); a changed store
// is DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE6A4[] __asm__("g_71013BE6A4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEC80[] __asm__("g_71013BEC80") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D6730[] __asm__("g_71013D6730");
extern u8 G_7101A676DC[] __asm__("g_7101A676DC");
extern u8 G_7101A676F4[] __asm__("g_7101A676F4") __attribute__((aligned(4)));
Result Fn_710020E140(void*, u64, u64, u64, f32, f32) __asm__("Fn_710020E140");
u64 Fn_7100216C10(u64, void*, f32) __asm__("Fn_7100216C10");
void Fn_7100293274(u64, void*) __asm__("Fn_7100293274");
u64 Fn_71004CAEA0(u64, void*, u32) __asm__("Fn_71004CAEA0");
void Fn_71004CB0C4(u64, void*, void*, u64) __asm__("Fn_71004CB0C4");
u64 Fn_71004CB200(void*, void*, u64, u64) __asm__("Fn_71004CB200");
Result Fn_7100569364() __asm__("Fn_7100569364");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
u64 Fn_7100751C60(u64) __asm__("Fn_7100751C60");
void Fn_ApplyKindLinked4CAFA8(u64, void*, void*) __asm__("_Z21ApplyKindLinked4CAFA8P11Owner4CAFA8P11EntityWorldPKj");
u64 Fn_CEntityComponent_SendState(u64, u64, void*, f32, f32, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Get4CB114(void*, void*, u64) __asm__("_Z9Get4CB114P9Obj4CB114mm");
Floats4f Fn_GetNodeSeconds5E8868(u64, u64, u64) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");
void Fn_LinkedComponentValue791EBC(void*, void*) __asm__("_Z26LinkedComponentValue791EBCP11Owner791EBCP11EntityWorld");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");
Floats4f Fn_SendStateFrom(void*, u32, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn_fn_71004CB330(void*, void*) __asm__("fn_71004CB330");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4C99A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x8];
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x34];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x4A8];
    u8 mUnk5A8;  // 0x5A8
    u8 mPad5A9[0x3];
    f32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0x90];
    f32 mUnk640;  // 0x640
    u8 mUnk644;  // 0x644
    u8 mUnk645;  // 0x645
    u8 mUnk646;  // 0x646
    u8 mUnk647;  // 0x647
    u32 mUnk648;  // 0x648
    u8 mPad64C[0x4];
    u8 mUnk650;  // 0x650
    u8 mPad651[0x13];
    f32 mUnk664;  // 0x664
    u8 mUnk668;  // 0x668
    u8 mPad669[0xB];
    u8 mUnk674;  // 0x674
    u8 mUnk675;  // 0x675
    u8 mPad676[0x2];
    f32 mUnk678;  // 0x678
    f32 mUnk67C;  // 0x67C
    u8 mPad680[0x8];
    f32 mUnk688;  // 0x688
    f32 mUnk68C;  // 0x68C
    u8 mPad690[0x1];
    u8 mUnk691;  // 0x691
    u8 mUnk692;  // 0x692
    u8 mUnk693;  // 0x693
    u8 mUnk694;  // 0x694
    u8 mPad695[0xB];
    u32 mUnk6A0;  // 0x6A0
    u8 mPad6A4[0x4];
    u32 mUnk6A8;  // 0x6A8
    u32 mUnk6AC;  // 0x6AC
    u32 mUnk6B0;  // 0x6B0
};

u64 Init4C99A4(Obj4C99A4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x71004C99A4
u64 Init4C99A4(Obj4C99A4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(4) u8 loc4[0x48];
    alignas(4) u8 loc84[0x8C];
    alignas(4) u8 loc7C[0x8];
    alignas(4) u8 loc74[0x8];
    alignas(4) u8 loc6C[0x8];
    alignas(4) u8 loc64[0x8];
    alignas(4) u8 loc5C[0x8];
    alignas(4) u8 loc54[0x8];
    alignas(4) u8 loc4C[0x8];
    f32 v0 = At<f32>(self, 0x64C);
    u64 v1 = (u64)(s32)self->mUnkF0;
    f32 t0 = -(f0);
    f32 t1 = v0 + f0;
    At<f32>(self, 0x64C) = t1;
    f32 v2 = self->mUnk678;
    f32 t2 = v2 - f0;
    f32 t3 = 0.0f - t2;
    f32 t4 = (t3 >= 0.0f) ? 0.0f : t2;
    self->mUnk678 = t4;
    f32 v3 = self->mUnk664;
    f32 t5 = v3 - f0;
    f32 t6 = 0.0f - t5;
    f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
    self->mUnk664 = t7;
    f32 v4 = self->mUnk688;
    f32 t8 = v4 - f0;
    f32 t9 = 0.0f - t8;
    f32 t10 = (t9 >= 0.0f) ? 0.0f : t8;
    self->mUnk688 = t10;
    f32 v5 = self->mUnk68C;
    f32 t11 = v5 - f0;
    f32 t12 = 0.0f - t11;
    f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
    self->mUnk68C = t13;
    f32 v6 = self->mUnk640;
    f32 t14 = v6 - f0;
    f32 t15 = 0.0f - t14;
    f32 t16 = (t15 >= 0.0f) ? 0.0f : t14;
    self->mUnk640 = t16;
    f32 m312;
    u64 m313;
    u64 m322;
    f32 m308;
    f32 m309;
    f32 m310;
    if ((u32)v1 == 0) {
        m312 = t0;
        m313 = (u64)(u64)self;
        m322 = 0x0;
        m308 = f4;
        m309 = f5;
        m310 = f6;
    } else {
        u64 v7 = self->mUnkF8;
        u64 t17 = (u64)(v1 << 2);
        u64 m257;
        u64 m264;
        if (t16 > 0.0f) {
            f32 v8 = At<f32>(G_71013BEEAC, 0);
            u64 m82;
            u64 m86;
            f32 l0 = t16;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v7;
            u64 l3 = t17;
            for (;;) {
                u32 v9 = At<u32>((void*)l2, 0x0);
                u64 m72;
                if ((u32)(v9 + 0x1u) == 0) {
                    m72 = l1;
                } else {
                    u64 t18 = (u64)((u64)v9 & 0x1FFFFull);
                    u64 t19 = (u64)(t18 << 4);
                    u64 t20 = (u64)((u8*)a1 + 0x570160) + t19;
                    u64 v10 = At<u64>((void*)t20, 0x0);
                    u64 m63;
                    if (v10 == 0) {
                        m63 = l1;
                    } else {
                        u32 v11 = At<u32>((void*)v10, 0x18);
                        u64 m54;
                        if (v11 != v9) {
                            m54 = l1;
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                            u32 t21 = (u32)(v12 & 0x6u);
                            u64 m45;
                            if (t21 != 0x2u) {
                                m45 = l1;
                            } else {
                                u64 v13 = At<u64>((void*)v10, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x10);
                                u64 r0 = ((u64 (*)(u64, f32, f32, f32))v14)(v10, l0, JUNK_S(1), JUNK_S(2));
                                u64 m36;
                                if ((u32)r0 != 0x340E196u) {
                                    m36 = r0;
                                } else {
                                    u64 v15 = At<u64>((void*)v10, 0x30);
                                    u64 v16 = self->mUnk30;
                                    u32 v17 = At<u32>((void*)v15, 0x44);
                                    u32 v18 = At<u32>((void*)v16, 0x494);
                                    u64 m27;
                                    if (v17 == v18) {
                                        m27 = r0;
                                    } else {
                                        u32 v19 = (u32)At<u8>((void*)v10, 0x1C);
                                        u32 t22 = (u32)(v19 & 0xF8u);
                                        u64 m18;
                                        if (t22 == 0xD8u) {
                                            u32 v20 = At<u32>((void*)v10, 0xA0);
                                            u64 t23 = (u64)((u64)v20 & 0x1FFFFull);
                                            u64 t24 = (u64)(t23 << 4);
                                            u64 t25 = (u64)((u8*)a1 + 0x570160) + t24;
                                            u64 v21 = At<u64>((void*)t25, 0x0);
                                            u64 v22 = At<u64>((void*)v21, 0x0);
                                            u64 v23 = At<u64>((void*)v22, 0x10);
                                            ((void (*)(u64))v23)(v21);
                                            u64 v24 = At<u64>((void*)v21, 0x88);
                                            u64 v25 = At<u64>((void*)v24, 0x0);
                                            u64 v26 = At<u64>((void*)v25, 0x78);
                                            Floats4f r2 = ((Floats4f (*)(u64, void*))v26)(v24, a1);
                                            u64 xj2_0 = JUNK_X(0);
                                            f32 t26 = __builtin_fabsf(r2.f0);
                                            u64 m11;
                                            if (t26 < v8) {
                                                m11 = xj2_0;
                                            } else {
                                                u32 v27 = At<u32>((void*)v10, 0xAC);
                                                At<u32>((void*)v10, 0xAC) = 0x1;
                                                u64 m4;
                                                if (v27 == 0x1u) {
                                                    m4 = xj2_0;
                                                } else {
                                                    u64 v28 = At<u64>((void*)v10, 0x30);
                                                    Fn_ApplyKindLinked4CAFA8(v10, a1, (u8*)v28 + 0x58);
                                                    u32 v29 = At<u32>((void*)v10, 0xAC);
                                                    u64 t27 = (u64)((v29 == 0x1u) ? (u64)(u64)G_71013D6730 : (u64)(u64)(G_71013D6730 + 0x4));
                                                    u32 v30 = At<u32>((void*)t27, 0x0);
                                                    u64 r4 = Fn_CEntityComponent_SendState(v10, (u64)v30, a1, 0.0f, 0.0f, 0.0f, 0.0f);
                                                    m4 = r4;
                                                }
                                                m11 = m4;
                                            }
                                            m18 = m11;
                                        } else {
                                            m18 = r0;
                                        }
                                        m27 = m18;
                                    }
                                    m36 = m27;
                                }
                                m45 = m36;
                            }
                            m54 = m45;
                        }
                        m63 = m54;
                    }
                    m72 = m63;
                }
                u64 t28 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl1 = m72;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t28;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m82 = m72;
                    m86 = t28;
                    break;
                }
            }
            m257 = m82;
            m264 = m86;
        } else {
            u64 m244;
            u64 m249;
            f32 l4 = t16;
            f32 l5 = t15;
            u64 l6 = (u64)(u64)self;
            u64 l7 = v7;
            u64 l8 = t17;
            for (;;) {
                u32 v31 = At<u32>((void*)l7, 0x0);
                f32 m233;
                f32 m234;
                u64 m235;
                if ((u32)(v31 + 0x1u) == 0) {
                    m233 = l4;
                    m234 = l5;
                    m235 = l6;
                } else {
                    u64 t29 = (u64)((u64)v31 & 0x1FFFFull);
                    u64 t30 = (u64)(t29 << 4);
                    u64 t31 = (u64)((u8*)a1 + 0x570160) + t30;
                    u64 v32 = At<u64>((void*)t31, 0x0);
                    f32 m225;
                    f32 m226;
                    u64 m227;
                    if (v32 == 0) {
                        m225 = l4;
                        m226 = l5;
                        m227 = l6;
                    } else {
                        u32 v33 = At<u32>((void*)v32, 0x18);
                        f32 m217;
                        f32 m218;
                        u64 m219;
                        if (v33 != v31) {
                            m217 = l4;
                            m218 = l5;
                            m219 = l6;
                        } else {
                            u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                            u32 t32 = (u32)(v34 & 0x6u);
                            f32 m209;
                            f32 m210;
                            u64 m211;
                            if (t32 != 0x2u) {
                                m209 = l4;
                                m210 = l5;
                                m211 = l6;
                            } else {
                                u64 v35 = At<u64>((void*)v32, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x10);
                                u64 r5 = ((u64 (*)(u64, f32, f32, f32))v36)(v32, l4, JUNK_S(1), l5);
                                u64 m203;
                                if ((u32)r5 != 0x340E196u) {
                                    m203 = r5;
                                } else {
                                    u64 v37 = At<u64>((void*)v32, 0x30);
                                    u64 v38 = self->mUnk30;
                                    u32 v39 = At<u32>((void*)v37, 0x44);
                                    u32 v40 = At<u32>((void*)v38, 0x494);
                                    u64 m197;
                                    if (v39 == v40) {
                                        m197 = r5;
                                    } else {
                                        u32 v41 = (u32)self->mUnk644;
                                        u32 v42 = At<u32>(self, 0x66C);
                                        u32 m194;
                                        if (v41 != 0) {
                                            goto tail0;
                                        }
                                        {
                                            u32 m142;
                                            if (v42 == 0) {
                                                goto tail0;
                                            } else {
                                                goto tail1;
                                            }
                                            tail1:;
                                            {
                                                u32 v43 = (u32)self->mUnk645;
                                                u32 m137;
                                                if (v43 != 0) {
                                                    goto tail3;
                                                }
                                                {
                                                    u32 m110;
                                                    if (v42 == 0x1u) {
                                                        goto tail3;
                                                    } else {
                                                        goto tail4;
                                                    }
                                                    tail4:;
                                                    {
                                                        u32 v44 = (u32)self->mUnk646;
                                                        u32 m105;
                                                        if (v44 != 0) {
                                                            goto tail6;
                                                        }
                                                        {
                                                            u32 m93;
                                                            if (v42 == 0x2u) {
                                                                goto tail6;
                                                            } else {
                                                                goto tail7;
                                                            }
                                                            tail7:;
                                                            {
                                                                u32 v45 = (u32)self->mUnk647;
                                                                u32 m89;
                                                                if (v45 != 0) {
                                                                    goto tail9;
                                                                }
                                                                {
                                                                    if (v42 == 0x3u) {
                                                                        goto tail9;
                                                                    }
                                                                    m89 = 0x0;
                                                                    goto tail10;
                                                                }
                                                                tail9:;
                                                                {
                                                                    u32 v46 = At<u32>((void*)v37, 0x8);
                                                                    u32 v47 = At<u32>((void*)v38, 0x4D0);
                                                                    u32 t33 = (u32)((v46 == v47) ? 1 : 0);
                                                                    m89 = t33;
                                                                }
                                                                tail10:;
                                                                m93 = m89;
                                                            }
                                                            m105 = m93;
                                                            goto tail11;
                                                        }
                                                        tail6:;
                                                        {
                                                            u32 v48 = At<u32>((void*)v37, 0x8);
                                                            u32 v49 = At<u32>((void*)v38, 0x4E4);
                                                            u32 m100;
                                                            if (v48 != v49) {
                                                                u32 v50 = (u32)self->mUnk647;
                                                                u32 m96;
                                                                if (v50 != 0) {
                                                                    goto tail12;
                                                                }
                                                                {
                                                                    if (v42 == 0x3u) {
                                                                        goto tail12;
                                                                    }
                                                                    m96 = 0x0;
                                                                    goto tail13;
                                                                }
                                                                tail12:;
                                                                {
                                                                    u32 v51 = At<u32>((void*)v37, 0x8);
                                                                    u32 v52 = At<u32>((void*)v38, 0x4D0);
                                                                    u32 t34 = (u32)((v51 == v52) ? 1 : 0);
                                                                    m96 = t34;
                                                                }
                                                                tail13:;
                                                                m100 = m96;
                                                            } else {
                                                                m100 = 0x1;
                                                            }
                                                            m105 = m100;
                                                        }
                                                        tail11:;
                                                        m110 = m105;
                                                    }
                                                    m137 = m110;
                                                    goto tail14;
                                                }
                                                tail3:;
                                                {
                                                    u32 v53 = At<u32>((void*)v37, 0x8);
                                                    u32 v54 = At<u32>((void*)v38, 0x4A8);
                                                    u32 m132;
                                                    if (!(v53 != v54)) {
                                                        goto tail15;
                                                    }
                                                    {
                                                        u32 v55 = (u32)self->mUnk646;
                                                        u32 m125;
                                                        if (v55 != 0) {
                                                            goto tail16;
                                                        }
                                                        {
                                                            u32 m117;
                                                            if (v42 == 0x2u) {
                                                                goto tail16;
                                                            } else {
                                                                goto tail17;
                                                            }
                                                            tail17:;
                                                            {
                                                                u32 v56 = (u32)self->mUnk647;
                                                                u32 m113;
                                                                if (v56 != 0) {
                                                                    goto tail19;
                                                                }
                                                                {
                                                                    if (v42 == 0x3u) {
                                                                        goto tail19;
                                                                    }
                                                                    m113 = 0x0;
                                                                    goto tail20;
                                                                }
                                                                tail19:;
                                                                {
                                                                    u32 v57 = At<u32>((void*)v37, 0x8);
                                                                    u32 v58 = At<u32>((void*)v38, 0x4D0);
                                                                    u32 t35 = (u32)((v57 == v58) ? 1 : 0);
                                                                    m113 = t35;
                                                                }
                                                                tail20:;
                                                                m117 = m113;
                                                            }
                                                            m125 = m117;
                                                            goto tail21;
                                                        }
                                                        tail16:;
                                                        {
                                                            u32 v59 = At<u32>((void*)v37, 0x8);
                                                            u32 v60 = At<u32>((void*)v38, 0x4E4);
                                                            if (!(v59 != v60)) {
                                                                goto tail15;
                                                            }
                                                            u32 v61 = (u32)self->mUnk647;
                                                            u32 m120;
                                                            if (v61 != 0) {
                                                                goto tail22;
                                                            }
                                                            {
                                                                if (v42 == 0x3u) {
                                                                    goto tail22;
                                                                }
                                                                m120 = 0x0;
                                                                goto tail23;
                                                            }
                                                            tail22:;
                                                            {
                                                                u32 v62 = At<u32>((void*)v37, 0x8);
                                                                u32 v63 = At<u32>((void*)v38, 0x4D0);
                                                                u32 t36 = (u32)((v62 == v63) ? 1 : 0);
                                                                m120 = t36;
                                                            }
                                                            tail23:;
                                                            m125 = m120;
                                                        }
                                                        tail21:;
                                                        m132 = m125;
                                                        goto tail24;
                                                    }
                                                    tail15:;
                                                    {
                                                        m132 = 0x1;
                                                    }
                                                    tail24:;
                                                    m137 = m132;
                                                }
                                                tail14:;
                                                m142 = m137;
                                            }
                                            m194 = m142;
                                            goto tail25;
                                        }
                                        tail0:;
                                        {
                                            u32 v64 = At<u32>((void*)v37, 0x8);
                                            u32 v65 = At<u32>((void*)v38, 0x4BC);
                                            u32 m189;
                                            if (!(v64 != v65)) {
                                                goto tail26;
                                            }
                                            {
                                                u32 v66 = (u32)self->mUnk645;
                                                u32 m182;
                                                if (v66 != 0) {
                                                    goto tail27;
                                                }
                                                {
                                                    u32 m162;
                                                    if (v42 == 0x1u) {
                                                        goto tail27;
                                                    } else {
                                                        goto tail28;
                                                    }
                                                    tail28:;
                                                    {
                                                        u32 v67 = (u32)self->mUnk646;
                                                        u32 m157;
                                                        if (v67 != 0) {
                                                            goto tail30;
                                                        }
                                                        {
                                                            u32 m149;
                                                            if (v42 == 0x2u) {
                                                                goto tail30;
                                                            } else {
                                                                goto tail31;
                                                            }
                                                            tail31:;
                                                            {
                                                                u32 v68 = (u32)self->mUnk647;
                                                                u32 m145;
                                                                if (v68 != 0) {
                                                                    goto tail33;
                                                                }
                                                                {
                                                                    if (v42 == 0x3u) {
                                                                        goto tail33;
                                                                    }
                                                                    m145 = 0x0;
                                                                    goto tail34;
                                                                }
                                                                tail33:;
                                                                {
                                                                    u32 v69 = At<u32>((void*)v37, 0x8);
                                                                    u32 v70 = At<u32>((void*)v38, 0x4D0);
                                                                    u32 t37 = (u32)((v69 == v70) ? 1 : 0);
                                                                    m145 = t37;
                                                                }
                                                                tail34:;
                                                                m149 = m145;
                                                            }
                                                            m157 = m149;
                                                            goto tail35;
                                                        }
                                                        tail30:;
                                                        {
                                                            u32 v71 = At<u32>((void*)v37, 0x8);
                                                            u32 v72 = At<u32>((void*)v38, 0x4E4);
                                                            if (!(v71 != v72)) {
                                                                goto tail26;
                                                            }
                                                            u32 v73 = (u32)self->mUnk647;
                                                            u32 m152;
                                                            if (v73 != 0) {
                                                                goto tail36;
                                                            }
                                                            {
                                                                if (v42 == 0x3u) {
                                                                    goto tail36;
                                                                }
                                                                m152 = 0x0;
                                                                goto tail37;
                                                            }
                                                            tail36:;
                                                            {
                                                                u32 v74 = At<u32>((void*)v37, 0x8);
                                                                u32 v75 = At<u32>((void*)v38, 0x4D0);
                                                                u32 t38 = (u32)((v74 == v75) ? 1 : 0);
                                                                m152 = t38;
                                                            }
                                                            tail37:;
                                                            m157 = m152;
                                                        }
                                                        tail35:;
                                                        m162 = m157;
                                                    }
                                                    m182 = m162;
                                                    goto tail38;
                                                }
                                                tail27:;
                                                {
                                                    u32 v76 = At<u32>((void*)v37, 0x8);
                                                    u32 v77 = At<u32>((void*)v38, 0x4A8);
                                                    if (!(v76 != v77)) {
                                                        goto tail26;
                                                    }
                                                    u32 v78 = (u32)self->mUnk646;
                                                    u32 m177;
                                                    if (v78 != 0) {
                                                        goto tail40;
                                                    }
                                                    {
                                                        u32 m169;
                                                        if (v42 == 0x2u) {
                                                            goto tail40;
                                                        } else {
                                                            goto tail41;
                                                        }
                                                        tail41:;
                                                        {
                                                            u32 v79 = (u32)self->mUnk647;
                                                            u32 m165;
                                                            if (v79 != 0) {
                                                                goto tail43;
                                                            }
                                                            {
                                                                if (v42 == 0x3u) {
                                                                    goto tail43;
                                                                }
                                                                m165 = 0x0;
                                                                goto tail44;
                                                            }
                                                            tail43:;
                                                            {
                                                                u32 v80 = At<u32>((void*)v37, 0x8);
                                                                u32 v81 = At<u32>((void*)v38, 0x4D0);
                                                                u32 t39 = (u32)((v80 == v81) ? 1 : 0);
                                                                m165 = t39;
                                                            }
                                                            tail44:;
                                                            m169 = m165;
                                                        }
                                                        m177 = m169;
                                                        goto tail45;
                                                    }
                                                    tail40:;
                                                    {
                                                        u32 v82 = At<u32>((void*)v37, 0x8);
                                                        u32 v83 = At<u32>((void*)v38, 0x4E4);
                                                        if (!(v82 != v83)) {
                                                            goto tail26;
                                                        }
                                                        u32 v84 = (u32)self->mUnk647;
                                                        u32 m172;
                                                        if (v84 != 0) {
                                                            goto tail46;
                                                        }
                                                        {
                                                            if (v42 == 0x3u) {
                                                                goto tail46;
                                                            }
                                                            m172 = 0x0;
                                                            goto tail47;
                                                        }
                                                        tail46:;
                                                        {
                                                            u32 v85 = At<u32>((void*)v37, 0x8);
                                                            u32 v86 = At<u32>((void*)v38, 0x4D0);
                                                            u32 t40 = (u32)((v85 == v86) ? 1 : 0);
                                                            m172 = t40;
                                                        }
                                                        tail47:;
                                                        m177 = m172;
                                                    }
                                                    tail45:;
                                                    m182 = m177;
                                                }
                                                tail38:;
                                                m189 = m182;
                                                goto tail48;
                                            }
                                            tail26:;
                                            {
                                                m189 = 0x1;
                                            }
                                            tail48:;
                                            m194 = m189;
                                        }
                                        tail25:;
                                        u64 r6 = Fn_71004CAEA0(v32, a1, (u64)m194);
                                        m197 = r6;
                                    }
                                    m203 = m197;
                                }
                                m209 = 0.0f;
                                m210 = 0.0f;
                                m211 = m203;
                            }
                            m217 = m209;
                            m218 = m210;
                            m219 = m211;
                        }
                        m225 = m217;
                        m226 = m218;
                        m227 = m219;
                    }
                    m233 = m225;
                    m234 = m226;
                    m235 = m227;
                }
                u64 t41 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    f32 nl4 = m233;
                    f32 nl5 = m234;
                    u64 nl6 = m235;
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t41;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m244 = m235;
                    m249 = t41;
                    break;
                }
            }
            m257 = m244;
            m264 = m249;
        }
        u64 v87 = (u64)(s32)self->mUnkF0;
        f32 m293;
        u64 m294;
        if ((u32)v87 == 0) {
            m293 = t0;
            m294 = m257;
        } else {
            u64 v88 = self->mUnkF8;
            u64 t42 = (u64)(v87 << 2);
            f32 m281;
            u64 m282;
            u64 l9 = m257;
            u64 l10 = v88;
            u64 l11 = t42;
            for (;;) {
                u32 v89 = At<u32>((void*)l10, 0x0);
                u64 m272;
                if ((u32)(v89 + 0x1u) == 0) {
                    m272 = l9;
                    goto tail49;
                } else {
                    u64 t43 = (u64)((u64)v89 & 0x1FFFFull);
                    u64 t44 = (u64)(t43 << 4);
                    u64 t45 = (u64)((u8*)a1 + 0x570160) + t44;
                    u64 v90 = At<u64>((void*)t45, 0x0);
                    if (v90 == 0) {
                        m272 = l9;
                        goto tail49;
                    } else {
                        u32 v91 = At<u32>((void*)v90, 0x18);
                        if (v91 != v89) {
                            m272 = l9;
                            goto tail49;
                        } else {
                            u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                            u32 t46 = (u32)(v92 & 0x6u);
                            if (t46 != 0x2u) {
                                m272 = l9;
                                goto tail49;
                            } else {
                                u64 v93 = At<u64>((void*)v90, 0x0);
                                u64 v94 = At<u64>((void*)v93, 0x10);
                                u64 r7 = ((u64 (*)(u64, f32, f32, f32))v94)(v90, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                if ((u32)r7 != 0x340E196u) {
                                    m272 = r7;
                                    goto tail49;
                                } else {
                                    u64 v95 = At<u64>((void*)v90, 0x30);
                                    u64 v96 = self->mUnk30;
                                    u32 v97 = At<u32>((void*)v95, 0x44);
                                    u32 v98 = At<u32>((void*)v96, 0x494);
                                    if (v97 != v98) {
                                        m272 = r7;
                                        goto tail49;
                                    } else {
                                        u32 v99 = (u32)At<u8>((void*)v90, 0x1C);
                                        u32 t47 = (u32)(v99 & 0xF8u);
                                        f32 t48 = (t47 == 0xD8u) ? f0 : t0;
                                        m281 = t48;
                                        m282 = r7;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                tail49:;
                {
                    u64 t49 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl9 = m272;
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t49;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m281 = t0;
                        m282 = m272;
                        break;
                    }
                }
            }
            m293 = m281;
            m294 = m282;
        }
        m312 = m293;
        m313 = m294;
        m322 = m264;
        m308 = 0.0f;
        m309 = 0.0f;
        m310 = 0.0f;
    }
    f32 v100 = self->mUnk67C;
    f32 t50 = m312 + v100;
    u32 v101 = (u32)self->mUnk5A8;
    f32 t51 = 0.0f - t50;
    f32 t52 = (t51 >= 0.0f) ? 0.0f : t50;
    f32 t53 = t52 + -1.0f;
    f32 t54 = (t53 >= 0.0f) ? 1.0f : t52;
    self->mUnk67C = t54;
    f32 m332;
    if (!(v101 != 0)) {
        goto tail53;
    }
    {
        f32 v102 = self->mUnk5AC;
        f32 t55 = v102 - f0;
        if (t55 < 0.0f) {
            goto tail53;
        }
        m332 = t55;
        goto tail54;
    }
    tail53:;
    {
        m332 = 0.0f;
    }
    tail54:;
    self->mUnk5AC = m332;
    u64 v103 = At<u64>(a1, 0x6F0178);
    At<void*>(loc4, 0x3C) = (u8*)a1 + 0x6F0178;
    u64 v104 = (u64)(s32)At<u32>((void*)v103, 0xA0);
    f32 m603;
    f32 m604;
    f32 m605;
    if ((u32)v104 == 0) {
        m603 = m308;
        m604 = m309;
        m605 = m310;
    } else {
        u64 v105 = At<u64>((void*)v103, 0xA8);
        u64 t56 = (u64)&((Stride<16>*)(v105))[v104];
        u64 t57 = (u64)(v104 << 4);
        f32 m570;
        f32 m571;
        f32 m572;
        u64 l12 = v105;
        u64 l13 = t57;
        for (;;) {
            u64 v106 = At<u64>((void*)l12, 0x0);
            if (v106 == 0) {
                goto tail55;
            } else {
                u64 v107 = At<u64>((void*)v106, 0x10);
                if (v107 != 0) {
                    At<void*>(loc4, 0x34) = (u8*)v106 + 0x10;
                    v4f t58 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v108 = At<f32>(G_71013BE960, 0);
                    f64 v109 = At<f64>(G_71013BF2E0, 0);
                    At<void*>(loc4, 0x2C) = (u8*)a1 + 0x570160;
                    At<u64>(loc4, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(t58), 0);
                    At<u64>(loc4, 0x24) = vgetq_lane_u64(vreinterpretq_u64_f32(t58), 1);
                    f32 m545;
                    f32 m546;
                    f32 m547;
                    v4f l14 = t58;
                    u64 l15 = m313;
                    u64 l16 = v107;
                    u64 l17 = l12;
                    u64 l18 = m322;
                    for (;;) {
                        u64 v110 = At<u64>(loc4, 0x34);
                        u64 t59 = (u64)((l16 != 0x0ull) ? (u64)((u64)l16 + 0x40) : v110);
                        u64 v111 = At<u64>((void*)t59, 0x0);
                        u32 m339;
                        u64 m337;
                        u64 m338;
                        if (v111 == 0) {
                            u32 m335;
                            u64 m333;
                            u64 m334;
                            u64 l19 = l17;
                            for (;;) {
                                if ((u8*)((u64)l19 + 0x10) == (u8*)t56) {
                                    m335 = 0x1;
                                    m333 = 0x0;
                                    m334 = t56;
                                    break;
                                } else {
                                    u64 v112 = At<u64>((void*)l19, 0x10);
                                    if (v112 == 0) {
                                        l19 = (u64)((u64)l19 + 0x10);
                                        continue;
                                    } else {
                                        u64 v113 = At<u64>((void*)v112, 0x10);
                                        if (v113 == 0) {
                                            l19 = (u64)((u64)l19 + 0x10);
                                            continue;
                                        } else {
                                            At<void*>(loc4, 0x34) = (u8*)v112 + 0x10;
                                            m335 = 0x0;
                                            m333 = v113;
                                            m334 = (u64)((u64)l19 + 0x10);
                                            break;
                                        }
                                    }
                                }
                            }
                            m339 = m335;
                            m337 = m333;
                            m338 = m334;
                        } else {
                            m339 = 0x0;
                            m337 = v111;
                            m338 = l17;
                        }
                        u64 v114 = At<u64>((void*)l16, 0x0);
                        u64 v115 = At<u64>((void*)v114, 0xD8);
                        u64 r8 = ((u64 (*)(u64, f32, f32, f32))v115)(l16, vgetq_lane_f32(l14, 0), JUNK_S(1), JUNK_S(2));
                        u64 m530;
                        u64 m534;
                        f32 m527;
                        f32 m528;
                        f32 m529;
                        if (r8 == 0) {
                            m530 = r8;
                            m534 = l18;
                            m527 = 0.0f;
                            m528 = 0.0f;
                            m529 = 0.0f;
                        } else {
                            f32 v116 = At<f32>((void*)r8, 0x3DC);
                            u64 m512;
                            u64 m516;
                            f32 m509;
                            f32 m510;
                            f32 m511;
                            if (v116 >= 20.0f) {
                                u64 v117 = At<u64>((void*)l16, 0x0);
                                u64 v118 = At<u64>((void*)v117, 0x68);
                                u64 r9 = ((u64 (*)(u64, f32))v118)(l16, v116);
                                u64 v119 = At<u64>(loc4, 0x3C);
                                u64 v120 = At<u64>((void*)v119, 0x140);
                                u64 m494;
                                u64 m498;
                                f32 m491;
                                f32 m492;
                                f32 m493;
                                if (v120 == 0) {
                                    m494 = r9;
                                    m498 = l18;
                                    m491 = 0.0f;
                                    m492 = 0.0f;
                                    m493 = 0.0f;
                                } else {
                                    u32 v121 = At<u32>((void*)r9, 0x140);
                                    u64 m476;
                                    u64 m480;
                                    f32 m473;
                                    f32 m474;
                                    f32 m475;
                                    if ((u32)(v121 + 0x1u) == 0) {
                                        m476 = r9;
                                        m480 = l18;
                                        m473 = 0.0f;
                                        m474 = 0.0f;
                                        m475 = 0.0f;
                                    } else {
                                        u64 t60 = (u64)((u64)v121 & 0x7FFull);
                                        u64 t61 = (u64)&((u64*)(v120))[t60];
                                        u64 v122 = At<u64>((void*)t61, 0x10);
                                        u64 m458;
                                        u64 m462;
                                        f32 m455;
                                        f32 m456;
                                        f32 m457;
                                        if (v122 == 0) {
                                            m458 = r9;
                                            m462 = l18;
                                            m455 = 0.0f;
                                            m456 = 0.0f;
                                            m457 = 0.0f;
                                        } else {
                                            u32 v123 = At<u32>((void*)v122, 0x0);
                                            u64 m440;
                                            u64 m444;
                                            f32 m437;
                                            f32 m438;
                                            f32 m439;
                                            if (v123 != v121) {
                                                m440 = r9;
                                                m444 = l18;
                                                m437 = 0.0f;
                                                m438 = 0.0f;
                                                m439 = 0.0f;
                                            } else {
                                                f32 v124 = At<f32>((void*)v122, 0x84);
                                                f32 v125 = At<f32>((void*)v122, 0x88);
                                                f32 v126 = At<f32>((void*)v122, 0x8C);
                                                u32 t62 = __builtin_bit_cast(u32, v124);
                                                u32 t63 = (u32)(0x7F800000u & ~ t62);
                                                u32 t64 = __builtin_bit_cast(u32, v125);
                                                u32 t65 = (u32)(0x7F800000u & ~ t64);
                                                u32 t66 = __builtin_bit_cast(u32, v126);
                                                u32 t67 = (u32)(0x7F800000u & ~ t66);
                                                u64 m422;
                                                u64 m426;
                                                f32 m419;
                                                f32 m420;
                                                f32 m421;
                                                if (((t63 != 0x0u) ? t65 != 0x0u : 0) ? t67 == 0x0u : 1) {
                                                    m422 = r9;
                                                    m426 = l18;
                                                    m419 = 0.0f;
                                                    m420 = 0.0f;
                                                    m421 = 0.0f;
                                                } else {
                                                    u64 v127 = At<u64>((void*)l16, 0x20);
                                                    f32 t68 = v124 * 3.0f;
                                                    f32 t69 = v125 * 3.0f;
                                                    f32 t70 = v125 * v125;
                                                    f32 t71 = __builtin_elementwise_fma(v124, v124, t70);
                                                    u64 v128 = At<u64>((void*)v127, 0x38);
                                                    f32 t72 = __builtin_elementwise_fma(v126, v126, t71);
                                                    f32 t73 = v126 * 3.0f;
                                                    f32 v129 = At<f32>((void*)v128, 0x44);
                                                    f32 v130 = At<f32>((void*)v128, 0x3C);
                                                    f32 v131 = At<f32>((void*)v128, 0x40);
                                                    f32 t74 = v131 + t69;
                                                    f32 t75 = v130 + t68;
                                                    f32 t76 = v129 + t73;
                                                    f32 t77 = t74 - v131;
                                                    f32 t78 = t75 - v130;
                                                    f32 t79 = t76 - v129;
                                                    u32 t80 = __builtin_bit_cast(u32, t78);
                                                    u32 t81 = (u32)(0x7F800000u & ~ t80);
                                                    u32 t82 = __builtin_bit_cast(u32, t77);
                                                    u32 t83 = (u32)(0x7F800000u & ~ t82);
                                                    u32 t84 = __builtin_bit_cast(u32, t79);
                                                    u32 t85 = (u32)(0x7F800000u & ~ t84);
                                                    u64 m404;
                                                    u64 m408;
                                                    f32 m401;
                                                    f32 m402;
                                                    f32 m403;
                                                    if ((((t72 >= v108) ? t81 != 0x0u : 0) ? t83 != 0x0u : 0) ? t85 == 0x0u : 1) {
                                                        m404 = r9;
                                                        m408 = l18;
                                                        m401 = t74;
                                                        m402 = t76;
                                                        m403 = 0.0f;
                                                    } else {
                                                        f32 t86 = t77 * t77;
                                                        f32 t87 = __builtin_elementwise_fma(t78, t78, t86);
                                                        f32 t88 = __builtin_elementwise_fma(t79, t79, t87);
                                                        u64 m389;
                                                        u64 m393;
                                                        f32 m386;
                                                        f32 m387;
                                                        f32 m388;
                                                        if (!(t88 >= v108)) {
                                                            m389 = r9;
                                                            m393 = l18;
                                                            m386 = t74;
                                                            m387 = t76;
                                                            m388 = 0.0f;
                                                        } else {
                                                            f32 t89 = t78 * t78;
                                                            f32 t90 = __builtin_elementwise_fma(t77, t77, t89);
                                                            f32 t91 = __builtin_elementwise_fma(t79, t79, t90);
                                                            f32 m341;
                                                            v4f m343;
                                                            v4f m344;
                                                            if (!(t91 > 0.0f)) {
                                                                m341 = 0.0f;
                                                                m343 = vsetq_lane_f32(t74, vdupq_n_f32(0), 0);
                                                                m344 = vsetq_lane_f32(t76, vdupq_n_f32(0), 0);
                                                            } else {
                                                                u64 v132 = At<u64>(loc4, 0x1C);
                                                                u64 v133 = At<u64>(loc4, 0x24);
                                                                v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), 0);
                                                                v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(t92, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t94 = vcombine_f32(vrsqrte_f32(vget_low_f32(t93)), vdup_n_f32(0));
                                                                v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                                                v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                                                                v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                                                                v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                                                                v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t98)), vdup_n_f32(0));
                                                                v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                                                                f32 t101 = t91 * vgetq_lane_f32(t100, 0);
                                                                m341 = t101;
                                                                m343 = t97;
                                                                m344 = t98;
                                                            }
                                                            u64 v134 = (u64)(s32)self->mUnkF0;
                                                            At<f32>(loc4, 0x0) = m341;
                                                            u64 m374;
                                                            u64 m378;
                                                            f32 m373;
                                                            if ((u32)v134 == 0) {
                                                                m374 = r9;
                                                                m378 = l18;
                                                                m373 = 0.0f;
                                                            } else {
                                                                v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 1);
                                                                u64 t103 = (u64)(v134 << 2);
                                                                f64 t104 = __builtin_bit_cast(f64, (u64)t84);
                                                                v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                                                                u64 v135 = self->mUnkF8;
                                                                v4f t106 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t102), 1));
                                                                v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t108 = vcombine_f32(vget_low_f32(vaddq_f32(t107, t105)), vdup_n_f32(0));
                                                                v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                                                                v4f t110 = vcombine_f32(vrsqrte_f32(vget_low_f32(t109)), vdup_n_f32(0));
                                                                v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                                                                v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                                                                v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                                                                v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                                                                v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t114)), vdup_n_f32(0));
                                                                v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
                                                                v4f t117 = vmulxq_laneq_f32(t106, t116, 0);
                                                                f32 t118 = vgetq_lane_f32(t117, 2);
                                                                At<u64>(loc4, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0);
                                                                At<u64>(loc4, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 1);
                                                                f32 t119 = vgetq_lane_f32(t117, 1);
                                                                At<f32>(loc4, 0x4) = t119;
                                                                At<f32>(loc4, 0x8) = t118;
                                                                u64 m361;
                                                                u64 m365;
                                                                f32 m360;
                                                                f32 l20 = t119;
                                                                f32 l21 = t118;
                                                                v4f l22 = t106;
                                                                v4f l23 = t114;
                                                                v4f l24 = m343;
                                                                v4f l25 = m344;
                                                                u64 l26 = l16;
                                                                u64 l27 = t103;
                                                                u64 l28 = v135;
                                                                for (;;) {
                                                                    u32 v136 = At<u32>((void*)l28, 0x0);
                                                                    u64 m353;
                                                                    u64 m350;
                                                                    f32 m349;
                                                                    if ((u32)(v136 + 0x1u) == 0) {
                                                                        m353 = l26;
                                                                        m350 = 0x0;
                                                                        m349 = 0.0f;
                                                                        goto tail56;
                                                                    } else {
                                                                        u64 v137 = At<u64>(loc4, 0x2C);
                                                                        u64 t120 = (u64)((u64)v136 & 0x1FFFFull);
                                                                        u64 t121 = (u64)(t120 << 4);
                                                                        u64 t122 = (u64)((u8*)v137) + t121;
                                                                        u64 v138 = At<u64>((void*)t122, 0x0);
                                                                        if (v138 == 0) {
                                                                            m353 = v138;
                                                                            m350 = 0x0;
                                                                            m349 = 0.0f;
                                                                            goto tail56;
                                                                        } else {
                                                                            u32 v139 = At<u32>((void*)v138, 0x18);
                                                                            if (v139 != v136) {
                                                                                m353 = v138;
                                                                                m350 = 0x0;
                                                                                m349 = 0.0f;
                                                                                goto tail56;
                                                                            } else {
                                                                                u32 v140 = (u32)At<u8>((void*)v138, 0x1C);
                                                                                u32 t123 = (u32)(v140 & 0x6u);
                                                                                if (t123 != 0x2u) {
                                                                                    m353 = v138;
                                                                                    m350 = 0x0;
                                                                                    m349 = 0.0f;
                                                                                    goto tail56;
                                                                                } else {
                                                                                    u64 v141 = At<u64>((void*)v138, 0x0);
                                                                                    u64 v142 = At<u64>((void*)v141, 0x10);
                                                                                    u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v142)(v138, l20, l21, vgetq_lane_f32(l22, 0), vgetq_lane_f32(l23, 0), vgetq_lane_f32(l24, 0), vgetq_lane_f32(l25, 0));
                                                                                    if ((u32)r10 != 0x340E196u) {
                                                                                        m353 = v138;
                                                                                        m350 = r10;
                                                                                        m349 = 0.0f;
                                                                                        goto tail56;
                                                                                    } else {
                                                                                        u32 v143 = (u32)At<u8>((void*)v138, 0x1C);
                                                                                        u32 t124 = (u32)(v143 & 0xF8u);
                                                                                        if (t124 == 0xD8u) {
                                                                                            u64 v144 = At<u64>((void*)v138, 0x30);
                                                                                            u64 v145 = self->mUnk30;
                                                                                            u32 v146 = At<u32>((void*)v144, 0x44);
                                                                                            u32 v147 = At<u32>((void*)v145, 0x494);
                                                                                            if (v146 == v147) {
                                                                                                m353 = v138;
                                                                                                m350 = r10;
                                                                                                m349 = 0.0f;
                                                                                                goto tail56;
                                                                                            } else {
                                                                                                u64 v148 = At<u64>((void*)v138, 0x20);
                                                                                                u64 v149 = At<u64>((void*)v148, 0x38);
                                                                                                f32 v150 = At<f32>((void*)v149, 0x3C);
                                                                                                f32 v151 = At<f32>((void*)v149, 0x40);
                                                                                                f32 v152 = At<f32>((void*)v149, 0x44);
                                                                                                f32 t125 = v151 - v131;
                                                                                                f32 t126 = v150 - v130;
                                                                                                f32 t127 = v152 - v129;
                                                                                                f32 t128 = t125 * t125;
                                                                                                f32 t129 = __builtin_elementwise_fma(t126, t126, t128);
                                                                                                f32 t130 = __builtin_elementwise_fma(t127, t127, t129);
                                                                                                if (t130 < 2.25f) {
                                                                                                    m353 = v138;
                                                                                                    m350 = r10;
                                                                                                    m349 = 0.0f;
                                                                                                    goto tail56;
                                                                                                } else {
                                                                                                    f32 v153 = At<f32>(loc4, 0x4);
                                                                                                    f32 t131 = v153 * t125;
                                                                                                    u64 v154 = At<u64>(loc4, 0xC);
                                                                                                    u64 v155 = At<u64>(loc4, 0x14);
                                                                                                    f32 v156 = At<f32>(loc4, 0x8);
                                                                                                    f32 t132 = __builtin_elementwise_fma(t126, __builtin_bit_cast(f32, (u32)v154), t131);
                                                                                                    f32 t133 = __builtin_elementwise_fma(t127, v156, t132);
                                                                                                    if (t133 < 0.0f) {
                                                                                                        m353 = v138;
                                                                                                        m350 = r10;
                                                                                                        m349 = t131;
                                                                                                        goto tail56;
                                                                                                    } else {
                                                                                                        f32 t134 = t133 * t133;
                                                                                                        f32 t135 = t134 - t130;
                                                                                                        f32 t136 = t135 + 2.25f;
                                                                                                        if (!(t136 > 0.0f)) {
                                                                                                            m353 = v138;
                                                                                                            m350 = r10;
                                                                                                            m349 = t131;
                                                                                                            goto tail56;
                                                                                                        } else {
                                                                                                            u64 v157 = At<u64>(loc4, 0x1C);
                                                                                                            u64 v158 = At<u64>(loc4, 0x24);
                                                                                                            v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v157), vcreate_u64(v158))), 0);
                                                                                                            v4f t138 = vcombine_f32(vget_low_f32(vmaxq_f32(t137, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                            v4f t139 = vcombine_f32(vrsqrte_f32(vget_low_f32(t138)), vdup_n_f32(0));
                                                                                                            v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
                                                                                                            v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
                                                                                                            v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                                                                                                            v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
                                                                                                            v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t143)), vdup_n_f32(0));
                                                                                                            v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
                                                                                                            f32 t146 = t136 * vgetq_lane_f32(t145, 0);
                                                                                                            f32 t147 = t133 - t146;
                                                                                                            f32 v159 = At<f32>(loc4, 0x0);
                                                                                                            if (t147 < v159) {
                                                                                                                u64 r11 = Fn_ParamUserUnk18(v138);
                                                                                                                u32 v160 = At<u32>((void*)r11, 0x0);
                                                                                                                At<u32>(self, 0x64C) = 0x0;
                                                                                                                self->mUnk648 = v160;
                                                                                                                self->mUnk650 = 0x1;
                                                                                                                m361 = r11;
                                                                                                                m365 = l27;
                                                                                                                m360 = t131;
                                                                                                                break;
                                                                                                            } else {
                                                                                                                m353 = v138;
                                                                                                                m350 = r10;
                                                                                                                m349 = t131;
                                                                                                                goto tail56;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        } else {
                                                                                            m353 = v138;
                                                                                            m350 = r10;
                                                                                            m349 = 0.0f;
                                                                                            goto tail56;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    tail56:;
                                                                    {
                                                                        u64 t148 = (u64)(l27 - 0x4ull);
                                                                        if (l27 != 0x4ull) {
                                                                            u64 nl26 = m353;
                                                                            u64 nl27 = t148;
                                                                            u64 nl28 = (u64)((u64)l28 + 0x4);
                                                                            l26 = nl26;
                                                                            l27 = nl27;
                                                                            l28 = nl28;
                                                                            continue;
                                                                        } else {
                                                                            m361 = m350;
                                                                            m365 = t148;
                                                                            m360 = m349;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m374 = m361;
                                                                m378 = m365;
                                                                m373 = m360;
                                                            }
                                                            m389 = m374;
                                                            m393 = m378;
                                                            m386 = 0.0f;
                                                            m387 = 0.0f;
                                                            m388 = m373;
                                                        }
                                                        m404 = m389;
                                                        m408 = m393;
                                                        m401 = m386;
                                                        m402 = m387;
                                                        m403 = m388;
                                                    }
                                                    m422 = m404;
                                                    m426 = m408;
                                                    m419 = m401;
                                                    m420 = m402;
                                                    m421 = m403;
                                                }
                                                m440 = m422;
                                                m444 = m426;
                                                m437 = m419;
                                                m438 = m420;
                                                m439 = m421;
                                            }
                                            m458 = m440;
                                            m462 = m444;
                                            m455 = m437;
                                            m456 = m438;
                                            m457 = m439;
                                        }
                                        m476 = m458;
                                        m480 = m462;
                                        m473 = m455;
                                        m474 = m456;
                                        m475 = m457;
                                    }
                                    m494 = m476;
                                    m498 = m480;
                                    m491 = m473;
                                    m492 = m474;
                                    m493 = m475;
                                }
                                m512 = m494;
                                m516 = m498;
                                m509 = m491;
                                m510 = m492;
                                m511 = m493;
                            } else {
                                m512 = r8;
                                m516 = l18;
                                m509 = 0.0f;
                                m510 = 0.0f;
                                m511 = 0.0f;
                            }
                            m530 = m512;
                            m534 = m516;
                            m527 = m509;
                            m528 = m510;
                            m529 = m511;
                        }
                        if (m339 != 0) {
                            m545 = m527;
                            m546 = m528;
                            m547 = m529;
                            break;
                        } else {
                            u64 nl15 = m530;
                            u64 nl16 = m337;
                            u64 nl17 = m338;
                            u64 nl18 = m534;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        }
                    }
                    m570 = m545;
                    m571 = m546;
                    m572 = m547;
                    break;
                } else {
                    goto tail55;
                }
            }
            tail55:;
            {
                u64 t149 = (u64)(l13 - 0x10ull);
                if (l13 != 0x10ull) {
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    u64 nl13 = t149;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m570 = m308;
                    m571 = m309;
                    m572 = m310;
                    break;
                }
            }
        }
        m603 = m570;
        m604 = m571;
        m605 = m572;
    }
    u32 v161 = self->mUnkB0;
    u64 t150 = (u64)((u64)v161 & 0x1FFFFull);
    u64 t151 = (u64)(t150 << 4);
    u64 t152 = (u64)((u8*)a1 + 0x570160) + t151;
    u64 v162 = At<u64>((void*)t152, 0x0);
    u64 v163 = At<u64>((void*)v162, 0x0);
    u64 v164 = At<u64>((void*)v163, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v164)(v162, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m603, m604, m605);
    u64 v165 = At<u64>((void*)v162, 0x88);
    u64 v166 = At<u64>((void*)v165, 0x0);
    u64 v167 = At<u64>((void*)v166, 0x10);
    Floats4f r13 = ((Floats4f (*)(u64))v167)(v165);
    u64 xj13_0 = JUNK_X(0);
    u64 v168 = (u64)(s32)self->mUnkF0;
    u32 m725;
    f32 m717;
    f32 m718;
    f32 m719;
    f32 m720;
    u64 m729;
    u64 m721;
    if ((u32)v168 == 0) {
        u64 v169 = At<u64>(loc4, 0x3C);  // cold
        m725 = 0x0;  // cold
        m717 = r13.f0;  // cold
        m718 = r13.f1;  // cold
        m719 = r13.f2;  // cold
        m720 = r13.f3;  // cold
        m729 = v169;  // cold
        m721 = xj13_0;  // cold
    } else {
        u64 v170 = self->mUnk30;
        u64 t153 = (u64)(v168 << 2);
        u64 v171 = self->mUnkF8;
        u64 m633;
        bool m635;
        u32 m637;
        f32 l29 = r13.f0;
        f32 l30 = r13.f1;
        bool l31 = 0x0;
        u64 l32 = t153;
        u64 l33 = v171;
        for (;;) {
            u32 v172 = At<u32>((void*)l33, 0x0);
            bool m629;
            u64 m627;
            if ((u32)(v172 + 0x1u) == 0) {
                m629 = l31;
                m627 = 0x0;
                goto tail61;
            } else {
                u64 t154 = (u64)((u64)v172 & 0x1FFFFull);
                u64 t155 = (u64)(t154 << 4);
                u64 t156 = (u64)((u8*)a1 + 0x570160) + t155;
                u64 v173 = At<u64>((void*)t156, 0x0);
                if (v173 == 0) {
                    m629 = l31;
                    m627 = 0x0;
                    goto tail61;
                } else {
                    u32 v174 = At<u32>((void*)v173, 0x18);
                    if (v174 != v172) {
                        m629 = l31;
                        m627 = 0x0;
                        goto tail61;
                    } else {
                        u32 v175 = (u32)At<u8>((void*)v173, 0x1C);
                        u32 t157 = (u32)(v175 & 0x6u);
                        if (t157 != 0x2u) {
                            m629 = l31;
                            m627 = 0x0;
                            goto tail61;
                        } else {
                            u64 v176 = At<u64>((void*)v173, 0x0);
                            u64 v177 = At<u64>((void*)v176, 0x10);
                            u64 r14 = ((u64 (*)(u64))v177)(v173);
                            if ((u32)r14 != 0x340E196u) {
                                m629 = 0x0;
                                m627 = r14;
                                goto tail61;
                            } else {
                                u64 v178 = At<u64>((void*)v173, 0x30);
                                u32 v179 = At<u32>((void*)v170, 0x4A8);
                                u32 v180 = At<u32>((void*)v178, 0x8);
                                if (v180 == v179) {
                                    u32 v181 = (u32)At<u8>((void*)v173, 0x1C);
                                    u32 t158 = (u32)(v181 & 0xF8u);
                                    if (t158 == 0xD8u) {
                                        u32 v182 = At<u32>((void*)v173, 0xA0);
                                        u64 t159 = (u64)((u64)v182 & 0x1FFFFull);
                                        u64 t160 = (u64)(t159 << 4);
                                        u64 t161 = (u64)((u8*)a1 + 0x570160) + t160;
                                        u64 v183 = At<u64>((void*)t161, 0x0);
                                        u64 v184 = At<u64>((void*)v183, 0x0);
                                        u64 v185 = At<u64>((void*)v184, 0x10);
                                        ((void (*)(u64))v185)(v183);
                                        u64 v186 = At<u64>((void*)v183, 0x88);
                                        u64 v187 = At<u64>((void*)v186, 0x0);
                                        u64 v188 = At<u64>((void*)v187, 0x78);
                                        f32 r16 = ((f32 (*)(u64, void*))v188)(v186, a1);
                                        u64 xj16_0 = JUNK_X(0);
                                        f32 t162 = __builtin_fabsf(r16);
                                        f32 v189 = At<f32>(G_71013BEEAC, 0);
                                        u32 t163 = (u32)((!(t162 < v189)) ? 1 : 0);
                                        m633 = xj16_0;
                                        m635 = 0x0;
                                        m637 = t163;
                                        break;
                                    } else {
                                        m633 = r14;
                                        m635 = 0x0;
                                        m637 = 0x0;
                                        break;
                                    }
                                } else {
                                    m629 = 0x0;
                                    m627 = r14;
                                    goto tail61;
                                }
                            }
                        }
                    }
                }
            }
            tail61:;
            {
                u64 t164 = (u64)(l32 - 0x4ull);
                if (l32 != 0x4ull) {
                    bool nl31 = m629;
                    u64 nl32 = t164;
                    u64 nl33 = (u64)((u64)l33 + 0x4);
                    l31 = nl31;
                    l32 = nl32;
                    l33 = nl33;
                    continue;
                } else {
                    m633 = m627;
                    m635 = m629;
                    m637 = 0x0;
                    break;
                }
            }
        }
        u64 v190 = At<u64>(loc4, 0x3C);
        u64 v191 = (u64)(s32)self->mUnkF0;
        u64 m657;
        bool m659;
        u32 m661;
        if ((u32)v191 == 0) {
            m657 = m633;
            m659 = m635;
            m661 = m637;
        } else {
            u64 v192 = self->mUnk30;
            u64 t165 = (u64)(v191 << 2);
            u64 v193 = self->mUnkF8;
            u64 m648;
            bool m650;
            u32 m652;
            v4f l34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            u64 l36 = m633;
            bool l37 = m635;
            u64 l38 = t165;
            u64 l39 = v193;
            for (;;) {
                u32 v194 = At<u32>((void*)l39, 0x0);
                u64 m642;
                bool m644;
                if ((u32)(v194 + 0x1u) == 0) {
                    m642 = l36;
                    m644 = l37;
                    goto tail65;
                } else {
                    u64 t166 = (u64)((u64)v194 & 0x1FFFFull);
                    u64 t167 = (u64)(t166 << 4);
                    u64 t168 = (u64)((u8*)a1 + 0x570160) + t167;
                    u64 v195 = At<u64>((void*)t168, 0x0);
                    if (v195 == 0) {
                        m642 = l36;
                        m644 = l37;
                        goto tail65;
                    } else {
                        u32 v196 = At<u32>((void*)v195, 0x18);
                        if (v196 != v194) {
                            m642 = l36;
                            m644 = l37;
                            goto tail65;
                        } else {
                            u32 v197 = (u32)At<u8>((void*)v195, 0x1C);
                            u32 t169 = (u32)(v197 & 0x6u);
                            if (t169 != 0x2u) {
                                m642 = l36;
                                m644 = l37;
                                goto tail65;
                            } else {
                                u64 v198 = At<u64>((void*)v195, 0x0);
                                u64 v199 = At<u64>((void*)v198, 0x10);
                                u64 r17 = ((u64 (*)(u64, f32, f32))v199)(v195, vgetq_lane_f32(l34, 0), vgetq_lane_f32(l35, 0));
                                if ((u32)r17 != 0x340E196u) {
                                    m642 = r17;
                                    m644 = 0x0;
                                    goto tail65;
                                } else {
                                    u64 v200 = At<u64>((void*)v195, 0x30);
                                    u32 v201 = At<u32>((void*)v192, 0x4BC);
                                    u32 v202 = At<u32>((void*)v200, 0x8);
                                    if (v202 == v201) {
                                        u32 v203 = (u32)At<u8>((void*)v195, 0x1C);
                                        u32 t170 = (u32)(v203 & 0xF8u);
                                        if (t170 == 0xD8u) {
                                            u32 v204 = At<u32>((void*)v195, 0xA0);
                                            u64 t171 = (u64)((u64)v204 & 0x1FFFFull);
                                            u64 t172 = (u64)(t171 << 4);
                                            u64 t173 = (u64)((u8*)a1 + 0x570160) + t172;
                                            u64 v205 = At<u64>((void*)t173, 0x0);
                                            u64 v206 = At<u64>((void*)v205, 0x0);
                                            u64 v207 = At<u64>((void*)v206, 0x10);
                                            ((void (*)(u64))v207)(v205);
                                            u64 v208 = At<u64>((void*)v205, 0x88);
                                            u64 v209 = At<u64>((void*)v208, 0x0);
                                            u64 v210 = At<u64>((void*)v209, 0x78);
                                            f32 r19 = ((f32 (*)(u64, void*))v210)(v208, a1);
                                            u64 xj19_0 = JUNK_X(0);
                                            f32 t174 = __builtin_fabsf(r19);
                                            f32 v211 = At<f32>(G_71013BEEAC, 0);
                                            u32 t175 = (u32)((!(t174 < v211)) ? m637 + 1 : m637);
                                            m648 = xj19_0;
                                            m650 = 0x0;
                                            m652 = t175;
                                            break;
                                        } else {
                                            m648 = r17;
                                            m650 = 0x0;
                                            m652 = m637;
                                            break;
                                        }
                                    } else {
                                        m642 = r17;
                                        m644 = 0x0;
                                        goto tail65;
                                    }
                                }
                            }
                        }
                    }
                }
                tail65:;
                {
                    u64 t176 = (u64)(l38 - 0x4ull);
                    if (l38 != 0x4ull) {
                        u64 nl36 = m642;
                        bool nl37 = m644;
                        u64 nl38 = t176;
                        u64 nl39 = (u64)((u64)l39 + 0x4);
                        l36 = nl36;
                        l37 = nl37;
                        l38 = nl38;
                        l39 = nl39;
                        continue;
                    } else {
                        m648 = m642;
                        m650 = m644;
                        m652 = m637;
                        break;
                    }
                }
            }
            m657 = m648;
            m659 = m650;
            m661 = m652;
        }
        u64 v212 = (u64)(s32)self->mUnkF0;
        u64 m682;
        bool m684;
        u32 m686;
        if ((u32)v212 == 0) {
            m682 = m657;
            m684 = m659;
            m686 = m661;
        } else {
            u64 v213 = self->mUnk30;
            u64 t177 = (u64)(v212 << 2);
            u64 v214 = self->mUnkF8;
            u64 m673;
            bool m675;
            u32 m677;
            v4f l40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            u64 l42 = m657;
            bool l43 = m659;
            u64 l44 = t177;
            u64 l45 = v214;
            for (;;) {
                u32 v215 = At<u32>((void*)l45, 0x0);
                u64 m667;
                bool m669;
                if ((u32)(v215 + 0x1u) == 0) {
                    m667 = l42;
                    m669 = l43;
                    goto tail69;
                } else {
                    u64 t178 = (u64)((u64)v215 & 0x1FFFFull);
                    u64 t179 = (u64)(t178 << 4);
                    u64 t180 = (u64)((u8*)a1 + 0x570160) + t179;
                    u64 v216 = At<u64>((void*)t180, 0x0);
                    if (v216 == 0) {
                        m667 = l42;
                        m669 = l43;
                        goto tail69;
                    } else {
                        u32 v217 = At<u32>((void*)v216, 0x18);
                        if (v217 != v215) {
                            m667 = l42;
                            m669 = l43;
                            goto tail69;
                        } else {
                            u32 v218 = (u32)At<u8>((void*)v216, 0x1C);
                            u32 t181 = (u32)(v218 & 0x6u);
                            if (t181 != 0x2u) {
                                m667 = l42;
                                m669 = l43;
                                goto tail69;
                            } else {
                                u64 v219 = At<u64>((void*)v216, 0x0);
                                u64 v220 = At<u64>((void*)v219, 0x10);
                                u64 r20 = ((u64 (*)(u64, f32, f32))v220)(v216, vgetq_lane_f32(l40, 0), vgetq_lane_f32(l41, 0));
                                if ((u32)r20 != 0x340E196u) {
                                    m667 = r20;
                                    m669 = 0x0;
                                    goto tail69;
                                } else {
                                    u64 v221 = At<u64>((void*)v216, 0x30);
                                    u32 v222 = At<u32>((void*)v213, 0x4D0);
                                    u32 v223 = At<u32>((void*)v221, 0x8);
                                    if (v223 == v222) {
                                        u32 v224 = (u32)At<u8>((void*)v216, 0x1C);
                                        u32 t182 = (u32)(v224 & 0xF8u);
                                        if (t182 != 0xD8u) {
                                            m673 = r20;
                                            m675 = 0x0;
                                            m677 = m661;
                                            break;
                                        } else {
                                            u32 v225 = At<u32>((void*)v216, 0xA0);
                                            u64 t183 = (u64)((u64)v225 & 0x1FFFFull);
                                            u64 t184 = (u64)(t183 << 4);
                                            u64 t185 = (u64)((u8*)a1 + 0x570160) + t184;
                                            u64 v226 = At<u64>((void*)t185, 0x0);
                                            u64 v227 = At<u64>((void*)v226, 0x0);
                                            u64 v228 = At<u64>((void*)v227, 0x10);
                                            ((void (*)(u64))v228)(v226);
                                            u64 v229 = At<u64>((void*)v226, 0x88);
                                            u64 v230 = At<u64>((void*)v229, 0x0);
                                            u64 v231 = At<u64>((void*)v230, 0x78);
                                            f32 r22 = ((f32 (*)(u64, void*))v231)(v229, a1);
                                            u64 xj22_0 = JUNK_X(0);
                                            f32 t186 = __builtin_fabsf(r22);
                                            f32 v232 = At<f32>(G_71013BEEAC, 0);
                                            u32 t187 = (u32)((!(t186 < v232)) ? m661 + 1 : m661);
                                            m673 = xj22_0;
                                            m675 = 0x0;
                                            m677 = t187;
                                            break;
                                        }
                                    } else {
                                        m667 = r20;
                                        m669 = 0x0;
                                        goto tail69;
                                    }
                                }
                            }
                        }
                    }
                }
                tail69:;
                {
                    u64 t188 = (u64)(l44 - 0x4ull);
                    if (l44 != 0x4ull) {
                        u64 nl42 = m667;
                        bool nl43 = m669;
                        u64 nl44 = t188;
                        u64 nl45 = (u64)((u64)l45 + 0x4);
                        l42 = nl42;
                        l43 = nl43;
                        l44 = nl44;
                        l45 = nl45;
                        continue;
                    } else {
                        m673 = m667;
                        m675 = m669;
                        m677 = m661;
                        break;
                    }
                }
            }
            m682 = m673;
            m684 = m675;
            m686 = m677;
        }
        u64 v233 = (u64)(s32)self->mUnkF0;
        u32 m711;
        u64 m707;
        if ((u32)v233 == 0) {
            m711 = m686;
            m707 = m682;
        } else {
            u64 v234 = self->mUnk30;
            u64 t189 = (u64)(v233 << 2);
            u64 v235 = self->mUnkF8;
            u32 m702;
            u64 m698;
            v4f l46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            u64 l48 = m682;
            bool l49 = m684;
            u64 l50 = t189;
            u64 l51 = v235;
            for (;;) {
                u32 v236 = At<u32>((void*)l51, 0x0);
                u64 m692;
                bool m694;
                if ((u32)(v236 + 0x1u) == 0) {
                    m692 = l48;
                    m694 = l49;
                    goto tail73;
                } else {
                    u64 t190 = (u64)((u64)v236 & 0x1FFFFull);
                    u64 t191 = (u64)(t190 << 4);
                    u64 t192 = (u64)((u8*)a1 + 0x570160) + t191;
                    u64 v237 = At<u64>((void*)t192, 0x0);
                    if (v237 == 0) {
                        m692 = l48;
                        m694 = l49;
                        goto tail73;
                    } else {
                        u32 v238 = At<u32>((void*)v237, 0x18);
                        if (v238 != v236) {
                            m692 = l48;
                            m694 = l49;
                            goto tail73;
                        } else {
                            u32 v239 = (u32)At<u8>((void*)v237, 0x1C);
                            u32 t193 = (u32)(v239 & 0x6u);
                            if (t193 != 0x2u) {
                                m692 = l48;
                                m694 = l49;
                                goto tail73;
                            } else {
                                u64 v240 = At<u64>((void*)v237, 0x0);
                                u64 v241 = At<u64>((void*)v240, 0x10);
                                u64 r23 = ((u64 (*)(u64, f32, f32))v241)(v237, vgetq_lane_f32(l46, 0), vgetq_lane_f32(l47, 0));
                                if ((u32)r23 != 0x340E196u) {
                                    m692 = r23;
                                    m694 = 0x0;
                                    goto tail73;
                                } else {
                                    u64 v242 = At<u64>((void*)v237, 0x30);
                                    u32 v243 = At<u32>((void*)v234, 0x4E4);
                                    u32 v244 = At<u32>((void*)v242, 0x8);
                                    if (v244 == v243) {
                                        u32 v245 = (u32)At<u8>((void*)v237, 0x1C);
                                        u32 t194 = (u32)(v245 & 0xF8u);
                                        if (t194 == 0xD8u) {
                                            u32 v246 = At<u32>((void*)v237, 0xA0);
                                            u64 t195 = (u64)((u64)v246 & 0x1FFFFull);
                                            u64 t196 = (u64)(t195 << 4);
                                            u64 t197 = (u64)((u8*)a1 + 0x570160) + t196;
                                            u64 v247 = At<u64>((void*)t197, 0x0);
                                            u64 v248 = At<u64>((void*)v247, 0x0);
                                            u64 v249 = At<u64>((void*)v248, 0x10);
                                            ((void (*)(u64))v249)(v247);
                                            u64 v250 = At<u64>((void*)v247, 0x88);
                                            u64 v251 = At<u64>((void*)v250, 0x0);
                                            u64 v252 = At<u64>((void*)v251, 0x78);
                                            f32 r25 = ((f32 (*)(u64, void*))v252)(v250, a1);
                                            u64 xj25_0 = JUNK_X(0);
                                            f32 t198 = __builtin_fabsf(r25);
                                            f32 v253 = At<f32>(G_71013BEEAC, 0);
                                            u32 t199 = (u32)((!(t198 < v253)) ? m686 + 1 : m686);
                                            m702 = t199;
                                            m698 = xj25_0;
                                            break;
                                        } else {
                                            m702 = m686;
                                            m698 = r23;
                                            break;
                                        }
                                    } else {
                                        m692 = r23;
                                        m694 = 0x0;
                                        goto tail73;
                                    }
                                }
                            }
                        }
                    }
                }
                tail73:;
                {
                    u64 t200 = (u64)(l50 - 0x4ull);
                    if (l50 != 0x4ull) {
                        u64 nl48 = m692;
                        bool nl49 = m694;
                        u64 nl50 = t200;
                        u64 nl51 = (u64)((u64)l51 + 0x4);
                        l48 = nl48;
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        continue;
                    } else {
                        m702 = m686;
                        m698 = m692;
                        break;
                    }
                }
            }
            m711 = m702;
            m707 = m698;
        }
        m725 = m711;
        m717 = 0.0f;
        m718 = 0.0f;
        m719 = 0.0f;
        m720 = 0.0f;
        m729 = v190;
        m721 = m707;
    }
    u32 v254 = (u32)self->mUnk674;
    u32 v255 = (u32)self->mUnk675;
    u32 t201 = (u32)((((s32)m725 > (s32)0x2u) ? v254 != 0x0u : 0) ? 1 : 0);
    u32 m740;
    f32 m732;
    f32 m733;
    f32 m734;
    f32 m735;
    u64 m736;
    if (v255 != t201) {
        self->mUnk675 = (u8)t201;  // cold
        u64 t202 = (u64)((t201 != 0x0u) ? (u64)(u64)G_7101A676DC : (u64)(u64)(G_7101A676DC + 0x4));  // cold
        u32 v256 = At<u32>((void*)t202, 0x0);  // cold
        Floats4f r26 = ((Floats4f (*)(u64, u64, void*))Fn_CEntityComponent_SendState)((u64)(u64)self, (u64)v256, a1);  // cold
        u64 xj26_0 = JUNK_X(0);  // cold
        u32 v257 = (u32)self->mUnk675;  // cold
        m740 = v257;  // cold
        m732 = r26.f0;  // cold
        m733 = r26.f1;  // cold
        m734 = r26.f2;  // cold
        m735 = r26.f3;  // cold
        m736 = xj26_0;  // cold
    } else {
        m740 = v255;
        m732 = m717;
        m733 = m718;
        m734 = m719;
        m735 = m720;
        m736 = m721;
    }
    f32 m808;
    f32 m809;
    f32 m810;
    u64 m816;
    u64 m812;
    if (!(m740 != 0)) {
        goto tail77;
    }
    {
        u32 v258 = (u32)self->mUnk668;
        if (v258 == 0) {
            goto tail77;
        }
        u32 v259 = At<u32>(self, 0x66C);
        f32 m749;
        f32 m750;
        f32 m751;
        u64 m752;
        if ((u32)(v259 + 0x1u) == 0) {
            u64 r27 = Fn_fn_71004CB330(self, a1);  // cold
            At<u32>(self, 0x66C) = (u32)r27;  // cold
            u64 r28 = Fn_Get4CB114(self, a1, (u64)(u32)r27);  // cold
            f32 m742;  // cold
            f32 m743;  // cold
            f32 m744;  // cold
            u64 m745;  // cold
            if (r28 == 0) {  // cold
                m742 = 0.0f;  // cold
                m743 = 0.0f;  // cold
                m744 = 0.0f;  // cold
                m745 = r28;  // cold
            } else {
                u64 v260 = At<u64>((void*)r28, 0x20);  // cold
                u32 v261 = At<u32>(G_7101A676F4, 0);  // cold
                u32 v262 = At<u32>((void*)v260, 0x18);  // cold
                u64 v263 = At<u64>((void*)v260, 0x38);  // cold
                At<u8>(loc84, 0x3C) = 0x1;  // cold
                At<u32>(loc84, 0x8) = v262;  // cold
                Floats4f r29 = Fn_memcpy((loc84 + 0xC), v263, 0x30);  // cold
                Floats4f r30 = Fn_SendStateFrom(self, (u64)v261, a1, (loc84 + 0x8));  // cold
                u64 xj30_0 = JUNK_X(0);  // cold
                m742 = r30.f1;  // cold
                m743 = r30.f2;  // cold
                m744 = r30.f3;  // cold
                m745 = xj30_0;  // cold
            }
            m749 = m742;  // cold
            m750 = m743;  // cold
            m751 = m744;  // cold
            m752 = m745;  // cold
        } else {
            m749 = m733;
            m750 = m734;
            m751 = m735;
            m752 = m736;
        }
        f32 v264 = At<f32>(self, 0x670);
        f32 t203 = v264 - f0;
        At<f32>(self, 0x670) = t203;
        f32 m795;
        f32 m796;
        f32 m797;
        u64 m803;
        u64 m799;
        if (!(t203 <= 0.0f)) {
            m795 = m749;
            m796 = m750;
            m797 = m751;
            m803 = m729;
            m799 = m752;
        } else {
            Fn_LinkedComponentValue791EBC(self, a1);
            u32 v265 = At<u32>(self, 0x66C);
            At<u32>(self, 0x670) = 0x3FA00000;
            At<u8>(loc84, 0x80) = 0x0;
            u64 r32 = Fn_Get4CB114(self, a1, (u64)v265);
            u64 m779;
            if (r32 == 0) {
                m779 = m729;
            } else {
                u64 v266 = At<u64>((void*)r32, 0x20);
                u64 v267 = At<u64>((void*)v266, 0x38);
                Floats4f r33 = Fn_memcpy((loc84 + 0x50), v267, 0x30);
                At<u8>(loc84, 0x80) = 0x1;
                u32 v268 = self->mUnkAC;
                u64 m761;
                if ((u32)(v268 + 0x1u) == 0) {
                    goto tail78;  // cold
                }
                {
                    u64 t204 = (u64)((u64)v268 & 0x1FFFFull);
                    u64 t205 = (u64)(t204 << 4);
                    u64 t206 = (u64)((u8*)a1 + 0x570160) + t205;
                    u64 v269 = At<u64>((void*)t206, 0x0);
                    if (v269 == 0) {
                        goto tail78;  // cold
                    }
                    u32 v270 = At<u32>((void*)v269, 0x18);
                    if (v270 != v268) {
                        goto tail78;  // cold
                    }
                    u32 v271 = (u32)At<u8>((void*)v269, 0x1C);
                    u32 t207 = (u32)(v271 & 0x6u);
                    if (t207 != 0x2u) {
                        goto tail78;  // cold
                    }
                    m761 = v269;
                    goto tail80;
                }
                tail78:;
                {
                    m761 = 0x0;
                }
                tail80:;
                u64 r34 = Fn_7100751C60(m761);
                Fn_71004CB0C4(r34, a1, (loc84 + 0x50), 0x3);
                u32 v272 = self->mUnk98;
                u64 t208 = (u64)((u64)v272 & 0x1FFFFull);
                u64 t209 = (u64)(t208 << 4);
                u64 t210 = (u64)((u8*)a1 + 0x570160) + t209;
                u64 v273 = At<u64>((void*)t210, 0x0);
                u64 v274 = At<u64>((void*)v273, 0x0);
                u64 v275 = At<u64>((void*)v274, 0x10);
                ((void (*)(u64))v275)(v273);
                u64 v276 = At<u64>((void*)v273, 0x2E8);
                u64 v277 = At<u64>((void*)v276, 0x0);
                u64 v278 = At<u64>((void*)v277, 0x8);
                new ((loc84 + 0x0)) Result(Fn_71006B9CA4(0xFFFFFFFE));
                new ((loc7C + 0x0)) Result(Fn_71006B9CA4(0xFFFFFFFE));
                new ((loc74 + 0x0)) Result(Fn_71006B9CA4(0xFFFFFFFE));
                new ((loc6C + 0x0)) Result(Fn_71006B9CA4(0xFFFFFFFE));
                new ((loc64 + 0x0)) Result(Fn_71006B9CA4(0xFFFFFFFE));
                new ((loc5C + 0x0)) Result(Fn_7100569364());
                new ((loc54 + 0x0)) Result(Fn_7100569364());
                new ((loc4C + 0x0)) Result(Fn_7100569364());
                u32 v279 = At<u32>(loc84, 0x0);
                u32 v280 = At<u32>(loc84, 0x4);
                At<u32>(loc84, 0x10) = v279;
                At<u32>(loc84, 0x14) = v280;
                u32 v281 = At<u32>(loc7C, 0x0);
                u32 v282 = At<u32>(loc7C, 0x4);
                At<u32>(loc84, 0x18) = v281;
                At<u32>(loc84, 0x1C) = v282;
                u32 v283 = At<u32>(loc74, 0x0);
                u32 v284 = At<u32>(loc74, 0x4);
                At<u32>(loc84, 0x20) = v283;
                At<u32>(loc84, 0x24) = v284;
                u32 v285 = At<u32>(loc6C, 0x0);
                u32 v286 = At<u32>(loc6C, 0x4);
                At<u32>(loc84, 0x28) = v285;
                At<u32>(loc84, 0x2C) = v286;
                u32 v287 = At<u32>(loc64, 0x0);
                u32 v288 = At<u32>(loc64, 0x4);
                At<u32>(loc84, 0x30) = v287;
                At<u32>(loc84, 0x34) = v288;
                u32 v289 = At<u32>(loc5C, 0x0);
                u32 v290 = At<u32>(loc5C, 0x4);
                At<u32>(loc84, 0x38) = v289;
                At<u32>(loc84, 0x3C) = v290;
                u32 v291 = At<u32>(loc54, 0x0);
                u32 v292 = At<u32>(loc54, 0x4);
                At<u32>(loc84, 0x40) = v291;
                At<u32>(loc84, 0x44) = v292;
                u32 v293 = At<u32>(loc4C, 0x0);
                u32 v294 = At<u32>(loc4C, 0x4);
                At<u32>(loc84, 0x48) = v293;
                At<u32>(loc84, 0x4C) = v294;
                At<u32>(loc84, 0x8) = 0x79EFF103;
                At<u32>(loc84, 0xC) = 0x8;
                u64 r45 = Fn_7100216C10(v278, (loc84 + 0x8), 100.0f);
                u64 t211 = (u64)(r45 >> 32);
                u64 m774;
                if ((u32)((u32)t211 + 0x1u) != 0) {
                    f32 v295 = At<f32>(self, 0x670);  // cold
                    At<u32>(loc84, 0x8) = (u32)t211;  // cold
                    At<u64>(loc84, 0xC) = 0x3F8000003F800000;  // cold
                    At<u64>(loc84, 0x14) = 0x0;  // cold
                    f32 t212 = v295 - f0;  // cold
                    At<u64>(loc84, 0x1C) = 0x0;  // cold
                    At<u64>(loc84, 0x24) = 0x0;  // cold
                    At<u64>(loc84, 0x2C) = 0xFFFFFFFF00000000;  // cold
                    f32 m764;  // cold
                    f32 m765;  // cold
                    f32 m766;  // cold
                    f32 m767;  // cold
                    if (!(t212 > 0.0f)) {  // cold
                        m764 = v295;  // cold
                        m765 = 0.0f;  // cold
                        m766 = 0.0f;  // cold
                        m767 = 0.0f;  // cold
                    } else {
                        Floats4f r46 = Fn_GetNodeSeconds5E8868(v278, t211, 0x0);  // cold
                        if (!(!(t212 < r46.f0))) {  // cold
                            At<f32>(loc84, 0x14) = t212;  // cold
                        }
                        m764 = r46.f0;  // cold
                        m765 = r46.f1;  // cold
                        m766 = r46.f2;  // cold
                        m767 = r46.f3;  // cold
                    }
                    Fn_7100293274(v278, (loc84 + 0x8));  // cold
                    u64 v296 = At<u64>(loc4, 0x3C);  // cold
                    m774 = v296;  // cold
                } else {
                    m774 = m729;
                }
                m779 = m774;
            }
            u32 v297 = At<u32>(self, 0x66C);
            u64 r48 = Fn_fn_71004CB330(self, a1);
            At<u32>(self, 0x66C) = (u32)r48;
            f32 m788;
            f32 m789;
            f32 m790;
            u64 m791;
            if (v297 == (u32)r48) {
                m788 = 0.0f;
                m789 = 0.0f;
                m790 = 0.0f;
                m791 = r48;
            } else {
                u64 r49 = Fn_Get4CB114(self, a1, (u64)(u32)r48);
                f32 m781;
                f32 m782;
                f32 m783;
                u64 m784;
                if (r49 == 0) {
                    m781 = 0.0f;
                    m782 = 0.0f;
                    m783 = 0.0f;
                    m784 = r49;
                } else {
                    u64 v298 = At<u64>((void*)r49, 0x20);
                    u32 v299 = At<u32>(G_7101A676F4, 0);
                    u32 v300 = At<u32>((void*)v298, 0x18);
                    u64 v301 = At<u64>((void*)v298, 0x38);
                    At<u8>(loc84, 0x3C) = 0x1;
                    At<u32>(loc84, 0x8) = v300;
                    Floats4f r50 = Fn_memcpy((loc84 + 0xC), v301, 0x30);
                    Floats4f r51 = Fn_SendStateFrom(self, (u64)v299, a1, (loc84 + 0x8));
                    u64 xj51_0 = JUNK_X(0);
                    m781 = r51.f1;
                    m782 = r51.f2;
                    m783 = r51.f3;
                    m784 = xj51_0;
                }
                m788 = m781;
                m789 = m782;
                m790 = m783;
                m791 = m784;
            }
            m795 = m788;
            m796 = m789;
            m797 = m790;
            m803 = m779;
            m799 = m791;
        }
        m808 = m795;
        m809 = m796;
        m810 = m797;
        m816 = m803;
        m812 = m799;
        goto tail81;
    }
    tail77:;
    {
        u32 v302 = self->mUnkB0;
        u64 t213 = (u64)((u64)v302 & 0x1FFFFull);
        u64 t214 = (u64)(t213 << 4);
        u64 t215 = (u64)((u8*)a1 + 0x570160) + t214;
        u64 v303 = At<u64>((void*)t215, 0x0);
        u64 v304 = At<u64>((void*)v303, 0x0);
        u64 v305 = At<u64>((void*)v304, 0x10);
        ((void (*)(u64, f32, f32))v305)(v303, m732, m733);
        u64 v306 = At<u64>((void*)v303, 0x88);
        u64 v307 = At<u64>((void*)v306, 0x0);
        u64 v308 = At<u64>((void*)v307, 0x10);
        Floats4f r53 = ((Floats4f (*)(u64))v308)(v306);
        u64 xj53_0 = JUNK_X(0);
        At<u64>(self, 0x66C) = 0x3FA00000FFFFFFFF;
        m808 = r53.f1;
        m809 = r53.f2;
        m810 = r53.f3;
        m816 = m729;
        m812 = xj53_0;
    }
    tail81:;
    u32 v309 = self->mUnkB4;
    f32 m1143;
    f32 m1149;
    f32 m1152;
    f32 m1153;
    f32 m1154;
    f32 m1155;
    f32 m1156;
    u64 m1158;
    if ((u32)(v309 + 0x1u) == 0) {
        m1143 = m808;
        m1149 = m809;
        m1152 = m810;
        m1153 = 0.0f;
        m1154 = 0.0f;
        m1155 = 0.0f;
        m1156 = 0.0f;
        m1158 = m812;
    } else {
        u64 t216 = (u64)((u64)v309 & 0x1FFFFull);
        u64 t217 = (u64)(t216 << 4);
        u64 t218 = (u64)((u8*)a1 + 0x570160) + t217;
        u64 v310 = At<u64>((void*)t218, 0x0);
        f32 m1117;
        f32 m1123;
        f32 m1126;
        f32 m1127;
        f32 m1128;
        f32 m1129;
        f32 m1130;
        u64 m1132;
        if (v310 == 0) {
            m1117 = m808;
            m1123 = m809;
            m1126 = m810;
            m1127 = 0.0f;
            m1128 = 0.0f;
            m1129 = 0.0f;
            m1130 = 0.0f;
            m1132 = m812;
        } else {
            u32 v311 = At<u32>((void*)v310, 0x18);
            f32 m1091;
            f32 m1097;
            f32 m1100;
            f32 m1101;
            f32 m1102;
            f32 m1103;
            f32 m1104;
            u64 m1106;
            if (v311 != v309) {
                m1091 = m808;
                m1097 = m809;
                m1100 = m810;
                m1101 = 0.0f;
                m1102 = 0.0f;
                m1103 = 0.0f;
                m1104 = 0.0f;
                m1106 = m812;
            } else {
                u32 v312 = (u32)At<u8>((void*)v310, 0x1C);
                u32 t219 = (u32)(v312 & 0x6u);
                f32 m1065;
                f32 m1071;
                f32 m1074;
                f32 m1075;
                f32 m1076;
                f32 m1077;
                f32 m1078;
                u64 m1080;
                if (t219 != 0x2u) {
                    m1065 = m808;
                    m1071 = m809;
                    m1074 = m810;
                    m1075 = 0.0f;
                    m1076 = 0.0f;
                    m1077 = 0.0f;
                    m1078 = 0.0f;
                    m1080 = m812;
                } else {
                    u64 v313 = At<u64>((void*)v310, 0x20);
                    f32 m1040;
                    f32 m1046;
                    f32 m1049;
                    f32 m1050;
                    f32 m1051;
                    f32 m1052;
                    f32 m1053;
                    u64 m1055;
                    if (v313 == 0) {
                        m1040 = m808;
                        m1046 = m809;
                        m1049 = m810;
                        m1050 = 0.0f;
                        m1051 = 0.0f;
                        m1052 = 0.0f;
                        m1053 = 0.0f;
                        m1055 = m812;
                    } else {
                        u64 v314 = self->mUnk20;
                        u64 v315 = At<u64>((void*)v314, 0x38);
                        u32 v316 = self->mUnkA0;
                        u64 t220 = (u64)((u64)v316 & 0x1FFFFull);
                        f32 v317 = At<f32>((void*)v315, 0x8);
                        f32 v318 = At<f32>((void*)v315, 0xC);
                        u64 t221 = (u64)(t220 << 4);
                        f32 v319 = At<f32>((void*)v315, 0x18);
                        f32 v320 = At<f32>((void*)v315, 0x1C);
                        f32 t222 = v317 * 27.5f;
                        u64 t223 = (u64)((u8*)a1 + 0x570160) + t221;
                        u64 v321 = At<u64>((void*)t223, 0x0);
                        f32 t224 = v319 * 27.5f;
                        f32 v322 = At<f32>((void*)v315, 0x28);
                        f32 v323 = At<f32>((void*)v315, 0x2C);
                        f32 t225 = v322 * 27.5f;
                        u64 v324 = At<u64>((void*)v321, 0x0);
                        f32 t226 = v318 + t222;
                        f32 t227 = v320 + t224;
                        f32 t228 = v323 + t225;
                        u64 v325 = At<u64>((void*)v324, 0x10);
                        Floats4f r54 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32))v325)(v321, v318, t222, v320, t224, v323, t225, 27.5f);
                        u64 xj54_0 = JUNK_X(0);
                        u32 v326 = At<u32>((void*)v321, 0x120);
                        f32 m983;
                        f32 m970;
                        f32 m971;
                        u64 m984;
                        f32 m975;
                        f32 m978;
                        f32 m979;
                        f32 m980;
                        f32 m981;
                        f32 m982;
                        if ((u32)(v326 + 0x1u) == 0) {
                            m983 = t226;
                            m970 = t227;
                            m971 = t228;
                            m984 = xj54_0;
                            m975 = r54.f2;
                            m978 = r54.f3;
                            m979 = 0.0f;
                            m980 = 0.0f;
                            m981 = 0.0f;
                            m982 = 0.0f;
                        } else {
                            u64 t229 = (u64)((u64)v326 & 0x1FFFFull);
                            u64 t230 = (u64)(t229 << 4);
                            u64 t231 = (u64)((u8*)a1 + 0x570160) + t230;
                            u64 v327 = At<u64>((void*)t231, 0x0);
                            f32 m960;
                            f32 m947;
                            f32 m948;
                            u64 m961;
                            f32 m952;
                            f32 m955;
                            f32 m956;
                            f32 m957;
                            f32 m958;
                            f32 m959;
                            if (v327 == 0) {
                                m960 = t226;
                                m947 = t227;
                                m948 = t228;
                                m961 = xj54_0;
                                m952 = r54.f2;
                                m955 = r54.f3;
                                m956 = 0.0f;
                                m957 = 0.0f;
                                m958 = 0.0f;
                                m959 = 0.0f;
                            } else {
                                u32 v328 = At<u32>((void*)v327, 0x18);
                                f32 m937;
                                f32 m924;
                                f32 m925;
                                u64 m938;
                                f32 m929;
                                f32 m932;
                                f32 m933;
                                f32 m934;
                                f32 m935;
                                f32 m936;
                                if (v328 != v326) {
                                    m937 = t226;
                                    m924 = t227;
                                    m925 = t228;
                                    m938 = xj54_0;
                                    m929 = r54.f2;
                                    m932 = r54.f3;
                                    m933 = 0.0f;
                                    m934 = 0.0f;
                                    m935 = 0.0f;
                                    m936 = 0.0f;
                                } else {
                                    u32 v329 = (u32)At<u8>((void*)v327, 0x1C);
                                    u32 t232 = (u32)(v329 & 0x6u);
                                    f32 m914;
                                    f32 m901;
                                    f32 m902;
                                    u64 m915;
                                    f32 m906;
                                    f32 m909;
                                    f32 m910;
                                    f32 m911;
                                    f32 m912;
                                    f32 m913;
                                    if (t232 != 0x2u) {
                                        m914 = t226;
                                        m901 = t227;
                                        m902 = t228;
                                        m915 = xj54_0;
                                        m906 = r54.f2;
                                        m909 = r54.f3;
                                        m910 = 0.0f;
                                        m911 = 0.0f;
                                        m912 = 0.0f;
                                        m913 = 0.0f;
                                    } else {
                                        u64 v330 = At<u64>((void*)v327, 0x20);
                                        f32 m892;
                                        f32 m879;
                                        f32 m880;
                                        u64 m893;
                                        f32 m884;
                                        f32 m887;
                                        f32 m888;
                                        f32 m889;
                                        f32 m890;
                                        f32 m891;
                                        if (v330 == 0) {
                                            m892 = t226;
                                            m879 = t227;
                                            m880 = t228;
                                            m893 = xj54_0;
                                            m884 = r54.f2;
                                            m887 = r54.f3;
                                            m888 = 0.0f;
                                            m889 = 0.0f;
                                            m890 = 0.0f;
                                            m891 = 0.0f;
                                        } else {
                                            u32 v331 = (u32)At<u8>((void*)v330, 0x1C);
                                            u32 t233 = (u32)(v331 & 0xF8u);
                                            f32 m870;
                                            f32 m857;
                                            f32 m858;
                                            u64 m871;
                                            f32 m862;
                                            f32 m865;
                                            f32 m866;
                                            f32 m867;
                                            f32 m868;
                                            f32 m869;
                                            if (t233 != 0xD8u) {
                                                m870 = t226;
                                                m857 = t227;
                                                m858 = t228;
                                                m871 = xj54_0;
                                                m862 = r54.f2;
                                                m865 = r54.f3;
                                                m866 = 0.0f;
                                                m867 = 0.0f;
                                                m868 = 0.0f;
                                                m869 = 0.0f;
                                            } else {
                                                new ((loc84 + 0x8)) Result(Fn_710020E140(a1, v330, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                                                u32 v332 = (u32)At<u8>(loc84, 0x2C);
                                                void* m819;
                                                if (v332 != 0) {
                                                    m819 = (loc84 + 0x8);
                                                } else {
                                                    u64 v333 = At<u64>((void*)v330, 0x38);
                                                    m819 = (u8*)v333 + 0x3C;
                                                }
                                                f32 v334 = At<f32>((void*)m819, 0x0);
                                                f32 v335 = At<f32>((void*)m819, 0x4);
                                                f32 v336 = At<f32>((void*)v315, 0x8);
                                                f32 v337 = At<f32>((void*)v315, 0xC);
                                                f32 t234 = v334 - v337;
                                                f32 v338 = At<f32>((void*)v315, 0x18);
                                                f32 v339 = At<f32>((void*)v315, 0x1C);
                                                f32 v340 = At<f32>((void*)m819, 0x8);
                                                f32 v341 = At<f32>(G_71013BEC80, 0);
                                                f32 t235 = v335 - v339;
                                                f32 t236 = t235 * v338;
                                                f32 v342 = At<f32>((void*)v315, 0x28);
                                                f32 v343 = At<f32>((void*)v315, 0x2C);
                                                f32 t237 = v340 - v343;
                                                f32 t238 = __builtin_elementwise_fma(v336, t234, t236);
                                                f32 t239 = __builtin_elementwise_fma(v342, t237, t238);
                                                f32 t240 = t239 * t239;
                                                f32 t241 = -(t239 * t239);
                                                f32 t242 = (t239 >= 0.0f) ? t240 : t241;
                                                f32 t243 = v338 * v338;
                                                f32 t244 = __builtin_elementwise_fma(v336, v336, t243);
                                                f32 t245 = __builtin_elementwise_fma(v342, v342, t244);
                                                f32 t246 = t245 * v341;
                                                f32 t247 = t235 * t235;
                                                f32 t248 = __builtin_elementwise_fma(t234, t234, t247);
                                                f32 t249 = __builtin_elementwise_fma(t237, t237, t248);
                                                f32 t250 = t249 * t246;
                                                f32 m852;
                                                f32 m851;
                                                f32 m842;
                                                f32 m848;
                                                f32 m849;
                                                f32 m850;
                                                if (!(t242 > t250)) {
                                                    v4f t251 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t235, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 1);
                                                    v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(t251), vget_low_f32(t251)), vdup_n_f32(0));
                                                    v4f t253 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t237, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t254 = vcombine_f32(vmul_f32(vget_low_f32(t253), vget_low_f32(t253)), vdup_n_f32(0));
                                                    v4f t255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t256 = vcombine_f32(vget_low_f32(vaddq_f32(t254, t252)), vdup_n_f32(0));
                                                    v4f t257 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t235, vdupq_n_f32(0), 0), 0), t255, 1);
                                                    v4f t258 = vcombine_f32(vpadd_f32(vget_low_f32(t256), vget_low_f32(t256)), vdup_n_f32(0));
                                                    v4f t259 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t237, vdupq_n_f32(0), 0), 0), t257, 2);
                                                    v4f t260 = vcombine_f32(vrsqrte_f32(vget_low_f32(t258)), vdup_n_f32(0));
                                                    v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t260)), vdup_n_f32(0));
                                                    v4f t262 = vcombine_f32(vrsqrts_f32(vget_low_f32(t258), vget_low_f32(t261)), vdup_n_f32(0));
                                                    v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t262)), vdup_n_f32(0));
                                                    v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t263)), vdup_n_f32(0));
                                                    v4f t265 = vcombine_f32(vrsqrts_f32(vget_low_f32(t258), vget_low_f32(t264)), vdup_n_f32(0));
                                                    v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t265)), vdup_n_f32(0));
                                                    v4f t267 = vmulxq_laneq_f32(t259, t266, 0);
                                                    f32 t268 = vgetq_lane_f32(t267, 1);
                                                    f32 t269 = -(t268 * v342);
                                                    f32 t270 = vgetq_lane_f32(t267, 2);
                                                    f32 t271 = -(t270 * v336);
                                                    f32 t272 = -(vgetq_lane_f32(t267, 0) * v338);
                                                    f32 t273 = __builtin_elementwise_fma(v338, vgetq_lane_f32(t267, 2), t269);
                                                    f32 t274 = __builtin_elementwise_fma(v342, vgetq_lane_f32(t267, 0), t271);
                                                    f32 t275 = __builtin_elementwise_fma(v336, vgetq_lane_f32(t267, 1), t272);
                                                    u32 t276 = __builtin_bit_cast(u32, t273);
                                                    u32 t277 = (u32)(0x7F800000u & ~ t276);
                                                    u32 t278 = __builtin_bit_cast(u32, t274);
                                                    u32 t279 = (u32)(0x7F800000u & ~ t278);
                                                    u32 t280 = __builtin_bit_cast(u32, t275);
                                                    u32 t281 = (u32)(0x7F800000u & ~ t280);
                                                    f32 m834;
                                                    f32 m835;
                                                    f32 m836;
                                                    if (((t277 != 0x0u) ? t279 != 0x0u : 0) ? t281 == 0x0u : 1) {
                                                        m834 = v336;
                                                        m835 = v338;
                                                        m836 = v342;
                                                    } else {
                                                        f32 t282 = t274 * t274;
                                                        f32 t283 = __builtin_elementwise_fma(t273, t273, t282);
                                                        f32 v344 = At<f32>(G_71013BE960, 0);
                                                        f32 t284 = __builtin_elementwise_fma(t275, t275, t283);
                                                        f32 m825;
                                                        f32 m826;
                                                        f32 m827;
                                                        if (!(t284 >= v344)) {
                                                            m825 = v336;
                                                            m826 = v338;
                                                            m827 = v342;
                                                        } else {
                                                            v4f t285 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t274, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t273, vdupq_n_f32(0), 0), 1);
                                                            v4f t286 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t275, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                            v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t285)), vdup_n_f32(0));
                                                            v4f t288 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t286), 0), vreinterpretq_u64_f32(t285), 1));
                                                            v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
                                                            v4f t290 = vcombine_f32(vget_low_f32(vaddq_f32(t289, t287)), vdup_n_f32(0));
                                                            v4f t291 = vcombine_f32(vpadd_f32(vget_low_f32(t290), vget_low_f32(t290)), vdup_n_f32(0));
                                                            v4f t292 = vcombine_f32(vrsqrte_f32(vget_low_f32(t291)), vdup_n_f32(0));
                                                            v4f t293 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t292)), vdup_n_f32(0));
                                                            v4f t294 = vcombine_f32(vrsqrts_f32(vget_low_f32(t291), vget_low_f32(t293)), vdup_n_f32(0));
                                                            v4f t295 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t294)), vdup_n_f32(0));
                                                            v4f t296 = vcombine_f32(vmul_f32(vget_low_f32(t295), vget_low_f32(t295)), vdup_n_f32(0));
                                                            v4f t297 = vcombine_f32(vrsqrts_f32(vget_low_f32(t291), vget_low_f32(t296)), vdup_n_f32(0));
                                                            f32 t298 = -(v336);
                                                            v4f t299 = vcombine_f32(vmul_f32(vget_low_f32(t295), vget_low_f32(t297)), vdup_n_f32(0));
                                                            f32 t300 = -(v338);
                                                            v4f t301 = vmulxq_laneq_f32(t288, t299, 0);
                                                            f32 t302 = -(v342);
                                                            f32 t303 = t302 * vgetq_lane_f32(t301, 0);
                                                            f32 t304 = t300 * vgetq_lane_f32(t301, 2);
                                                            f32 t305 = __builtin_elementwise_fma(v342, vgetq_lane_f32(t301, 1), t304);
                                                            f32 t306 = t298 * vgetq_lane_f32(t301, 1);
                                                            f32 t307 = __builtin_elementwise_fma(v338, vgetq_lane_f32(t301, 0), t306);
                                                            f32 t308 = __builtin_elementwise_fma(v336, vgetq_lane_f32(t301, 2), t303);
                                                            f32 v345 = At<f32>(G_71013BE6A4, 0);
                                                            f32 t309 = v336 * v345;
                                                            f32 t310 = v338 * v345;
                                                            f32 t311 = v342 * v345;
                                                            f32 t312 = t305 * v345;
                                                            f32 t313 = t308 * v345;
                                                            f32 t314 = t307 * v345;
                                                            f32 t315 = t309 + t312;
                                                            f32 t316 = t310 + t313;
                                                            f32 t317 = t311 + t314;
                                                            m825 = t315;
                                                            m826 = t316;
                                                            m827 = t317;
                                                        }
                                                        m834 = m825;
                                                        m835 = m826;
                                                        m836 = m827;
                                                    }
                                                    f32 t318 = t234 * t234;
                                                    f32 t319 = __builtin_elementwise_fma(t235, t235, t318);
                                                    f32 t320 = __builtin_elementwise_fma(t237, t237, t319);
                                                    f32 m838;
                                                    if (!(t320 > 0.0f)) {
                                                        m838 = 0.0f;
                                                    } else {
                                                        v4f t321 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                        f64 v346 = At<f64>(G_71013BF2E0, 0);
                                                        v4f t322 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t320, vdupq_n_f32(0), 0), 0), t321, 0);
                                                        v4f t323 = vcombine_f32(vget_low_f32(vmaxq_f32(t322, vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t324 = vcombine_f32(vrsqrte_f32(vget_low_f32(t323)), vdup_n_f32(0));
                                                        v4f t325 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t324)), vdup_n_f32(0));
                                                        v4f t326 = vcombine_f32(vrsqrts_f32(vget_low_f32(t323), vget_low_f32(t325)), vdup_n_f32(0));
                                                        v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t326)), vdup_n_f32(0));
                                                        v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t327)), vdup_n_f32(0));
                                                        v4f t329 = vcombine_f32(vrsqrts_f32(vget_low_f32(t323), vget_low_f32(t328)), vdup_n_f32(0));
                                                        v4f t330 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t329)), vdup_n_f32(0));
                                                        f32 t331 = t320 * vgetq_lane_f32(t330, 0);
                                                        m838 = t331;
                                                    }
                                                    f32 t332 = m834 * m838;
                                                    f32 t333 = m835 * m838;
                                                    f32 t334 = m836 * m838;
                                                    m852 = t332;
                                                    m851 = t333;
                                                    m842 = t334;
                                                    m848 = m834;
                                                    m849 = m835;
                                                    m850 = m836;
                                                } else {
                                                    m852 = t234;
                                                    m851 = t235;
                                                    m842 = t237;
                                                    m848 = v336;
                                                    m849 = v338;
                                                    m850 = v342;
                                                }
                                                f32 t335 = v337 + m852;
                                                f32 t336 = v339 + m851;
                                                f32 t337 = v343 + m842;
                                                m870 = t335;
                                                m857 = t336;
                                                m858 = t337;
                                                m871 = 0x0;
                                                m862 = v343;
                                                m865 = m848;
                                                m866 = m849;
                                                m867 = m850;
                                                m868 = m851;
                                                m869 = m852;
                                            }
                                            m892 = m870;
                                            m879 = m857;
                                            m880 = m858;
                                            m893 = m871;
                                            m884 = m862;
                                            m887 = m865;
                                            m888 = m866;
                                            m889 = m867;
                                            m890 = m868;
                                            m891 = m869;
                                        }
                                        m914 = m892;
                                        m901 = m879;
                                        m902 = m880;
                                        m915 = m893;
                                        m906 = m884;
                                        m909 = m887;
                                        m910 = m888;
                                        m911 = m889;
                                        m912 = m890;
                                        m913 = m891;
                                    }
                                    m937 = m914;
                                    m924 = m901;
                                    m925 = m902;
                                    m938 = m915;
                                    m929 = m906;
                                    m932 = m909;
                                    m933 = m910;
                                    m934 = m911;
                                    m935 = m912;
                                    m936 = m913;
                                }
                                m960 = m937;
                                m947 = m924;
                                m948 = m925;
                                m961 = m938;
                                m952 = m929;
                                m955 = m932;
                                m956 = m933;
                                m957 = m934;
                                m958 = m935;
                                m959 = m936;
                            }
                            m983 = m960;
                            m970 = m947;
                            m971 = m948;
                            m984 = m961;
                            m975 = m952;
                            m978 = m955;
                            m979 = m956;
                            m980 = m957;
                            m981 = m958;
                            m982 = m959;
                        }
                        u64 v347 = At<u64>((void*)v313, 0x38);
                        f32 v348 = At<f32>((void*)v347, 0x3C);
                        f32 t338 = __builtin_fabsf(m983 - v348);
                        f32 m991;
                        f32 m1021;
                        f32 m1025;
                        f32 m1028;
                        f32 m1029;
                        f32 m1030;
                        f32 m1031;
                        f32 m1032;
                        u64 m1033;
                        if (!(t338 < 1.1920928955078125e-07f)) {
                            m991 = t338;
                            goto tail82;
                        }
                        {
                            f32 v349 = At<f32>((void*)v347, 0x40);
                            f32 t339 = __builtin_fabsf(m970 - v349);
                            if (!(t339 < 1.1920928955078125e-07f)) {
                                m991 = t339;
                                goto tail82;
                            }
                            f32 v350 = At<f32>((void*)v347, 0x44);
                            f32 t340 = __builtin_fabsf(m971 - v350);
                            if (!(t340 < 1.1920928955078125e-07f)) {
                                m991 = t340;
                                goto tail82;
                            }
                            m1021 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                            m1025 = m975;
                            m1028 = m978;
                            m1029 = m979;
                            m1030 = m980;
                            m1031 = m981;
                            m1032 = m982;
                            m1033 = m984;
                            goto tail84;
                        }
                        tail82:;
                        {
                            At<f32>((void*)v347, 0xC) = m983;
                            At<f32>((void*)v347, 0x1C) = m970;
                            At<f32>((void*)v347, 0x2C) = m971;
                            u64 v351 = At<u64>((void*)v313, 0x38);
                            At<f32>((void*)v351, 0x3C) = m983;
                            At<f32>((void*)v351, 0x40) = m970;
                            At<f32>((void*)v351, 0x44) = m971;
                            u64 v352 = At<u64>((void*)v313, 0x178);
                            f32 m1002;
                            f32 m1006;
                            f32 m1009;
                            f32 m1010;
                            f32 m1011;
                            f32 m1012;
                            f32 m1013;
                            u64 m1014;
                            if (v352 != 0) {
                                f32 m995;
                                f32 m996;
                                f32 m997;
                                u64 m998;
                                f32 l52 = m991;
                                u64 l53 = m984;
                                u64 l54 = v352;
                                for (;;) {
                                    u64 v353 = At<u64>((void*)l54, 0x18);
                                    u64 v354 = At<u64>((void*)l54, 0x20);
                                    u64 v355 = At<u64>((void*)l54, 0x28);
                                    u64 t341 = (u64)(v353 + (u64)((s64)v355 >> 1));
                                    u64 m992;
                                    if ((((u32)v355 >> 0) & 1) == 0) {
                                        m992 = v354;
                                    } else {
                                        u64 v356 = At<u64>((void*)t341, 0x0);
                                        u64 t342 = (u64)((u8*)v356) + v354;
                                        u64 v357 = At<u64>((void*)t342, 0x0);
                                        m992 = v357;
                                    }
                                    u64 v358 = At<u64>((void*)l54, 0x10);
                                    Floats4f r56 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m992)(t341, v313, l52, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                    u64 xj56_0 = JUNK_X(0);
                                    if (v358 == 0) {
                                        m995 = r56.f1;
                                        m996 = r56.f2;
                                        m997 = r56.f3;
                                        m998 = xj56_0;
                                        break;
                                    } else {
                                        f32 nl52 = r56.f0;
                                        u64 nl53 = xj56_0;
                                        u64 nl54 = v358;
                                        l52 = nl52;
                                        l53 = nl53;
                                        l54 = nl54;
                                        continue;
                                    }
                                }
                                m1002 = m995;
                                m1006 = m996;
                                m1009 = m997;
                                m1010 = 0.0f;
                                m1011 = 0.0f;
                                m1012 = 0.0f;
                                m1013 = 0.0f;
                                m1014 = m998;
                            } else {
                                m1002 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                                m1006 = m975;
                                m1009 = m978;
                                m1010 = m979;
                                m1011 = m980;
                                m1012 = m981;
                                m1013 = m982;
                                m1014 = m984;
                            }
                            m1021 = m1002;
                            m1025 = m1006;
                            m1028 = m1009;
                            m1029 = m1010;
                            m1030 = m1011;
                            m1031 = m1012;
                            m1032 = m1013;
                            m1033 = m1014;
                        }
                        tail84:;
                        m1040 = m1021;
                        m1046 = m1025;
                        m1049 = m1028;
                        m1050 = m1029;
                        m1051 = m1030;
                        m1052 = m1031;
                        m1053 = m1032;
                        m1055 = m1033;
                    }
                    m1065 = m1040;
                    m1071 = m1046;
                    m1074 = m1049;
                    m1075 = m1050;
                    m1076 = m1051;
                    m1077 = m1052;
                    m1078 = m1053;
                    m1080 = m1055;
                }
                m1091 = m1065;
                m1097 = m1071;
                m1100 = m1074;
                m1101 = m1075;
                m1102 = m1076;
                m1103 = m1077;
                m1104 = m1078;
                m1106 = m1080;
            }
            m1117 = m1091;
            m1123 = m1097;
            m1126 = m1100;
            m1127 = m1101;
            m1128 = m1102;
            m1129 = m1103;
            m1130 = m1104;
            m1132 = m1106;
        }
        m1143 = m1117;
        m1149 = m1123;
        m1152 = m1126;
        m1153 = m1127;
        m1154 = m1128;
        m1155 = m1129;
        m1156 = m1130;
        m1158 = m1132;
    }
    u32 v359 = self->mUnk6A0;
    f32 m1226;
    f32 m1245;
    f32 m1230;
    f32 m1249;
    f32 m1233;
    f32 m1252;
    f32 m1234;
    f32 m1253;
    f32 m1235;
    f32 m1254;
    f32 m1236;
    f32 m1255;
    f32 m1237;
    f32 m1256;
    u64 m1238;
    u64 m1257;
    if (!((u32)(v359 + 0x1u) != 0)) {
        m1226 = m1143;
        m1230 = m1149;
        m1233 = m1152;
        m1234 = m1153;
        m1235 = m1154;
        m1236 = m1155;
        m1237 = m1156;
        m1238 = m1158;
        goto tail85;
    }
    {
        f32 v360 = At<f32>(self, 0x6A4);
        f32 t343 = v360 - f0;
        At<f32>(self, 0x6A4) = t343;
        if (!(t343 > 0.0f)) {
            f32 m1207;
            f32 m1211;
            f32 m1214;
            f32 m1215;
            f32 m1216;
            f32 m1217;
            f32 m1218;
            u64 m1219;
            if (v359 != 0) {
                f32 m1188;  // cold
                f32 m1192;  // cold
                f32 m1195;  // cold
                f32 m1196;  // cold
                f32 m1197;  // cold
                f32 m1198;  // cold
                f32 m1199;  // cold
                u64 m1200;  // cold
                if (v359 == 0x1u) {  // cold
                    u32 v361 = self->mUnk6B0;  // cold
                    u32 v362 = (u32)self->mUnk692;  // cold
                    u64 r57 = Fn_71004CB200(self, a1, (u64)v361, (u64)v362);  // cold
                    self->mUnk6B0 = (u32)r57;  // cold
                    m1188 = 0.0f;  // cold
                    m1192 = 0.0f;  // cold
                    m1195 = 0.0f;  // cold
                    m1196 = 0.0f;  // cold
                    m1197 = 0.0f;  // cold
                    m1198 = 0.0f;  // cold
                    m1199 = 0.0f;  // cold
                    m1200 = r57;  // cold
                } else {
                    f32 m1169;  // cold
                    f32 m1173;  // cold
                    f32 m1176;  // cold
                    f32 m1177;  // cold
                    f32 m1178;  // cold
                    f32 m1179;  // cold
                    f32 m1180;  // cold
                    u64 m1181;  // cold
                    if (v359 != 0x2u) {  // cold
                        m1169 = m1143;  // cold
                        m1173 = m1149;  // cold
                        m1176 = m1152;  // cold
                        m1177 = m1153;  // cold
                        m1178 = m1154;  // cold
                        m1179 = m1155;  // cold
                        m1180 = m1156;  // cold
                        m1181 = m1158;  // cold
                    } else {
                        u32 v363 = self->mUnk6AC;  // cold
                        u32 v364 = (u32)self->mUnk693;  // cold
                        u64 r58 = Fn_71004CB200(self, a1, (u64)v363, (u64)v364);  // cold
                        self->mUnk6AC = (u32)r58;  // cold
                        m1169 = 0.0f;  // cold
                        m1173 = 0.0f;  // cold
                        m1176 = 0.0f;  // cold
                        m1177 = 0.0f;  // cold
                        m1178 = 0.0f;  // cold
                        m1179 = 0.0f;  // cold
                        m1180 = 0.0f;  // cold
                        m1181 = r58;  // cold
                    }
                    m1188 = m1169;  // cold
                    m1192 = m1173;  // cold
                    m1195 = m1176;  // cold
                    m1196 = m1177;  // cold
                    m1197 = m1178;  // cold
                    m1198 = m1179;  // cold
                    m1199 = m1180;  // cold
                    m1200 = m1181;  // cold
                }
                m1207 = m1188;  // cold
                m1211 = m1192;  // cold
                m1214 = m1195;  // cold
                m1215 = m1196;  // cold
                m1216 = m1197;  // cold
                m1217 = m1198;  // cold
                m1218 = m1199;  // cold
                m1219 = m1200;  // cold
            } else {
                u32 v365 = self->mUnk6A8;
                u32 v366 = (u32)self->mUnk691;
                u64 r59 = Fn_71004CB200(self, a1, (u64)v365, (u64)v366);
                self->mUnk6A8 = (u32)r59;
                m1207 = 0.0f;
                m1211 = 0.0f;
                m1214 = 0.0f;
                m1215 = 0.0f;
                m1216 = 0.0f;
                m1217 = 0.0f;
                m1218 = 0.0f;
                m1219 = r59;
            }
            self->mUnk6A0 = 0xFFFFFFFF;
            m1226 = m1207;
            m1230 = m1211;
            m1233 = m1214;
            m1234 = m1215;
            m1235 = m1216;
            m1236 = m1217;
            m1237 = m1218;
            m1238 = m1219;
            goto tail85;
        }
        m1245 = m1143;
        m1249 = m1149;
        m1252 = m1152;
        m1253 = m1153;
        m1254 = m1154;
        m1255 = m1155;
        m1256 = m1156;
        m1257 = m1158;
        goto tail86;
    }
    tail85:;
    {
        At<u32>(self, 0x6A4) = 0x0;
        m1245 = m1226;
        m1249 = m1230;
        m1252 = m1233;
        m1253 = m1234;
        m1254 = m1235;
        m1255 = m1236;
        m1256 = m1237;
        m1257 = m1238;
    }
    tail86:;
    u32 v367 = (u32)self->mUnk694;
    u64 m1415;
    if (v367 == 0) {
        m1415 = m1257;
    } else {
        f32 v368 = At<f32>(self, 0x69C);
        f32 t344 = v368 + f0;
        At<f32>(self, 0x69C) = t344;
        u64 v369 = At<u64>((void*)m816, 0xF0);
        u64 v370 = At<u64>((void*)v369, 0x20);
        u64 m1391;
        if (v370 == 0) {
            m1391 = m1257;
        } else {
            u64 v371 = At<u64>((void*)v370, 0xF0);
            u64 v372 = (u64)(s32)At<u32>((void*)v370, 0xE8);
            u64 m1266;
            u64 m1273;
            if ((u32)v372 == 0) {
                m1266 = v371;
                goto tail87;
            }
            {
                u64 t345 = (u64)(v372 << 2);
                u64 l55 = v371;
                u64 l56 = t345;
                for (;;) {
                    u32 v373 = At<u32>((void*)l55, 0x0);
                    if (v373 == 0xF29B7124u) {
                        m1266 = l55;
                        goto tail87;
                    } else {
                        u64 t346 = (u64)(l56 - 0x4ull);
                        if (l56 != 0x4ull) {
                            u64 nl55 = (u64)((u64)l55 + 0x4);
                            u64 nl56 = t346;
                            l55 = nl55;
                            l56 = nl56;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m1273 = (u64)(u64)G_71013CE3C0;
                goto tail88;
            }
            tail87:;
            {
                u64 t347 = (u64)&((f32*)(v371))[v372];
                u64 m1269;
                if ((u8*)m1266 == (u8*)t347) {
                    m1269 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v374 = At<u64>((void*)v370, 0xB0);
                    u64 t348 = (u64)(m1266 - v371);
                    u64 t349 = (u64)(v374 + t348);
                    m1269 = t349;
                }
                m1273 = m1269;
            }
            tail88:;
            u32 v375 = At<u32>((void*)m1273, 0x0);
            u64 m1368;
            if ((u32)(v375 + 0x1u) == 0) {
                m1368 = m1257;
            } else {
                u64 t350 = (u64)((u64)v375 & 0x1FFFFull);
                u64 t351 = (u64)(t350 << 4);
                u64 t352 = (u64)((u8*)a1 + 0x570160) + t351;
                u64 v376 = At<u64>((void*)t352, 0x0);
                u64 m1346;
                if (v376 == 0) {
                    m1346 = m1257;
                } else {
                    u32 v377 = At<u32>((void*)v376, 0x18);
                    u64 m1324;
                    if (v377 != v375) {
                        m1324 = m1257;
                    } else {
                        u32 v378 = (u32)At<u8>((void*)v376, 0x1C);
                        u32 t353 = (u32)(v378 & 0x6u);
                        u64 m1302;
                        if (t353 != 0x2u) {
                            m1302 = m1257;
                        } else {
                            u64 v379 = At<u64>((void*)v376, 0x0);
                            u64 v380 = At<u64>((void*)v379, 0x10);
                            u64 r60 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v380)(v376, t344, m1245, m1249, m1252, m1253, m1254, m1255, m1256);
                            u64 m1285;
                            if ((u32)r60 != 0xF29B7124u) {
                                m1285 = r60;
                            } else {
                                u64 v381 = At<u64>((void*)v376, 0x0);
                                u64 v382 = At<u64>((void*)v381, 0x10);
                                u64 r61 = ((u64 (*)(u64))v382)(v376);
                                if (!((u32)r61 != 0xF29B7124u)) {
                                    u32 v383 = At<u32>((void*)v376, 0x178);
                                    u32 v384 = self->mUnkB8;
                                    if (!(v383 != v384)) {
                                        At<u32>(self, 0x69C) = 0x0;
                                    }
                                }
                                m1285 = r61;
                            }
                            m1302 = m1285;
                        }
                        m1324 = m1302;
                    }
                    m1346 = m1324;
                }
                m1368 = m1346;
            }
            m1391 = m1368;
        }
        m1415 = m1391;
    }
    return m1415;
}
