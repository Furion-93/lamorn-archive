// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 99 % / 100 %, 0 different; only s2/s3 at calls of Fn_710004A820, which the original leaves unset.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101784A50[] __asm__("g_7101784A50");
extern u8 G_7101784AC0[] __asm__("g_7101784AC0");
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_7100013A74(u64) __asm__("Fn_7100013A74");
Floats4f Fn_710004A820(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A820");
Floats4f Fn_7100052C54(void*, void*, void*, void*, u64) __asm__("Fn_7100052C54");
Floats4f Fn_7100060FA0(void*, void*, u64, u64, u64) __asm__("Fn_7100060FA0");
void Fn_7100DB6EEC(u64, void*) __asm__("Fn_7100DB6EEC");
Floats4f Fn_7100DB7DC0(u64, void*) __asm__("Fn_7100DB7DC0");
Floats4f Fn_Init1E355C(void*, u64, void*, u64) __asm__("_Z10Init1E355CP9Obj1E355CPhS1_S1_");
u64 Fn_InitDB6F70(u64, u64) __asm__("_Z10InitDB6F70P9ObjDB6F70Phf");
void Fn_InitGuidSlotHandle108120(void*, u64, u64) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
f32 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct ObjDB66D0 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x9DB];
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u8 mPad9F0[0x60];
    u16 mUnkA50;  // 0xA50
    u8 mPadA52[0x2];
    u32 mUnkA54;  // 0xA54
};

u64 InitDB66D0(ObjDB66D0* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x7100DB66D0
u64 InitDB66D0(ObjDB66D0* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x8B0];
    At<u64>(frame, 0x50) = a1;
    u64 t0 = (u64)((u64)a4 + 0x8C60ull);
    At<u64>(frame, 0x848) = t0;
    u32 v0 = At<u32>((void*)t0, 0x8);
    u64 m387;
    if (v0 == 0) {
        m387 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a2, 0x3B4);
        u32 v2 = At<u32>(a2, 0x3B8);
        u64 t1 = (u64)((u64)a4 + 0x8E98ull);
        At<u64>(a2, 0x3B4) = 0x100000004;
        Fn_memcpy((u64)(u64)(frame + 0x724), (u8*)self + 0x9B0, 0x38);
        u32 v3 = self->mUnk9E8;
        At<u32>(frame, 0x75C) = v3;
        u64 v4 = (u64)(s32)self->mUnk9EC;
        At<u32>(frame, 0x760) = (u32)v4;
        if (!((u32)v4 == 0)) {
            u64 t2 = (u64)&((u16*)(v4))[v4];
            u64 t3 = (u64)(t2 << 4);
            Fn_memcpy((u64)(u64)(frame + 0x764), (u8*)self + 0x9F0, t3);
        }
        u32 v5 = (u32)self->mUnkA50;
        At<u16>(frame, 0x7C4) = (u16)v5;
        u64 v6 = (u64)(s32)self->mUnkA54;
        At<u32>(frame, 0x7C8) = (u32)v6;
        if ((u32)v6 != 0) {
            u64 t4 = (u64)(v6 << 4);  // cold
            Fn_memcpy((u64)(u64)(frame + 0x7CC), (u8*)self + 0xA58, t4);  // cold
        }
        Fn_memcpy((u64)(u64)(frame + 0x80C), (u8*)self + 0xA98, 0x2C);
        u32 v7 = At<u32>(a4, 0x0);
        At<u32>((void*)t1, 0x0) = 0x0;
        At<u32>((void*)t1, 0x8) = 0x0;
        At<u32>((void*)t1, 0x210) = 0x0;
        At<void*>(frame, 0x60) = a2;
        At<u32>(frame, 0x0) = v2;
        At<u32>(frame, 0x4) = v1;
        u64 m254;
        if (v7 == 0) {
            m254 = 0x0;
        } else {
            u64 t5 = (u64)((u64)(u32)a3 & 0xFFull);
            u64 l0 = 0x0;
            u64 l1 = 0x0;
            u64 l2 = (u64)v7;
            for (;;) {
                u64 v8 = At<u64>(a4, 0x38);
                u64 t6 = (u64)(l1 >> 3);
                u64 t7 = (u64)(t6 & 0x1FFFFFFFFFFFFFFCull);
                u64 t8 = (u64)((u8*)v8) + t7;
                u32 v9 = At<u32>((void*)t8, 0x0);
                u32 t9 = (u32)(v9 >> ((u32)l1 & 31));
                u64 m204;
                u64 m198;
                if (((t9 >> 0) & 1) == 0) {
                    m204 = l2;
                    m198 = t7;
                } else {
                    u64 v10 = At<u64>(a2, 0x28);
                    u64 v11 = At<u64>((void*)v10, 0xE8);
                    u64 m17;
                    u64 m16;
                    if (v11 == 0) {
                        m17 = v10;
                        m16 = t7;
                    } else {
                        u64 v12 = At<u64>((void*)v10, 0xD0);
                        u64 v13 = At<u64>((void*)v10, 0xE0);
                        u64 t10 = (u64)((u8*)v12) + t5;
                        u32 v14 = (u32)At<u8>((void*)t10, 0x0);
                        u64 t11 = (u64)(v13 + (u64)(u64)(u32)v14 * (u64)(u64)(u32)0xCCu);
                        m17 = t11;
                        m16 = v13;
                    }
                    u64 v15 = At<u64>(frame, 0x848);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u32 v17 = At<u32>((void*)m17, 0x0);
                    f32 m55;
                    f32 m56;
                    f32 m61;
                    f32 m63;
                    f32 m64;
                    f32 m65;
                    f32 m66;
                    f32 m67;
                    u64 m181;
                    u64 m68;
                    u64 m176;
                    u64 m50;
                    if (v17 == 0) {
                        if (((0x1u >> 0) & 1) != 0) {
                            m55 = 0.0f;
                            m56 = 0.0f;
                            m61 = 0.0f;
                            m63 = 0.0f;
                            m64 = 0.0f;
                            m65 = 0.0f;
                            m66 = 0.0f;
                            m67 = 0.0f;
                            m68 = m16;
                            goto tail0;
                        }
                        m50 = m16;
                    } else {
                        u64 t12 = (u64)(v16 + l1 * 0x118ull);
                        u64 t13 = (u64)(v16 + l1 * 0x118ull);
                        f32 v18 = At<f32>((void*)t13, 0x6C);
                        f32 v19 = At<f32>((void*)t13, 0x70);
                        f32 v20 = At<f32>((void*)t12, 0x60);
                        f32 v21 = At<f32>((void*)t12, 0x64);
                        f32 v22 = At<f32>((void*)t13, 0x74);
                        f32 v23 = At<f32>((void*)t12, 0x68);
                        u32 v24 = (u32)At<u8>((void*)m17, 0xC8);
                        u64 m34;
                        f32 m31;
                        f32 m32;
                        u64 m33;
                        u64 l3 = 0x0;
                        u64 l4 = 0x0;
                        u64 l5 = (u64)v24;
                        u64 l6 = (u64)((u64)m17 + 0x10);
                        for (;;) {
                            f32 m24;
                            f32 m25;
                            if ((((u32)l5 >> 0) & 1) == 0) {
                                m24 = 0.0f;
                                m25 = 0.0f;
                                goto tail1;
                            } else {
                                f32 v25 = At<f32>((void*)l6, -0xC);
                                f32 v26 = At<f32>((void*)l6, -0x8);
                                f32 v27 = At<f32>((void*)l6, -0x4);
                                f32 t14 = (v25 >= 0.0f) ? v20 : v18;
                                f32 t15 = (v26 >= 0.0f) ? v21 : v19;
                                f32 t16 = v26 * t15;
                                f32 t17 = __builtin_elementwise_fma(v25, t14, t16);
                                f32 t18 = (v27 >= 0.0f) ? v23 : v22;
                                f32 v28 = At<f32>((void*)l6, 0x0);
                                f32 t19 = __builtin_elementwise_fma(v27, t18, t17);
                                if (t19 >= v28) {
                                    m34 = l4;
                                    m31 = t19;
                                    m32 = v28;
                                    m33 = l3;
                                    break;
                                } else {
                                    m24 = t19;
                                    m25 = v28;
                                    goto tail1;
                                }
                            }
                            tail1:;
                            {
                                u32 t20 = (u32)((u32)l5 >> 1);
                                u32 t21 = (u32)(((u64)((u64)l3 + 0x1) >= (u64)v17) ? 1 : 0);
                                if ((u64)v17 != (u64)((u64)l3 + 0x1)) {
                                    u64 nl3 = (u64)((u64)l3 + 0x1);
                                    u64 nl4 = (u64)t21;
                                    u64 nl5 = (u64)t20;
                                    u64 nl6 = (u64)((u64)l6 + 0x10);
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m34 = (u64)t21;
                                    m31 = m24;
                                    m32 = m25;
                                    m33 = (u64)((u64)l3 + 0x1);
                                    break;
                                }
                            }
                        }
                        if (!((((u32)m34 >> 0) & 1) == 0)) {
                            m55 = v20;
                            m56 = v21;
                            m61 = v23;
                            m63 = v18;
                            m64 = v19;
                            m65 = v22;
                            m66 = m31;
                            m67 = m32;
                            m68 = m33;
                            goto tail0;
                        }
                        m50 = m33;
                    }
                    m181 = l2;
                    m176 = m50;
                    goto tail3;
                    tail0:;
                    {
                        u64 t22 = (u64)(v16 + l1 * 0x118ull);
                        u32 v29 = At<u32>((void*)t22, 0x100);
                        u64 m159;
                        u64 m154;
                        if (v29 != 0x1u) {
                            m159 = l2;
                            m154 = m68;
                        } else {
                            u64 t23 = (u64)(v16 + l1 * 0x118ull);
                            u32 v30 = (u32)At<u8>((void*)t23, 0xF8);
                            u64 m137;
                            u64 m132;
                            if (v30 == 0) {
                                m137 = l2;
                                m132 = m68;
                            } else {
                                u64 t24 = (u64)(v16 + l1 * 0x118ull);
                                u32 v31 = (u32)At<u8>((void*)t24, 0xD8);
                                u64 m115;
                                u64 m110;
                                if (v31 == 0) {
                                    m115 = l2;
                                    m110 = (u64)v31;
                                } else {
                                    u64 v32 = At<u64>((void*)t24, 0xF0);
                                    u64 m93;
                                    u64 m88;
                                    if (v32 == 0) {
                                        m93 = l2;
                                        m88 = (u64)v31;
                                    } else {
                                        u64 v33 = (u64)(s32)At<u32>((void*)t1, 0x0);
                                        Floats4f r4 = Fn_7100DB7DC0(t1, (u8*)v33 + 0x1);
                                        u64 t25 = (u64)(v16 + l1 * 0x118ull);
                                        u32 v34 = (u32)At<u16>((void*)t25, 0x114);
                                        u32 t26 = (u32)(((u32)l1 & ~((u32)0xFFFF << 16)) | ((v34 & 0xFFFF) << 16));
                                        At<u32>(frame, 0x3E8) = t26;
                                        Fn_7100DB6EEC(t1, (frame + 0x3E8));
                                        u32 v35 = At<u32>(a4, 0x0);
                                        m93 = (u64)v35;
                                        m88 = 0x0;
                                    }
                                    m115 = m93;
                                    m110 = m88;
                                }
                                m137 = m115;
                                m132 = m110;
                            }
                            m159 = m137;
                            m154 = m132;
                        }
                        m181 = m159;
                        m176 = m154;
                    }
                    tail3:;
                    m204 = m181;
                    m198 = m176;
                }
                if ((u64)((u64)l1 + 0x1) < m204) {
                    u64 nl0 = m198;
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = m204;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v36 = (u64)(s32)At<u32>((void*)t1, 0x0);
            m254 = v36;
        }
        u64 v37 = At<u64>((void*)t1, 0x220);
        u64 t27 = (u64)&((f32*)(v37))[m254];
        u64 r6 = Fn_InitDB6F70(v37, t27);
        u64 v38 = (u64)(s32)At<u32>((void*)t1, 0x0);
        At<u64>(frame, 0x58) = t1;
        u64 m366;
        if ((u32)v38 == 0) {
            m366 = r6;
        } else {
            u64 v39 = At<u64>(frame, 0x58);
            u64 v40 = At<u64>((void*)v39, 0x220);
            At<void*>(frame, 0x18) = (frame + 0x388);
            At<void*>(frame, 0x40) = (frame + 0x6D8);
            At<void*>(frame, 0x48) = (frame + 0x3F0);
            At<void*>(frame, 0x78) = (frame + 0x548);
            At<void*>(frame, 0x80) = (frame + 0x408);
            u64 t28 = (u64)&((f32*)(v40))[v38];
            At<void*>(frame, 0x8) = (frame + 0x1F8);
            At<void*>(frame, 0x10) = (frame + 0x90);
            At<void*>(frame, 0x30) = (frame + 0x648);
            At<u64>(frame, 0x38) = t28;
            f32 v41 = At<f32>(G_71013BEA10, 0);
            u64 v42 = At<u64>(G_71013C2D30, 0);
            u64 v43 = At<u64>(G_71013C2D30, 0x8);
            At<u64>(frame, 0x20) = v43;
            At<u64>(frame, 0x28) = v42;
            u64 m354;
            u64 l7 = v40;
            u64 l8 = 0x2CC;
            for (;;) {
                u64 v44 = At<u64>(frame, 0x848);
                u32 v45 = (u32)At<u16>((void*)l7, 0x0);
                u64 v46 = At<u64>((void*)v44, 0x0);
                u64 t29 = (u64)(v46 + (u64)(u64)(u32)v45 * (u64)(u64)(u32)0x118u);
                u64 v47 = At<u64>(frame, 0x50);
                u64 v48 = At<u64>((void*)v47, 0x108);
                Fn_memcpy((u64)(u64)(frame + 0x700), (u8*)v48 + 0x48, 0x24);
                Floats4f r8 = Fn_memcpy((u64)(u64)(frame + 0x3E8), (u8*)v48 + 0x48, 0x24);
                f32 v49 = At<f32>(frame, 0x404);
                u64 v50 = (u64)(s8)self->mUnk0C;
                u64 t30 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)(u32)l8);
                f32 t31 = v49 + v41;
                At<f32>(frame, 0x404) = t31;
                Floats4f r9 = Fn_710004A820(t30, (frame + 0x3E8), t31, r8.f1, r8.f2, r8.f3);
                u64 v51 = At<u64>(frame, 0x58);
                u32 v52 = At<u32>((void*)t29, 0x104);
                u64 v53 = At<u64>((void*)v51, 0x2E0);
                At<u64>(frame, 0x68) = v53;
                At<u64>(frame, 0x70) = (u64)v52;
                u64 v54 = (u64)(s8)self->mUnk0C;
                u64 t32 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)(u32)l8);
                Fn_7100013A74(t32);
                u32 v55 = (u32)At<u8>((void*)t29, 0xD8);
                u64 v56 = At<u64>((void*)t29, 0xF0);
                At<u16>(frame, 0x5F0) = 0x2;
                At<u64>(frame, 0x600) = 0x0;
                At<u64>(frame, 0x608) = 0x0;
                u32 v57 = At<u32>(G_710182EFB0, 0);
                u64 t33 = (u64)((v55 == 0x0u) ? 0x0ull : v56);
                u32 v58 = At<u32>(G_7101825398, 0);
                u32 v59 = At<u32>((void*)t33, 0x2C);
                At<u64>(frame, 0x610) = 0x0;
                At<u64>(frame, 0x618) = 0x0;
                At<u8>(frame, 0x620) = 0x0;
                At<u16>(frame, 0x621) = 0xFFFF;
                u64 v60 = At<u64>(G_71018238A0, 0);
                At<u16>(frame, 0x68C) = 0xFF0F;
                u64 v61 = At<u64>(frame, 0x40);
                u64 v62 = At<u64>(frame, 0x28);
                At<u32>(frame, 0x6F0) = v58;
                At<u32>(frame, 0x6F4) = v57;
                At<u64>((void*)v61, 0x0) = v62;
                u64 v63 = At<u64>(frame, 0x20);
                u32 t34 = (u32)(((u32)(v59 + 0x1u) == 0) ? 0x2u : v59);
                u64 t35 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(s32)t34 << 4));
                u64 t36 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(s32)t34 << 4));
                u64 v64 = At<u64>((void*)v60, 0x0);
                u64 v65 = At<u64>((void*)v60, 0x8);
                u64 v66 = At<u64>(frame, 0x30);
                At<u32>(frame, 0x62C) = t34;
                At<u64>((void*)v61, 0x8) = v63;
                At<u32>(frame, 0x658) = 0xFFFFFFFF;
                At<u64>(frame, 0x6E8) = 0x3F800000;
                At<u32>(frame, 0x624) = 0xFFFFFFFF;
                At<u64>(frame, 0x6F8) = 0x3F80000000000000;
                u64 v67 = At<u64>((void*)t35, 0x4);
                u32 v68 = At<u32>((void*)t35, 0xC);
                u64 v69 = At<u64>((void*)t36, 0x4);
                u32 v70 = At<u32>((void*)t36, 0xC);
                At<u32>(frame, 0x5EC) = 0x9;
                At<u8>(frame, 0x623) = 0x0;
                At<u32>(frame, 0x690) = 0x0;
                At<u32>(frame, 0x6D4) = 0x1;
                At<u64>(frame, 0x630) = v67;
                At<u64>((void*)v66, 0x0) = v64;
                At<u64>((void*)v66, 0x8) = v65;
                At<u32>(frame, 0x638) = v68;
                At<u64>(frame, 0x63C) = v69;
                At<u32>(frame, 0x644) = v70;
                At<u32>(frame, 0x628) = 0x1;
                At<u64>(frame, 0x5F4) = 0x400000001;
                At<u32>(frame, 0x5FC) = 0x0;
                Fn_RenderDrawContext_ApplyStates(self, (frame + 0x5EC));
                u64 v71 = At<u64>(frame, 0x48);
                At<u32>(frame, 0x3E8) = 0xFFFFFFFE;
                Floats4f r12 = Fn_memset(v71, 0x0, 0x1F8);
                u64 v72 = At<u64>(frame, 0x60);
                u64 v73 = At<u64>((void*)v72, 0x18);
                u32 m298;
                u64 m289;
                u64 m299;
                u32 m300;
                u32 m290;
                if (v73 == 0) {
                    goto tail4;
                }
                {
                    u32 v74 = (u32)At<u16>((void*)v73, 0x1C);
                    u32 m284;
                    u64 m275;
                    u64 m285;
                    u32 m286;
                    u32 m276;
                    if (v74 == 0) {
                        u32 v75 = (u32)At<u16>((void*)v73, 0x1E);
                        if (v75 != 0) {
                            goto tail5;
                        } else {
                            goto tail4;
                        }
                    } else {
                        goto tail5;
                    }
                    tail5:;
                    {
                        u32 v76 = At<u32>((void*)v73, 0x0);
                        At<u32>(frame, 0x3E8) = v76;
                        u32 v77 = At<u32>((void*)v73, 0x18);
                        u64 v78 = At<u64>((void*)v73, 0x8);
                        u64 v79 = At<u64>((void*)v73, 0x10);
                        At<u64>(frame, 0x3F0) = v78;
                        At<u64>(frame, 0x3F8) = v79;
                        At<u32>(frame, 0x400) = v77;
                        u32 m259;
                        if (v74 == 0) {
                            m259 = v74;
                        } else {
                            u32 m257;
                            u64 l9 = 0x20;
                            u64 l10 = 0x2C;
                            for (;;) {
                                u64 t37 = (u64)(v73 + l9);
                                u64 t38 = (u64)((u64)(u64)((frame + 0x3E8)) + l9);
                                u64 v80 = At<u64>((void*)t37, 0x0);
                                u64 v81 = At<u64>((void*)t37, 0x8);
                                At<u64>((void*)t38, 0x0) = v80;
                                At<u64>((void*)t38, 0x8) = v81;
                                u64 t39 = (u64)&((u64*)(v73))[l10];
                                u64 v82 = At<u64>((void*)t39, 0x0);
                                u64 t40 = (u64)&((u64*)((frame + 0x3E8)))[l10];
                                At<u64>((void*)t40, 0x0) = v82;
                                u32 v83 = (u32)At<u16>((void*)v73, 0x1C);
                                if ((u64)((u64)l10 - 0x2B) < (u64)v83) {
                                    u64 nl9 = (u64)((u64)l9 + 0x10);
                                    u64 nl10 = (u64)((u64)l10 + 0x1);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m257 = v83;
                                    break;
                                }
                            }
                            At<u16>(frame, 0x404) = (u16)m257;
                            m259 = m257;
                        }
                        u32 v84 = (u32)At<u16>((void*)v73, 0x1E);
                        if (v84 != 0) {
                            u32 t41 = (u32)(0x14u - v84);
                            u64 l11 = (u64)t41;
                            for (;;) {
                                u64 t42 = (u64)((u64)((u64)v73 + 0x20) + ((u64)(u32)(u32)l11 << 4));
                                u64 v85 = At<u64>(frame, 0x80);
                                u64 t43 = (u64)&((Stride<16>*)(v85))[(u64)(u32)(u32)l11];
                                u64 v86 = At<u64>((void*)t42, 0x0);
                                u64 v87 = At<u64>((void*)t42, 0x8);
                                At<u64>((void*)t43, 0x0) = v86;
                                At<u64>((void*)t43, 0x8) = v87;
                                u64 v88 = At<u64>(frame, 0x78);
                                u64 t44 = (u64)&((u64*)(v73 + 0x160))[(u64)(u32)(u32)l11];
                                u64 v89 = At<u64>((void*)t44, 0x0);
                                u64 t45 = (u64)&((u64*)(v88))[(u64)(u32)(u32)l11];
                                At<u64>((void*)t45, 0x0) = v89;
                                u32 t46 = (u32)((u32)l11 + 0x1u);
                                if (t46 != 0x14u) {
                                    l11 = (u64)t46;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v90 = (u32)At<u16>((void*)v73, 0x1E);
                            At<u16>(frame, 0x406) = (u16)v90;
                        }
                        m284 = v76;
                        m275 = v78;
                        m285 = v79;
                        m286 = v77;
                        m276 = m259;
                    }
                    m298 = m284;
                    m289 = m275;
                    m299 = m285;
                    m300 = m286;
                    m290 = m276;
                    goto tail7;
                }
                tail4:;
                {
                    m298 = 0xFFFFFFFE;
                    m289 = 0x0;
                    m299 = 0x0;
                    m300 = 0x0;
                    m290 = 0x0;
                }
                tail7:;
                u64 v91 = At<u64>((void*)t33, 0x0);
                u64 m305;
                if (v91 == 0) {
                    m305 = m299;
                } else {
                    if (!((u32)(m298 + 0x2u) != 0)) {
                        u32 v92 = At<u32>((void*)v91, 0x1C);
                        At<u32>(frame, 0x3E8) = v92;
                    }
                    u64 v93 = At<u64>((void*)v91, 0x8);
                    u64 v94 = At<u64>((void*)v91, 0x10);
                    u64 t47 = (u64)(m289 | v93);
                    u32 v95 = At<u32>((void*)v91, 0x18);
                    u64 t48 = (u64)(m299 | v94);
                    At<u64>(frame, 0x3F0) = t47;
                    At<u64>(frame, 0x3F8) = t48;
                    u32 t49 = (u32)(m300 | v95);
                    u64 v96 = At<u64>(frame, 0x80);
                    At<u32>(frame, 0x400) = t49;
                    u64 v97 = At<u64>((void*)v91, 0x8);
                    u64 v98 = At<u64>((void*)v91, 0x10);
                    u64 t50 = (u64)&((Stride<16>*)(v96))[(u64)(u32)m290];
                    At<u64>((void*)t50, 0x0) = v97;
                    At<u64>((void*)t50, 0x8) = v98;
                    u64 v99 = At<u64>(frame, 0x78);
                    u64 t51 = (u64)&((u64*)(v99))[(u64)(u32)m290];
                    At<u64>((void*)t51, 0x0) = v91;
                    u32 t52 = (u32)(m290 + 0x1u);
                    At<u16>(frame, 0x404) = (u16)t52;
                    m305 = t48;
                }
                f32 m334;
                f32 m335;
                f32 m336;
                if (((m305 >> 44) & 1) != 0) {
                    m334 = r12.f1;
                    m335 = r12.f2;
                    m336 = r12.f3;
                } else {
                    u64 t53 = (u64)(v46 + (u64)(u64)(u32)v45 * (u64)(u64)(u32)0x118u);
                    At<u64>(frame, 0x88) = 0x0;
                    At<u64>(frame, 0x90) = 0x0;
                    u64 t54 = (u64)(t53 + 0xC8ull);
                    u64 t55 = (u64)(t53 + 0x78ull);
                    Floats4f r13 = Fn_Init1E355C((frame + 0x1E8), t54, (frame + 0x88), t55);
                    u64 v100 = At<u64>(G_71018231E8, 0);
                    Fn_InitGuidSlotHandle108120((frame + 0x358), v100, 0x0);
                    u64 v101 = At<u64>(frame, 0x18);
                    At<u64>(frame, 0x380) = 0x50000006C;
                    At<void*>(frame, 0x358) = G_7101784A50;
                    At<void*>(frame, 0x378) = G_7101784AC0;
                    Floats4f r15 = Fn_memcpy(v101, (frame + 0x1E8), 0x60);
                    u64 v102 = At<u64>(frame, 0x368);
                    u64 t56 = (u64)(v102 | 0x100000000000ull);
                    u32 v103 = At<u32>(frame, 0x3E8);
                    u64 v104 = At<u64>(frame, 0x360);
                    At<u64>(frame, 0x368) = t56;
                    if (!((u32)(v103 + 0x2u) != 0)) {
                        u32 v105 = At<u32>(frame, 0x374);
                        At<u32>(frame, 0x3E8) = v105;
                    }
                    u64 v106 = At<u64>(frame, 0x3F0);
                    u64 v107 = At<u64>(frame, 0x3F8);
                    At<u32>(frame, 0x90) = 0x0;
                    At<u32>(frame, 0xB8) = 0xFFFFFFFF;
                    At<u8>(frame, 0x1E4) = 0x0;
                    u64 t57 = (u64)(v106 | v104);
                    u64 t58 = (u64)(v107 | t56);
                    At<u64>(frame, 0x3F0) = t57;
                    At<u64>(frame, 0x3F8) = t58;
                    u32 v108 = At<u32>(frame, 0x370);
                    u32 v109 = At<u32>(frame, 0x400);
                    u32 t59 = (u32)(v109 | v108);
                    At<u32>(frame, 0x400) = t59;
                    u32 v110 = (u32)At<u16>(frame, 0x404);
                    u32 t60 = (u32)(v110 + 0x1u);
                    At<u16>(frame, 0x404) = (u16)t60;
                    u64 v111 = At<u64>(frame, 0x80);
                    u64 t61 = (u64)&((Stride<16>*)(v111))[(u64)v110];
                    At<u64>((void*)t61, 0x0) = v104;
                    At<u64>((void*)t61, 0x8) = t56;
                    u64 v112 = At<u64>(frame, 0x78);
                    u64 t62 = (u64)&((u64*)(v112))[(u64)v110];
                    At<void*>((void*)t62, 0x0) = (frame + 0x358);
                    At<u64>(frame, 0x88) = 0xFFFFFFFF00000004;
                    At<u64>(frame, 0xC0) = 0x1;
                    At<u64>(frame, 0xC8) = 0x0;
                    Floats4f r16 = Fn_7100052C54((frame + 0x1E8), self, (frame + 0x3E8), (frame + 0x88), 0xFFFFFFFF);
                    u64 v113 = At<u64>(frame, 0x1F0);
                    f32 m327;
                    f32 m328;
                    f32 m329;
                    if (v113 == 0) {
                        m327 = r16.f1;
                        m328 = r16.f2;
                        m329 = r16.f3;
                    } else {
                        u64 v114 = At<u64>(frame, 0x68);
                        u64 v115 = At<u64>(frame, 0x70);
                        u64 t63 = (u64)(v114 + (v115 << 5));
                        u64 v116 = At<u64>((void*)t63, 0x0);
                        At<u32>(frame, 0x88) = 0x0;
                        u32 v117 = At<u32>((void*)v116, 0x58);
                        At<u32>(frame, 0xB0) = v117;
                        u32 v118 = At<u32>((void*)v116, 0x0);
                        if (!(v118 == 0)) {
                            u64 l12 = (u64)((u64)v116 + 0x28);
                            u64 l13 = 0x0;
                            u64 l14 = 0x0;
                            for (;;) {
                                u64 v119 = At<u64>(frame, 0x10);
                                u64 t64 = (u64)&((Stride<16>*)(v119))[(u64)(s32)(u32)l13];
                                u64 v120 = At<u64>((void*)l12, -0x18);
                                u32 v121 = At<u32>((void*)l12, -0x8);
                                u32 v122 = At<u32>((void*)l12, 0x0);
                                At<u32>((void*)t64, 0x8) = v121;
                                At<u32>((void*)t64, 0xC) = v122;
                                At<u64>((void*)t64, 0x0) = v120;
                                u32 v123 = At<u32>(frame, 0x88);
                                u32 t65 = (u32)(v123 + 0x1u);
                                At<u32>(frame, 0x88) = t65;
                                u32 v124 = At<u32>((void*)v116, 0x0);
                                if ((u64)((u64)l14 + 0x1) < (u64)v124) {
                                    u64 nl12 = (u64)((u64)l12 + 0x28);
                                    u64 nl13 = (u64)t65;
                                    u64 nl14 = (u64)((u64)l14 + 0x1);
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u32>(frame, 0xB8) = 0x0;
                        At<u32>(frame, 0xE0) = 0xFFFFFFFF;
                        u64 t66 = (u64)(v46 + (u64)(u64)(u32)v45 * (u64)(u64)(u32)0x118u);
                        u32 v125 = At<u32>((void*)t66, 0x108);
                        u32 v126 = At<u32>((void*)t66, 0x10C);
                        Floats4f r17 = Fn_7100060FA0(self, (frame + 0x88), 0x3, (u64)v125, (u64)v126);
                        u64 v127 = At<u64>(frame, 0x1F0);
                        f32 m321;
                        f32 m322;
                        f32 m323;
                        if (v127 == 0) {
                            m321 = r17.f1;
                            m322 = r17.f2;
                            m323 = r17.f3;
                        } else {
                            u64 v128 = At<u64>((void*)v127, 0x0);
                            u64 v129 = At<u64>(frame, 0x1E8);
                            u64 v130 = At<u64>(frame, 0x8);
                            u64 v131 = At<u64>((void*)v128, 0x58);
                            Floats4f r18 = ((Floats4f (*)(u64, u64, u64))v131)(v127, v129, v130);
                            m321 = r18.f1;
                            m322 = r18.f2;
                            m323 = r18.f3;
                        }
                        m327 = m321;
                        m328 = m322;
                        m329 = m323;
                    }
                    m334 = m327;
                    m335 = m328;
                    m336 = m329;
                }
                f32 r19 = Fn_RenderDrawContext_ApplyStates(self, (frame + 0x724));
                u64 v132 = (u64)(s8)self->mUnk0C;
                u64 t67 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v132 * (u64)(s64)(s32)(u32)l8);
                u64 t68 = (u64)(t67 + 0x10ull);
                u64 r20 = ((u64 (*)(u64, void*))Fn_710004A820)(t68, (frame + 0x700));
                u64 v133 = At<u64>(frame, 0x38);
                if ((u64)((u64)l7 + 0x4) != v133) {
                    l7 = (u64)((u64)l7 + 0x4);
                    continue;
                } else {
                    m354 = r20;
                    break;
                }
            }
            m366 = m354;
        }
        u64 v134 = At<u64>(frame, 0x60);
        u32 v135 = At<u32>(frame, 0x4);
        At<u32>((void*)v134, 0x3B4) = v135;
        u32 v136 = At<u32>(frame, 0x0);
        At<u32>((void*)v134, 0x3B8) = v136;
        m387 = m366;
    }
    return m387;
}
