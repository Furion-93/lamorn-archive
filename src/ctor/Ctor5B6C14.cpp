// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: generic equiv (big budget) INCONCLUSIVE without any note, 87 % / 71 % covered; a changed call
// argument comes out DIFFERENT.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C437F4[] __asm__("g_7100C437F4");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
extern u8 G_710195A000[] __asm__("g_710195A000");
extern u8 G_710195A85C[] __asm__("g_710195A85C") __attribute__((aligned(4)));
extern u8 G_710195A860[] __asm__("g_710195A860") __attribute__((aligned(8)));
u64 Fn_71001C2C70(void*, u64, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71005B8030(void*, u64) __asm__("Fn_71005B8030");
u64 Fn_71006878C0(void*, u64, u64, u64) __asm__("Fn_71006878C0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn_Init5B7EC0(void*, void*) __asm__("_Z10Init5B7EC0P9Obj5B7EC0Ph");
u64 Fn_Init5B825C(u64, void*, void*) __asm__("_Z10Init5B825CP9Obj5B825CPhS1_");
u64 Fn_Init5B83E4(u64, void*, void*) __asm__("_Z10Init5B83E4P9Obj5B83E4PhS1_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B6C14 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3B];
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

u64 Get5B6C14(Obj5B6C14* self, u8* a1);

// 0x71005B6C14
u64 Get5B6C14(Obj5B6C14* self, u8* a1) {
    // frame: entry sp - 0xB0
    alignas(16) u8 frame[0xB0];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    if (v1 == 0) {
        u64 v2 = At<u64>((void*)v0, 0x10);
        if (v2 != 0) {
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u32 v3 = self->mUnk18;
            return Fn_71006878C0((u8*)a1 + 0x38, (u64)v3, 0x0, 0x0);
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        u64 v4 = At<u64>(G_7101874DF8, 0);
        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x0);
        void* m2049;
        if ((u32)v5 == 0) {
            m2049 = a1;
            goto tail4;
        } else {
            u64 v6 = At<u64>((void*)v4, 0x8);
            u64 t0 = (u64)&((f32*)(v5))[v5];
            u64 t1 = (u64)(t0 << 4);
            u64 l0 = v6;
            u64 l1 = t1;
            for (;;) {
                u64 v7 = At<u64>((void*)l0, 0x0);
                if ((u8*)v7 == (u8*)v1) {
                    u64 v8 = At<u64>((void*)l0, 0x8);
                    u64 v9 = At<u64>((void*)v0, 0x10);
                    if ((u8*)v8 != (u8*)v9) {
                        goto tail5;
                    } else {
                        u32 v10 = (u32)At<u8>((void*)l0, 0x4C);
                        if (v10 != 0) {
                            m2049 = a1;
                            goto tail4;
                        } else {
                            u64 v11 = self->mUnk20;
                            At<void*>(frame, 0x10) = (u8*)a1 + 0x6F0260;
                            At<u64>(frame, 0x20) = 0x0;
                            At<u64>(frame, 0x28) = 0x0;
                            u64 v12 = At<u64>((void*)v11, 0x90);
                            u64 v13 = At<u64>((void*)v11, 0x10);
                            u64 t2 = (u64)(v12 + 0x1B20ull);
                            u64 r2 = Fn_Init5B83E4(t2, (u8*)v13 + 0x10, (frame + 0x20));
                            u64 v14 = At<u64>(frame, 0x28);
                            At<void*>(frame, 0x18) = a1;
                            u64 v15 = (u64)(s32)At<u32>(frame, 0x20);
                            u64 m375;
                            u64 m381;
                            if ((u32)v15 == 0) {
                                m375 = v14;
                                m381 = (u64)(u64)a1;
                            } else {
                                u64 t3 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                                u64 l2 = r2;
                                u64 l3 = 0x0;
                                u64 l4 = (u64)(u64)G_7101874000;
                                u64 l5 = (u64)(u64)G_71013CE3C0;
                                u64 l6 = v14;
                                for (;;) {
                                    u32 v16 = At<u32>((void*)l6, 0x10);
                                    u64 m335;
                                    u64 m339;
                                    u64 m341;
                                    u64 m342;
                                    if ((u32)(v16 + 0x1u) == 0) {
                                        m335 = l2;
                                        m339 = l3;
                                        m341 = l4;
                                        m342 = l5;
                                    } else {
                                        u64 v17 = (u64)(s32)At<u32>(a1, 0x4B0080);
                                        u64 v18 = (u64)(s32)At<u32>((void*)l6, 0x0);
                                        u64 t4 = (u64)((u64)((u64)v17 - 0x1) == 0 ? 0 : v18 / (u64)((u64)v17 - 0x1));
                                        u64 t5 = (u64)(v18 - t4 * (u64)((u64)v17 - 0x1));
                                        u64 t6 = (u64)((u64)((u64)a1 + 0x4B0088) + (t5 << 3));
                                        u64 v19 = At<u64>((void*)t6, 0x0);
                                        u64 v20 = At<u64>((void*)t6, 0x8);
                                        u64 m13;
                                        u64 m14;
                                        u64 m8;
                                        u64 m12;
                                        if ((u8*)v20 == (u8*)v19) {
                                            m8 = l3;
                                            goto tail6;
                                        }
                                        {
                                            u64 v21 = At<u64>((void*)l6, 0x0);
                                            u64 m5;
                                            u64 m4;
                                            u64 l7 = l3;
                                            u64 l8 = v19;
                                            for (;;) {
                                                u64 v22 = At<u64>((void*)l8, 0x10);
                                                u64 m2;
                                                if ((u8*)v21 == (u8*)v22) {
                                                    u64 v23 = At<u64>((void*)l6, 0x8);
                                                    u64 v24 = At<u64>((void*)l8, 0x18);
                                                    if ((u8*)v23 != (u8*)v24) {
                                                        m2 = v24;
                                                        goto tail7;
                                                    } else {
                                                        u64 v25 = At<u64>(a1, 0x90060);
                                                        m5 = v25;
                                                        m4 = v24;
                                                        break;
                                                    }
                                                } else {
                                                    m2 = l7;
                                                    goto tail7;
                                                }
                                                tail7:;
                                                {
                                                    u64 v26 = At<u64>((void*)l8, 0x8);
                                                    if ((u8*)v26 != (u8*)v20) {
                                                        u64 nl7 = m2;
                                                        u64 nl8 = v26;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    } else {
                                                        m8 = m2;
                                                        goto tail6;
                                                    }
                                                }
                                            }
                                            m13 = l8;
                                            m14 = m5;
                                            m12 = m4;
                                            goto tail9;
                                        }
                                        tail6:;
                                        {
                                            u64 v27 = At<u64>(a1, 0x90060);
                                            m13 = v27;
                                            m14 = v27;
                                            m12 = m8;
                                        }
                                        tail9:;
                                        u64 t7 = (u64)(((u8*)m13 == (u8*)m14) ? l5 : (u64)((u64)m13 + 0x20));
                                        u32 v28 = At<u32>((void*)t7, 0x0);
                                        u64 m319;
                                        u64 m323;
                                        u64 m325;
                                        u64 m326;
                                        if ((u32)(v28 + 0x1u) == 0) {
                                            m319 = l2;
                                            m323 = m12;
                                            m325 = l4;
                                            m326 = l5;
                                        } else {
                                            u64 t8 = (u64)((u64)v28 & 0x1FFFFull);
                                            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                                            u64 v29 = At<u64>((void*)t10, 0x0);
                                            u64 m303;
                                            u64 m307;
                                            u64 m309;
                                            u64 m310;
                                            if (v29 == 0) {
                                                m303 = l2;
                                                m307 = m12;
                                                m309 = l4;
                                                m310 = l5;
                                            } else {
                                                u32 v30 = At<u32>((void*)v29, 0x18);
                                                u64 m287;
                                                u64 m291;
                                                u64 m293;
                                                u64 m294;
                                                if (v30 != v28) {
                                                    m287 = l2;
                                                    m291 = m12;
                                                    m293 = l4;
                                                    m294 = l5;
                                                } else {
                                                    u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                                    u32 t11 = (u32)(v31 & 0x6u);
                                                    u64 m271;
                                                    u64 m275;
                                                    u64 m277;
                                                    u64 m278;
                                                    if (t11 != 0x2u) {
                                                        m271 = l2;
                                                        m275 = m12;
                                                        m277 = l4;
                                                        m278 = l5;
                                                    } else {
                                                        u64 v32 = At<u64>((void*)v29, 0x20);
                                                        u64 m255;
                                                        u64 m259;
                                                        u64 m261;
                                                        u64 m262;
                                                        if (v32 == 0) {
                                                            m255 = l2;
                                                            m259 = m12;
                                                            m261 = l4;
                                                            m262 = l5;
                                                        } else {
                                                            u64 v33 = At<u64>((void*)v32, 0xD0);
                                                            u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xC8);
                                                            u64 m17;
                                                            u64 m23;
                                                            u64 m18;
                                                            u64 m25;
                                                            if ((u32)v34 == 0) {
                                                                m17 = v33;
                                                                m18 = m12;
                                                                goto tail10;
                                                            }
                                                            {
                                                                u64 t12 = (u64)(v34 << 2);
                                                                u64 m15;
                                                                u64 l9 = v33;
                                                                u64 l10 = t12;
                                                                for (;;) {
                                                                    u32 v35 = At<u32>((void*)l9, 0x0);
                                                                    if (v35 == 0x83CC17AAu) {
                                                                        m17 = l9;
                                                                        m18 = l10;
                                                                        goto tail10;
                                                                    } else {
                                                                        u64 t13 = (u64)(l10 - 0x4ull);
                                                                        if (l10 != 0x4ull) {
                                                                            u64 nl9 = (u64)((u64)l9 + 0x4);
                                                                            u64 nl10 = t13;
                                                                            l9 = nl9;
                                                                            l10 = nl10;
                                                                            continue;
                                                                        } else {
                                                                            m15 = t13;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m23 = l5;
                                                                m25 = m15;
                                                                goto tail11;
                                                            }
                                                            tail10:;
                                                            {
                                                                u64 t14 = (u64)&((f32*)(v33))[v34];
                                                                u64 m20;
                                                                if ((u8*)m17 == (u8*)t14) {
                                                                    m20 = l5;
                                                                } else {
                                                                    u64 v36 = At<u64>((void*)v32, 0xB0);
                                                                    u64 t15 = (u64)(m17 - v33);
                                                                    u64 t16 = (u64)(v36 + t15);
                                                                    m20 = t16;
                                                                }
                                                                m23 = m20;
                                                                m25 = m18;
                                                            }
                                                            tail11:;
                                                            u32 v37 = At<u32>((void*)m23, 0x0);
                                                            u64 m240;
                                                            u64 m244;
                                                            u64 m246;
                                                            u64 m247;
                                                            if ((u32)(v37 + 0x1u) == 0) {
                                                                m240 = l2;
                                                                m244 = m25;
                                                                m246 = l4;
                                                                m247 = l5;
                                                            } else {
                                                                u64 t17 = (u64)((u64)v37 & 0x1FFFFull);
                                                                u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                                                                u64 v38 = At<u64>((void*)t19, 0x0);
                                                                u64 m225;
                                                                u64 m229;
                                                                u64 m231;
                                                                u64 m232;
                                                                if (v38 == 0) {
                                                                    m225 = l2;
                                                                    m229 = m25;
                                                                    m231 = l4;
                                                                    m232 = l5;
                                                                } else {
                                                                    u32 v39 = At<u32>((void*)v38, 0x18);
                                                                    u64 m210;
                                                                    u64 m214;
                                                                    u64 m216;
                                                                    u64 m217;
                                                                    if (v39 != v37) {
                                                                        m210 = l2;
                                                                        m214 = m25;
                                                                        m216 = l4;
                                                                        m217 = l5;
                                                                    } else {
                                                                        u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                                                                        u32 t20 = (u32)(v40 & 0x6u);
                                                                        u64 m195;
                                                                        u64 m199;
                                                                        u64 m201;
                                                                        u64 m202;
                                                                        if (t20 != 0x2u) {
                                                                            m195 = l2;
                                                                            m199 = m25;
                                                                            m201 = l4;
                                                                            m202 = l5;
                                                                        } else {
                                                                            u64 v41 = At<u64>((void*)v38, 0x30);
                                                                            u64 v42 = At<u64>((void*)v41, 0x8);
                                                                            u64 m180;
                                                                            u64 m184;
                                                                            u64 m186;
                                                                            u64 m187;
                                                                            if (!(v42 == 0)) {
                                                                                goto tail12;
                                                                            }
                                                                            {
                                                                                u64 v43 = At<u64>((void*)v41, 0x10);
                                                                                if (v43 != 0) {
                                                                                    goto tail12;
                                                                                }
                                                                                m180 = l2;
                                                                                m184 = m25;
                                                                                m186 = l4;
                                                                                m187 = l5;
                                                                                goto tail13;
                                                                            }
                                                                            tail12:;
                                                                            {
                                                                                u64 v44 = At<u64>((void*)l4, 0xDF8);
                                                                                u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x0);
                                                                                u64 m165;
                                                                                u64 m169;
                                                                                u64 m171;
                                                                                u64 m172;
                                                                                if ((u32)v45 == 0) {
                                                                                    m165 = l2;
                                                                                    m169 = m25;
                                                                                    m171 = l4;
                                                                                    m172 = l5;
                                                                                } else {
                                                                                    u64 v46 = At<u64>((void*)v44, 0x8);
                                                                                    u64 t21 = (u64)&((f32*)(v45))[v45];
                                                                                    u64 t22 = (u64)(t21 << 4);
                                                                                    u64 m150;
                                                                                    u64 m154;
                                                                                    u64 m156;
                                                                                    u64 m157;
                                                                                    u64 l11 = v46;
                                                                                    u64 l12 = t22;
                                                                                    for (;;) {
                                                                                        u64 v47 = At<u64>((void*)l11, 0x0);
                                                                                        u64 m144;
                                                                                        if ((u8*)v47 == (u8*)v42) {
                                                                                            u64 v48 = At<u64>((void*)l11, 0x8);
                                                                                            u64 v49 = At<u64>((void*)v41, 0x10);
                                                                                            if ((u8*)v48 != (u8*)v49) {
                                                                                                m144 = v48;
                                                                                                goto tail14;
                                                                                            } else {
                                                                                                u32 v50 = (u32)At<u8>((void*)l11, 0x4C);
                                                                                                if (v50 == 0) {
                                                                                                    u32 v51 = self->mUnk60;
                                                                                                    u32 v52 = self->mUnk64;
                                                                                                    u64 t23 = (u64)(s32)v52;
                                                                                                    u64 t24 = (u64)(s32)v51;
                                                                                                    u64 t25 = (u64)(t24 + 0x1ull);
                                                                                                    u32 m88;
                                                                                                    u64 m87;
                                                                                                    u64 m86;
                                                                                                    u64 m79;
                                                                                                    u64 m83;
                                                                                                    u64 m85;
                                                                                                    if (t25 > t23) {
                                                                                                        u32 t26 = (u32)((u32)t23 << 1);
                                                                                                        u32 t27 = (u32)((t26 > 0x1u) ? t26 : 0x0u + 1);
                                                                                                        u64 t28 = (u64)(s32)t27;
                                                                                                        u64 l13 = t28;
                                                                                                        for (;;) {
                                                                                                            u64 t29 = (u64)(l13 << 1);
                                                                                                            if (l13 < t25) {
                                                                                                                l13 = t29;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                        u64 t30 = (u64)(l13 << 2);
                                                                                                        u32 m39;
                                                                                                        u64 m40;
                                                                                                        u64 m34;
                                                                                                        u64 m31;
                                                                                                        u64 m35;
                                                                                                        if (t30 == 0) {
                                                                                                            m39 = v51;
                                                                                                            m40 = t24;
                                                                                                            m34 = 0x0;
                                                                                                            m31 = t30;
                                                                                                            m35 = v48;
                                                                                                        } else {
                                                                                                            u64 r3 = Fn_AllocTagged(t30, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                            u32 v53 = self->mUnk60;
                                                                                                            u64 t31 = (u64)(s32)v53;
                                                                                                            m39 = v53;
                                                                                                            m40 = t31;
                                                                                                            m34 = r3;
                                                                                                            m31 = r3;
                                                                                                            m35 = 0x0;
                                                                                                        }
                                                                                                        u64 v54 = self->mUnk68;
                                                                                                        u64 m43;
                                                                                                        if (m39 != 0) {
                                                                                                            u64 t32 = (u64)(m40 << 2);
                                                                                                            u64 l14 = v54;
                                                                                                            u64 l15 = t32;
                                                                                                            u64 l16 = m34;
                                                                                                            for (;;) {
                                                                                                                u32 v55 = At<u32>((void*)l14, 0x0);
                                                                                                                u64 t33 = (u64)(l15 - 0x4ull);
                                                                                                                At<u32>((void*)l16, 0x0) = v55;
                                                                                                                if (l15 != 0x4ull) {
                                                                                                                    u64 nl14 = (u64)((u64)l14 + 0x4);
                                                                                                                    u64 nl15 = t33;
                                                                                                                    u64 nl16 = (u64)((u64)l16 + 0x4);
                                                                                                                    l14 = nl14;
                                                                                                                    l15 = nl15;
                                                                                                                    l16 = nl16;
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                            u64 v56 = self->mUnk68;
                                                                                                            m43 = v56;
                                                                                                        } else {
                                                                                                            m43 = v54;
                                                                                                        }
                                                                                                        u64 m68;
                                                                                                        u64 m65;
                                                                                                        u64 m69;
                                                                                                        if (m43 != 0) {
                                                                                                            u64 v57 = At<u64>(G_710182C348, 0x10);
                                                                                                            u64 v58 = At<u64>(G_710182C348, 0);
                                                                                                            u64 t34 = (u64)(m43 - v58);
                                                                                                            u64 t35 = (u64)(t34 >> 17);
                                                                                                            u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                                                                                                            u64 t37 = (u64)((u8*)v57) + t36;
                                                                                                            u64 v59 = At<u64>((void*)t37, 0x0);
                                                                                                            u64 v60 = At<u64>(G_710182C368, 0);
                                                                                                            u64 t38 = (u64)((v59 == 0x0ull) ? v60 : v59);
                                                                                                            u64 m54;
                                                                                                            u64 m51;
                                                                                                            u64 m55;
                                                                                                            if (t38 == 0) {
                                                                                                                m54 = m34;
                                                                                                                m51 = t38;
                                                                                                                m55 = m35;
                                                                                                            } else {
                                                                                                                u64 v61 = At<u64>((void*)t38, 0x0);
                                                                                                                At<u64>(frame, 0x8) = m34;
                                                                                                                u64 v62 = At<u64>((void*)v61, 0x30);
                                                                                                                u64 r4 = ((u64 (*)(u64, u64))v62)(t38, m43);
                                                                                                                u64 v63 = At<u64>(frame, 0x8);
                                                                                                                m54 = v63;
                                                                                                                m51 = r4;
                                                                                                                m55 = 0x0;
                                                                                                            }
                                                                                                            m68 = m54;
                                                                                                            m65 = m51;
                                                                                                            m69 = m55;
                                                                                                        } else {
                                                                                                            m68 = m34;
                                                                                                            m65 = m31;
                                                                                                            m69 = m35;
                                                                                                        }
                                                                                                        u32 v64 = self->mUnk60;
                                                                                                        self->mUnk68 = m68;
                                                                                                        self->mUnk64 = (u32)l13;
                                                                                                        m88 = v64;
                                                                                                        m87 = l13;
                                                                                                        m86 = (u64)(u64)G_71013CE3C0;
                                                                                                        m79 = m65;
                                                                                                        m83 = m69;
                                                                                                        m85 = (u64)(u64)G_7101874000;
                                                                                                    } else {
                                                                                                        m88 = v51;
                                                                                                        m87 = t23;
                                                                                                        m86 = l5;
                                                                                                        m79 = l2;
                                                                                                        m83 = v48;
                                                                                                        m85 = l4;
                                                                                                    }
                                                                                                    u32 m142;
                                                                                                    u64 m133;
                                                                                                    u64 m137;
                                                                                                    u64 m139;
                                                                                                    u64 m140;
                                                                                                    if ((s32)m88 >= (s32)(u32)m87) {
                                                                                                        u32 t39 = (u32)((u32)m87 << 1);
                                                                                                        u32 t40 = (u32)(((u32)m87 == 0x0u) ? 0x4u : t39);
                                                                                                        At<u64>(frame, 0x8) = (u64)t40;
                                                                                                        u32 m127;
                                                                                                        u64 m118;
                                                                                                        u64 m122;
                                                                                                        u64 m124;
                                                                                                        u64 m125;
                                                                                                        if ((u32)m87 >= t40) {
                                                                                                            m127 = m88;
                                                                                                            m118 = m79;
                                                                                                            m122 = m83;
                                                                                                            m124 = m85;
                                                                                                            m125 = m86;
                                                                                                        } else {
                                                                                                            u64 v65 = At<u64>(frame, 0x8);
                                                                                                            u64 t41 = (u64)((u64)((s64)(u64)(v65 << 32) >> 32) << 2);
                                                                                                            u64 r5 = Fn_AllocTagged(t41, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                            u64 v66 = self->mUnk68;
                                                                                                            At<u64>(frame, 0x0) = r5;
                                                                                                            u64 v67 = (u64)(s32)self->mUnk60;
                                                                                                            u64 m92;
                                                                                                            if ((u32)v67 != 0) {
                                                                                                                u64 v68 = At<u64>(frame, 0x0);
                                                                                                                u64 t42 = (u64)(v67 << 2);
                                                                                                                u64 l17 = v66;
                                                                                                                u64 l18 = t42;
                                                                                                                u64 l19 = v68;
                                                                                                                for (;;) {
                                                                                                                    u32 v69 = At<u32>((void*)l17, 0x0);
                                                                                                                    u64 t43 = (u64)(l18 - 0x4ull);
                                                                                                                    At<u32>((void*)l19, 0x0) = v69;
                                                                                                                    if (l18 != 0x4ull) {
                                                                                                                        u64 nl17 = (u64)((u64)l17 + 0x4);
                                                                                                                        u64 nl18 = t43;
                                                                                                                        u64 nl19 = (u64)((u64)l19 + 0x4);
                                                                                                                        l17 = nl17;
                                                                                                                        l18 = nl18;
                                                                                                                        l19 = nl19;
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                                u64 v70 = self->mUnk68;
                                                                                                                m92 = v70;
                                                                                                            } else {
                                                                                                                m92 = v66;
                                                                                                            }
                                                                                                            u64 m109;
                                                                                                            if (m92 != 0) {
                                                                                                                u64 v71 = At<u64>(G_710182C348, 0x10);
                                                                                                                u64 v72 = At<u64>(G_710182C348, 0);
                                                                                                                u64 t44 = (u64)(m92 - v72);
                                                                                                                u64 t45 = (u64)(t44 >> 17);
                                                                                                                u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                                                                                                                u64 t47 = (u64)((u8*)v71) + t46;
                                                                                                                u64 v73 = At<u64>((void*)t47, 0x0);
                                                                                                                u64 v74 = At<u64>(G_710182C368, 0);
                                                                                                                u64 t48 = (u64)((v73 == 0x0ull) ? v74 : v73);
                                                                                                                u64 m100;
                                                                                                                if (t48 == 0) {
                                                                                                                    m100 = t48;
                                                                                                                } else {
                                                                                                                    u64 v75 = At<u64>((void*)t48, 0x0);
                                                                                                                    u64 v76 = At<u64>((void*)v75, 0x30);
                                                                                                                    u64 r6 = ((u64 (*)(u64, u64))v76)(t48, m92);
                                                                                                                    m100 = r6;
                                                                                                                }
                                                                                                                m109 = m100;
                                                                                                            } else {
                                                                                                                m109 = r5;
                                                                                                            }
                                                                                                            u64 v77 = At<u64>(frame, 0x0);
                                                                                                            u64 v78 = At<u64>(frame, 0x8);
                                                                                                            self->mUnk68 = v77;
                                                                                                            u32 v79 = self->mUnk60;
                                                                                                            self->mUnk64 = (u32)v78;
                                                                                                            m127 = v79;
                                                                                                            m118 = m109;
                                                                                                            m122 = 0x0;
                                                                                                            m124 = (u64)(u64)G_7101874000;
                                                                                                            m125 = m86;
                                                                                                        }
                                                                                                        m142 = m127;
                                                                                                        m133 = m118;
                                                                                                        m137 = m122;
                                                                                                        m139 = m124;
                                                                                                        m140 = m125;
                                                                                                    } else {
                                                                                                        m142 = m88;
                                                                                                        m133 = m79;
                                                                                                        m137 = m83;
                                                                                                        m139 = m85;
                                                                                                        m140 = m86;
                                                                                                    }
                                                                                                    u32 t49 = (u32)(m142 + 0x1u);
                                                                                                    self->mUnk60 = t49;
                                                                                                    u64 v80 = self->mUnk68;
                                                                                                    u64 t50 = (u64)&((f32*)(v80))[(u64)(s32)m142];
                                                                                                    At<u32>((void*)t50, 0x0) = v37;
                                                                                                    m150 = m133;
                                                                                                    m154 = m137;
                                                                                                    m156 = m139;
                                                                                                    m157 = m140;
                                                                                                    break;
                                                                                                } else {
                                                                                                    m150 = l2;
                                                                                                    m154 = v48;
                                                                                                    m156 = l4;
                                                                                                    m157 = l5;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        } else {
                                                                                            m144 = v47;
                                                                                            goto tail14;
                                                                                        }
                                                                                        tail14:;
                                                                                        {
                                                                                            u64 t51 = (u64)(l12 - 0x50ull);
                                                                                            if (l12 != 0x50ull) {
                                                                                                u64 nl11 = (u64)((u64)l11 + 0x50);
                                                                                                u64 nl12 = t51;
                                                                                                l11 = nl11;
                                                                                                l12 = nl12;
                                                                                                continue;
                                                                                            } else {
                                                                                                m150 = l2;
                                                                                                m154 = m144;
                                                                                                m156 = l4;
                                                                                                m157 = l5;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m165 = m150;
                                                                                    m169 = m154;
                                                                                    m171 = m156;
                                                                                    m172 = m157;
                                                                                }
                                                                                m180 = m165;
                                                                                m184 = m169;
                                                                                m186 = m171;
                                                                                m187 = m172;
                                                                            }
                                                                            tail13:;
                                                                            m195 = m180;
                                                                            m199 = m184;
                                                                            m201 = m186;
                                                                            m202 = m187;
                                                                        }
                                                                        m210 = m195;
                                                                        m214 = m199;
                                                                        m216 = m201;
                                                                        m217 = m202;
                                                                    }
                                                                    m225 = m210;
                                                                    m229 = m214;
                                                                    m231 = m216;
                                                                    m232 = m217;
                                                                }
                                                                m240 = m225;
                                                                m244 = m229;
                                                                m246 = m231;
                                                                m247 = m232;
                                                            }
                                                            m255 = m240;
                                                            m259 = m244;
                                                            m261 = m246;
                                                            m262 = m247;
                                                        }
                                                        m271 = m255;
                                                        m275 = m259;
                                                        m277 = m261;
                                                        m278 = m262;
                                                    }
                                                    m287 = m271;
                                                    m291 = m275;
                                                    m293 = m277;
                                                    m294 = m278;
                                                }
                                                m303 = m287;
                                                m307 = m291;
                                                m309 = m293;
                                                m310 = m294;
                                            }
                                            m319 = m303;
                                            m323 = m307;
                                            m325 = m309;
                                            m326 = m310;
                                        }
                                        m335 = m319;
                                        m339 = m323;
                                        m341 = m325;
                                        m342 = m326;
                                    }
                                    if ((u8*)((u64)l6 + 0x14) != (u8*)t3) {
                                        u64 nl2 = m335;
                                        u64 nl3 = m339;
                                        u64 nl4 = m341;
                                        u64 nl5 = m342;
                                        u64 nl6 = (u64)((u64)l6 + 0x14);
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v81 = At<u64>(frame, 0x28);
                                u64 v82 = At<u64>(frame, 0x18);
                                m375 = v81;
                                m381 = v82;
                            }
                            if (m375 != 0) {
                                u64 v83 = At<u64>(G_710182C348, 0x10);
                                u64 v84 = At<u64>(G_710182C348, 0);
                                u64 t52 = (u64)(m375 - v84);
                                u64 t53 = (u64)(t52 >> 17);
                                u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
                                u64 t55 = (u64)((u8*)v83) + t54;
                                u64 v85 = At<u64>((void*)t55, 0x0);
                                u64 v86 = At<u64>(G_710182C368, 0);
                                u64 t56 = (u64)((v85 == 0x0ull) ? v86 : v85);
                                if (!(t56 == 0)) {
                                    u64 v87 = At<u64>((void*)t56, 0x0);
                                    u64 v88 = At<u64>((void*)v87, 0x30);
                                    ((void (*)(u64, u64))v88)(t56, m375);
                                }
                            }
                            u64 v89 = self->mUnk30;
                            u32 v90 = (u32)At<u8>((void*)v89, 0x20);
                            u64 m2008;
                            u64 m1993;
                            if (v90 == 0) {
                                u32 v91 = At<u32>(G_710195A85C, 0);
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = 0x0;
                                u64 r8 = Fn_71001C2C70(self, (u64)((u64)m381 + 0x38), (u64)v91, 0x83CC17AA, (frame + 0x20));
                                u64 v92 = At<u64>(frame, 0x28);
                                u64 v93 = (u64)(s32)At<u32>(frame, 0x20);
                                u64 m809;
                                u64 m813;
                                if ((u32)v93 == 0) {
                                    m809 = v92;
                                    m813 = m381;
                                } else {
                                    u64 t57 = (u64)&((f32*)(v92))[v93];
                                    u64 l20 = r8;
                                    u64 l21 = (u64)(u64)G_7101874000;
                                    u64 l22 = v92;
                                    for (;;) {
                                        u32 v94 = At<u32>((void*)l22, 0x0);
                                        u64 m768;
                                        u64 m775;
                                        if ((u32)(v94 + 0x1u) == 0) {
                                            m768 = l20;
                                            m775 = l21;
                                        } else {
                                            u64 t58 = (u64)((u64)v94 & 0x1FFFFull);
                                            u64 t60 = (u64)&((Elem10*)((u8*)m381 + 0x570160))[t58];
                                            u64 v95 = At<u64>((void*)t60, 0x0);
                                            u64 m752;
                                            u64 m759;
                                            if (v95 == 0) {
                                                m752 = l20;
                                                m759 = l21;
                                            } else {
                                                u32 v96 = At<u32>((void*)v95, 0x18);
                                                u64 m736;
                                                u64 m743;
                                                if (v96 != v94) {
                                                    m736 = l20;
                                                    m743 = l21;
                                                } else {
                                                    u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
                                                    u32 t61 = (u32)(v97 & 0x6u);
                                                    u64 m720;
                                                    u64 m727;
                                                    if (t61 != 0x2u) {
                                                        m720 = l20;
                                                        m727 = l21;
                                                    } else {
                                                        u64 v98 = At<u64>((void*)v95, 0x30);
                                                        u64 v99 = At<u64>((void*)v98, 0x8);
                                                        u64 m704;
                                                        u64 m711;
                                                        if (!(v99 == 0)) {
                                                            goto tail16;
                                                        }
                                                        {
                                                            u64 v100 = At<u64>((void*)v98, 0x10);
                                                            if (v100 != 0) {
                                                                goto tail16;
                                                            }
                                                            m704 = l20;
                                                            m711 = l21;
                                                            goto tail17;
                                                        }
                                                        tail16:;
                                                        {
                                                            u64 v101 = At<u64>((void*)l21, 0xDF8);
                                                            u64 v102 = (u64)(s32)At<u32>((void*)v101, 0x0);
                                                            u64 m688;
                                                            u64 m695;
                                                            if ((u32)v102 == 0) {
                                                                m688 = l20;
                                                                m695 = l21;
                                                            } else {
                                                                u64 v103 = At<u64>((void*)v101, 0x8);
                                                                u64 t62 = (u64)&((f32*)(v102))[v102];
                                                                u64 t63 = (u64)(t62 << 4);
                                                                u64 m672;
                                                                u64 m679;
                                                                u64 l23 = v103;
                                                                u64 l24 = t63;
                                                                for (;;) {
                                                                    u64 v104 = At<u64>((void*)l23, 0x0);
                                                                    if ((u8*)v104 == (u8*)v99) {
                                                                        u64 v105 = At<u64>((void*)l23, 0x8);
                                                                        u64 v106 = At<u64>((void*)v98, 0x10);
                                                                        if ((u8*)v105 != (u8*)v106) {
                                                                            goto tail18;
                                                                        } else {
                                                                            u32 v107 = (u32)At<u8>((void*)l23, 0x4C);
                                                                            if (v107 == 0) {
                                                                                u64 v108 = self->mUnk68;
                                                                                u32 v109 = self->mUnk60;
                                                                                u64 t64 = (u64)(s32)v109;
                                                                                u64 m546;
                                                                                if (v109 == 0) {
                                                                                    m546 = v108;
                                                                                    goto tail19;
                                                                                } else {
                                                                                    u64 t65 = (u64)(t64 << 2);
                                                                                    u64 m534;
                                                                                    u64 m541;
                                                                                    u64 l25 = v108;
                                                                                    u64 l26 = t65;
                                                                                    for (;;) {
                                                                                        u32 v110 = At<u32>((void*)l25, 0x0);
                                                                                        if (v110 == v94) {
                                                                                            m546 = l25;
                                                                                            goto tail19;
                                                                                        } else {
                                                                                            u64 t66 = (u64)(l26 - 0x4ull);
                                                                                            if (l26 != 0x4ull) {
                                                                                                u64 nl25 = (u64)((u64)l25 + 0x4);
                                                                                                u64 nl26 = t66;
                                                                                                l25 = nl25;
                                                                                                l26 = nl26;
                                                                                                continue;
                                                                                            } else {
                                                                                                u64 v111 = (u64)(s32)self->mUnk64;
                                                                                                u64 t67 = (u64)(t64 + 0x1ull);
                                                                                                u32 m473;
                                                                                                u64 m474;
                                                                                                u64 m472;
                                                                                                u64 m463;
                                                                                                u64 m470;
                                                                                                if (t67 > v111) {
                                                                                                    u32 t68 = (u32)((u32)v111 << 1);
                                                                                                    u32 t69 = (u32)((t68 > 0x1u) ? t68 : 0x0u + 1);
                                                                                                    u64 t70 = (u64)(s32)t69;
                                                                                                    u64 l27 = t70;
                                                                                                    for (;;) {
                                                                                                        u64 t71 = (u64)(l27 << 1);
                                                                                                        if (l27 < t67) {
                                                                                                            l27 = t71;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    u64 t72 = (u64)(l27 << 2);
                                                                                                    u32 m423;
                                                                                                    u64 m416;
                                                                                                    u64 m422;
                                                                                                    u64 m415;
                                                                                                    u64 m414;
                                                                                                    if (t72 == 0) {
                                                                                                        m423 = v109;
                                                                                                        m416 = t64;
                                                                                                        m422 = 0x0;
                                                                                                        m415 = v108;
                                                                                                        m414 = t72;
                                                                                                    } else {
                                                                                                        u64 r9 = Fn_AllocTagged(t72, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                        u32 v112 = self->mUnk60;
                                                                                                        u64 t73 = (u64)(s32)v112;
                                                                                                        u64 v113 = self->mUnk68;
                                                                                                        m423 = v112;
                                                                                                        m416 = t73;
                                                                                                        m422 = r9;
                                                                                                        m415 = v113;
                                                                                                        m414 = r9;
                                                                                                    }
                                                                                                    u64 m427;
                                                                                                    if (m423 != 0) {
                                                                                                        u64 t74 = (u64)(m416 << 2);
                                                                                                        u64 l28 = m415;
                                                                                                        u64 l29 = t74;
                                                                                                        u64 l30 = m422;
                                                                                                        for (;;) {
                                                                                                            u32 v114 = At<u32>((void*)l28, 0x0);
                                                                                                            u64 t75 = (u64)(l29 - 0x4ull);
                                                                                                            At<u32>((void*)l30, 0x0) = v114;
                                                                                                            if (l29 != 0x4ull) {
                                                                                                                u64 nl28 = (u64)((u64)l28 + 0x4);
                                                                                                                u64 nl29 = t75;
                                                                                                                u64 nl30 = (u64)((u64)l30 + 0x4);
                                                                                                                l28 = nl28;
                                                                                                                l29 = nl29;
                                                                                                                l30 = nl30;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                        u64 v115 = self->mUnk68;
                                                                                                        m427 = v115;
                                                                                                    } else {
                                                                                                        m427 = m415;
                                                                                                    }
                                                                                                    u64 m449;
                                                                                                    if (m427 != 0) {
                                                                                                        u64 v116 = At<u64>(G_710182C348, 0x10);
                                                                                                        u64 v117 = At<u64>(G_710182C348, 0);
                                                                                                        u64 t76 = (u64)(m427 - v117);
                                                                                                        u64 t77 = (u64)(t76 >> 17);
                                                                                                        u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
                                                                                                        u64 t79 = (u64)((u8*)v116) + t78;
                                                                                                        u64 v118 = At<u64>((void*)t79, 0x0);
                                                                                                        u64 v119 = At<u64>(G_710182C368, 0);
                                                                                                        u64 t80 = (u64)((v118 == 0x0ull) ? v119 : v118);
                                                                                                        u64 m435;
                                                                                                        if (t80 == 0) {
                                                                                                            m435 = t80;
                                                                                                        } else {
                                                                                                            u64 v120 = At<u64>((void*)t80, 0x0);
                                                                                                            u64 v121 = At<u64>((void*)v120, 0x30);
                                                                                                            u64 r10 = ((u64 (*)(u64, u64))v121)(t80, m427);
                                                                                                            m435 = r10;
                                                                                                        }
                                                                                                        m449 = m435;
                                                                                                    } else {
                                                                                                        m449 = m414;
                                                                                                    }
                                                                                                    u32 v122 = self->mUnk60;
                                                                                                    self->mUnk68 = m422;
                                                                                                    self->mUnk64 = (u32)l27;
                                                                                                    m473 = v122;
                                                                                                    m474 = (u64)(u32)l27;
                                                                                                    m472 = m422;
                                                                                                    m463 = m449;
                                                                                                    m470 = (u64)(u64)G_7101874000;
                                                                                                } else {
                                                                                                    m473 = v109;
                                                                                                    m474 = v111;
                                                                                                    m472 = v108;
                                                                                                    m463 = l20;
                                                                                                    m470 = l21;
                                                                                                }
                                                                                                u32 m528;
                                                                                                u64 m527;
                                                                                                u64 m518;
                                                                                                u64 m525;
                                                                                                if ((s32)m473 >= (s32)(u32)m474) {
                                                                                                    u32 t81 = (u32)((u32)m474 << 1);
                                                                                                    u32 t82 = (u32)(((u32)m474 == 0x0u) ? 0x4u : t81);
                                                                                                    u32 m512;
                                                                                                    u64 m511;
                                                                                                    u64 m503;
                                                                                                    u64 m510;
                                                                                                    if ((u32)m474 >= t82) {
                                                                                                        m512 = m473;
                                                                                                        m511 = m472;
                                                                                                        m503 = m463;
                                                                                                        m510 = m470;
                                                                                                    } else {
                                                                                                        u64 t83 = (u64)((u64)((s64)(u64)((u64)t82 << 32) >> 32) << 2);
                                                                                                        u64 r11 = Fn_AllocTagged(t83, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                        u64 v123 = self->mUnk68;
                                                                                                        u64 v124 = (u64)(s32)self->mUnk60;
                                                                                                        u64 m477;
                                                                                                        if ((u32)v124 != 0) {
                                                                                                            u64 t84 = (u64)(v124 << 2);
                                                                                                            u64 l31 = v123;
                                                                                                            u64 l32 = t84;
                                                                                                            u64 l33 = r11;
                                                                                                            for (;;) {
                                                                                                                u32 v125 = At<u32>((void*)l31, 0x0);
                                                                                                                u64 t85 = (u64)(l32 - 0x4ull);
                                                                                                                At<u32>((void*)l33, 0x0) = v125;
                                                                                                                if (l32 != 0x4ull) {
                                                                                                                    u64 nl31 = (u64)((u64)l31 + 0x4);
                                                                                                                    u64 nl32 = t85;
                                                                                                                    u64 nl33 = (u64)((u64)l33 + 0x4);
                                                                                                                    l31 = nl31;
                                                                                                                    l32 = nl32;
                                                                                                                    l33 = nl33;
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                            u64 v126 = self->mUnk68;
                                                                                                            m477 = v126;
                                                                                                        } else {
                                                                                                            m477 = v123;
                                                                                                        }
                                                                                                        u64 m494;
                                                                                                        if (m477 != 0) {
                                                                                                            u64 v127 = At<u64>(G_710182C348, 0x10);
                                                                                                            u64 v128 = At<u64>(G_710182C348, 0);
                                                                                                            u64 t86 = (u64)(m477 - v128);
                                                                                                            u64 t87 = (u64)(t86 >> 17);
                                                                                                            u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);
                                                                                                            u64 t89 = (u64)((u8*)v127) + t88;
                                                                                                            u64 v129 = At<u64>((void*)t89, 0x0);
                                                                                                            u64 v130 = At<u64>(G_710182C368, 0);
                                                                                                            u64 t90 = (u64)((v129 == 0x0ull) ? v130 : v129);
                                                                                                            u64 m485;
                                                                                                            if (t90 == 0) {
                                                                                                                m485 = t90;
                                                                                                            } else {
                                                                                                                u64 v131 = At<u64>((void*)t90, 0x0);
                                                                                                                u64 v132 = At<u64>((void*)v131, 0x30);
                                                                                                                u64 r12 = ((u64 (*)(u64, u64))v132)(t90, m477);
                                                                                                                m485 = r12;
                                                                                                            }
                                                                                                            m494 = m485;
                                                                                                        } else {
                                                                                                            m494 = r11;
                                                                                                        }
                                                                                                        u32 v133 = self->mUnk60;
                                                                                                        self->mUnk68 = r11;
                                                                                                        self->mUnk64 = t82;
                                                                                                        m512 = v133;
                                                                                                        m511 = r11;
                                                                                                        m503 = m494;
                                                                                                        m510 = (u64)(u64)G_7101874000;
                                                                                                    }
                                                                                                    m528 = m512;
                                                                                                    m527 = m511;
                                                                                                    m518 = m503;
                                                                                                    m525 = m510;
                                                                                                } else {
                                                                                                    m528 = m473;
                                                                                                    m527 = m472;
                                                                                                    m518 = m463;
                                                                                                    m525 = m470;
                                                                                                }
                                                                                                u32 t91 = (u32)(m528 + 0x1u);
                                                                                                self->mUnk60 = t91;
                                                                                                u32 v134 = At<u32>((void*)l22, 0x0);
                                                                                                u64 t92 = (u64)&((f32*)(m527))[(u64)(s32)m528];
                                                                                                At<u32>((void*)t92, 0x0) = v134;
                                                                                                m534 = m518;
                                                                                                m541 = m525;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m672 = m534;
                                                                                    m679 = m541;
                                                                                    break;
                                                                                }
                                                                                tail19:;
                                                                                {
                                                                                    u64 t93 = (u64)&((f32*)(v108))[(u64)(s32)v109];
                                                                                    if ((u8*)m546 != (u8*)t93) {
                                                                                        m672 = l20;
                                                                                        m679 = l21;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v135 = (u64)(s32)self->mUnk64;
                                                                                        u64 t94 = (u64)(t64 + 0x1ull);
                                                                                        u32 m609;
                                                                                        u64 m610;
                                                                                        u64 m608;
                                                                                        u64 m599;
                                                                                        u64 m606;
                                                                                        if (t94 > v135) {
                                                                                            u32 t95 = (u32)((u32)v135 << 1);
                                                                                            u32 t96 = (u32)((t95 > 0x1u) ? t95 : 0x0u + 1);
                                                                                            u64 t97 = (u64)(s32)t96;
                                                                                            u64 l34 = t97;
                                                                                            for (;;) {
                                                                                                u64 t98 = (u64)(l34 << 1);
                                                                                                if (l34 < t94) {
                                                                                                    l34 = t98;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 t99 = (u64)(l34 << 2);
                                                                                            u32 m559;
                                                                                            u64 m552;
                                                                                            u64 m558;
                                                                                            u64 m551;
                                                                                            u64 m550;
                                                                                            if (t99 == 0) {
                                                                                                m559 = v109;
                                                                                                m552 = t64;
                                                                                                m558 = 0x0;
                                                                                                m551 = v108;
                                                                                                m550 = t99;
                                                                                            } else {
                                                                                                u64 r13 = Fn_AllocTagged(t99, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                u32 v136 = self->mUnk60;
                                                                                                u64 t100 = (u64)(s32)v136;
                                                                                                u64 v137 = self->mUnk68;
                                                                                                m559 = v136;
                                                                                                m552 = t100;
                                                                                                m558 = r13;
                                                                                                m551 = v137;
                                                                                                m550 = r13;
                                                                                            }
                                                                                            u64 m563;
                                                                                            if (m559 != 0) {
                                                                                                u64 t101 = (u64)(m552 << 2);
                                                                                                u64 l35 = m551;
                                                                                                u64 l36 = t101;
                                                                                                u64 l37 = m558;
                                                                                                for (;;) {
                                                                                                    u32 v138 = At<u32>((void*)l35, 0x0);
                                                                                                    u64 t102 = (u64)(l36 - 0x4ull);
                                                                                                    At<u32>((void*)l37, 0x0) = v138;
                                                                                                    if (l36 != 0x4ull) {
                                                                                                        u64 nl35 = (u64)((u64)l35 + 0x4);
                                                                                                        u64 nl36 = t102;
                                                                                                        u64 nl37 = (u64)((u64)l37 + 0x4);
                                                                                                        l35 = nl35;
                                                                                                        l36 = nl36;
                                                                                                        l37 = nl37;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                                u64 v139 = self->mUnk68;
                                                                                                m563 = v139;
                                                                                            } else {
                                                                                                m563 = m551;
                                                                                            }
                                                                                            u64 m585;
                                                                                            if (m563 != 0) {
                                                                                                u64 v140 = At<u64>(G_710182C348, 0x10);
                                                                                                u64 v141 = At<u64>(G_710182C348, 0);
                                                                                                u64 t103 = (u64)(m563 - v141);
                                                                                                u64 t104 = (u64)(t103 >> 17);
                                                                                                u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);
                                                                                                u64 t106 = (u64)((u8*)v140) + t105;
                                                                                                u64 v142 = At<u64>((void*)t106, 0x0);
                                                                                                u64 v143 = At<u64>(G_710182C368, 0);
                                                                                                u64 t107 = (u64)((v142 == 0x0ull) ? v143 : v142);
                                                                                                u64 m571;
                                                                                                if (t107 == 0) {
                                                                                                    m571 = t107;
                                                                                                } else {
                                                                                                    u64 v144 = At<u64>((void*)t107, 0x0);
                                                                                                    u64 v145 = At<u64>((void*)v144, 0x30);
                                                                                                    u64 r14 = ((u64 (*)(u64, u64))v145)(t107, m563);
                                                                                                    m571 = r14;
                                                                                                }
                                                                                                m585 = m571;
                                                                                            } else {
                                                                                                m585 = m550;
                                                                                            }
                                                                                            u32 v146 = self->mUnk60;
                                                                                            self->mUnk68 = m558;
                                                                                            self->mUnk64 = (u32)l34;
                                                                                            m609 = v146;
                                                                                            m610 = (u64)(u32)l34;
                                                                                            m608 = m558;
                                                                                            m599 = m585;
                                                                                            m606 = (u64)(u64)G_7101874000;
                                                                                        } else {
                                                                                            m609 = v109;
                                                                                            m610 = v135;
                                                                                            m608 = v108;
                                                                                            m599 = l20;
                                                                                            m606 = l21;
                                                                                        }
                                                                                        u32 m664;
                                                                                        u64 m663;
                                                                                        u64 m654;
                                                                                        u64 m661;
                                                                                        if ((s32)m609 >= (s32)(u32)m610) {
                                                                                            u32 t108 = (u32)((u32)m610 << 1);
                                                                                            u32 t109 = (u32)(((u32)m610 == 0x0u) ? 0x4u : t108);
                                                                                            u32 m648;
                                                                                            u64 m647;
                                                                                            u64 m639;
                                                                                            u64 m646;
                                                                                            if ((u32)m610 >= t109) {
                                                                                                m648 = m609;
                                                                                                m647 = m608;
                                                                                                m639 = m599;
                                                                                                m646 = m606;
                                                                                            } else {
                                                                                                u64 t110 = (u64)((u64)((s64)(u64)((u64)t109 << 32) >> 32) << 2);
                                                                                                u64 r15 = Fn_AllocTagged(t110, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                u64 v147 = self->mUnk68;
                                                                                                u64 v148 = (u64)(s32)self->mUnk60;
                                                                                                u64 m613;
                                                                                                if ((u32)v148 != 0) {
                                                                                                    u64 t111 = (u64)(v148 << 2);
                                                                                                    u64 l38 = v147;
                                                                                                    u64 l39 = t111;
                                                                                                    u64 l40 = r15;
                                                                                                    for (;;) {
                                                                                                        u32 v149 = At<u32>((void*)l38, 0x0);
                                                                                                        u64 t112 = (u64)(l39 - 0x4ull);
                                                                                                        At<u32>((void*)l40, 0x0) = v149;
                                                                                                        if (l39 != 0x4ull) {
                                                                                                            u64 nl38 = (u64)((u64)l38 + 0x4);
                                                                                                            u64 nl39 = t112;
                                                                                                            u64 nl40 = (u64)((u64)l40 + 0x4);
                                                                                                            l38 = nl38;
                                                                                                            l39 = nl39;
                                                                                                            l40 = nl40;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    u64 v150 = self->mUnk68;
                                                                                                    m613 = v150;
                                                                                                } else {
                                                                                                    m613 = v147;
                                                                                                }
                                                                                                u64 m630;
                                                                                                if (m613 != 0) {
                                                                                                    u64 v151 = At<u64>(G_710182C348, 0x10);
                                                                                                    u64 v152 = At<u64>(G_710182C348, 0);
                                                                                                    u64 t113 = (u64)(m613 - v152);
                                                                                                    u64 t114 = (u64)(t113 >> 17);
                                                                                                    u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
                                                                                                    u64 t116 = (u64)((u8*)v151) + t115;
                                                                                                    u64 v153 = At<u64>((void*)t116, 0x0);
                                                                                                    u64 v154 = At<u64>(G_710182C368, 0);
                                                                                                    u64 t117 = (u64)((v153 == 0x0ull) ? v154 : v153);
                                                                                                    u64 m621;
                                                                                                    if (t117 == 0) {
                                                                                                        m621 = t117;
                                                                                                    } else {
                                                                                                        u64 v155 = At<u64>((void*)t117, 0x0);
                                                                                                        u64 v156 = At<u64>((void*)v155, 0x30);
                                                                                                        u64 r16 = ((u64 (*)(u64, u64))v156)(t117, m613);
                                                                                                        m621 = r16;
                                                                                                    }
                                                                                                    m630 = m621;
                                                                                                } else {
                                                                                                    m630 = r15;
                                                                                                }
                                                                                                u32 v157 = self->mUnk60;
                                                                                                self->mUnk68 = r15;
                                                                                                self->mUnk64 = t109;
                                                                                                m648 = v157;
                                                                                                m647 = r15;
                                                                                                m639 = m630;
                                                                                                m646 = (u64)(u64)G_7101874000;
                                                                                            }
                                                                                            m664 = m648;
                                                                                            m663 = m647;
                                                                                            m654 = m639;
                                                                                            m661 = m646;
                                                                                        } else {
                                                                                            m664 = m609;
                                                                                            m663 = m608;
                                                                                            m654 = m599;
                                                                                            m661 = m606;
                                                                                        }
                                                                                        u32 t118 = (u32)(m664 + 0x1u);
                                                                                        self->mUnk60 = t118;
                                                                                        u32 v158 = At<u32>((void*)l22, 0x0);
                                                                                        u64 t119 = (u64)&((f32*)(m663))[(u64)(s32)m664];
                                                                                        At<u32>((void*)t119, 0x0) = v158;
                                                                                        m672 = m654;
                                                                                        m679 = m661;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                m672 = l20;
                                                                                m679 = l21;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto tail18;
                                                                    }
                                                                    tail18:;
                                                                    {
                                                                        u64 t120 = (u64)(l24 - 0x50ull);
                                                                        if (l24 != 0x50ull) {
                                                                            u64 nl23 = (u64)((u64)l23 + 0x50);
                                                                            u64 nl24 = t120;
                                                                            l23 = nl23;
                                                                            l24 = nl24;
                                                                            continue;
                                                                        } else {
                                                                            m672 = l20;
                                                                            m679 = l21;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m688 = m672;
                                                                m695 = m679;
                                                            }
                                                            m704 = m688;
                                                            m711 = m695;
                                                        }
                                                        tail17:;
                                                        m720 = m704;
                                                        m727 = m711;
                                                    }
                                                    m736 = m720;
                                                    m743 = m727;
                                                }
                                                m752 = m736;
                                                m759 = m743;
                                            }
                                            m768 = m752;
                                            m775 = m759;
                                        }
                                        if ((u8*)((u64)l22 + 0x4) != (u8*)t57) {
                                            u64 nl20 = m768;
                                            u64 nl21 = m775;
                                            u64 nl22 = (u64)((u64)l22 + 0x4);
                                            l20 = nl20;
                                            l21 = nl21;
                                            l22 = nl22;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v159 = At<u64>(frame, 0x28);
                                    m809 = v159;
                                    m813 = m381;
                                }
                                if (m809 != 0) {
                                    u64 v160 = At<u64>(G_710182C348, 0x10);
                                    u64 v161 = At<u64>(G_710182C348, 0);
                                    u64 t121 = (u64)(m809 - v161);
                                    u64 t122 = (u64)(t121 >> 17);
                                    u64 t123 = (u64)(t122 & 0x7FFFFFFFFFF8ull);
                                    u64 t124 = (u64)((u8*)v160) + t123;
                                    u64 v162 = At<u64>((void*)t124, 0x0);
                                    u64 v163 = At<u64>(G_710182C368, 0);
                                    u64 t125 = (u64)((v162 == 0x0ull) ? v163 : v162);
                                    if (!(t125 == 0)) {
                                        u64 v164 = At<u64>((void*)t125, 0x0);
                                        u64 v165 = At<u64>((void*)v164, 0x30);
                                        ((void (*)(u64, u64))v165)(t125, m809);
                                    }
                                }
                                u32 v166 = At<u32>(G_710195A860, 0);
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = 0x0;
                                u64 r18 = Fn_71001C2C70(self, (u64)((u64)m381 + 0x38), (u64)v166, 0x83CC17AA, (frame + 0x20));
                                u64 v167 = At<u64>(frame, 0x28);
                                u64 v168 = (u64)(s32)At<u32>(frame, 0x20);
                                u64 m1242;
                                u64 m1232;
                                if ((u32)v168 == 0) {
                                    m1242 = v167;
                                    m1232 = r18;
                                } else {
                                    u64 t126 = (u64)&((f32*)(v167))[v168];
                                    u64 m1216;
                                    u64 l41 = r18;
                                    u64 l42 = (u64)(u64)G_7101874000;
                                    u64 l43 = v167;
                                    for (;;) {
                                        u32 v169 = At<u32>((void*)l43, 0x0);
                                        u64 m1200;
                                        u64 m1207;
                                        if ((u32)(v169 + 0x1u) == 0) {
                                            m1200 = l41;
                                            m1207 = l42;
                                        } else {
                                            u64 t127 = (u64)((u64)v169 & 0x1FFFFull);
                                            u64 t129 = (u64)&((Elem10*)((u8*)m813 + 0x570160))[t127];
                                            u64 v170 = At<u64>((void*)t129, 0x0);
                                            u64 m1184;
                                            u64 m1191;
                                            if (v170 == 0) {
                                                m1184 = l41;
                                                m1191 = l42;
                                            } else {
                                                u32 v171 = At<u32>((void*)v170, 0x18);
                                                u64 m1168;
                                                u64 m1175;
                                                if (v171 != v169) {
                                                    m1168 = l41;
                                                    m1175 = l42;
                                                } else {
                                                    u32 v172 = (u32)At<u8>((void*)v170, 0x1C);
                                                    u32 t130 = (u32)(v172 & 0x6u);
                                                    u64 m1152;
                                                    u64 m1159;
                                                    if (t130 != 0x2u) {
                                                        m1152 = l41;
                                                        m1159 = l42;
                                                    } else {
                                                        u64 v173 = At<u64>((void*)v170, 0x30);
                                                        u64 v174 = At<u64>((void*)v173, 0x8);
                                                        u64 m1136;
                                                        u64 m1143;
                                                        if (!(v174 == 0)) {
                                                            goto tail22;
                                                        }
                                                        {
                                                            u64 v175 = At<u64>((void*)v173, 0x10);
                                                            if (v175 != 0) {
                                                                goto tail22;
                                                            }
                                                            m1136 = l41;
                                                            m1143 = l42;
                                                            goto tail23;
                                                        }
                                                        tail22:;
                                                        {
                                                            u64 v176 = At<u64>((void*)l42, 0xDF8);
                                                            u64 v177 = (u64)(s32)At<u32>((void*)v176, 0x0);
                                                            u64 m1120;
                                                            u64 m1127;
                                                            if ((u32)v177 == 0) {
                                                                m1120 = l41;
                                                                m1127 = l42;
                                                            } else {
                                                                u64 v178 = At<u64>((void*)v176, 0x8);
                                                                u64 t131 = (u64)&((f32*)(v177))[v177];
                                                                u64 t132 = (u64)(t131 << 4);
                                                                u64 m1104;
                                                                u64 m1111;
                                                                u64 l44 = v178;
                                                                u64 l45 = t132;
                                                                for (;;) {
                                                                    u64 v179 = At<u64>((void*)l44, 0x0);
                                                                    if ((u8*)v179 == (u8*)v174) {
                                                                        u64 v180 = At<u64>((void*)l44, 0x8);
                                                                        u64 v181 = At<u64>((void*)v173, 0x10);
                                                                        if ((u8*)v180 != (u8*)v181) {
                                                                            goto tail24;
                                                                        } else {
                                                                            u32 v182 = (u32)At<u8>((void*)l44, 0x4C);
                                                                            if (v182 == 0) {
                                                                                u64 v183 = self->mUnk68;
                                                                                u32 v184 = self->mUnk60;
                                                                                u64 t133 = (u64)(s32)v184;
                                                                                u64 m978;
                                                                                if (v184 == 0) {
                                                                                    m978 = v183;
                                                                                    goto tail25;
                                                                                } else {
                                                                                    u64 t134 = (u64)(t133 << 2);
                                                                                    u64 m966;
                                                                                    u64 m973;
                                                                                    u64 l46 = v183;
                                                                                    u64 l47 = t134;
                                                                                    for (;;) {
                                                                                        u32 v185 = At<u32>((void*)l46, 0x0);
                                                                                        if (v185 == v169) {
                                                                                            m978 = l46;
                                                                                            goto tail25;
                                                                                        } else {
                                                                                            u64 t135 = (u64)(l47 - 0x4ull);
                                                                                            if (l47 != 0x4ull) {
                                                                                                u64 nl46 = (u64)((u64)l46 + 0x4);
                                                                                                u64 nl47 = t135;
                                                                                                l46 = nl46;
                                                                                                l47 = nl47;
                                                                                                continue;
                                                                                            } else {
                                                                                                u64 v186 = (u64)(s32)self->mUnk64;
                                                                                                u64 t136 = (u64)(t133 + 0x1ull);
                                                                                                u32 m905;
                                                                                                u64 m906;
                                                                                                u64 m904;
                                                                                                u64 m895;
                                                                                                u64 m902;
                                                                                                if (t136 > v186) {
                                                                                                    u32 t137 = (u32)((u32)v186 << 1);
                                                                                                    u32 t138 = (u32)((t137 > 0x1u) ? t137 : 0x0u + 1);
                                                                                                    u64 t139 = (u64)(s32)t138;
                                                                                                    u64 l48 = t139;
                                                                                                    for (;;) {
                                                                                                        u64 t140 = (u64)(l48 << 1);
                                                                                                        if (l48 < t136) {
                                                                                                            l48 = t140;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    u64 t141 = (u64)(l48 << 2);
                                                                                                    u32 m855;
                                                                                                    u64 m848;
                                                                                                    u64 m854;
                                                                                                    u64 m847;
                                                                                                    u64 m846;
                                                                                                    if (t141 == 0) {
                                                                                                        m855 = v184;
                                                                                                        m848 = t133;
                                                                                                        m854 = 0x0;
                                                                                                        m847 = v183;
                                                                                                        m846 = t141;
                                                                                                    } else {
                                                                                                        u64 r19 = Fn_AllocTagged(t141, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                        u32 v187 = self->mUnk60;
                                                                                                        u64 t142 = (u64)(s32)v187;
                                                                                                        u64 v188 = self->mUnk68;
                                                                                                        m855 = v187;
                                                                                                        m848 = t142;
                                                                                                        m854 = r19;
                                                                                                        m847 = v188;
                                                                                                        m846 = r19;
                                                                                                    }
                                                                                                    u64 m859;
                                                                                                    if (m855 != 0) {
                                                                                                        u64 t143 = (u64)(m848 << 2);
                                                                                                        u64 l49 = m847;
                                                                                                        u64 l50 = t143;
                                                                                                        u64 l51 = m854;
                                                                                                        for (;;) {
                                                                                                            u32 v189 = At<u32>((void*)l49, 0x0);
                                                                                                            u64 t144 = (u64)(l50 - 0x4ull);
                                                                                                            At<u32>((void*)l51, 0x0) = v189;
                                                                                                            if (l50 != 0x4ull) {
                                                                                                                u64 nl49 = (u64)((u64)l49 + 0x4);
                                                                                                                u64 nl50 = t144;
                                                                                                                u64 nl51 = (u64)((u64)l51 + 0x4);
                                                                                                                l49 = nl49;
                                                                                                                l50 = nl50;
                                                                                                                l51 = nl51;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                        u64 v190 = self->mUnk68;
                                                                                                        m859 = v190;
                                                                                                    } else {
                                                                                                        m859 = m847;
                                                                                                    }
                                                                                                    u64 m881;
                                                                                                    if (m859 != 0) {
                                                                                                        u64 v191 = At<u64>(G_710182C348, 0x10);
                                                                                                        u64 v192 = At<u64>(G_710182C348, 0);
                                                                                                        u64 t145 = (u64)(m859 - v192);
                                                                                                        u64 t146 = (u64)(t145 >> 17);
                                                                                                        u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
                                                                                                        u64 t148 = (u64)((u8*)v191) + t147;
                                                                                                        u64 v193 = At<u64>((void*)t148, 0x0);
                                                                                                        u64 v194 = At<u64>(G_710182C368, 0);
                                                                                                        u64 t149 = (u64)((v193 == 0x0ull) ? v194 : v193);
                                                                                                        u64 m867;
                                                                                                        if (t149 == 0) {
                                                                                                            m867 = t149;
                                                                                                        } else {
                                                                                                            u64 v195 = At<u64>((void*)t149, 0x0);
                                                                                                            u64 v196 = At<u64>((void*)v195, 0x30);
                                                                                                            u64 r20 = ((u64 (*)(u64, u64))v196)(t149, m859);
                                                                                                            m867 = r20;
                                                                                                        }
                                                                                                        m881 = m867;
                                                                                                    } else {
                                                                                                        m881 = m846;
                                                                                                    }
                                                                                                    u32 v197 = self->mUnk60;
                                                                                                    self->mUnk68 = m854;
                                                                                                    self->mUnk64 = (u32)l48;
                                                                                                    m905 = v197;
                                                                                                    m906 = (u64)(u32)l48;
                                                                                                    m904 = m854;
                                                                                                    m895 = m881;
                                                                                                    m902 = (u64)(u64)G_7101874000;
                                                                                                } else {
                                                                                                    m905 = v184;
                                                                                                    m906 = v186;
                                                                                                    m904 = v183;
                                                                                                    m895 = l41;
                                                                                                    m902 = l42;
                                                                                                }
                                                                                                u32 m960;
                                                                                                u64 m959;
                                                                                                u64 m950;
                                                                                                u64 m957;
                                                                                                if ((s32)m905 >= (s32)(u32)m906) {
                                                                                                    u32 t150 = (u32)((u32)m906 << 1);
                                                                                                    u32 t151 = (u32)(((u32)m906 == 0x0u) ? 0x4u : t150);
                                                                                                    u32 m944;
                                                                                                    u64 m943;
                                                                                                    u64 m935;
                                                                                                    u64 m942;
                                                                                                    if ((u32)m906 >= t151) {
                                                                                                        m944 = m905;
                                                                                                        m943 = m904;
                                                                                                        m935 = m895;
                                                                                                        m942 = m902;
                                                                                                    } else {
                                                                                                        u64 t152 = (u64)((u64)((s64)(u64)((u64)t151 << 32) >> 32) << 2);
                                                                                                        u64 r21 = Fn_AllocTagged(t152, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                        u64 v198 = self->mUnk68;
                                                                                                        u64 v199 = (u64)(s32)self->mUnk60;
                                                                                                        u64 m909;
                                                                                                        if ((u32)v199 != 0) {
                                                                                                            u64 t153 = (u64)(v199 << 2);
                                                                                                            u64 l52 = v198;
                                                                                                            u64 l53 = t153;
                                                                                                            u64 l54 = r21;
                                                                                                            for (;;) {
                                                                                                                u32 v200 = At<u32>((void*)l52, 0x0);
                                                                                                                u64 t154 = (u64)(l53 - 0x4ull);
                                                                                                                At<u32>((void*)l54, 0x0) = v200;
                                                                                                                if (l53 != 0x4ull) {
                                                                                                                    u64 nl52 = (u64)((u64)l52 + 0x4);
                                                                                                                    u64 nl53 = t154;
                                                                                                                    u64 nl54 = (u64)((u64)l54 + 0x4);
                                                                                                                    l52 = nl52;
                                                                                                                    l53 = nl53;
                                                                                                                    l54 = nl54;
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                            u64 v201 = self->mUnk68;
                                                                                                            m909 = v201;
                                                                                                        } else {
                                                                                                            m909 = v198;
                                                                                                        }
                                                                                                        u64 m926;
                                                                                                        if (m909 != 0) {
                                                                                                            u64 v202 = At<u64>(G_710182C348, 0x10);
                                                                                                            u64 v203 = At<u64>(G_710182C348, 0);
                                                                                                            u64 t155 = (u64)(m909 - v203);
                                                                                                            u64 t156 = (u64)(t155 >> 17);
                                                                                                            u64 t157 = (u64)(t156 & 0x7FFFFFFFFFF8ull);
                                                                                                            u64 t158 = (u64)((u8*)v202) + t157;
                                                                                                            u64 v204 = At<u64>((void*)t158, 0x0);
                                                                                                            u64 v205 = At<u64>(G_710182C368, 0);
                                                                                                            u64 t159 = (u64)((v204 == 0x0ull) ? v205 : v204);
                                                                                                            u64 m917;
                                                                                                            if (t159 == 0) {
                                                                                                                m917 = t159;
                                                                                                            } else {
                                                                                                                u64 v206 = At<u64>((void*)t159, 0x0);
                                                                                                                u64 v207 = At<u64>((void*)v206, 0x30);
                                                                                                                u64 r22 = ((u64 (*)(u64, u64))v207)(t159, m909);
                                                                                                                m917 = r22;
                                                                                                            }
                                                                                                            m926 = m917;
                                                                                                        } else {
                                                                                                            m926 = r21;
                                                                                                        }
                                                                                                        u32 v208 = self->mUnk60;
                                                                                                        self->mUnk68 = r21;
                                                                                                        self->mUnk64 = t151;
                                                                                                        m944 = v208;
                                                                                                        m943 = r21;
                                                                                                        m935 = m926;
                                                                                                        m942 = (u64)(u64)G_7101874000;
                                                                                                    }
                                                                                                    m960 = m944;
                                                                                                    m959 = m943;
                                                                                                    m950 = m935;
                                                                                                    m957 = m942;
                                                                                                } else {
                                                                                                    m960 = m905;
                                                                                                    m959 = m904;
                                                                                                    m950 = m895;
                                                                                                    m957 = m902;
                                                                                                }
                                                                                                u32 t160 = (u32)(m960 + 0x1u);
                                                                                                self->mUnk60 = t160;
                                                                                                u32 v209 = At<u32>((void*)l43, 0x0);
                                                                                                u64 t161 = (u64)&((f32*)(m959))[(u64)(s32)m960];
                                                                                                At<u32>((void*)t161, 0x0) = v209;
                                                                                                m966 = m950;
                                                                                                m973 = m957;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m1104 = m966;
                                                                                    m1111 = m973;
                                                                                    break;
                                                                                }
                                                                                tail25:;
                                                                                {
                                                                                    u64 t162 = (u64)&((f32*)(v183))[(u64)(s32)v184];
                                                                                    if ((u8*)m978 != (u8*)t162) {
                                                                                        m1104 = l41;
                                                                                        m1111 = l42;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v210 = (u64)(s32)self->mUnk64;
                                                                                        u64 t163 = (u64)(t133 + 0x1ull);
                                                                                        u32 m1041;
                                                                                        u64 m1042;
                                                                                        u64 m1040;
                                                                                        u64 m1031;
                                                                                        u64 m1038;
                                                                                        if (t163 > v210) {
                                                                                            u32 t164 = (u32)((u32)v210 << 1);
                                                                                            u32 t165 = (u32)((t164 > 0x1u) ? t164 : 0x0u + 1);
                                                                                            u64 t166 = (u64)(s32)t165;
                                                                                            u64 l55 = t166;
                                                                                            for (;;) {
                                                                                                u64 t167 = (u64)(l55 << 1);
                                                                                                if (l55 < t163) {
                                                                                                    l55 = t167;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            u64 t168 = (u64)(l55 << 2);
                                                                                            u32 m991;
                                                                                            u64 m984;
                                                                                            u64 m990;
                                                                                            u64 m983;
                                                                                            u64 m982;
                                                                                            if (t168 == 0) {
                                                                                                m991 = v184;
                                                                                                m984 = t133;
                                                                                                m990 = 0x0;
                                                                                                m983 = v183;
                                                                                                m982 = t168;
                                                                                            } else {
                                                                                                u64 r23 = Fn_AllocTagged(t168, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                u32 v211 = self->mUnk60;
                                                                                                u64 t169 = (u64)(s32)v211;
                                                                                                u64 v212 = self->mUnk68;
                                                                                                m991 = v211;
                                                                                                m984 = t169;
                                                                                                m990 = r23;
                                                                                                m983 = v212;
                                                                                                m982 = r23;
                                                                                            }
                                                                                            u64 m995;
                                                                                            if (m991 != 0) {
                                                                                                u64 t170 = (u64)(m984 << 2);
                                                                                                u64 l56 = m983;
                                                                                                u64 l57 = t170;
                                                                                                u64 l58 = m990;
                                                                                                for (;;) {
                                                                                                    u32 v213 = At<u32>((void*)l56, 0x0);
                                                                                                    u64 t171 = (u64)(l57 - 0x4ull);
                                                                                                    At<u32>((void*)l58, 0x0) = v213;
                                                                                                    if (l57 != 0x4ull) {
                                                                                                        u64 nl56 = (u64)((u64)l56 + 0x4);
                                                                                                        u64 nl57 = t171;
                                                                                                        u64 nl58 = (u64)((u64)l58 + 0x4);
                                                                                                        l56 = nl56;
                                                                                                        l57 = nl57;
                                                                                                        l58 = nl58;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                                u64 v214 = self->mUnk68;
                                                                                                m995 = v214;
                                                                                            } else {
                                                                                                m995 = m983;
                                                                                            }
                                                                                            u64 m1017;
                                                                                            if (m995 != 0) {
                                                                                                u64 v215 = At<u64>(G_710182C348, 0x10);
                                                                                                u64 v216 = At<u64>(G_710182C348, 0);
                                                                                                u64 t172 = (u64)(m995 - v216);
                                                                                                u64 t173 = (u64)(t172 >> 17);
                                                                                                u64 t174 = (u64)(t173 & 0x7FFFFFFFFFF8ull);
                                                                                                u64 t175 = (u64)((u8*)v215) + t174;
                                                                                                u64 v217 = At<u64>((void*)t175, 0x0);
                                                                                                u64 v218 = At<u64>(G_710182C368, 0);
                                                                                                u64 t176 = (u64)((v217 == 0x0ull) ? v218 : v217);
                                                                                                u64 m1003;
                                                                                                if (t176 == 0) {
                                                                                                    m1003 = t176;
                                                                                                } else {
                                                                                                    u64 v219 = At<u64>((void*)t176, 0x0);
                                                                                                    u64 v220 = At<u64>((void*)v219, 0x30);
                                                                                                    u64 r24 = ((u64 (*)(u64, u64))v220)(t176, m995);
                                                                                                    m1003 = r24;
                                                                                                }
                                                                                                m1017 = m1003;
                                                                                            } else {
                                                                                                m1017 = m982;
                                                                                            }
                                                                                            u32 v221 = self->mUnk60;
                                                                                            self->mUnk68 = m990;
                                                                                            self->mUnk64 = (u32)l55;
                                                                                            m1041 = v221;
                                                                                            m1042 = (u64)(u32)l55;
                                                                                            m1040 = m990;
                                                                                            m1031 = m1017;
                                                                                            m1038 = (u64)(u64)G_7101874000;
                                                                                        } else {
                                                                                            m1041 = v184;
                                                                                            m1042 = v210;
                                                                                            m1040 = v183;
                                                                                            m1031 = l41;
                                                                                            m1038 = l42;
                                                                                        }
                                                                                        u32 m1096;
                                                                                        u64 m1095;
                                                                                        u64 m1086;
                                                                                        u64 m1093;
                                                                                        if ((s32)m1041 >= (s32)(u32)m1042) {
                                                                                            u32 t177 = (u32)((u32)m1042 << 1);
                                                                                            u32 t178 = (u32)(((u32)m1042 == 0x0u) ? 0x4u : t177);
                                                                                            u32 m1080;
                                                                                            u64 m1079;
                                                                                            u64 m1071;
                                                                                            u64 m1078;
                                                                                            if ((u32)m1042 >= t178) {
                                                                                                m1080 = m1041;
                                                                                                m1079 = m1040;
                                                                                                m1071 = m1031;
                                                                                                m1078 = m1038;
                                                                                            } else {
                                                                                                u64 t179 = (u64)((u64)((s64)(u64)((u64)t178 << 32) >> 32) << 2);
                                                                                                u64 r25 = Fn_AllocTagged(t179, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                                                                u64 v222 = self->mUnk68;
                                                                                                u64 v223 = (u64)(s32)self->mUnk60;
                                                                                                u64 m1045;
                                                                                                if ((u32)v223 != 0) {
                                                                                                    u64 t180 = (u64)(v223 << 2);
                                                                                                    u64 l59 = v222;
                                                                                                    u64 l60 = t180;
                                                                                                    u64 l61 = r25;
                                                                                                    for (;;) {
                                                                                                        u32 v224 = At<u32>((void*)l59, 0x0);
                                                                                                        u64 t181 = (u64)(l60 - 0x4ull);
                                                                                                        At<u32>((void*)l61, 0x0) = v224;
                                                                                                        if (l60 != 0x4ull) {
                                                                                                            u64 nl59 = (u64)((u64)l59 + 0x4);
                                                                                                            u64 nl60 = t181;
                                                                                                            u64 nl61 = (u64)((u64)l61 + 0x4);
                                                                                                            l59 = nl59;
                                                                                                            l60 = nl60;
                                                                                                            l61 = nl61;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    u64 v225 = self->mUnk68;
                                                                                                    m1045 = v225;
                                                                                                } else {
                                                                                                    m1045 = v222;
                                                                                                }
                                                                                                u64 m1062;
                                                                                                if (m1045 != 0) {
                                                                                                    u64 v226 = At<u64>(G_710182C348, 0x10);
                                                                                                    u64 v227 = At<u64>(G_710182C348, 0);
                                                                                                    u64 t182 = (u64)(m1045 - v227);
                                                                                                    u64 t183 = (u64)(t182 >> 17);
                                                                                                    u64 t184 = (u64)(t183 & 0x7FFFFFFFFFF8ull);
                                                                                                    u64 t185 = (u64)((u8*)v226) + t184;
                                                                                                    u64 v228 = At<u64>((void*)t185, 0x0);
                                                                                                    u64 v229 = At<u64>(G_710182C368, 0);
                                                                                                    u64 t186 = (u64)((v228 == 0x0ull) ? v229 : v228);
                                                                                                    u64 m1053;
                                                                                                    if (t186 == 0) {
                                                                                                        m1053 = t186;
                                                                                                    } else {
                                                                                                        u64 v230 = At<u64>((void*)t186, 0x0);
                                                                                                        u64 v231 = At<u64>((void*)v230, 0x30);
                                                                                                        u64 r26 = ((u64 (*)(u64, u64))v231)(t186, m1045);
                                                                                                        m1053 = r26;
                                                                                                    }
                                                                                                    m1062 = m1053;
                                                                                                } else {
                                                                                                    m1062 = r25;
                                                                                                }
                                                                                                u32 v232 = self->mUnk60;
                                                                                                self->mUnk68 = r25;
                                                                                                self->mUnk64 = t178;
                                                                                                m1080 = v232;
                                                                                                m1079 = r25;
                                                                                                m1071 = m1062;
                                                                                                m1078 = (u64)(u64)G_7101874000;
                                                                                            }
                                                                                            m1096 = m1080;
                                                                                            m1095 = m1079;
                                                                                            m1086 = m1071;
                                                                                            m1093 = m1078;
                                                                                        } else {
                                                                                            m1096 = m1041;
                                                                                            m1095 = m1040;
                                                                                            m1086 = m1031;
                                                                                            m1093 = m1038;
                                                                                        }
                                                                                        u32 t187 = (u32)(m1096 + 0x1u);
                                                                                        self->mUnk60 = t187;
                                                                                        u32 v233 = At<u32>((void*)l43, 0x0);
                                                                                        u64 t188 = (u64)&((f32*)(m1095))[(u64)(s32)m1096];
                                                                                        At<u32>((void*)t188, 0x0) = v233;
                                                                                        m1104 = m1086;
                                                                                        m1111 = m1093;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                m1104 = l41;
                                                                                m1111 = l42;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto tail24;
                                                                    }
                                                                    tail24:;
                                                                    {
                                                                        u64 t189 = (u64)(l45 - 0x50ull);
                                                                        if (l45 != 0x50ull) {
                                                                            u64 nl44 = (u64)((u64)l44 + 0x50);
                                                                            u64 nl45 = t189;
                                                                            l44 = nl44;
                                                                            l45 = nl45;
                                                                            continue;
                                                                        } else {
                                                                            m1104 = l41;
                                                                            m1111 = l42;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m1120 = m1104;
                                                                m1127 = m1111;
                                                            }
                                                            m1136 = m1120;
                                                            m1143 = m1127;
                                                        }
                                                        tail23:;
                                                        m1152 = m1136;
                                                        m1159 = m1143;
                                                    }
                                                    m1168 = m1152;
                                                    m1175 = m1159;
                                                }
                                                m1184 = m1168;
                                                m1191 = m1175;
                                            }
                                            m1200 = m1184;
                                            m1207 = m1191;
                                        }
                                        if ((u8*)((u64)l43 + 0x4) != (u8*)t126) {
                                            u64 nl41 = m1200;
                                            u64 nl42 = m1207;
                                            u64 nl43 = (u64)((u64)l43 + 0x4);
                                            l41 = nl41;
                                            l42 = nl42;
                                            l43 = nl43;
                                            continue;
                                        } else {
                                            m1216 = m1200;
                                            break;
                                        }
                                    }
                                    u64 v234 = At<u64>(frame, 0x28);
                                    m1242 = v234;
                                    m1232 = m1216;
                                }
                                u64 m1267;
                                if (m1242 == 0) {
                                    m1267 = m1232;
                                } else {
                                    u64 v235 = At<u64>(G_710182C348, 0x10);
                                    u64 v236 = At<u64>(G_710182C348, 0);
                                    u64 t190 = (u64)(m1242 - v236);
                                    u64 t191 = (u64)(t190 >> 17);
                                    u64 t192 = (u64)(t191 & 0x7FFFFFFFFFF8ull);
                                    u64 t193 = (u64)((u8*)v235) + t192;
                                    u64 v237 = At<u64>((void*)t193, 0x0);
                                    u64 v238 = At<u64>(G_710182C368, 0);
                                    u64 t194 = (u64)((v237 == 0x0ull) ? v238 : v237);
                                    u64 m1253;
                                    if (t194 == 0) {
                                        m1253 = t194;
                                    } else {
                                        u64 v239 = At<u64>((void*)t194, 0x0);
                                        u64 v240 = At<u64>((void*)v239, 0x30);
                                        u64 r27 = ((u64 (*)(u64, u64))v240)(t194, m1242);
                                        m1253 = r27;
                                    }
                                    m1267 = m1253;
                                }
                                m2008 = (u64)((u64)m381 + 0x38);
                                m1993 = m1267;
                            } else {
                                u32 v241 = At<u32>(G_710195A85C, 0);
                                At<u64>(frame, 0x40) = 0x0;
                                At<u64>(frame, 0x48) = 0x0;
                                Fn_71001C2C70(self, (u64)((u64)m381 + 0x38), (u64)v241, 0x83CC17AA, (frame + 0x40));
                                u64 v242 = At<u64>(frame, 0x48);
                                At<void*>(frame, 0x8) = (u8*)m381 + 0x38;
                                u64 v243 = (u64)(s32)At<u32>(frame, 0x40);
                                u64 m1596;
                                u64 m1600;
                                u64 m1601;
                                if ((u32)v243 == 0) {
                                    m1596 = v242;
                                    m1600 = (u64)((u64)m381 + 0x38);
                                    m1601 = m381;
                                } else {
                                    u64 t195 = (u64)&((f32*)(v242))[v243];
                                    u64 l62 = (u64)(u64)G_7101874000;
                                    u64 l63 = v242;
                                    u64 l64 = 0x2;
                                    for (;;) {
                                        u32 v244 = At<u32>((void*)l63, 0x0);
                                        u64 m1560;
                                        u64 m1563;
                                        if ((u32)(v244 + 0x1u) == 0) {
                                            m1560 = l62;
                                            m1563 = l64;
                                        } else {
                                            u64 t196 = (u64)((u64)v244 & 0x1FFFFull);
                                            u64 t198 = (u64)&((Elem10*)((u8*)m381 + 0x570160))[t196];
                                            u64 v245 = At<u64>((void*)t198, 0x0);
                                            u64 m1544;
                                            u64 m1546;
                                            if (v245 == 0) {
                                                m1544 = l62;
                                                m1546 = l64;
                                            } else {
                                                u32 v246 = At<u32>((void*)v245, 0x18);
                                                u64 m1528;
                                                u64 m1530;
                                                if (v246 != v244) {
                                                    m1528 = l62;
                                                    m1530 = l64;
                                                } else {
                                                    u32 v247 = (u32)At<u8>((void*)v245, 0x1C);
                                                    u32 t199 = (u32)(v247 & 0x6u);
                                                    u64 m1512;
                                                    u64 m1514;
                                                    if (t199 != 0x2u) {
                                                        m1512 = l62;
                                                        m1514 = l64;
                                                    } else {
                                                        u64 v248 = At<u64>((void*)v245, 0x30);
                                                        u64 v249 = At<u64>((void*)v248, 0x8);
                                                        u64 m1496;
                                                        u64 m1498;
                                                        if (!(v249 == 0)) {
                                                            goto tail28;
                                                        }
                                                        {
                                                            u64 v250 = At<u64>((void*)v248, 0x10);
                                                            if (v250 != 0) {
                                                                goto tail28;
                                                            }
                                                            m1496 = l62;
                                                            m1498 = l64;
                                                            goto tail29;
                                                        }
                                                        tail28:;
                                                        {
                                                            u64 v251 = At<u64>((void*)l62, 0xDF8);
                                                            u64 v252 = (u64)(s32)At<u32>((void*)v251, 0x0);
                                                            u64 m1480;
                                                            u64 m1482;
                                                            if ((u32)v252 == 0) {
                                                                m1480 = l62;
                                                                m1482 = l64;
                                                            } else {
                                                                u64 v253 = At<u64>((void*)v251, 0x8);
                                                                u64 t200 = (u64)&((f32*)(v252))[v252];
                                                                u64 t201 = (u64)(t200 << 4);
                                                                u64 m1464;
                                                                u64 m1466;
                                                                u64 l65 = v253;
                                                                u64 l66 = t201;
                                                                for (;;) {
                                                                    u64 v254 = At<u64>((void*)l65, 0x0);
                                                                    if ((u8*)v254 == (u8*)v249) {
                                                                        u64 v255 = At<u64>((void*)l65, 0x8);
                                                                        u64 v256 = At<u64>((void*)v248, 0x10);
                                                                        if ((u8*)v255 != (u8*)v256) {
                                                                            goto tail30;
                                                                        } else {
                                                                            u32 v257 = (u32)At<u8>((void*)l65, 0x4C);
                                                                            if (v257 == 0) {
                                                                                u64 v258 = self->mUnkC0;
                                                                                u64 v259 = (u64)(s32)self->mUnk70;
                                                                                u64 m1367;
                                                                                if ((u32)v259 == 0) {
                                                                                    m1367 = v258;
                                                                                    goto tail31;
                                                                                } else {
                                                                                    u64 t202 = (u64)&((u16*)(v259))[v259];
                                                                                    u64 t203 = (u64)(t202 << 3);
                                                                                    u64 m1366;
                                                                                    u64 l67 = v258;
                                                                                    u64 l68 = t203;
                                                                                    for (;;) {
                                                                                        u32 v260 = At<u32>((void*)l67, 0x14);
                                                                                        if (v260 == v244) {
                                                                                            m1367 = l67;
                                                                                            goto tail31;
                                                                                        } else {
                                                                                            u64 t204 = (u64)(l68 - 0x18ull);
                                                                                            if (l68 != 0x18ull) {
                                                                                                u64 nl67 = (u64)((u64)l67 + 0x18);
                                                                                                u64 nl68 = t204;
                                                                                                l67 = nl67;
                                                                                                l68 = nl68;
                                                                                                continue;
                                                                                            } else {
                                                                                                u32 v261 = (u32)self->mUnk74;
                                                                                                u32 v262 = self->mUnkB4;
                                                                                                u32 t205 = (u32)((v261 == 0x0u) ? (u32)l64 : v262);
                                                                                                u64 m1356;
                                                                                                if ((u64)((u64)v259 + 0x1) <= (u64)(s32)t205) {
                                                                                                    m1356 = l64;
                                                                                                } else {
                                                                                                    u32 t206 = (u32)(t205 << 1);
                                                                                                    u32 t207 = (u32)((t206 > 0x1u) ? t206 : 0x0u + 1);
                                                                                                    u64 t208 = (u64)(s32)t207;
                                                                                                    u64 l69 = t208;
                                                                                                    for (;;) {
                                                                                                        u64 t209 = (u64)(l69 << 1);
                                                                                                        if (l69 < (u64)((u64)v259 + 0x1)) {
                                                                                                            l69 = t209;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    Fn_71005B8030((u8*)self + 0x70, l69);
                                                                                                    u32 v263 = (u32)self->mUnk74;
                                                                                                    u64 m1340;
                                                                                                    if (v263 == 0) {
                                                                                                        m1340 = l64;
                                                                                                    } else {
                                                                                                        u64 v264 = (u64)(s32)self->mUnkB4;
                                                                                                        u64 m1328;
                                                                                                        if (l69 <= v264) {
                                                                                                            u64 v265 = self->mUnkB8;
                                                                                                            m1328 = v265;
                                                                                                        } else {
                                                                                                            u64 t210 = (u64)&((u16*)(l69))[l69];
                                                                                                            u64 t211 = (u64)(t210 << 3);
                                                                                                            u64 m1285;
                                                                                                            if (t211 == 0) {
                                                                                                                m1285 = 0x0;
                                                                                                            } else {
                                                                                                                u64 r30 = Fn__ZnamPKcPv(t211, G_71013B3A56, 0x0);
                                                                                                                m1285 = r30;
                                                                                                            }
                                                                                                            u64 v266 = self->mUnkB8;
                                                                                                            u64 v267 = (u64)(s32)self->mUnkB0;
                                                                                                            u64 m1291;
                                                                                                            if ((u32)v267 == 0) {
                                                                                                                m1291 = v266;
                                                                                                            } else {
                                                                                                                u64 t212 = (u64)&((u16*)(v267))[v267];
                                                                                                                u64 t213 = (u64)(t212 << 3);
                                                                                                                u64 l70 = v266;
                                                                                                                u64 l71 = t213;
                                                                                                                u64 l72 = m1285;
                                                                                                                for (;;) {
                                                                                                                    u64 v268 = At<u64>((void*)l70, 0x0);
                                                                                                                    u64 v269 = At<u64>((void*)l70, 0x8);
                                                                                                                    u64 t214 = (u64)(l71 - 0x18ull);
                                                                                                                    u64 v270 = At<u64>((void*)l70, 0x10);
                                                                                                                    At<u64>((void*)l72, 0x8) = v269;
                                                                                                                    At<u64>((void*)l72, 0x10) = v270;
                                                                                                                    At<u64>((void*)l72, 0x0) = v268;
                                                                                                                    if (l71 != 0x18ull) {
                                                                                                                        u64 nl70 = (u64)((u64)l70 + 0x18);
                                                                                                                        u64 nl71 = t214;
                                                                                                                        u64 nl72 = (u64)((u64)l72 + 0x18);
                                                                                                                        l70 = nl70;
                                                                                                                        l71 = nl71;
                                                                                                                        l72 = nl72;
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                                u64 v271 = self->mUnkB8;
                                                                                                                m1291 = v271;
                                                                                                            }
                                                                                                            if (m1291 != 0) {
                                                                                                                u64 v272 = At<u64>(G_710182C348, 0x10);
                                                                                                                u64 v273 = At<u64>(G_710182C348, 0);
                                                                                                                u64 t215 = (u64)(m1291 - v273);
                                                                                                                u64 t216 = (u64)(t215 >> 17);
                                                                                                                u64 t217 = (u64)(t216 & 0x7FFFFFFFFFF8ull);
                                                                                                                u64 t218 = (u64)((u8*)v272) + t217;
                                                                                                                u64 v274 = At<u64>((void*)t218, 0x0);
                                                                                                                u64 v275 = At<u64>(G_710182C368, 0);
                                                                                                                u64 t219 = (u64)((v274 == 0x0ull) ? v275 : v274);
                                                                                                                if (!(t219 == 0)) {
                                                                                                                    u64 v276 = At<u64>((void*)t219, 0x0);
                                                                                                                    u64 v277 = At<u64>((void*)v276, 0x30);
                                                                                                                    ((void (*)(u64, u64))v277)(t219, m1291);
                                                                                                                }
                                                                                                            }
                                                                                                            self->mUnkB8 = m1285;
                                                                                                            self->mUnkB4 = (u32)l69;
                                                                                                            m1328 = m1285;
                                                                                                        }
                                                                                                        self->mUnkC0 = m1328;
                                                                                                        m1340 = 0x2;
                                                                                                    }
                                                                                                    m1356 = m1340;
                                                                                                }
                                                                                                u64 v278 = At<u64>((void*)v245, 0x30);
                                                                                                At<u8>(frame, 0x20) = 0x1;
                                                                                                u64 v279 = At<u64>((void*)v278, 0x8);
                                                                                                At<u64>(frame, 0x24) = v279;
                                                                                                u64 v280 = At<u64>((void*)v278, 0x10);
                                                                                                At<u64>(frame, 0x2C) = v280;
                                                                                                u32 v281 = At<u32>((void*)l63, 0x0);
                                                                                                At<u32>(frame, 0x34) = v281;
                                                                                                Fn_Init5B7EC0((u8*)self + 0x70, (frame + 0x20));
                                                                                                m1366 = m1356;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m1464 = (u64)(u64)G_7101874000;
                                                                                    m1466 = m1366;
                                                                                    break;
                                                                                }
                                                                                tail31:;
                                                                                {
                                                                                    u64 t220 = (u64)(v258 + (u64)(s64)(s32)(u32)v259 * (u64)(s64)(s32)0x18u);
                                                                                    if ((u8*)m1367 != (u8*)t220) {
                                                                                        m1464 = l62;
                                                                                        m1466 = l64;
                                                                                        break;
                                                                                    } else {
                                                                                        u32 v282 = (u32)self->mUnk74;
                                                                                        u32 v283 = self->mUnkB4;
                                                                                        u32 t221 = (u32)((v282 == 0x0u) ? (u32)l64 : v283);
                                                                                        u64 m1448;
                                                                                        if ((u64)((u64)v259 + 0x1) <= (u64)(s32)t221) {
                                                                                            m1448 = l64;
                                                                                        } else {
                                                                                            u32 t222 = (u32)(t221 << 1);
                                                                                            u32 t223 = (u32)((t222 > 0x1u) ? t222 : 0x0u + 1);
                                                                                            u64 t224 = (u64)(s32)t223;
                                                                                            u64 l73 = t224;
                                                                                            for (;;) {
                                                                                                u64 t225 = (u64)(l73 << 1);
                                                                                                if (l73 < (u64)((u64)v259 + 0x1)) {
                                                                                                    l73 = t225;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            Fn_71005B8030((u8*)self + 0x70, l73);
                                                                                            u32 v284 = (u32)self->mUnk74;
                                                                                            u64 m1432;
                                                                                            if (v284 == 0) {
                                                                                                m1432 = l64;
                                                                                            } else {
                                                                                                u64 v285 = (u64)(s32)self->mUnkB4;
                                                                                                u64 m1420;
                                                                                                if (l73 <= v285) {
                                                                                                    u64 v286 = self->mUnkB8;
                                                                                                    m1420 = v286;
                                                                                                } else {
                                                                                                    u64 t226 = (u64)&((u16*)(l73))[l73];
                                                                                                    u64 t227 = (u64)(t226 << 3);
                                                                                                    u64 m1377;
                                                                                                    if (t227 == 0) {
                                                                                                        m1377 = 0x0;
                                                                                                    } else {
                                                                                                        u64 r34 = Fn__ZnamPKcPv(t227, G_71013B3A56, 0x0);
                                                                                                        m1377 = r34;
                                                                                                    }
                                                                                                    u64 v287 = self->mUnkB8;
                                                                                                    u64 v288 = (u64)(s32)self->mUnkB0;
                                                                                                    u64 m1383;
                                                                                                    if ((u32)v288 == 0) {
                                                                                                        m1383 = v287;
                                                                                                    } else {
                                                                                                        u64 t228 = (u64)&((u16*)(v288))[v288];
                                                                                                        u64 t229 = (u64)(t228 << 3);
                                                                                                        u64 l74 = v287;
                                                                                                        u64 l75 = t229;
                                                                                                        u64 l76 = m1377;
                                                                                                        for (;;) {
                                                                                                            u64 v289 = At<u64>((void*)l74, 0x0);
                                                                                                            u64 v290 = At<u64>((void*)l74, 0x8);
                                                                                                            u64 t230 = (u64)(l75 - 0x18ull);
                                                                                                            u64 v291 = At<u64>((void*)l74, 0x10);
                                                                                                            At<u64>((void*)l76, 0x8) = v290;
                                                                                                            At<u64>((void*)l76, 0x10) = v291;
                                                                                                            At<u64>((void*)l76, 0x0) = v289;
                                                                                                            if (l75 != 0x18ull) {
                                                                                                                u64 nl74 = (u64)((u64)l74 + 0x18);
                                                                                                                u64 nl75 = t230;
                                                                                                                u64 nl76 = (u64)((u64)l76 + 0x18);
                                                                                                                l74 = nl74;
                                                                                                                l75 = nl75;
                                                                                                                l76 = nl76;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                        u64 v292 = self->mUnkB8;
                                                                                                        m1383 = v292;
                                                                                                    }
                                                                                                    if (m1383 != 0) {
                                                                                                        u64 v293 = At<u64>(G_710182C348, 0x10);
                                                                                                        u64 v294 = At<u64>(G_710182C348, 0);
                                                                                                        u64 t231 = (u64)(m1383 - v294);
                                                                                                        u64 t232 = (u64)(t231 >> 17);
                                                                                                        u64 t233 = (u64)(t232 & 0x7FFFFFFFFFF8ull);
                                                                                                        u64 t234 = (u64)((u8*)v293) + t233;
                                                                                                        u64 v295 = At<u64>((void*)t234, 0x0);
                                                                                                        u64 v296 = At<u64>(G_710182C368, 0);
                                                                                                        u64 t235 = (u64)((v295 == 0x0ull) ? v296 : v295);
                                                                                                        if (!(t235 == 0)) {
                                                                                                            u64 v297 = At<u64>((void*)t235, 0x0);
                                                                                                            u64 v298 = At<u64>((void*)v297, 0x30);
                                                                                                            ((void (*)(u64, u64))v298)(t235, m1383);
                                                                                                        }
                                                                                                    }
                                                                                                    self->mUnkB8 = m1377;
                                                                                                    self->mUnkB4 = (u32)l73;
                                                                                                    m1420 = m1377;
                                                                                                }
                                                                                                self->mUnkC0 = m1420;
                                                                                                m1432 = 0x2;
                                                                                            }
                                                                                            m1448 = m1432;
                                                                                        }
                                                                                        u64 v299 = At<u64>((void*)v245, 0x30);
                                                                                        At<u8>(frame, 0x20) = 0x1;
                                                                                        u64 v300 = At<u64>((void*)v299, 0x8);
                                                                                        At<u64>(frame, 0x24) = v300;
                                                                                        u64 v301 = At<u64>((void*)v299, 0x10);
                                                                                        At<u64>(frame, 0x2C) = v301;
                                                                                        u32 v302 = At<u32>((void*)l63, 0x0);
                                                                                        At<u32>(frame, 0x34) = v302;
                                                                                        Fn_Init5B7EC0((u8*)self + 0x70, (frame + 0x20));
                                                                                        m1464 = (u64)(u64)G_7101874000;
                                                                                        m1466 = m1448;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                m1464 = l62;
                                                                                m1466 = l64;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto tail30;
                                                                    }
                                                                    tail30:;
                                                                    {
                                                                        u64 t236 = (u64)(l66 - 0x50ull);
                                                                        if (l66 != 0x50ull) {
                                                                            u64 nl65 = (u64)((u64)l65 + 0x50);
                                                                            u64 nl66 = t236;
                                                                            l65 = nl65;
                                                                            l66 = nl66;
                                                                            continue;
                                                                        } else {
                                                                            m1464 = l62;
                                                                            m1466 = l64;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m1480 = m1464;
                                                                m1482 = m1466;
                                                            }
                                                            m1496 = m1480;
                                                            m1498 = m1482;
                                                        }
                                                        tail29:;
                                                        m1512 = m1496;
                                                        m1514 = m1498;
                                                    }
                                                    m1528 = m1512;
                                                    m1530 = m1514;
                                                }
                                                m1544 = m1528;
                                                m1546 = m1530;
                                            }
                                            m1560 = m1544;
                                            m1563 = m1546;
                                        }
                                        if ((u8*)((u64)l63 + 0x4) != (u8*)t195) {
                                            u64 nl62 = m1560;
                                            u64 nl63 = (u64)((u64)l63 + 0x4);
                                            u64 nl64 = m1563;
                                            l62 = nl62;
                                            l63 = nl63;
                                            l64 = nl64;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v303 = At<u64>(frame, 0x48);
                                    u64 v304 = At<u64>(frame, 0x8);
                                    u64 v305 = At<u64>(frame, 0x18);
                                    m1596 = v303;
                                    m1600 = v304;
                                    m1601 = v305;
                                }
                                if (m1596 != 0) {
                                    u64 v306 = At<u64>(G_710182C348, 0x10);
                                    u64 v307 = At<u64>(G_710182C348, 0);
                                    u64 t237 = (u64)(m1596 - v307);
                                    u64 t238 = (u64)(t237 >> 17);
                                    u64 t239 = (u64)(t238 & 0x7FFFFFFFFFF8ull);
                                    u64 t240 = (u64)((u8*)v306) + t239;
                                    u64 v308 = At<u64>((void*)t240, 0x0);
                                    u64 v309 = At<u64>(G_710182C368, 0);
                                    u64 t241 = (u64)((v308 == 0x0ull) ? v309 : v308);
                                    if (!(t241 == 0)) {
                                        u64 v310 = At<u64>((void*)t241, 0x0);
                                        u64 v311 = At<u64>((void*)v310, 0x30);
                                        ((void (*)(u64, u64))v311)(t241, m1596);
                                    }
                                }
                                u32 v312 = At<u32>(G_710195A860, 0);
                                At<u64>(frame, 0x40) = 0x0;
                                At<u64>(frame, 0x48) = 0x0;
                                u64 r38 = Fn_71001C2C70(self, m1600, (u64)v312, 0x83CC17AA, (frame + 0x40));
                                u64 v313 = At<u64>(frame, 0x48);
                                u64 v314 = (u64)(s32)At<u32>(frame, 0x40);
                                u64 m1952;
                                u64 m1942;
                                if ((u32)v314 == 0) {
                                    m1952 = v313;
                                    m1942 = r38;
                                } else {
                                    u64 t242 = (u64)&((f32*)(v313))[v314];
                                    u64 m1925;
                                    u64 l77 = (u64)(u64)G_7101874000;
                                    u64 l78 = v313;
                                    u64 l79 = 0x2;
                                    for (;;) {
                                        u32 v315 = At<u32>((void*)l78, 0x0);
                                        u64 m1915;
                                        u64 m1918;
                                        u64 m1908;
                                        if ((u32)(v315 + 0x1u) == 0) {
                                            m1915 = l77;
                                            m1918 = l79;
                                            m1908 = 0x0;
                                        } else {
                                            u64 t243 = (u64)((u64)v315 & 0x1FFFFull);
                                            u64 t245 = (u64)&((Elem10*)((u8*)m1601 + 0x570160))[t243];
                                            u64 v316 = At<u64>((void*)t245, 0x0);
                                            u64 m1899;
                                            u64 m1901;
                                            u64 m1892;
                                            if (v316 == 0) {
                                                m1899 = l77;
                                                m1901 = l79;
                                                m1892 = 0x0;
                                            } else {
                                                u32 v317 = At<u32>((void*)v316, 0x18);
                                                u64 m1883;
                                                u64 m1885;
                                                u64 m1876;
                                                if (v317 != v315) {
                                                    m1883 = l77;
                                                    m1885 = l79;
                                                    m1876 = 0x0;
                                                } else {
                                                    u32 v318 = (u32)At<u8>((void*)v316, 0x1C);
                                                    u32 t246 = (u32)(v318 & 0x6u);
                                                    u64 m1867;
                                                    u64 m1869;
                                                    u64 m1860;
                                                    if (t246 != 0x2u) {
                                                        m1867 = l77;
                                                        m1869 = l79;
                                                        m1860 = 0x0;
                                                    } else {
                                                        u64 v319 = At<u64>((void*)v316, 0x30);
                                                        u64 v320 = At<u64>((void*)v319, 0x8);
                                                        u64 m1851;
                                                        u64 m1853;
                                                        u64 m1844;
                                                        if (!(v320 == 0)) {
                                                            goto tail34;
                                                        }
                                                        {
                                                            u64 v321 = At<u64>((void*)v319, 0x10);
                                                            if (v321 != 0) {
                                                                goto tail34;
                                                            }
                                                            m1851 = l77;
                                                            m1853 = l79;
                                                            m1844 = 0x0;
                                                            goto tail35;
                                                        }
                                                        tail34:;
                                                        {
                                                            u64 v322 = At<u64>((void*)l77, 0xDF8);
                                                            u64 v323 = (u64)(s32)At<u32>((void*)v322, 0x0);
                                                            u64 m1835;
                                                            u64 m1837;
                                                            u64 m1828;
                                                            if ((u32)v323 == 0) {
                                                                m1835 = l77;
                                                                m1837 = l79;
                                                                m1828 = 0x0;
                                                            } else {
                                                                u64 v324 = At<u64>((void*)v322, 0x8);
                                                                u64 t247 = (u64)&((f32*)(v323))[v323];
                                                                u64 t248 = (u64)(t247 << 4);
                                                                u64 m1819;
                                                                u64 m1821;
                                                                u64 m1812;
                                                                u64 l80 = v324;
                                                                u64 l81 = t248;
                                                                for (;;) {
                                                                    u64 v325 = At<u64>((void*)l80, 0x0);
                                                                    if ((u8*)v325 == (u8*)v320) {
                                                                        u64 v326 = At<u64>((void*)l80, 0x8);
                                                                        u64 v327 = At<u64>((void*)v319, 0x10);
                                                                        if ((u8*)v326 != (u8*)v327) {
                                                                            goto tail36;
                                                                        } else {
                                                                            u32 v328 = (u32)At<u8>((void*)l80, 0x4C);
                                                                            if (v328 == 0) {
                                                                                u64 v329 = self->mUnkC0;
                                                                                u64 v330 = (u64)(s32)self->mUnk70;
                                                                                u64 m1722;
                                                                                if ((u32)v330 == 0) {
                                                                                    m1722 = v329;
                                                                                    goto tail37;
                                                                                } else {
                                                                                    u64 t249 = (u64)&((u16*)(v330))[v330];
                                                                                    u64 t250 = (u64)(t249 << 3);
                                                                                    u64 m1721;
                                                                                    u64 m1718;
                                                                                    u64 l82 = v329;
                                                                                    u64 l83 = t250;
                                                                                    for (;;) {
                                                                                        u32 v331 = At<u32>((void*)l82, 0x14);
                                                                                        if (v331 == v315) {
                                                                                            m1722 = l82;
                                                                                            goto tail37;
                                                                                        } else {
                                                                                            u64 t251 = (u64)(l83 - 0x18ull);
                                                                                            if (l83 != 0x18ull) {
                                                                                                u64 nl82 = (u64)((u64)l82 + 0x18);
                                                                                                u64 nl83 = t251;
                                                                                                l82 = nl82;
                                                                                                l83 = nl83;
                                                                                                continue;
                                                                                            } else {
                                                                                                u32 v332 = (u32)self->mUnk74;
                                                                                                u32 v333 = self->mUnkB4;
                                                                                                u32 t252 = (u32)((v332 == 0x0u) ? (u32)l79 : v333);
                                                                                                u64 m1711;
                                                                                                if ((u64)((u64)v330 + 0x1) <= (u64)(s32)t252) {
                                                                                                    m1711 = l79;
                                                                                                } else {
                                                                                                    u32 t253 = (u32)(t252 << 1);
                                                                                                    u32 t254 = (u32)((t253 > 0x1u) ? t253 : 0x0u + 1);
                                                                                                    u64 t255 = (u64)(s32)t254;
                                                                                                    u64 l84 = t255;
                                                                                                    for (;;) {
                                                                                                        u64 t256 = (u64)(l84 << 1);
                                                                                                        if (l84 < (u64)((u64)v330 + 0x1)) {
                                                                                                            l84 = t256;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                    Fn_71005B8030((u8*)self + 0x70, l84);
                                                                                                    u32 v334 = (u32)self->mUnk74;
                                                                                                    u64 m1695;
                                                                                                    if (v334 == 0) {
                                                                                                        m1695 = l79;
                                                                                                    } else {
                                                                                                        u64 v335 = (u64)(s32)self->mUnkB4;
                                                                                                        u64 m1683;
                                                                                                        if (l84 <= v335) {
                                                                                                            u64 v336 = self->mUnkB8;
                                                                                                            m1683 = v336;
                                                                                                        } else {
                                                                                                            u64 t257 = (u64)&((u16*)(l84))[l84];
                                                                                                            u64 t258 = (u64)(t257 << 3);
                                                                                                            u64 m1640;
                                                                                                            if (t258 == 0) {
                                                                                                                m1640 = 0x0;
                                                                                                            } else {
                                                                                                                u64 r40 = Fn__ZnamPKcPv(t258, G_71013B3A56, 0x0);
                                                                                                                m1640 = r40;
                                                                                                            }
                                                                                                            u64 v337 = self->mUnkB8;
                                                                                                            u64 v338 = (u64)(s32)self->mUnkB0;
                                                                                                            u64 m1646;
                                                                                                            if ((u32)v338 == 0) {
                                                                                                                m1646 = v337;
                                                                                                            } else {
                                                                                                                u64 t259 = (u64)&((u16*)(v338))[v338];
                                                                                                                u64 t260 = (u64)(t259 << 3);
                                                                                                                u64 l85 = v337;
                                                                                                                u64 l86 = t260;
                                                                                                                u64 l87 = m1640;
                                                                                                                for (;;) {
                                                                                                                    u64 v339 = At<u64>((void*)l85, 0x0);
                                                                                                                    u64 v340 = At<u64>((void*)l85, 0x8);
                                                                                                                    u64 t261 = (u64)(l86 - 0x18ull);
                                                                                                                    u64 v341 = At<u64>((void*)l85, 0x10);
                                                                                                                    At<u64>((void*)l87, 0x8) = v340;
                                                                                                                    At<u64>((void*)l87, 0x10) = v341;
                                                                                                                    At<u64>((void*)l87, 0x0) = v339;
                                                                                                                    if (l86 != 0x18ull) {
                                                                                                                        u64 nl85 = (u64)((u64)l85 + 0x18);
                                                                                                                        u64 nl86 = t261;
                                                                                                                        u64 nl87 = (u64)((u64)l87 + 0x18);
                                                                                                                        l85 = nl85;
                                                                                                                        l86 = nl86;
                                                                                                                        l87 = nl87;
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                                u64 v342 = self->mUnkB8;
                                                                                                                m1646 = v342;
                                                                                                            }
                                                                                                            if (m1646 != 0) {
                                                                                                                u64 v343 = At<u64>(G_710182C348, 0x10);
                                                                                                                u64 v344 = At<u64>(G_710182C348, 0);
                                                                                                                u64 t262 = (u64)(m1646 - v344);
                                                                                                                u64 t263 = (u64)(t262 >> 17);
                                                                                                                u64 t264 = (u64)(t263 & 0x7FFFFFFFFFF8ull);
                                                                                                                u64 t265 = (u64)((u8*)v343) + t264;
                                                                                                                u64 v345 = At<u64>((void*)t265, 0x0);
                                                                                                                u64 v346 = At<u64>(G_710182C368, 0);
                                                                                                                u64 t266 = (u64)((v345 == 0x0ull) ? v346 : v345);
                                                                                                                if (!(t266 == 0)) {
                                                                                                                    u64 v347 = At<u64>((void*)t266, 0x0);
                                                                                                                    u64 v348 = At<u64>((void*)v347, 0x30);
                                                                                                                    ((void (*)(u64, u64))v348)(t266, m1646);
                                                                                                                }
                                                                                                            }
                                                                                                            self->mUnkB8 = m1640;
                                                                                                            self->mUnkB4 = (u32)l84;
                                                                                                            m1683 = m1640;
                                                                                                        }
                                                                                                        self->mUnkC0 = m1683;
                                                                                                        m1695 = 0x2;
                                                                                                    }
                                                                                                    m1711 = m1695;
                                                                                                }
                                                                                                u64 v349 = At<u64>((void*)v316, 0x30);
                                                                                                At<u8>(frame, 0x20) = 0x0;
                                                                                                u64 v350 = At<u64>((void*)v349, 0x8);
                                                                                                At<u64>(frame, 0x24) = v350;
                                                                                                u64 v351 = At<u64>((void*)v349, 0x10);
                                                                                                At<u64>(frame, 0x2C) = v351;
                                                                                                u32 v352 = At<u32>((void*)l78, 0x0);
                                                                                                At<u32>(frame, 0x34) = v352;
                                                                                                u64 r42 = Fn_Init5B7EC0((u8*)self + 0x70, (frame + 0x20));
                                                                                                m1721 = m1711;
                                                                                                m1718 = r42;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m1819 = (u64)(u64)G_7101874000;
                                                                                    m1821 = m1721;
                                                                                    m1812 = m1718;
                                                                                    break;
                                                                                }
                                                                                tail37:;
                                                                                {
                                                                                    u64 t267 = (u64)(v329 + (u64)(s64)(s32)(u32)v330 * (u64)(s64)(s32)0x18u);
                                                                                    if ((u8*)m1722 != (u8*)t267) {
                                                                                        m1819 = l77;
                                                                                        m1821 = l79;
                                                                                        m1812 = 0x0;
                                                                                        break;
                                                                                    } else {
                                                                                        u32 v353 = (u32)self->mUnk74;
                                                                                        u32 v354 = self->mUnkB4;
                                                                                        u32 t268 = (u32)((v353 == 0x0u) ? (u32)l79 : v354);
                                                                                        u64 m1803;
                                                                                        if ((u64)((u64)v330 + 0x1) <= (u64)(s32)t268) {
                                                                                            m1803 = l79;
                                                                                        } else {
                                                                                            u32 t269 = (u32)(t268 << 1);
                                                                                            u32 t270 = (u32)((t269 > 0x1u) ? t269 : 0x0u + 1);
                                                                                            u64 t271 = (u64)(s32)t270;
                                                                                            u64 l88 = t271;
                                                                                            for (;;) {
                                                                                                u64 t272 = (u64)(l88 << 1);
                                                                                                if (l88 < (u64)((u64)v330 + 0x1)) {
                                                                                                    l88 = t272;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            Fn_71005B8030((u8*)self + 0x70, l88);
                                                                                            u32 v355 = (u32)self->mUnk74;
                                                                                            u64 m1787;
                                                                                            if (v355 == 0) {
                                                                                                m1787 = l79;
                                                                                            } else {
                                                                                                u64 v356 = (u64)(s32)self->mUnkB4;
                                                                                                u64 m1775;
                                                                                                if (l88 <= v356) {
                                                                                                    u64 v357 = self->mUnkB8;
                                                                                                    m1775 = v357;
                                                                                                } else {
                                                                                                    u64 t273 = (u64)&((u16*)(l88))[l88];
                                                                                                    u64 t274 = (u64)(t273 << 3);
                                                                                                    u64 m1732;
                                                                                                    if (t274 == 0) {
                                                                                                        m1732 = 0x0;
                                                                                                    } else {
                                                                                                        u64 r44 = Fn__ZnamPKcPv(t274, G_71013B3A56, 0x0);
                                                                                                        m1732 = r44;
                                                                                                    }
                                                                                                    u64 v358 = self->mUnkB8;
                                                                                                    u64 v359 = (u64)(s32)self->mUnkB0;
                                                                                                    u64 m1738;
                                                                                                    if ((u32)v359 == 0) {
                                                                                                        m1738 = v358;
                                                                                                    } else {
                                                                                                        u64 t275 = (u64)&((u16*)(v359))[v359];
                                                                                                        u64 t276 = (u64)(t275 << 3);
                                                                                                        u64 l89 = v358;
                                                                                                        u64 l90 = t276;
                                                                                                        u64 l91 = m1732;
                                                                                                        for (;;) {
                                                                                                            u64 v360 = At<u64>((void*)l89, 0x0);
                                                                                                            u64 v361 = At<u64>((void*)l89, 0x8);
                                                                                                            u64 t277 = (u64)(l90 - 0x18ull);
                                                                                                            u64 v362 = At<u64>((void*)l89, 0x10);
                                                                                                            At<u64>((void*)l91, 0x8) = v361;
                                                                                                            At<u64>((void*)l91, 0x10) = v362;
                                                                                                            At<u64>((void*)l91, 0x0) = v360;
                                                                                                            if (l90 != 0x18ull) {
                                                                                                                u64 nl89 = (u64)((u64)l89 + 0x18);
                                                                                                                u64 nl90 = t277;
                                                                                                                u64 nl91 = (u64)((u64)l91 + 0x18);
                                                                                                                l89 = nl89;
                                                                                                                l90 = nl90;
                                                                                                                l91 = nl91;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                        u64 v363 = self->mUnkB8;
                                                                                                        m1738 = v363;
                                                                                                    }
                                                                                                    if (m1738 != 0) {
                                                                                                        u64 v364 = At<u64>(G_710182C348, 0x10);
                                                                                                        u64 v365 = At<u64>(G_710182C348, 0);
                                                                                                        u64 t278 = (u64)(m1738 - v365);
                                                                                                        u64 t279 = (u64)(t278 >> 17);
                                                                                                        u64 t280 = (u64)(t279 & 0x7FFFFFFFFFF8ull);
                                                                                                        u64 t281 = (u64)((u8*)v364) + t280;
                                                                                                        u64 v366 = At<u64>((void*)t281, 0x0);
                                                                                                        u64 v367 = At<u64>(G_710182C368, 0);
                                                                                                        u64 t282 = (u64)((v366 == 0x0ull) ? v367 : v366);
                                                                                                        if (!(t282 == 0)) {
                                                                                                            u64 v368 = At<u64>((void*)t282, 0x0);
                                                                                                            u64 v369 = At<u64>((void*)v368, 0x30);
                                                                                                            ((void (*)(u64, u64))v369)(t282, m1738);
                                                                                                        }
                                                                                                    }
                                                                                                    self->mUnkB8 = m1732;
                                                                                                    self->mUnkB4 = (u32)l88;
                                                                                                    m1775 = m1732;
                                                                                                }
                                                                                                self->mUnkC0 = m1775;
                                                                                                m1787 = 0x2;
                                                                                            }
                                                                                            m1803 = m1787;
                                                                                        }
                                                                                        u64 v370 = At<u64>((void*)v316, 0x30);
                                                                                        At<u8>(frame, 0x20) = 0x0;
                                                                                        u64 v371 = At<u64>((void*)v370, 0x8);
                                                                                        At<u64>(frame, 0x24) = v371;
                                                                                        u64 v372 = At<u64>((void*)v370, 0x10);
                                                                                        At<u64>(frame, 0x2C) = v372;
                                                                                        u32 v373 = At<u32>((void*)l78, 0x0);
                                                                                        At<u32>(frame, 0x34) = v373;
                                                                                        u64 r46 = Fn_Init5B7EC0((u8*)self + 0x70, (frame + 0x20));
                                                                                        m1819 = (u64)(u64)G_7101874000;
                                                                                        m1821 = m1803;
                                                                                        m1812 = r46;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                m1819 = l77;
                                                                                m1821 = l79;
                                                                                m1812 = 0x0;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto tail36;
                                                                    }
                                                                    tail36:;
                                                                    {
                                                                        u64 t283 = (u64)(l81 - 0x50ull);
                                                                        if (l81 != 0x50ull) {
                                                                            u64 nl80 = (u64)((u64)l80 + 0x50);
                                                                            u64 nl81 = t283;
                                                                            l80 = nl80;
                                                                            l81 = nl81;
                                                                            continue;
                                                                        } else {
                                                                            m1819 = l77;
                                                                            m1821 = l79;
                                                                            m1812 = 0x0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m1835 = m1819;
                                                                m1837 = m1821;
                                                                m1828 = m1812;
                                                            }
                                                            m1851 = m1835;
                                                            m1853 = m1837;
                                                            m1844 = m1828;
                                                        }
                                                        tail35:;
                                                        m1867 = m1851;
                                                        m1869 = m1853;
                                                        m1860 = m1844;
                                                    }
                                                    m1883 = m1867;
                                                    m1885 = m1869;
                                                    m1876 = m1860;
                                                }
                                                m1899 = m1883;
                                                m1901 = m1885;
                                                m1892 = m1876;
                                            }
                                            m1915 = m1899;
                                            m1918 = m1901;
                                            m1908 = m1892;
                                        }
                                        if ((u8*)((u64)l78 + 0x4) != (u8*)t242) {
                                            u64 nl77 = m1915;
                                            u64 nl78 = (u64)((u64)l78 + 0x4);
                                            u64 nl79 = m1918;
                                            l77 = nl77;
                                            l78 = nl78;
                                            l79 = nl79;
                                            continue;
                                        } else {
                                            m1925 = m1908;
                                            break;
                                        }
                                    }
                                    u64 v374 = At<u64>(frame, 0x48);
                                    m1952 = v374;
                                    m1942 = m1925;
                                }
                                u64 m1979;
                                if (m1952 != 0) {
                                    u64 v375 = At<u64>(G_710182C348, 0x10);
                                    u64 v376 = At<u64>(G_710182C348, 0);
                                    u64 t284 = (u64)(m1952 - v376);
                                    u64 t285 = (u64)(t284 >> 17);
                                    u64 t286 = (u64)(t285 & 0x7FFFFFFFFFF8ull);
                                    u64 t287 = (u64)((u8*)v375) + t286;
                                    u64 v377 = At<u64>((void*)t287, 0x0);
                                    u64 v378 = At<u64>(G_710182C368, 0);
                                    u64 t288 = (u64)((v377 == 0x0ull) ? v378 : v377);
                                    u64 m1965;
                                    if (t288 == 0) {
                                        m1965 = t288;
                                    } else {
                                        u64 v379 = At<u64>((void*)t288, 0x0);
                                        u64 v380 = At<u64>((void*)v379, 0x30);
                                        u64 r47 = ((u64 (*)(u64, u64))v380)(t288, m1952);
                                        m1965 = r47;
                                    }
                                    m1979 = m1965;
                                } else {
                                    m1979 = m1942;
                                }
                                u64 v381 = At<u64>(frame, 0x8);
                                m2008 = v381;
                                m1993 = m1979;
                            }
                            u32 v382 = (u32)self->mUnk58;
                            u64 m2016;
                            if (v382 != 0) {
                                m2016 = m1993;
                            } else {
                                u64 v383 = self->mUnk20;
                                u64 v384 = At<u64>((void*)v383, 0x90);
                                u64 v385 = At<u64>((void*)v384, 0x88);
                                u64 v386 = At<u64>((void*)v385, 0x38);
                                u64 v387 = At<u64>((void*)v386, 0x40);
                                u64 v388 = At<u64>((void*)v387, 0x0);
                                u64 v389 = At<u64>((void*)v388, 0x30);
                                u64 r48 = ((u64 (*)(u64, u64, void*, u32))v389)(v387, m2008, self, 0x0);
                                self->mUnk58 = 0x1;
                                m2016 = r48;
                            }
                            u32 v390 = (u32)self->mUnk40;
                            u64 m2030;
                            if (v390 != 0) {
                                m2030 = m2016;
                            } else {
                                u64 v391 = At<u64>(frame, 0x10);
                                u64 v392 = At<u64>((void*)v391, 0x0);
                                At<u64>(frame, 0x30) = 0x0;
                                At<u64>(frame, 0x38) = 0x0;
                                At<void*>(frame, 0x20) = self;
                                At<void*>(frame, 0x28) = G_7100C437F4;
                                u64 v393 = self->mUnk30;
                                u64 r49 = Fn_Init5B825C(v392, (u8*)v393 + 0x8, (frame + 0x20));
                                self->mUnk40 = 0x1;
                                m2030 = r49;
                            }
                            return m2030;
                        }
                    }
                } else {
                    goto tail5;
                }
                tail5:;
                {
                    u64 t289 = (u64)(l1 - 0x50ull);
                    if (l1 != 0x50ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x50);
                        u64 nl1 = t289;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m2049 = a1;
                        goto tail4;
                    }
                }
            }
        }
        tail4:;
        {
            u32 v394 = self->mUnk18;
            return Fn_71006878C0((u8*)m2049 + 0x38, (u64)v394, 0x0, 0x0);
        }
    }
}
