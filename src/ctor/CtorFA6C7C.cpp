// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_71000F710C(u64, u64, u64, u64, u64, f32) __asm__("Fn_71000F710C");
void Fn_71007214EC(u64, u64, u64) __asm__("Fn_71007214EC");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, u64) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjFA6C7C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x88];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
};

void InitFA6C7C(ObjFA6C7C* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0);

// 0x7100FA6C7C
void InitFA6C7C(ObjFA6C7C* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x110];
    u32 v0 = self->mUnk38;
    u64 m32;
    u64 m8;
    u64 m28;
    u64 m13;
    u64 m33;
    u64 m14;
    u64 m34;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;  // cold
        m13 = a3;  // cold
        m14 = a4;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;  // cold
            m13 = a3;  // cold
            m14 = a4;  // cold
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;  // cold
            m13 = a3;  // cold
            m14 = a4;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;  // cold
            m13 = a3;  // cold
            m14 = a4;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x7240E1B9u) {
            m8 = r0;  // cold
            m13 = 0x0;  // cold
            m14 = 0x0;  // cold
            goto tail0;  // cold
        }
        m32 = v1;
        m28 = r0;
        m33 = 0x0;
        m34 = 0x0;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
        m33 = m13;
        m34 = m14;
    }
    tail2:;
    u32 v6 = self->mUnk3C;
    u64 m72;
    u64 m48;
    u64 m68;
    u64 m53;
    u64 m73;
    u64 m54;
    u64 m74;
    if ((u32)(v6 + 0x1u) == 0) {
        m48 = m28;  // cold
        m53 = m33;  // cold
        m54 = m34;  // cold
        goto tail3;  // cold
    }
    {
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v7 = At<u64>((void*)t6, 0x0);
        if (v7 == 0) {
            m48 = m28;  // cold
            m53 = m33;  // cold
            m54 = m34;  // cold
            goto tail3;  // cold
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m48 = m28;  // cold
            m53 = m33;  // cold
            m54 = m34;  // cold
            goto tail3;  // cold
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t7 = (u32)(v9 & 0x6u);
        if (t7 != 0x2u) {
            m48 = m28;  // cold
            m53 = m33;  // cold
            m54 = m34;  // cold
            goto tail3;  // cold
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v7);
        if ((u32)r1 != 0x3E653482u) {
            m48 = r1;  // cold
            m53 = 0x0;  // cold
            m54 = 0x0;  // cold
            goto tail3;  // cold
        }
        m72 = v7;
        m68 = r1;
        m73 = 0x0;
        m74 = 0x0;
        goto tail5;
    }
    tail3:;
    {
        m72 = 0x0;
        m68 = m48;
        m73 = m53;
        m74 = m54;
    }
    tail5:;
    u64 v12 = (u64)(s32)At<u32>((void*)m32, 0x1C0);
    u64 m236;
    u64 m237;
    u64 m233;
    if ((u32)v12 == 0) {
        m236 = m73;
        m237 = m74;
        m233 = a1;
    } else {
        u64 v13 = At<u64>((void*)m32, 0x1C8);
        At<void*>(frame, 0x8) = (frame + 0x34);
        u64 v14 = G_7101822E08;
        At<u64>(frame, 0xA8) = m72;
        u64 t8 = (u64)(v13 + (v12 << 1));
        u64 m213;
        u64 m214;
        u64 m211;
        u64 l0 = m68;
        u64 l1 = a1;
        u64 l2 = (u64)(u64)G_71013C0168;
        u64 l3 = v13;
        u64 l4 = m73;
        u64 l5 = m74;
        u64 l6 = (u64)(u64)(frame + 0x34);
        for (;;) {
            u32 v15 = (u32)At<u16>((void*)l3, 0x0);
            u64 v16 = self->mUnkC8;
            u64 t9 = (u64)&((f32*)(v16))[(u64)v15];
            u32 v17 = At<u32>((void*)t9, 0x0);
            u64 m198;
            u64 m199;
            u64 m200;
            u64 m201;
            u64 m203;
            if ((u32)(v17 + 0x1u) == 0) {
                m198 = l1;
                m199 = l2;
                m200 = l4;
                m201 = l5;
                m203 = l6;
            } else {
                u64 v18 = At<u64>((void*)m32, 0x1B8);
                u64 t10 = (u64)(v18 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x30u);
                u32 v19 = At<u32>((void*)m32, 0x190);
                u64 v20 = At<u64>((void*)m32, 0x298);
                u64 v21 = At<u64>((void*)m32, 0x2A0);
                u64 t11 = (u64)(((s32)v19 > (s32)v15) ? t10 : l2);
                u64 v22 = At<u64>((void*)m32, 0x290);
                u64 m80;
                if (v22 != 0) {
                    u64 t12 = (u64)(v21 & 0x1ull);
                    m80 = t12;
                    goto tail6;
                }
                {
                    u64 t13 = (u64)(v21 & 0x1ull);
                    u64 t14 = (u64)(t13 | v20);
                    u32 t15 = (u32)(((v21 != 0x0ull) ? t14 == 0x0ull : 1) ? 1 : 0);
                    if (v20 != 0) {
                        m80 = t13;
                        goto tail6;
                    }
                    if (t15 == 0) {
                        m80 = t13;
                        goto tail6;
                    }
                    u64 v23 = At<u64>((void*)m32, 0x2A8);
                    if (v23 != 0) {
                        m80 = t13;
                        goto tail6;
                    }
                    Fn_memcpy((u64)(u64)(frame + 0x68), t11, 0x30);
                    goto tail9;
                }
                tail6:;
                {
                    u64 t16 = (u64)(v22 + (u64)((s64)v21 >> 1));
                    u64 m83;
                    if (m80 == 0) {
                        m83 = v20;
                    } else {
                        u64 v24 = At<u64>((void*)t16, 0x0);
                        u64 t17 = (u64)((u8*)v24) + v20;
                        u64 v25 = At<u64>((void*)t17, 0x0);
                        m83 = v25;
                    }
                    new ((frame + 0x68)) Result(((Result (*)(u64, u64, u64))m83)(t16, (u64)v15, t11));
                }
                tail9:;
                u64 v26 = self->mUnkD8;
                u64 t18 = (u64)((u8*)v26) + ((u64)v15 << 2);
                f32 v27 = At<f32>((void*)t18, 0x0);
                f32 t19 = v27 - f0;
                u64 m189;
                u64 m190;
                if (!(t19 > 0.0f)) {
                    u64 t20 = (u64)((u8*)v26) + ((u64)v15 << 2);
                    At<u32>((void*)t20, 0x0) = 0x0;
                    u64 v28 = self->mUnk10;
                    u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
                    u64 m179;
                    if ((u32)v29 == 0) {
                        m179 = l1;
                    } else {
                        u64 v30 = At<u64>((void*)v28, 0x38);
                        u64 t21 = (u64)(v29 << 6);
                        u64 m167;
                        u64 l7 = 0x0;
                        for (;;) {
                            u64 t22 = (u64)((u8*)v30) + l7;
                            u32 v31 = At<u32>((void*)t22, 0x0);
                            if (v31 == 0x6FEF31B3u) {
                                u32 v32 = self->mUnk18;
                                u64 v33 = At<u64>(frame, 0x8);
                                At<u64>(frame, 0x10) = l1;
                                At<u32>(frame, 0x30) = v32;
                                At<u8>(frame, 0x64) = 0x1;
                                Fn_memcpy(v33, (u64)(u64)(frame + 0x68), 0x30);
                                u32 v34 = At<u32>((void*)v28, 0x30);
                                u64 m95;
                                if (v34 == 0) {
                                    m95 = v30;
                                } else {
                                    u64 t23 = (u64)(s32)v34;
                                    u64 t24 = (u64)(v30 + (t23 << 6));
                                    u64 t25 = (u64)(t23 << 6);
                                    u64 m91;
                                    u8* l9 = (u8*)(v30);
                                    u8* e8 = (u8*)((u64)(l9 + (t25)));
                                    for (;;) {
                                        u32 v35 = At<u32>(l9, 0x0);
                                        if (v35 == 0x6FEF31B3u) {
                                            m91 = (u64)l9;
                                            break;
                                        } else {
                                            u8* nl9 = l9 + 0x40;
                                            if (nl9 != e8) {
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m91 = t24;
                                                break;
                                            }
                                        }
                                    }
                                    m95 = m91;
                                }
                                u64 t27 = (u64)(s32)v34;
                                u64 t28 = (u64)(v30 + (t27 << 6));
                                if (!(m95 == t28)) {
                                    u64 v36 = self->mUnkF8;
                                    u64 t29 = (u64)(v36 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x108u);
                                    At<u64>(frame, 0x18) = t29;
                                    u64 l10 = m95;
                                    for (;;) {
                                        u64 v37 = At<u64>((void*)l10, 0x20);
                                        u64 v38 = At<u64>(frame, 0x18);
                                        u64 r5 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v37 + 0x8, v38);
                                        if (!((((u32)r5 >> 0) & 1) == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            At<u64>(frame, 0x20) = 0x0;
                                            At<u64>(frame, 0x28) = v14;
                                            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v39 = At<u64>(frame, 0x10);
                                            Fn_FireConnection(self, v39, l10, (frame + 0x20), (frame + 0x30));
                                            ReleaseRefAtWarm100((u8*)frame + 0x28);
                                            ReleaseRefWarm100((void*)v14);
                                        }
                                        u64 v46 = At<u64>((void*)v28, 0x38);
                                        u64 v47 = (u64)(s32)At<u32>((void*)v28, 0x30);
                                        u64 t46 = (u64)(v46 + (v47 << 6));
                                        u64 m135;
                                        if ((u64)((u64)l10 + 0x40) == t46) {
                                            m135 = (u64)((u64)l10 + 0x40);
                                        } else {
                                            u64 m132;
                                            u64 l11 = (u64)((u64)l10 + 0x40);
                                            for (;;) {
                                                u32 v48 = At<u32>((void*)l11, 0x0);
                                                if (v48 == 0x6FEF31B3u) {
                                                    m132 = l11;
                                                    break;
                                                } else {
                                                    if ((u64)((u64)l11 + 0x40) != t46) {
                                                        l11 = (u64)((u64)l11 + 0x40);
                                                        continue;
                                                    } else {
                                                        m132 = t46;
                                                        break;
                                                    }
                                                }
                                            }
                                            m135 = m132;
                                        }
                                        if (m135 != t28) {
                                            l10 = m135;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v49 = At<u64>(frame, 0x10);
                                m167 = v49;
                                break;
                            } else {
                                if (t21 != (u64)((u64)l7 + 0x40)) {
                                    l7 = (u64)((u64)l7 + 0x40);
                                    continue;
                                } else {
                                    m167 = l1;
                                    break;
                                }
                            }
                        }
                        m179 = m167;
                    }
                    u64 v50 = At<u64>(frame, 0xA8);
                    Fn_71007214EC(v50, m179, (u64)v15);
                    m189 = m179;
                    m190 = (u64)(u64)G_71013C0168;
                } else {
                    u64 t47 = (u64)((u8*)v26) + ((u64)v15 << 2);
                    At<f32>((void*)t47, 0x0) = t19;
                    m189 = l1;
                    m190 = l2;
                }
                m198 = m189;
                m199 = m190;
                m200 = 0x0;
                m201 = 0x0;
                m203 = 0x0;
            }
            if ((u64)((u64)l3 + 0x2) != t8) {
                u64 nl1 = m198;
                u64 nl2 = m199;
                u64 nl3 = (u64)((u64)l3 + 0x2);
                u64 nl4 = m200;
                u64 nl5 = m201;
                u64 nl6 = m203;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m213 = m200;
                m214 = m201;
                m211 = m198;
                break;
            }
        }
        m236 = m213;
        m237 = m214;
        m233 = m211;
    }
    u64 v51 = (u64)(s32)self->mUnk100;
    if ((u32)v51 != 0) {
        u64 v52 = self->mUnk108;  // cold
        u64 t48 = (u64)(v51 << 3);  // cold
        u64 t49 = (u64)(t48 - 0x8ull);  // cold
        u64 t50 = (u64)(v52 + (v51 << 3));  // cold
        u64 m283;  // cold
        u64 m280;  // cold
        u64 l12 = v52;  // cold
        u64 l13 = t49;  // cold
        u64 l14 = m236;  // cold
        u64 l15 = m237;  // cold
        for (;;) {  // cold
            u64 v53 = self->mUnk20;  // cold
            u64 v54 = At<u64>((void*)l12, 0x0);  // cold
            u64 v55 = At<u64>((void*)v53, 0x90);  // cold
            u64 t51 = (u64)(v55 + 0x3ECFull);  // cold
            u32 v56 = (u32)At<u8>((void*)t51, 0x0);  // cold
            u32 v57 = (u32)At<u8>((void*)t51, 0x1);  // cold
            u32 t52 = (u32)(((v56 != 0x0u) ? v57 == 0x0u : 0) ? 1 : 0);  // cold
            u64 r10 = Fn_71000F710C(v54, m233, (u64)t52, l14, l15, f0);  // cold
            if ((((u32)r10 >> 0) & 1) == 0) {  // cold
                if (l12 == t50) {  // cold
                    goto tail10;  // cold
                } else {
                    if ((u64)((u64)l12 + 0x8) != t50) {  // cold
                        u64 m271;  // cold
                        u64 m269;  // cold
                        u64 l16 = l13;  // cold
                        u64 l17 = 0x8;  // cold
                        u64 l18 = l12;  // cold
                        u64 l19 = 0x0;  // cold
                        u64 l20 = 0x0;  // cold
                        for (;;) {  // cold
                            u64 v58 = self->mUnk20;  // cold
                            u64 t53 = (u64)((u8*)l12) + l17;  // cold
                            u64 v59 = At<u64>((void*)t53, 0x0);  // cold
                            u64 v60 = At<u64>((void*)v58, 0x90);  // cold
                            u64 t54 = (u64)(v60 + 0x3ECFull);  // cold
                            u32 v61 = (u32)At<u8>((void*)t54, 0x0);  // cold
                            u32 v62 = (u32)At<u8>((void*)t54, 0x1);  // cold
                            u32 t55 = (u32)(((v61 != 0x0u) ? v62 == 0x0u : 0) ? 1 : 0);  // cold
                            u64 r11 = Fn_71000F710C(v59, m233, (u64)t55, l19, l20, f0);  // cold
                            u64 m263;  // cold
                            u64 m261;  // cold
                            if ((((u32)r11 >> 0) & 1) == 0) {  // cold
                                m263 = l18;  // cold
                                m261 = r11;  // cold
                            } else {
                                u64 t56 = (u64)((u8*)l12) + l17;  // cold
                                u64 v63 = At<u64>((void*)t56, 0x0);  // cold
                                u64 t57 = (u64)((u8*)l12) + l17;  // cold
                                At<u64>((void*)t57, 0x0) = 0x0;  // cold
                                u64 v64 = At<u64>((void*)l18, 0x0);  // cold
                                u64 m254;  // cold
                                if (v64 != v63) {  // cold
                                    At<u64>((void*)l18, 0x0) = v63;  // cold
                                    u64 m247;  // cold
                                    if (v64 == 0) {  // cold
                                        m247 = v64;  // cold
                                    } else {
                                        u64 v65 = At<u64>((void*)v64, 0x0);  // cold
                                        u64 v66 = At<u64>((void*)v65, 0x8);  // cold
                                        u64 r12 = ((u64 (*)(u64))v66)(v64);  // cold
                                        m247 = r12;  // cold
                                    }
                                    m254 = m247;  // cold
                                } else {
                                    m254 = v64;  // cold
                                }
                                m263 = (u64)((u64)l18 + 0x8);  // cold
                                m261 = m254;  // cold
                            }
                            u64 t58 = (u64)(l16 - 0x8ull);  // cold
                            if (l16 != 0x8ull) {  // cold
                                u64 nl16 = t58;  // cold
                                u64 nl17 = (u64)((u64)l17 + 0x8);  // cold
                                u64 nl18 = m263;  // cold
                                l16 = nl16;  // cold
                                l17 = nl17;  // cold
                                l18 = nl18;  // cold
                                continue;
                            } else {
                                m271 = m263;  // cold
                                m269 = m261;  // cold
                                break;
                            }
                        }
                        m283 = m271;  // cold
                        m280 = m269;  // cold
                        break;
                    } else {
                        goto tail10;  // cold
                    }
                }
                tail10:;
                {
                    m283 = l12;  // cold
                    m280 = r10;  // cold
                    break;
                }
            } else {
                if ((u64)((u64)l12 + 0x8) != t50) {  // cold
                    u64 nl12 = (u64)((u64)l12 + 0x8);  // cold
                    u64 nl13 = (u64)((u64)l13 - 0x8);  // cold
                    l12 = nl12;  // cold
                    l13 = nl13;  // cold
                    continue;
                } else {
                    m283 = t50;  // cold
                    m280 = r10;  // cold
                    break;
                }
            }
        }
        u64 v67 = self->mUnk108;  // cold
        u64 v68 = (u64)(s32)self->mUnk100;  // cold
        u64 t59 = (u64)(v67 + (v68 << 3));  // cold
        if (!(m283 == t59)) {  // cold
            u64 m299;  // cold
            u64 l21 = m280;  // cold
            u64 l22 = m283;  // cold
            for (;;) {  // cold
                u64 v69 = At<u64>((void*)l22, 0x0);  // cold
                u64 m293;  // cold
                if (v69 == 0) {  // cold
                    m293 = v69;  // cold
                } else {
                    At<u64>((void*)l22, 0x0) = 0x0;  // cold
                    u64 v70 = At<u64>((void*)v69, 0x0);  // cold
                    u64 v71 = At<u64>((void*)v70, 0x8);  // cold
                    u64 r13 = ((u64 (*)(u64))v71)(v69);  // cold
                    m293 = r13;  // cold
                }
                if ((u64)((u64)l22 + 0x8) != t59) {  // cold
                    u64 nl21 = m293;  // cold
                    u64 nl22 = (u64)((u64)l22 + 0x8);  // cold
                    l21 = nl21;  // cold
                    l22 = nl22;  // cold
                    continue;
                } else {
                    m299 = m293;  // cold
                    break;
                }
            }
            u64 v72 = self->mUnk108;  // cold
            u64 t60 = (u64)(m283 - v72);  // cold
            u64 t61 = (u64)((s64)t60 >> 3);  // cold
            u64 v73 = (u64)(s32)self->mUnk100;  // cold
            u64 t62 = (u64)(v72 + (v73 << 3));  // cold
            u64 m323;  // cold
            if (t62 != t59) {  // cold
                u64 l23 = m299;  // cold
                u64 l24 = t59;  // cold
                u64 l25 = t61;  // cold
                for (;;) {  // cold
                    u64 v74 = At<u64>((void*)l24, 0x0);  // cold
                    At<u64>((void*)l24, 0x0) = 0x0;  // cold
                    u64 t63 = (u64)((u8*)v72) + (l25 << 3);  // cold
                    At<u64>((void*)t63, 0x0) = v74;  // cold
                    u64 v75 = At<u64>((void*)l24, 0x0);  // cold
                    u64 m305;  // cold
                    if (v75 == 0) {  // cold
                        m305 = v75;  // cold
                    } else {
                        At<u64>((void*)l24, 0x0) = 0x0;  // cold
                        u64 v76 = At<u64>((void*)v75, 0x0);  // cold
                        u64 v77 = At<u64>((void*)v76, 0x8);  // cold
                        u64 r14 = ((u64 (*)(u64))v77)(v75);  // cold
                        m305 = r14;  // cold
                    }
                    u64 v78 = self->mUnk108;  // cold
                    u64 v79 = (u64)(s32)self->mUnk100;  // cold
                    u64 t64 = (u64)(v78 + (v79 << 3));  // cold
                    if ((u64)((u64)l24 + 0x8) == t64) {  // cold
                        break;
                    } else {
                        u64 nl23 = m305;  // cold
                        u64 nl24 = (u64)((u64)l24 + 0x8);  // cold
                        u64 nl25 = (u64)((u64)l25 + 0x1);  // cold
                        l23 = nl23;  // cold
                        l24 = nl24;  // cold
                        l25 = nl25;  // cold
                        continue;
                    }
                }
                m323 = (u64)((u64)l25 + 0x1);  // cold
            } else {
                m323 = t61;  // cold
            }
            self->mUnk100 = (u32)m323;  // cold
        }
    }
}
