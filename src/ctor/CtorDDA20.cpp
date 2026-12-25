// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
void Fn_71000DDC20(u64, u64, u32, f32) __asm__("Fn_71000DDC20");
void Fn_710053718C(void*, u64, void*) __asm__("Fn_710053718C");
u64 Fn_InitDEC3C(u64, u64, void*) __asm__("_Z9InitDEC3CP8ObjDEC3Cmm");

struct ObjDDA20 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x14];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

void Fn_71000DDA20(ObjDDA20* self, u64 a1, f32 f0) __asm__("Fn_71000DDA20");

// 0x71000DDA20
void Fn_71000DDA20(ObjDDA20* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnkA8;
    u32 m32;
    if ((u32)(v0 + 0x1u) == 0) {
        m32 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m24;
        if (v1 == 0) {
            m24 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m16;
            if (v2 != v0) {
                m16 = 0x0;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m8;
                if (t3 != 0x2u) {
                    m8 = 0x0;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m0;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m0 = 0x0;  // cold
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v1, 0x1C);
                        u32 t4 = (u32)(v6 & 0xF8u);
                        u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
                        u32 t6 = (u32)(t5 << 1);
                        m0 = t6;
                    }
                    m8 = m0;
                }
                m16 = m8;
            }
            m24 = m16;
        }
        m32 = m24;
    }
    u64 v7 = self->mUnkC0;
    Fn_71000DDC20(v7, a1, (u64)m32, f0);
    u64 v8 = (u64)(s32)self->mUnkC8;
    if (!((u32)v8 == 0)) {
        u64 v9 = self->mUnkD0;
        f32 v10 = At<f32>(G_71013BEEAC, 0);
        u64 t7 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x538u);
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
        f32 l1 = v10;
        u64 l2 = v9;
        u64 l3 = t7;
        u64 l4 = 0xBB8;
        for (;;) {
            u64 v11 = (u64)(s32)At<u32>((void*)l2, 0x520);
            u64 m89;
            v4f m86;
            f32 m87;
            u64 m90;
            if ((u32)v11 != 0) {
                u64 v12 = At<u64>((void*)l2, 0x528);
                u64 t8 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)(u32)l4);
                u64 m84;
                v4f m79;
                f32 m80;
                u64 m85;
                v4f l5 = l0;
                f32 l6 = l1;
                u64 l7 = v12;
                u64 l8 = t8;
                u64 l9 = l3;
                u64 l10 = l4;
                for (;;) {
                    u32 v13 = At<u32>((void*)l7, 0xA20);
                    u64 m74;
                    u64 m75;
                    v4f m72;
                    f32 m73;
                    u64 m77;
                    u64 m78;
                    if (v13 != 0) {
                        u64 v14 = At<u64>((void*)l7, 0xB40);  // cold
                        u64 m65;  // cold
                        u64 m66;  // cold
                        v4f m62;  // cold
                        f32 m63;  // cold
                        u64 m70;  // cold
                        u64 m71;  // cold
                        v4f l11 = l5;  // cold
                        f32 l12 = l6;  // cold
                        u64 l13 = v14;  // cold
                        u64 l14 = l7;  // cold
                        u64 l15 = l8;  // cold
                        u64 l16 = (u64)((u64)l7 + 0xA20);  // cold
                        u64 l17 = l9;  // cold
                        u64 l18 = l10;  // cold
                        for (;;) {  // cold
                            f32 v15 = At<f32>((void*)l13, 0x4);  // cold
                            f32 t9 = v15 - f0;  // cold
                            At<f32>((void*)l13, 0x4) = t9;  // cold
                            u64 m57;  // cold
                            u64 m56;  // cold
                            v4f m54;  // cold
                            f32 m55;  // cold
                            u64 m58;  // cold
                            u64 m59;  // cold
                            u64 m60;  // cold
                            u64 m61;  // cold
                            if (t9 <= 0.0f) {  // cold
                                At<u64>(frame, 0x10) = l14;  // cold
                                At<u64>(frame, 0x18) = l17;  // cold
                                u64 v16 = At<u64>((void*)l14, 0xA18);  // cold
                                u64 v17 = (u64)(s32)At<u32>((void*)l14, 0x978);  // cold
                                At<u64>(frame, 0x28) = l15;  // cold
                                At<f32>(frame, 0x24) = l12;  // cold
                                At<u64>(frame, 0x8) = l16;  // cold
                                if ((u32)v17 == 0) {  // cold
                                    u64 t10 = (u64)(v16 + (v17 << 2));  // cold
                                    if (!(v16 == t10)) {  // cold
                                        Fn_710053718C((u8*)l7 + 0x978, v16, (u8*)v16 + 0x4);  // cold
                                    }
                                } else {
                                    u32 v18 = At<u32>((void*)l13, 0x0);  // cold
                                    u64 t11 = (u64)(v17 << 2);  // cold
                                    u64 l19 = v16;  // cold
                                    u64 l20 = t11;  // cold
                                    for (;;) {  // cold
                                        u32 v19 = At<u32>((void*)l19, 0x0);  // cold
                                        if (v19 == v18) {  // cold
                                            u64 t12 = (u64)(v16 + (v17 << 2));  // cold
                                            if (l19 == t12) {  // cold
                                                break;
                                            } else {
                                                Fn_710053718C((u8*)l7 + 0x978, l19, (u8*)l19 + 0x4);  // cold
                                                break;
                                            }
                                        } else {
                                            u64 t13 = (u64)(l20 - 0x4ull);  // cold
                                            if (l20 != 0x4ull) {  // cold
                                                u64 nl19 = (u64)((u64)l19 + 0x4);  // cold
                                                u64 nl20 = t13;  // cold
                                                l19 = nl19;  // cold
                                                l20 = nl20;  // cold
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                                u64 v20 = At<u64>(frame, 0x8);  // cold
                                u64 r4 = Fn_InitDEC3C(v20, l13, (u8*)l13 + 0x8);  // cold
                                f32 v21 = At<f32>(frame, 0x24);  // cold
                                u64 v22 = At<u64>(frame, 0x10);  // cold
                                u64 v23 = At<u64>(frame, 0x18);  // cold
                                u64 v24 = At<u64>(frame, 0x28);  // cold
                                m57 = v22;  // cold
                                m56 = r4;  // cold
                                m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m55 = v21;  // cold
                                m58 = v24;  // cold
                                m59 = v20;  // cold
                                m60 = v23;  // cold
                                m61 = 0xBB8;  // cold
                            } else {
                                f32 t14 = __builtin_fabsf(vgetq_lane_f32(l11, 0) - t9);  // cold
                                u64 m49;  // cold
                                u64 m48;  // cold
                                v4f m46;  // cold
                                f32 m47;  // cold
                                u64 m50;  // cold
                                u64 m51;  // cold
                                u64 m52;  // cold
                                u64 m53;  // cold
                                if (t14 < l12) {  // cold
                                    At<u64>(frame, 0x10) = l14;  // cold
                                    At<u64>(frame, 0x18) = l17;  // cold
                                    u64 v25 = At<u64>((void*)l14, 0xA18);  // cold
                                    u64 v26 = (u64)(s32)At<u32>((void*)l14, 0x978);  // cold
                                    At<u64>(frame, 0x28) = l15;  // cold
                                    At<f32>(frame, 0x24) = l12;  // cold
                                    At<u64>(frame, 0x8) = l16;  // cold
                                    if ((u32)v26 == 0) {  // cold
                                        u64 t15 = (u64)(v25 + (v26 << 2));  // cold
                                        if (!(v25 == t15)) {  // cold
                                            Fn_710053718C((u8*)l7 + 0x978, v25, (u8*)v25 + 0x4);  // cold
                                        }
                                    } else {
                                        u32 v27 = At<u32>((void*)l13, 0x0);  // cold
                                        u64 t16 = (u64)(v26 << 2);  // cold
                                        u64 l21 = v25;  // cold
                                        u64 l22 = t16;  // cold
                                        for (;;) {  // cold
                                            u32 v28 = At<u32>((void*)l21, 0x0);  // cold
                                            if (v28 == v27) {  // cold
                                                u64 t17 = (u64)(v25 + (v26 << 2));  // cold
                                                if (l21 == t17) {  // cold
                                                    break;
                                                } else {
                                                    Fn_710053718C((u8*)l7 + 0x978, l21, (u8*)l21 + 0x4);  // cold
                                                    break;
                                                }
                                            } else {
                                                u64 t18 = (u64)(l22 - 0x4ull);  // cold
                                                if (l22 != 0x4ull) {  // cold
                                                    u64 nl21 = (u64)((u64)l21 + 0x4);  // cold
                                                    u64 nl22 = t18;  // cold
                                                    l21 = nl21;  // cold
                                                    l22 = nl22;  // cold
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    u64 v29 = At<u64>(frame, 0x8);  // cold
                                    u64 r7 = Fn_InitDEC3C(v29, l13, (u8*)l13 + 0x8);  // cold
                                    f32 v30 = At<f32>(frame, 0x24);  // cold
                                    u64 v31 = At<u64>(frame, 0x10);  // cold
                                    u64 v32 = At<u64>(frame, 0x18);  // cold
                                    u64 v33 = At<u64>(frame, 0x28);  // cold
                                    m49 = v31;  // cold
                                    m48 = r7;  // cold
                                    m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                    m47 = v30;  // cold
                                    m50 = v33;  // cold
                                    m51 = v29;  // cold
                                    m52 = v32;  // cold
                                    m53 = 0xBB8;  // cold
                                } else {
                                    m49 = l14;  // cold
                                    m48 = (u64)((u64)l13 + 0x8);  // cold
                                    m46 = l11;  // cold
                                    m47 = l12;  // cold
                                    m50 = l15;  // cold
                                    m51 = l16;  // cold
                                    m52 = l17;  // cold
                                    m53 = l18;  // cold
                                }
                                m57 = m49;  // cold
                                m56 = m48;  // cold
                                m54 = m46;  // cold
                                m55 = m47;  // cold
                                m58 = m50;  // cold
                                m59 = m51;  // cold
                                m60 = m52;  // cold
                                m61 = m53;  // cold
                            }
                            u64 v34 = At<u64>((void*)m57, 0xB40);  // cold
                            u64 v35 = (u64)(s32)At<u32>((void*)m57, 0xA20);  // cold
                            u64 t19 = (u64)(v34 + (v35 << 3));  // cold
                            if (m56 == t19) {  // cold
                                m65 = m57;  // cold
                                m66 = m58;  // cold
                                m62 = m54;  // cold
                                m63 = m55;  // cold
                                m70 = m60;  // cold
                                m71 = m61;  // cold
                                break;
                            } else {
                                v4f nl11 = m54;  // cold
                                f32 nl12 = m55;  // cold
                                u64 nl13 = m56;  // cold
                                u64 nl14 = m57;  // cold
                                u64 nl15 = m58;  // cold
                                u64 nl16 = m59;  // cold
                                u64 nl17 = m60;  // cold
                                u64 nl18 = m61;  // cold
                                l11 = nl11;  // cold
                                l12 = nl12;  // cold
                                l13 = nl13;  // cold
                                l14 = nl14;  // cold
                                l15 = nl15;  // cold
                                l16 = nl16;  // cold
                                l17 = nl17;  // cold
                                l18 = nl18;  // cold
                                continue;
                            }
                        }
                        m74 = m65;  // cold
                        m75 = m66;  // cold
                        m72 = m62;  // cold
                        m73 = m63;  // cold
                        m77 = m70;  // cold
                        m78 = m71;  // cold
                    } else {
                        m74 = l7;
                        m75 = l8;
                        m72 = l5;
                        m73 = l6;
                        m77 = l9;
                        m78 = l10;
                    }
                    if ((u64)((u64)m74 + 0xBB8) == m75) {
                        m84 = m77;
                        m79 = m72;
                        m80 = m73;
                        m85 = m78;
                        break;
                    } else {
                        v4f nl5 = m72;
                        f32 nl6 = m73;
                        u64 nl7 = (u64)((u64)m74 + 0xBB8);
                        u64 nl8 = m75;
                        u64 nl9 = m77;
                        u64 nl10 = m78;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    }
                }
                m89 = m84;
                m86 = m79;
                m87 = m80;
                m90 = m85;
            } else {
                m89 = l3;
                m86 = l0;
                m87 = l1;
                m90 = l4;
            }
            if ((u64)((u64)l2 + 0x538) != m89) {
                v4f nl0 = m86;
                f32 nl1 = m87;
                u64 nl2 = (u64)((u64)l2 + 0x538);
                u64 nl3 = m89;
                u64 nl4 = m90;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
