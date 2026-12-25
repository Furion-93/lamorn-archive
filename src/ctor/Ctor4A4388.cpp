// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv over tools/synth/Map4A4388.py REAL-EQUAL at 88 % / 86 % (original / compiled), 21 of the 22
// executed mutants caught. The verdict is INCONCLUSIVE only for the weak note on x0 of a void function. Two mutants
// show as weak stack argument notes. Not caught: +0x398 is the address of the empty default handle, the bytes around
// it are all 0xFF.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x710042FD18=0:0,0x71005072C4=1:0,0x7100507A34=1:0,0x71004A5A40=2:0
//   tools/equiv.py 0x71004A4388 --real --no-step-in --max-insns 60000 --max-calls 800
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_710042FD18(u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(u64, void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(u64, void*, u64) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(u64, void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Init4A5544(void*, u64) __asm__("_Z10Init4A5544P9Obj4A5544Ph");
u64 Fn_Init4A56C4(void*, u64) __asm__("_Z10Init4A56C4P9Obj4A56C4m");
u64 Fn_Init4A5878(void*, u64, u64, u64) __asm__("_Z10Init4A5878P9Obj4A5878mmm");
void Fn_Init4A5A40(u64, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init4A5A40P9Obj4A5A40Phmmmmmmffffffff");
void Fn_Init4A5E64(void*) __asm__("_Z10Init4A5E64P9Obj4A5E64");
u64 Fn_Node55868C_ClearPending(u64, void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
Pair2 Fn_ReserveSharedItems4A5F6C(u64, u64, u64) __asm__("_Z24ReserveSharedItems4A5F6CP12PolicyVectorI16SharedItem4A5F6C10HeapPolicyEm");
u64 Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj4A4388 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x44];
    u32 mUnk88;  // 0x88
};

u64 Init4A4388(Obj4A4388* self, u8* a1, u8* a2, f32 f0);

// 0x71004A4388
u64 Init4A4388(Obj4A4388* self, u8* a1, u8* a2, f32 f0) {
    // frame: entry sp - 0x420
    alignas(8) u8 loc8[0x60];
    alignas(8) u8 loc68[0x350];
    u32 v0 = At<u32>(a2, 0x40);
    At<void*>(loc8, 0x40) = a2;
    At<void*>(loc8, 0x50) = self;
    u64 m1257;
    if (v0 != 0xD509F1D3u) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 != 0x83F7A927u) {
                if (v0 == 0x41434D50u) {
                    u64 v1 = At<u64>(loc8, 0x50);
                    u64 v2 = At<u64>(loc8, 0x40);
                    return Fn_ActivateObject3C29A0(v1, a1, v2);
                } else {
                    if (v0 != 0x41435456u) {
                        u64 v3 = At<u64>(loc8, 0x50);
                        u64 v4 = At<u64>(loc8, 0x40);
                        return Fn_710042FD18(v3);
                    } else {
                        u64 v5 = At<u64>(loc8, 0x50);
                        u64 v6 = At<u64>(loc8, 0x40);
                        return Fn_7100507A34(v5, a1, v6);
                    }
                }
            } else {
                self->mUnk38 = 0x0;
                self->mUnk40 = 0x0;
                self->mUnk88 = 0x0;
                m1257 = (u64)(u64)self;
                goto tail0;
            }
        } else {
            if (v0 == 0x5844454Cu) {
                m1257 = (u64)(u64)self;
                goto tail0;
            } else {
                if (v0 == 0x49434D50u) {
                    u64 v7 = At<u64>(loc8, 0x50);
                    u64 v8 = At<u64>(loc8, 0x40);
                    return Fn_Node55868C_ClearPending(v7, a1, v8);
                } else {
                    if (v0 != 0x49435456u) {
                        u64 v9 = At<u64>(loc8, 0x50);
                        u64 v10 = At<u64>(loc8, 0x40);
                        return Fn_710042FD18(v9);
                    } else {
                        u64 v11 = At<u64>(loc8, 0x50);
                        u64 v12 = At<u64>(loc8, 0x40);
                        return Fn_71005072C4(v11, a1, v12);
                    }
                }
            }
        }
    } else {
        u32 v13 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v13 & 0xF8u);
        if (t0 != 0xD8u) {
            m1257 = (u64)(u64)self;
            goto tail0;
        } else {
            u64 v14 = self->mUnk10;
            u32 v15 = At<u32>((void*)v14, 0x30);
            if (v15 == 0) {
                m1257 = (u64)(u64)self;
                goto tail0;
            } else {
                u64 v16 = self->mUnk20;
                u64 v17 = At<u64>((void*)v16, 0x90);
                At<u64>(loc8, 0x58) = v17;
                u64 v18 = self->mUnk30;
                u32 v19 = (u32)At<u8>((void*)v18, 0x1C);
                if (v19 != 0) {
                    u64 v20 = At<u64>(loc8, 0x58);
                    u32 v21 = At<u32>((void*)v20, 0x0);
                    u32 t1 = (u32)(0x3039u + v21 * 0x41C64E6Du);
                    At<u32>((void*)v20, 0x0) = t1;
                    u32 t2 = (u32)(t1 >> 16);
                    u32 t3 = (u32)(t1 >> 18);
                    u32 t4 = (u32)(t3 * 0x147Bu);
                    u32 t5 = (u32)(t4 >> 17);
                    u32 t6 = (u32)(t2 - t5 * 0x64u);
                    u64 v22 = self->mUnk30;
                    u32 v23 = At<u32>((void*)v22, 0x8);
                    if ((s32)v23 <= (s32)(u32)(u16)t6) {
                        m1257 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v24 = At<u64>(loc8, 0x40);
                        return Fn_SendStateFrom(self, 0x180AA7B3, a1, (u8*)v24 + 0x8);
                    }
                } else {
                    At<u64>(loc68, 0x338) = 0x0;
                    At<u64>(loc68, 0x340) = 0x0;
                    At<u32>(loc68, 0x128) = 0x0;
                    At<u8>(loc68, 0x12C) = 0x0;
                    At<void*>(loc68, 0x348) = (loc68 + 0x138);
                    u32 v25 = At<u32>((void*)v14, 0x30);
                    At<u32>(loc68, 0x130) = 0x0;
                    At<void*>(loc8, 0x48) = (loc68 + 0x138);
                    u64 m1131;
                    u64 m1135;
                    u64 m1220;
                    if (v25 == 0) {
                        m1131 = (u64)(u64)self;
                        m1135 = (u64)(u64)(loc68 + 0x138);
                        goto tail5;
                    }
                    {
                        u64 v26 = At<u64>(G_7101822E08, 0);
                        u64 v27 = At<u64>((void*)v14, 0x38);
                        u64 m463;
                        u64 m475;
                        u64 m482;
                        u64 m483;
                        u64 m484;
                        u64 m485;
                        f32 l0 = f0;
                        u64 l1 = (u64)(u64)self;
                        u64 l2 = (u64)((u64)a1 + 0x4B0000);
                        u64 l3 = (u64)(u64)(loc68 + 0x138);
                        u64 l4 = (u64)(u64)a1;
                        u64 l5 = (u64)(u64)(loc68 + 0x338);
                        u64 l6 = 0x180AA7B3;
                        u64 l7 = 0x4B0088;
                        u64 l8 = 0xFFFFFFFF;
                        u64 l9 = (u64)((u64)a1 + 0x4B0080);
                        u64 l10 = (u64)((u64)a1 + 0x90060);
                        u64 l11 = v27;
                        u64 l12 = (u64)((u64)a1 + 0x570160);
                        u64 l13 = 0x1;
                        u64 l14 = (u64)(u64)G_71013CE3C0;
                        u64 l15 = v14;
                        for (;;) {
                            u32 v28 = At<u32>((void*)l11, 0x0);
                            u64 m457;
                            u64 m434;
                            u64 m438;
                            u64 m439;
                            u64 m440;
                            u64 m441;
                            u64 m442;
                            u64 m443;
                            u64 m444;
                            u64 m446;
                            u64 m453;
                            u64 m454;
                            u64 m455;
                            u64 m456;
                            if (v28 != (u32)l6) {
                                m457 = l15;
                                m434 = l1;
                                m438 = l3;
                                m439 = l4;
                                m440 = l5;
                                m441 = l6;
                                m442 = l7;
                                m443 = l8;
                                m444 = l9;
                                m446 = l10;
                                m453 = l12;
                                m454 = l13;
                                m455 = l14;
                                m456 = 0x0;
                            } else {
                                u32 v29 = At<u32>((void*)l11, 0x18);
                                u64 m27;
                                u64 m28;
                                u32 m29;
                                u64 m30;
                                u64 m428;
                                u64 m405;
                                u64 m409;
                                u64 m410;
                                u64 m411;
                                u64 m412;
                                u64 m413;
                                u64 m414;
                                u64 m415;
                                u64 m417;
                                u64 m424;
                                u64 m425;
                                u64 m426;
                                u64 m427;
                                if (!((u32)(v29 + 0x1u) == 0)) {
                                    u64 v48 = At<u64>((void*)l10, 0x0);
                                    m27 = l3;
                                    m28 = v48;
                                    m29 = v29;
                                    m30 = v48;
                                    goto tail6;
                                }
                                {
                                    u64 v30 = At<u64>((void*)l11, 0x8);
                                    u64 m22;
                                    u64 m24;
                                    if (!(v30 == 0)) {
                                        goto tail7;
                                    }
                                    {
                                        u64 v31 = At<u64>((void*)l11, 0x10);
                                        u64 m0;
                                        if (v31 != 0) {
                                            goto tail7;
                                        } else {
                                            goto tail8;
                                        }
                                        tail8:;
                                        {
                                            u64 v32 = At<u64>(loc8, 0x48);
                                            m0 = v32;
                                        }
                                        m22 = m0;
                                        m24 = 0x0;
                                        goto tail10;
                                    }
                                    tail7:;
                                    {
                                        u64 v33 = (u64)(s32)At<u32>((void*)l9, 0x0);
                                        u64 t7 = (u64)(s32)(u32)v30;
                                        u64 t8 = (u64)((u64)((u64)v33 - 0x1) == 0 ? 0 : t7 / (u64)((u64)v33 - 0x1));
                                        u64 t9 = (u64)(t7 - t8 * (u64)((u64)v33 - 0x1));
                                        u64 t10 = (u64)(l4 + (t9 << 3));
                                        u64 t11 = (u64)(t10 + l7);
                                        u64 v34 = At<u64>((void*)t11, 0x0);
                                        u64 v35 = At<u64>((void*)t11, 0x8);
                                        u64 m17;
                                        u64 m19;
                                        if (v35 == v34) {
                                            goto tail11;
                                        }
                                        {
                                            u64 v36 = At<u64>(loc8, 0x48);
                                            u64 m8;
                                            u64 m10;
                                            u64 l16 = v36;
                                            u64 l17 = v34;
                                            for (;;) {
                                                u64 v37 = At<u64>((void*)l17, 0x10);
                                                u64 m5;
                                                if (v30 == v37) {
                                                    u64 v38 = At<u64>((void*)l11, 0x10);
                                                    u64 v39 = At<u64>((void*)l17, 0x18);
                                                    u64 v40 = At<u64>(loc8, 0x48);
                                                    if (v38 == v39) {
                                                        u64 v41 = At<u64>((void*)l10, 0x0);
                                                        if (l17 == v41) {
                                                            goto tail11;
                                                        } else {
                                                            u64 m3;
                                                            u64 l18 = l17;
                                                            for (;;) {
                                                                u64 v42 = At<u64>((void*)l18, 0x10);
                                                                if (v42 == v30) {
                                                                    u64 v43 = At<u64>((void*)l18, 0x18);
                                                                    if (v43 != v38) {
                                                                        m3 = l18;
                                                                        break;
                                                                    } else {
                                                                        u64 v44 = At<u64>((void*)l18, 0x8);
                                                                        if (v44 != v41) {
                                                                            l18 = v44;
                                                                            continue;
                                                                        } else {
                                                                            m3 = v41;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    m3 = l18;
                                                                    break;
                                                                }
                                                            }
                                                            u64 v45 = At<u64>(loc8, 0x48);
                                                            if (l17 == m3) {
                                                                m8 = v45;
                                                                m10 = m3;
                                                                break;
                                                            } else {
                                                                m27 = v45;
                                                                m28 = l17;
                                                                m29 = (u32)l8;
                                                                m30 = m3;
                                                                goto tail6;
                                                            }
                                                        }
                                                    } else {
                                                        m5 = v40;
                                                        goto tail12;
                                                    }
                                                } else {
                                                    m5 = l16;
                                                    goto tail12;
                                                }
                                                tail12:;
                                                {
                                                    u64 v46 = At<u64>((void*)l17, 0x8);
                                                    if (v46 != v35) {
                                                        u64 nl16 = m5;
                                                        u64 nl17 = v46;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        m8 = m5;
                                                        m10 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m17 = m8;
                                            m19 = m10;
                                            goto tail14;
                                        }
                                        tail11:;
                                        {
                                            u64 v47 = At<u64>(loc8, 0x48);
                                            m17 = v47;
                                            m19 = 0x0;
                                        }
                                        tail14:;
                                        m22 = m17;
                                        m24 = m19;
                                    }
                                    tail10:;
                                    m428 = l15;
                                    m405 = l1;
                                    m409 = m22;
                                    m410 = l4;
                                    m411 = l5;
                                    m412 = l6;
                                    m413 = l7;
                                    m414 = l8;
                                    m415 = l9;
                                    m417 = l10;
                                    m424 = l12;
                                    m425 = l13;
                                    m426 = l14;
                                    m427 = m24;
                                    goto tail15;
                                }
                                tail6:;
                                {
                                    u64 m376;
                                    u64 m380;
                                    u64 m381;
                                    u64 m382;
                                    u64 m383;
                                    u64 m384;
                                    u64 m385;
                                    u64 m386;
                                    u64 m388;
                                    u64 m395;
                                    u64 m396;
                                    u64 m397;
                                    u64 m398;
                                    f32 l19 = l0;
                                    u64 l20 = l1;
                                    u64 l21 = m27;
                                    u64 l22 = l4;
                                    u64 l23 = l5;
                                    u64 l24 = l6;
                                    u64 l25 = l7;
                                    u64 l26 = l8;
                                    u64 l27 = l9;
                                    u64 l28 = l10;
                                    u64 l29 = m28;
                                    u64 l30 = (u64)m29;
                                    u64 l31 = l12;
                                    u64 l32 = l13;
                                    u64 l33 = l14;
                                    u64 l34 = m30;
                                    for (;;) {
                                        u32 m34;
                                        u64 m33;
                                        u64 m32;
                                        if (l29 != l34) {
                                            u32 v49 = At<u32>((void*)l29, 0x20);
                                            u64 v50 = At<u64>((void*)l29, 0x8);
                                            m34 = v49;
                                            m33 = l30;
                                            m32 = v50;
                                        } else {
                                            m34 = (u32)l30;
                                            m33 = (u64)(u32)l26;
                                            m32 = l34;
                                        }
                                        u64 m349;
                                        u64 m353;
                                        u64 m354;
                                        u64 m355;
                                        u64 m356;
                                        u64 m357;
                                        u64 m358;
                                        u64 m359;
                                        u64 m361;
                                        u64 m366;
                                        u64 m367;
                                        u64 m368;
                                        u64 m369;
                                        if ((u32)(m34 + 0x1u) == 0) {
                                            m349 = l20;
                                            m353 = l21;
                                            m354 = l22;
                                            m355 = l23;
                                            m356 = l24;
                                            m357 = l25;
                                            m358 = l26;
                                            m359 = l27;
                                            m361 = l28;
                                            m366 = l31;
                                            m367 = l32;
                                            m368 = l33;
                                            m369 = l34;
                                        } else {
                                            u32 t12 = (u32)(m34 & 0x1FFFFu);
                                            u64 t13 = (u64)(((u64)t12 & 0xFFFFFFFF) << 4);
                                            u64 t14 = (u64)((u8*)l31) + t13;
                                            u64 v51 = At<u64>((void*)t14, 0x0);
                                            u64 m322;
                                            u64 m326;
                                            u64 m327;
                                            u64 m328;
                                            u64 m329;
                                            u64 m330;
                                            u64 m331;
                                            u64 m332;
                                            u64 m334;
                                            u64 m339;
                                            u64 m340;
                                            u64 m341;
                                            u64 m342;
                                            if (v51 == 0) {
                                                m322 = l20;
                                                m326 = l21;
                                                m327 = l22;
                                                m328 = l23;
                                                m329 = l24;
                                                m330 = l25;
                                                m331 = l26;
                                                m332 = l27;
                                                m334 = l28;
                                                m339 = l31;
                                                m340 = l32;
                                                m341 = l33;
                                                m342 = l34;
                                            } else {
                                                u32 v52 = At<u32>((void*)v51, 0x18);
                                                u64 m295;
                                                u64 m299;
                                                u64 m300;
                                                u64 m301;
                                                u64 m302;
                                                u64 m303;
                                                u64 m304;
                                                u64 m305;
                                                u64 m307;
                                                u64 m312;
                                                u64 m313;
                                                u64 m314;
                                                u64 m315;
                                                if (v52 != m34) {
                                                    m295 = l20;
                                                    m299 = l21;
                                                    m300 = l22;
                                                    m301 = l23;
                                                    m302 = l24;
                                                    m303 = l25;
                                                    m304 = l26;
                                                    m305 = l27;
                                                    m307 = l28;
                                                    m312 = l31;
                                                    m313 = l32;
                                                    m314 = l33;
                                                    m315 = l34;
                                                } else {
                                                    u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                                                    u32 t15 = (u32)(v53 & 0x6u);
                                                    u64 m268;
                                                    u64 m272;
                                                    u64 m273;
                                                    u64 m274;
                                                    u64 m275;
                                                    u64 m276;
                                                    u64 m277;
                                                    u64 m278;
                                                    u64 m280;
                                                    u64 m285;
                                                    u64 m286;
                                                    u64 m287;
                                                    u64 m288;
                                                    if (t15 != 0x2u) {
                                                        m268 = l20;
                                                        m272 = l21;
                                                        m273 = l22;
                                                        m274 = l23;
                                                        m275 = l24;
                                                        m276 = l25;
                                                        m277 = l26;
                                                        m278 = l27;
                                                        m280 = l28;
                                                        m285 = l31;
                                                        m286 = l32;
                                                        m287 = l33;
                                                        m288 = l34;
                                                    } else {
                                                        u32 t16 = (u32)(v53 & 0xF8u);
                                                        u64 m241;
                                                        u64 m245;
                                                        u64 m246;
                                                        u64 m247;
                                                        u64 m248;
                                                        u64 m249;
                                                        u64 m250;
                                                        u64 m251;
                                                        u64 m253;
                                                        u64 m258;
                                                        u64 m259;
                                                        u64 m260;
                                                        u64 m261;
                                                        if (t16 == 0xD8u) {
                                                            goto tail16;
                                                        }
                                                        {
                                                            u64 v54 = At<u64>((void*)l20, 0x30);
                                                            u32 v55 = (u32)At<u8>((void*)v54, 0x1F);
                                                            if (!(v55 == 0)) {
                                                                goto tail16;
                                                            }
                                                            m241 = l20;
                                                            m245 = l21;
                                                            m246 = l22;
                                                            m247 = l23;
                                                            m248 = l24;
                                                            m249 = l25;
                                                            m250 = l26;
                                                            m251 = l27;
                                                            m253 = l28;
                                                            m258 = l31;
                                                            m259 = l32;
                                                            m260 = l33;
                                                            m261 = l34;
                                                            goto tail17;
                                                        }
                                                        tail16:;
                                                        {
                                                            u64 v56 = At<u64>((void*)v51, 0x20);
                                                            u64 m36;
                                                            if (v56 != 0) {
                                                                m36 = (u64)((u64)v56 + 0x18);
                                                            } else {
                                                                m36 = l33;
                                                            }
                                                            u32 v57 = At<u32>((void*)m36, 0x0);
                                                            u32 v58 = (u32)At<u16>((void*)l11, 0x1C);
                                                            u32 v59 = (u32)At<u8>(loc68, 0x12C);
                                                            u64 m86;
                                                            u64 m97;
                                                            u64 m94;
                                                            u64 m90;
                                                            u64 m95;
                                                            u64 m91;
                                                            u64 m96;
                                                            u64 m85;
                                                            u64 m87;
                                                            u64 m88;
                                                            u64 m89;
                                                            u64 m83;
                                                            if (v59 != 0) {
                                                                u64 v60 = (u64)(s32)At<u32>(loc68, 0x338);
                                                                u64 v61 = (u64)(s32)At<u32>(loc68, 0x33C);
                                                                u64 m55;
                                                                u64 m52;
                                                                u64 m48;
                                                                u64 m53;
                                                                u64 m49;
                                                                u64 m54;
                                                                u64 m44;
                                                                u64 m45;
                                                                u64 m46;
                                                                u64 m47;
                                                                u64 m42;
                                                                if ((u64)((u64)v60 + 0x1) > v61) {
                                                                    u32 t17 = (u32)((u32)v61 << 1);
                                                                    At<u64>(loc8, 0x18) = l28;
                                                                    At<u64>(loc8, 0x38) = l27;
                                                                    u32 t18 = (u32)((t17 > 0x1u) ? t17 : 0x0u + 1);
                                                                    At<u64>(loc8, 0x28) = l34;
                                                                    At<u64>(loc8, 0x30) = l31;
                                                                    u64 t19 = (u64)(s32)t18;
                                                                    u64 l35 = t19;
                                                                    for (;;) {
                                                                        u64 t20 = (u64)(l35 << 1);
                                                                        if (l35 < (u64)((u64)v60 + 0x1)) {
                                                                            l35 = t20;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    Fn_ReserveSharedItems4A5F6C(l23, l35, l28);
                                                                    u64 v62 = At<u64>(loc8, 0x48);
                                                                    u64 v63 = At<u64>(loc8, 0x50);
                                                                    u64 v64 = At<u64>(loc8, 0x30);
                                                                    u64 v65 = At<u64>(loc8, 0x38);
                                                                    u64 v66 = At<u64>(loc8, 0x18);
                                                                    u64 v67 = At<u64>(loc8, 0x28);
                                                                    m55 = v67;
                                                                    m52 = v64;
                                                                    m48 = v65;
                                                                    m53 = 0x1;
                                                                    m49 = v66;
                                                                    m54 = (u64)(u64)G_71013CE3C0;
                                                                    m44 = v62;
                                                                    m45 = 0x180AA7B3;
                                                                    m46 = 0x4B0088;
                                                                    m47 = 0xFFFFFFFF;
                                                                    m42 = v63;
                                                                } else {
                                                                    m55 = l34;
                                                                    m52 = l31;
                                                                    m48 = l27;
                                                                    m53 = l32;
                                                                    m49 = l28;
                                                                    m54 = l33;
                                                                    m44 = l21;
                                                                    m45 = l24;
                                                                    m46 = l25;
                                                                    m47 = l26;
                                                                    m42 = l20;
                                                                }
                                                                u64 v68 = At<u64>(loc68, 0x340);
                                                                At<u64>(loc68, 0x348) = v68;
                                                                m86 = l23;
                                                                m97 = m55;
                                                                m94 = m52;
                                                                m90 = m48;
                                                                m95 = m53;
                                                                m91 = m49;
                                                                m96 = m54;
                                                                m85 = m44;
                                                                m87 = m45;
                                                                m88 = m46;
                                                                m89 = m47;
                                                                m83 = m42;
                                                            } else {
                                                                u32 v69 = At<u32>(loc68, 0x128);
                                                                u64 m65;
                                                                u64 m76;
                                                                u64 m73;
                                                                u64 m69;
                                                                u64 m74;
                                                                u64 m70;
                                                                u64 m75;
                                                                u64 m64;
                                                                u64 m66;
                                                                u64 m67;
                                                                u64 m68;
                                                                u64 m62;
                                                                if (v69 == 0x10u) {
                                                                    At<u64>(loc8, 0x28) = l34;
                                                                    At<u64>(loc8, 0x18) = l28;
                                                                    At<u64>(loc8, 0x20) = l23;
                                                                    At<u64>(loc8, 0x30) = l31;
                                                                    At<u64>(loc8, 0x38) = l27;
                                                                    Fn_Init4A5E64((loc68 + 0x128));
                                                                    u64 v70 = At<u64>(loc8, 0x28);
                                                                    u64 v71 = At<u64>(loc8, 0x30);
                                                                    u64 v72 = At<u64>(loc8, 0x18);
                                                                    u64 v73 = At<u64>(loc8, 0x20);
                                                                    u64 v74 = At<u64>(loc8, 0x38);
                                                                    u64 v75 = At<u64>(loc8, 0x48);
                                                                    u64 v76 = At<u64>(loc8, 0x50);
                                                                    m65 = v73;
                                                                    m76 = v70;
                                                                    m73 = v71;
                                                                    m69 = v74;
                                                                    m74 = 0x1;
                                                                    m70 = v72;
                                                                    m75 = (u64)(u64)G_71013CE3C0;
                                                                    m64 = v75;
                                                                    m66 = (u64)(u32)l24;
                                                                    m67 = 0x4B0088;
                                                                    m68 = 0xFFFFFFFF;
                                                                    m62 = v76;
                                                                } else {
                                                                    m65 = l23;
                                                                    m76 = l34;
                                                                    m73 = l31;
                                                                    m69 = l27;
                                                                    m74 = l32;
                                                                    m70 = l28;
                                                                    m75 = l33;
                                                                    m64 = l21;
                                                                    m66 = l24;
                                                                    m67 = l25;
                                                                    m68 = l26;
                                                                    m62 = l20;
                                                                }
                                                                m86 = m65;
                                                                m97 = m76;
                                                                m94 = m73;
                                                                m90 = m69;
                                                                m95 = m74;
                                                                m91 = m70;
                                                                m96 = m75;
                                                                m85 = m64;
                                                                m87 = m66;
                                                                m88 = m67;
                                                                m89 = m68;
                                                                m83 = m62;
                                                            }
                                                            u32 t21 = (u32)((v57 & ~((u32)0x7FFF << 17)) | ((v58 & 0x7FFF) << 17));
                                                            u32 v77 = At<u32>((void*)v51, 0x18);
                                                            u32 v78 = At<u32>((void*)l11, 0x4);
                                                            u64 v79 = At<u64>((void*)l11, 0x30);
                                                            u64 v80 = At<u64>((void*)l11, 0x38);
                                                            __atomic_add_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            u64 v81 = (u64)(s32)At<u32>(loc68, 0x128);
                                                            u32 v82 = (u32)At<u8>(loc68, 0x12C);
                                                            u32 m158;
                                                            u64 m147;
                                                            u64 m153;
                                                            u64 m148;
                                                            u64 m157;
                                                            u64 m154;
                                                            u64 m152;
                                                            u64 m155;
                                                            u64 m156;
                                                            u64 m146;
                                                            u64 m149;
                                                            u64 m150;
                                                            u64 m151;
                                                            u64 m143;
                                                            u64 m142;
                                                            if (((u32)(u64)((u64)v81 + 0x1) >= 0x11u) ? v82 == 0x0u : 0) {
                                                                At<u64>(loc8, 0x28) = m97;
                                                                At<u64>(loc8, 0x30) = m94;
                                                                At<u64>(loc8, 0x38) = m90;
                                                                At<u8>(loc68, 0x12C) = (u8)(u32)m95;
                                                                At<u64>(loc8, 0x20) = m86;
                                                                At<u64>(loc8, 0x10) = l22;
                                                                At<u64>(loc8, 0x18) = m91;
                                                                Pair2 p9 = Fn_ReserveSharedItems4A5F6C(m86, (u64)((u64)v81 + 0x1), m91);
                                                                u64 r9 = p9.x;
                                                                u64 y9 = p9.y;
                                                                u64 v83 = At<u64>(loc8, 0x48);
                                                                u64 v84 = (u64)(s32)At<u32>(loc68, 0x130);
                                                                u64 m134;
                                                                u64 m131;
                                                                if ((u32)v84 == 0) {
                                                                    m134 = v83;
                                                                    m131 = y9;
                                                                } else {
                                                                    u64 t26 = (u64)(v83 + (v84 << 5));
                                                                    u64 m123;
                                                                    u64 m120;
                                                                    u64 l36 = y9;
                                                                    u64 l37 = t26;
                                                                    u64 l38 = v83;
                                                                    u64 l39 = v83;
                                                                    for (;;) {
                                                                        u32 v85 = At<u32>(loc68, 0x338);
                                                                        u32 v86 = At<u32>(loc68, 0x33C);
                                                                        u32 m111;
                                                                        u64 m110;
                                                                        u64 m108;
                                                                        u64 m107;
                                                                        u64 m109;
                                                                        if ((s32)v85 >= (s32)v86) {
                                                                            u64 v87 = At<u64>(loc8, 0x20);
                                                                            u32 t27 = (u32)(v86 << 1);
                                                                            u32 t28 = (u32)((v86 == 0x0u) ? 0x4u : t27);
                                                                            u64 t29 = (u64)(s32)t28;
                                                                            At<u64>(loc8, 0x0) = l39;
                                                                            At<u64>(loc8, 0x8) = l37;
                                                                            Pair2 p10 = Fn_ReserveSharedItems4A5F6C(v87, t29, 0x0);
                                                                            u64 r10 = p10.x;
                                                                            u64 y10 = p10.y;
                                                                            u64 v88 = At<u64>(loc8, 0x0);
                                                                            u64 v89 = At<u64>(loc8, 0x8);
                                                                            u64 v90 = At<u64>(loc8, 0x48);
                                                                            u32 v91 = At<u32>(loc68, 0x338);
                                                                            m111 = v91;
                                                                            m110 = v88;
                                                                            m108 = v89;
                                                                            m107 = y10;
                                                                            m109 = v90;
                                                                        } else {
                                                                            m111 = v85;
                                                                            m110 = l39;
                                                                            m108 = l37;
                                                                            m107 = l36;
                                                                            m109 = l38;
                                                                        }
                                                                        u64 v92 = At<u64>(loc68, 0x340);
                                                                        u32 t30 = (u32)(m111 + 0x1u);
                                                                        u64 t31 = (u64)(s32)m111;
                                                                        At<u32>(loc68, 0x338) = t30;
                                                                        u32 v93 = At<u32>((void*)m110, 0x8);
                                                                        u64 t32 = (u64)(v92 + (t31 << 5));
                                                                        u64 v94 = At<u64>((void*)m110, 0x0);
                                                                        At<u32>((void*)t32, 0x8) = v93;
                                                                        At<u64>((void*)t32, 0x0) = v94;
                                                                        u64 v95 = At<u64>((void*)m110, 0x10);
                                                                        At<u64>((void*)t32, 0x10) = v95;
                                                                        u64 v96 = At<u64>((void*)m110, 0x18);
                                                                        At<u64>((void*)t32, 0x18) = v96;
                                                                        At<u64>((void*)m110, 0x10) = 0x0;
                                                                        At<u64>((void*)m110, 0x18) = v26;
                                                                        __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        if ((u64)((u64)m110 + 0x20) != m108) {
                                                                            u64 nl36 = m107;
                                                                            u64 nl37 = m108;
                                                                            u64 nl38 = m109;
                                                                            u64 nl39 = (u64)((u64)m110 + 0x20);
                                                                            l36 = nl36;
                                                                            l37 = nl37;
                                                                            l38 = nl38;
                                                                            l39 = nl39;
                                                                            continue;
                                                                        } else {
                                                                            m123 = m109;
                                                                            m120 = m107;
                                                                            break;
                                                                        }
                                                                    }
                                                                    m134 = m123;
                                                                    m131 = m120;
                                                                }
                                                                u64 v97 = At<u64>(loc68, 0x340);
                                                                u64 v98 = At<u64>(loc8, 0x50);
                                                                u64 v99 = At<u64>(loc8, 0x10);
                                                                u64 v100 = At<u64>(loc8, 0x18);
                                                                u64 v101 = At<u64>(loc8, 0x20);
                                                                u64 v102 = At<u64>(loc8, 0x28);
                                                                At<u64>(loc68, 0x348) = v97;
                                                                u32 v103 = (u32)At<u8>(loc68, 0x12C);
                                                                u64 v104 = At<u64>(loc8, 0x30);
                                                                u64 v105 = At<u64>(loc8, 0x38);
                                                                m158 = v103;
                                                                m147 = v99;
                                                                m153 = v100;
                                                                m148 = v101;
                                                                m157 = v102;
                                                                m154 = v104;
                                                                m152 = v105;
                                                                m155 = 0x1;
                                                                m156 = (u64)(u64)G_71013CE3C0;
                                                                m146 = m134;
                                                                m149 = 0x180AA7B3;
                                                                m150 = 0x4B0088;
                                                                m151 = 0xFFFFFFFF;
                                                                m143 = m131;
                                                                m142 = v98;
                                                            } else {
                                                                m158 = v82;
                                                                m147 = l22;
                                                                m153 = m91;
                                                                m148 = m86;
                                                                m157 = m97;
                                                                m154 = m94;
                                                                m152 = m90;
                                                                m155 = m95;
                                                                m156 = m96;
                                                                m146 = m85;
                                                                m149 = m87;
                                                                m150 = m88;
                                                                m151 = m89;
                                                                m143 = (u64)((u64)v81 + 0x1);
                                                                m142 = m83;
                                                            }
                                                            u64 m195;
                                                            u64 m196;
                                                            u64 m205;
                                                            u64 m197;
                                                            u64 m198;
                                                            u64 m199;
                                                            u64 m201;
                                                            u64 m202;
                                                            u64 m200;
                                                            u64 m191;
                                                            u64 m203;
                                                            u64 m204;
                                                            u64 m190;
                                                            u64 m194;
                                                            if (m158 != 0) {
                                                                u32 v106 = At<u32>(loc68, 0x338);
                                                                u32 v107 = At<u32>(loc68, 0x33C);
                                                                u32 m180;
                                                                u64 m169;
                                                                u64 m170;
                                                                u64 m179;
                                                                u64 m171;
                                                                u64 m172;
                                                                u64 m173;
                                                                u64 m175;
                                                                u64 m176;
                                                                u64 m174;
                                                                u64 m165;
                                                                u64 m177;
                                                                u64 m178;
                                                                u64 m164;
                                                                u64 m168;
                                                                if ((s32)v106 >= (s32)v107) {
                                                                    u32 t37 = (u32)(v107 << 1);
                                                                    u32 t38 = (u32)((v107 == 0x0u) ? 0x4u : t37);
                                                                    At<u64>(loc8, 0x10) = m147;
                                                                    At<u64>(loc8, 0x18) = m153;
                                                                    u64 t39 = (u64)(s32)t38;
                                                                    At<u64>(loc8, 0x20) = m148;
                                                                    At<u64>(loc8, 0x28) = m157;
                                                                    At<u64>(loc8, 0x30) = m154;
                                                                    At<u64>(loc8, 0x38) = m152;
                                                                    Pair2 p11 = Fn_ReserveSharedItems4A5F6C(m148, t39, m153);
                                                                    u64 r11 = p11.x;
                                                                    u64 y11 = p11.y;
                                                                    u64 v108 = At<u64>(loc8, 0x28);
                                                                    u64 v109 = At<u64>(loc8, 0x30);
                                                                    u64 v110 = At<u64>(loc8, 0x18);
                                                                    u64 v111 = At<u64>(loc8, 0x20);
                                                                    u64 v112 = At<u64>(loc8, 0x38);
                                                                    u64 v113 = At<u64>(loc8, 0x10);
                                                                    u64 v114 = At<u64>(loc8, 0x48);
                                                                    u64 v115 = At<u64>(loc8, 0x50);
                                                                    u32 v116 = At<u32>(loc68, 0x338);
                                                                    m180 = v116;
                                                                    m169 = v113;
                                                                    m170 = v111;
                                                                    m179 = v108;
                                                                    m171 = 0x180AA7B3;
                                                                    m172 = 0x4B0088;
                                                                    m173 = 0xFFFFFFFF;
                                                                    m175 = v110;
                                                                    m176 = v109;
                                                                    m174 = v112;
                                                                    m165 = y11;
                                                                    m177 = 0x1;
                                                                    m178 = (u64)(u64)G_71013CE3C0;
                                                                    m164 = v115;
                                                                    m168 = v114;
                                                                } else {
                                                                    m180 = v106;
                                                                    m169 = m147;
                                                                    m170 = m148;
                                                                    m179 = m157;
                                                                    m171 = m149;
                                                                    m172 = m150;
                                                                    m173 = m151;
                                                                    m175 = m153;
                                                                    m176 = m154;
                                                                    m174 = m152;
                                                                    m165 = m143;
                                                                    m177 = m155;
                                                                    m178 = m156;
                                                                    m164 = m142;
                                                                    m168 = m146;
                                                                }
                                                                u32 t40 = (u32)(m180 + 0x1u);
                                                                u64 t41 = (u64)(s32)m180;
                                                                At<u32>(loc68, 0x338) = t40;
                                                                u64 v117 = At<u64>(loc68, 0x340);
                                                                u64 t42 = (u64)(v117 + (t41 << 5));
                                                                At<u32>((void*)t42, 0x0) = t21;
                                                                At<u32>((void*)t42, 0x4) = v78;
                                                                At<u32>((void*)t42, 0x8) = v77;
                                                                At<u64>((void*)t42, 0x10) = v79;
                                                                At<u64>((void*)t42, 0x18) = v80;
                                                                __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u64 v118 = At<u64>(loc68, 0x340);
                                                                At<u64>(loc68, 0x348) = v118;
                                                                m195 = m169;
                                                                m196 = m170;
                                                                m205 = m179;
                                                                m197 = m171;
                                                                m198 = m172;
                                                                m199 = m173;
                                                                m201 = m175;
                                                                m202 = m176;
                                                                m200 = m174;
                                                                m191 = m165;
                                                                m203 = m177;
                                                                m204 = m178;
                                                                m190 = m164;
                                                                m194 = m168;
                                                            } else {
                                                                u64 v119 = (u64)(s32)At<u32>(loc68, 0x130);
                                                                u64 t47 = (u64)(m146 + (v119 << 5));
                                                                At<u32>((void*)t47, 0x0) = t21;
                                                                At<u32>((void*)t47, 0x4) = v78;
                                                                At<u32>((void*)t47, 0x8) = v77;
                                                                At<u64>((void*)t47, 0x10) = v79;
                                                                At<u64>((void*)t47, 0x18) = v80;
                                                                __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u32 v120 = At<u32>(loc68, 0x130);
                                                                u32 t52 = (u32)(v120 + 0x1u);
                                                                At<u32>(loc68, 0x130) = t52;
                                                                m195 = m147;
                                                                m196 = m148;
                                                                m205 = m157;
                                                                m197 = m149;
                                                                m198 = m150;
                                                                m199 = m151;
                                                                m201 = m153;
                                                                m202 = m154;
                                                                m200 = m152;
                                                                m191 = m143;
                                                                m203 = m155;
                                                                m204 = m156;
                                                                m190 = m142;
                                                                m194 = m146;
                                                            }
                                                            u32 v121 = At<u32>(loc68, 0x128);
                                                            u32 t53 = (u32)(v121 + 0x1u);
                                                            At<u32>(loc68, 0x128) = t53;
                                                            u32 m209;
                                                            u32 t55 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m209 = t55;
                                                            u64 m214;
                                                            u64 m218;
                                                            u64 m219;
                                                            u64 m220;
                                                            u64 m221;
                                                            u64 m222;
                                                            u64 m223;
                                                            u64 m224;
                                                            u64 m226;
                                                            u64 m231;
                                                            u64 m232;
                                                            u64 m233;
                                                            u64 m234;
                                                            if ((s32)m209 <= (s32)0x0u) {
                                                                u64 v122 = At<u64>((void*)v26, 0x0);
                                                                At<u64>(loc8, 0x20) = m196;
                                                                At<u64>(loc8, 0x28) = m205;
                                                                At<u64>(loc8, 0x30) = m202;
                                                                At<u64>(loc8, 0x38) = m200;
                                                                u64 v123 = At<u64>((void*)v122, 0x8);
                                                                ((void (*)(u64, u64, u64, u64, u64, u64, u64))v123)(v26, m191, m201, m202, m203, m204, m205);
                                                                u64 v124 = At<u64>(loc8, 0x28);
                                                                u64 v125 = At<u64>(loc8, 0x30);
                                                                u64 v126 = At<u64>(loc8, 0x38);
                                                                u64 v127 = At<u64>(loc8, 0x20);
                                                                u64 v128 = At<u64>(loc8, 0x48);
                                                                u64 v129 = At<u64>(loc8, 0x50);
                                                                m214 = v129;
                                                                m218 = v128;
                                                                m219 = m195;
                                                                m220 = v127;
                                                                m221 = (u64)(u32)m197;
                                                                m222 = m198;
                                                                m223 = (u64)(u32)m199;
                                                                m224 = v126;
                                                                m226 = m201;
                                                                m231 = v125;
                                                                m232 = 0x1;
                                                                m233 = (u64)(u64)G_71013CE3C0;
                                                                m234 = v124;
                                                            } else {
                                                                m214 = m190;
                                                                m218 = m194;
                                                                m219 = m195;
                                                                m220 = m196;
                                                                m221 = m197;
                                                                m222 = m198;
                                                                m223 = m199;
                                                                m224 = m200;
                                                                m226 = m201;
                                                                m231 = m202;
                                                                m232 = m203;
                                                                m233 = m204;
                                                                m234 = m205;
                                                            }
                                                            m241 = m214;
                                                            m245 = m218;
                                                            m246 = m219;
                                                            m247 = m220;
                                                            m248 = m221;
                                                            m249 = m222;
                                                            m250 = m223;
                                                            m251 = m224;
                                                            m253 = m226;
                                                            m258 = m231;
                                                            m259 = m232;
                                                            m260 = m233;
                                                            m261 = m234;
                                                        }
                                                        tail17:;
                                                        m268 = m241;
                                                        m272 = m245;
                                                        m273 = m246;
                                                        m274 = m247;
                                                        m275 = m248;
                                                        m276 = m249;
                                                        m277 = m250;
                                                        m278 = m251;
                                                        m280 = m253;
                                                        m285 = m258;
                                                        m286 = m259;
                                                        m287 = m260;
                                                        m288 = m261;
                                                    }
                                                    m295 = m268;
                                                    m299 = m272;
                                                    m300 = m273;
                                                    m301 = m274;
                                                    m302 = m275;
                                                    m303 = m276;
                                                    m304 = m277;
                                                    m305 = m278;
                                                    m307 = m280;
                                                    m312 = m285;
                                                    m313 = m286;
                                                    m314 = m287;
                                                    m315 = m288;
                                                }
                                                m322 = m295;
                                                m326 = m299;
                                                m327 = m300;
                                                m328 = m301;
                                                m329 = m302;
                                                m330 = m303;
                                                m331 = m304;
                                                m332 = m305;
                                                m334 = m307;
                                                m339 = m312;
                                                m340 = m313;
                                                m341 = m314;
                                                m342 = m315;
                                            }
                                            m349 = m322;
                                            m353 = m326;
                                            m354 = m327;
                                            m355 = m328;
                                            m356 = m329;
                                            m357 = m330;
                                            m358 = m331;
                                            m359 = m332;
                                            m361 = m334;
                                            m366 = m339;
                                            m367 = m340;
                                            m368 = m341;
                                            m369 = m342;
                                        }
                                        if ((u32)((u32)m33 + 0x1u) != 0) {
                                            u64 nl20 = m349;
                                            u64 nl21 = m353;
                                            u64 nl22 = m354;
                                            u64 nl23 = m355;
                                            u64 nl24 = m356;
                                            u64 nl25 = m357;
                                            u64 nl26 = m358;
                                            u64 nl27 = m359;
                                            u64 nl28 = m361;
                                            u64 nl29 = m32;
                                            u64 nl30 = m33;
                                            u64 nl31 = m366;
                                            u64 nl32 = m367;
                                            u64 nl33 = m368;
                                            u64 nl34 = m369;
                                            l20 = nl20;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l25 = nl25;
                                            l26 = nl26;
                                            l27 = nl27;
                                            l28 = nl28;
                                            l29 = nl29;
                                            l30 = nl30;
                                            l31 = nl31;
                                            l32 = nl32;
                                            l33 = nl33;
                                            l34 = nl34;
                                            continue;
                                        } else {
                                            if (m32 == m369) {
                                                m376 = m349;
                                                m380 = m353;
                                                m381 = m354;
                                                m382 = m355;
                                                m383 = m356;
                                                m384 = m357;
                                                m385 = m358;
                                                m386 = m359;
                                                m388 = m361;
                                                m395 = m366;
                                                m396 = m367;
                                                m397 = m368;
                                                m398 = m369;
                                                break;
                                            } else {
                                                u64 nl20 = m349;
                                                u64 nl21 = m353;
                                                u64 nl22 = m354;
                                                u64 nl23 = m355;
                                                u64 nl24 = m356;
                                                u64 nl25 = m357;
                                                u64 nl26 = m358;
                                                u64 nl27 = m359;
                                                u64 nl28 = m361;
                                                u64 nl29 = m32;
                                                u64 nl30 = m33;
                                                u64 nl31 = m366;
                                                u64 nl32 = m367;
                                                u64 nl33 = m368;
                                                u64 nl34 = m369;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                l23 = nl23;
                                                l24 = nl24;
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                l28 = nl28;
                                                l29 = nl29;
                                                l30 = nl30;
                                                l31 = nl31;
                                                l32 = nl32;
                                                l33 = nl33;
                                                l34 = nl34;
                                                continue;
                                            }
                                        }
                                    }
                                    u64 v130 = At<u64>((void*)m376, 0x10);
                                    m428 = v130;
                                    m405 = m376;
                                    m409 = m380;
                                    m410 = m381;
                                    m411 = m382;
                                    m412 = m383;
                                    m413 = m384;
                                    m414 = m385;
                                    m415 = m386;
                                    m417 = m388;
                                    m424 = m395;
                                    m425 = m396;
                                    m426 = m397;
                                    m427 = m398;
                                }
                                tail15:;
                                m457 = m428;
                                m434 = m405;
                                m438 = m409;
                                m439 = m410;
                                m440 = m411;
                                m441 = m412;
                                m442 = m413;
                                m443 = m414;
                                m444 = m415;
                                m446 = m417;
                                m453 = m424;
                                m454 = m425;
                                m455 = m426;
                                m456 = m427;
                            }
                            u64 v131 = At<u64>((void*)m457, 0x38);
                            u64 v132 = (u64)(s32)At<u32>((void*)m457, 0x30);
                            u64 t58 = (u64)(v131 + (v132 << 6));
                            if ((u64)((u64)l11 + 0x40) != t58) {
                                u64 nl1 = m434;
                                u64 nl2 = v132;
                                u64 nl3 = m438;
                                u64 nl4 = m439;
                                u64 nl5 = m440;
                                u64 nl6 = m441;
                                u64 nl7 = m442;
                                u64 nl8 = m443;
                                u64 nl9 = m444;
                                u64 nl10 = m446;
                                u64 nl11 = (u64)((u64)l11 + 0x40);
                                u64 nl12 = m453;
                                u64 nl13 = m454;
                                u64 nl14 = m455;
                                u64 nl15 = m457;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                m463 = m434;
                                m475 = m446;
                                m482 = m453;
                                m483 = m454;
                                m484 = m455;
                                m485 = m456;
                                break;
                            }
                        }
                        u64 v133 = (u64)(s32)At<u32>(loc68, 0x128);
                        if ((u32)v133 == 0) {
                            u64 v134 = At<u64>(loc68, 0x340);
                            u64 v135 = (u64)(s32)At<u32>(loc68, 0x338);
                            u64 m523;
                            u64 m524;
                            u64 m526;
                            u64 m527;
                            u64 m528;
                            u64 m529;
                            u64 m512;
                            if ((u32)v135 == 0) {
                                m523 = v134;
                                m524 = m475;
                                m526 = m482;
                                m527 = m483;
                                m528 = m484;
                                m529 = m485;
                                m512 = m463;
                            } else {
                                u64 t59 = (u64)(v134 + (v135 << 5));
                                u64 m503;
                                u64 l40 = m463;
                                u64 l41 = v134;
                                for (;;) {
                                    u64 v136 = At<u64>((void*)l41, 0x18);
                                    u32 m489;
                                    u32 t61 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m489 = t61;
                                    u64 m494;
                                    if ((s32)m489 <= (s32)0x0u) {
                                        u64 v137 = At<u64>((void*)l41, 0x18);
                                        u64 v138 = At<u64>((void*)v137, 0x0);
                                        u64 v139 = At<u64>((void*)v138, 0x8);
                                        u64 r13 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v139)(v137, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
                                        m494 = r13;
                                    } else {
                                        m494 = l40;
                                    }
                                    if ((u64)((u64)l41 + 0x20) != t59) {
                                        u64 nl40 = m494;
                                        u64 nl41 = (u64)((u64)l41 + 0x20);
                                        l40 = nl40;
                                        l41 = nl41;
                                        continue;
                                    } else {
                                        m503 = m494;
                                        break;
                                    }
                                }
                                u64 v140 = At<u64>(loc68, 0x340);
                                m523 = v140;
                                m524 = 0x0;
                                m526 = 0x0;
                                m527 = 0x0;
                                m528 = 0x0;
                                m529 = 0x0;
                                m512 = m503;
                            }
                            u64 v141 = At<u64>(loc8, 0x48);
                            u64 m558;
                            u64 m562;
                            if (m523 == 0) {
                                m558 = m512;
                                m562 = v141;
                            } else {
                                u64 v142 = At<u64>(G_710182C348, 0x10);
                                u64 v143 = At<u64>(G_710182C348, 0);
                                u64 t64 = (u64)(m523 - v143);
                                u64 t65 = (u64)(t64 >> 17);
                                u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                                u64 t67 = (u64)((u8*)v142) + t66;
                                u64 v144 = At<u64>((void*)t67, 0x0);
                                u64 v145 = At<u64>(G_710182C348, 0x20);
                                u64 t68 = (u64)((v144 == 0x0ull) ? v145 : v144);
                                u64 m536;
                                u64 m540;
                                if (t68 == 0) {
                                    m536 = t68;
                                    m540 = v141;
                                } else {
                                    u64 v146 = At<u64>((void*)t68, 0x0);
                                    u64 v147 = At<u64>((void*)v146, 0x30);
                                    u64 r14 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v147)(t68, m523, m524, m526, m527, m528, m529);
                                    u64 v148 = At<u64>(loc8, 0x48);
                                    m536 = r14;
                                    m540 = v148;
                                }
                                m558 = m536;
                                m562 = m540;
                            }
                            m1131 = m558;
                            m1135 = m562;
                            goto tail5;
                        }
                        u64 v149 = At<u64>(loc68, 0x348);
                        u64 t69 = (u64)(v149 + (v133 << 5));
                        Fn_Init4A5A40(v149, t69, m475, m482, m483, m484, m485);
                        u64 v150 = (u64)(s32)At<u32>(loc68, 0x128);
                        At<u32>(loc68, 0xC0) = 0x0;
                        At<u8>(loc68, 0xC4) = 0x0;
                        At<u32>(loc68, 0xC8) = 0x0;
                        At<void*>(loc68, 0x120) = (loc68 + 0xCC);
                        At<u64>(loc68, 0x110) = 0x0;
                        At<u64>(loc68, 0x118) = 0x0;
                        u64 r16 = Fn_Init4A56C4((loc68 + 0xC0), v150);
                        u32 v151 = At<u32>(loc68, 0x128);
                        u64 m607;
                        if (v151 == 0) {
                            m607 = r16;
                        } else {
                            u64 v152 = At<u64>(loc68, 0x348);
                            u64 m593;
                            u64 l42 = v152;
                            for (;;) {
                                u64 r17 = Fn_Init4A5544((loc68 + 0xC0), l42);
                                u64 v153 = (u64)(s32)At<u32>(loc68, 0x128);
                                u64 v154 = At<u64>(loc68, 0x348);
                                u64 t70 = (u64)(v154 + (v153 << 5));
                                u64 t71 = (u64)(t70 - l42);
                                u64 m587;
                                if ((s64)t71 < (s64)0x1ull) {
                                    m587 = l42;
                                } else {
                                    u32 v155 = At<u32>((void*)l42, 0x0);
                                    u64 t72 = (u64)(t71 >> 5);
                                    u64 m581;
                                    u64 l43 = t72;
                                    u64 l44 = 0x0;
                                    u64 l45 = l42;
                                    for (;;) {
                                        u64 t73 = (u64)(l43 >> 1);
                                        u64 t74 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l43 >> 1));
                                        u64 t75 = (u64)(l43 + t74);
                                        u64 t76 = (u64)(l45 + (t73 << 5));
                                        u32 v156 = At<u32>((void*)t76, 0x0);
                                        u64 t77 = (u64)((v156 > v155) ? t73 : t75);
                                        u64 t78 = (u64)((v156 > v155) ? l45 : (u64)((u64)t76 + 0x20));
                                        if ((s64)t77 > (s64)0x0ull) {
                                            u64 nl43 = t77;
                                            u64 nl44 = t73;
                                            u64 nl45 = t78;
                                            l43 = nl43;
                                            l44 = nl44;
                                            l45 = nl45;
                                            continue;
                                        } else {
                                            m581 = t78;
                                            break;
                                        }
                                    }
                                    m587 = m581;
                                }
                                if (t70 != m587) {
                                    l42 = m587;
                                    continue;
                                } else {
                                    m593 = r17;
                                    break;
                                }
                            }
                            m607 = m593;
                        }
                        u64 v157 = At<u64>(loc8, 0x50);
                        u64 v158 = At<u64>(loc8, 0x58);
                        u32 v159 = At<u32>(loc68, 0xC0);
                        u64 v160 = At<u64>((void*)v157, 0x30);
                        u32 v161 = At<u32>((void*)v158, 0x0);
                        u32 v162 = (u32)At<u8>((void*)v160, 0x1D);
                        u32 t79 = (u32)(0x3039u + v161 * 0x41C64E6Du);
                        u32 t80 = (u32)(t79 >> 16);
                        u32 m622;
                        if (v162 != 0) {
                            u32 v163 = At<u32>((void*)v160, 0x14);
                            u32 v164 = At<u32>((void*)v160, 0x18);
                            u32 t81 = (u32)(((s32)v164 > (s32)v163) ? v164 : v163);
                            u32 t82 = (u32)(t81 - v163);
                            u32 t83 = (u32)(t82 + 0x1u);
                            u32 t84 = (u32)(t83 == 0 ? 0 : ((s32)t80 == (u32)1 << 31 && (s32)t83 == -1) ? (s32)t80 : (s32)t80 / (s32)t83);
                            u32 t85 = (u32)(t80 - t84 * t83);
                            u32 t86 = (u32)(t85 + v163);
                            u32 t87 = (u32)(t86 * v159);
                            f32 t88 = (f32)(s32)t87;
                            f32 t89 = t88 / 100.0f;
                            f32 t90 = t89 + 0.5f;
                            u32 t91 = (u32)(t90 != t90 ? 0 : t90 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t90 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t90);
                            m622 = t91;
                        } else {
                            u32 v165 = At<u32>((void*)v160, 0xC);
                            u32 v166 = At<u32>((void*)v160, 0x10);
                            u32 t92 = (u32)(((s32)v166 > (s32)v165) ? v166 : v165);
                            u32 t93 = (u32)(t92 - v165);
                            u32 t94 = (u32)(t93 + 0x1u);
                            u32 t95 = (u32)(t94 == 0 ? 0 : ((s32)t80 == (u32)1 << 31 && (s32)t94 == -1) ? (s32)t80 : (s32)t80 / (s32)t94);
                            u32 t96 = (u32)(t80 - t95 * t94);
                            u32 t97 = (u32)(t96 + v165);
                            m622 = t97;
                        }
                        u64 v167 = At<u64>(loc8, 0x58);
                        At<u32>((void*)v167, 0x0) = t79;
                        u64 m952;
                        u64 m956;
                        if ((s32)m622 >= (s32)v159) {
                            u32 v168 = At<u32>(loc68, 0x128);
                            u64 v169 = At<u64>(loc8, 0x48);
                            u64 m668;
                            u64 m672;
                            if (v168 == 0) {
                                m668 = m607;
                                m672 = v169;
                            } else {
                                u64 v170 = At<u64>(loc8, 0x40);
                                u64 v171 = At<u64>(loc68, 0x348);
                                u64 m656;
                                u64 m659;
                                u64 l46 = m607;
                                u64 l47 = v157;
                                u64 l48 = v171;
                                for (;;) {
                                    u32 v172 = At<u32>((void*)l47, 0x18);
                                    u32 v173 = At<u32>((void*)l48, 0x4);
                                    u32 v174 = At<u32>((void*)l48, 0x8);
                                    At<u32>(loc68, 0x58) = v172;
                                    At<u32>(loc68, 0x5C) = v174;
                                    u64 v175 = At<u64>(loc8, 0x40);
                                    u32 v176 = At<u32>((void*)v175, 0x8);
                                    u32 v177 = (u32)At<u8>((void*)v175, 0x3C);
                                    At<u32>(loc68, 0x60) = v176;
                                    At<u8>(loc68, 0x94) = (u8)v177;
                                    if (!(v177 == 0)) {
                                        Fn_memcpy((u64)(u64)(loc68 + 0x64), (u64)((u64)v170 + 0xC), 0x30);
                                    }
                                    At<u32>(loc68, 0x98) = v173;
                                    At<u32>(loc68, 0x9C) = 0x0;
                                    u64 v178 = At<u64>((void*)l48, 0x10);
                                    At<u64>(loc68, 0xA0) = v178;
                                    u64 v179 = At<u64>((void*)l48, 0x18);
                                    At<u64>(loc68, 0xA8) = v179;
                                    __atomic_add_fetch((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v180 = At<u64>(loc8, 0x58);
                                    u64 v181 = At<u64>((void*)v180, 0x3FF0);
                                    u64 v182 = At<u64>((void*)v180, 0x3FF8);
                                    u64 v183 = At<u64>((void*)v180, 0x4000);
                                    u64 t102 = (u64)(v181 + (u64)((s64)v183 >> 1));
                                    u64 m637;
                                    if ((((u32)v183 >> 0) & 1) == 0) {
                                        m637 = v182;
                                    } else {
                                        u64 v184 = At<u64>((void*)t102, 0x0);
                                        u64 t103 = (u64)((u8*)v184) + v182;
                                        u64 v185 = At<u64>((void*)t103, 0x0);
                                        m637 = v185;
                                    }
                                    u64 r19 = ((u64 (*)(u64, void*))m637)(t102, (loc68 + 0x58));
                                    u64 v186 = At<u64>(loc68, 0xA8);
                                    u32 m640;
                                    u32 t105 = __atomic_sub_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m640 = t105;
                                    u64 v187 = At<u64>(loc8, 0x48);
                                    u64 v188 = At<u64>(loc8, 0x50);
                                    u64 m645;
                                    u64 m649;
                                    u64 m648;
                                    if ((s32)m640 <= (s32)0x0u) {
                                        u64 v189 = At<u64>(loc68, 0xA8);
                                        u64 v190 = At<u64>((void*)v189, 0x0);
                                        u64 v191 = At<u64>((void*)v190, 0x8);
                                        u64 r20 = ((u64 (*)(u64))v191)(v189);
                                        u64 v192 = At<u64>(loc8, 0x48);
                                        u64 v193 = At<u64>(loc8, 0x50);
                                        m645 = r20;
                                        m649 = v193;
                                        m648 = v192;
                                    } else {
                                        m645 = r19;
                                        m649 = v188;
                                        m648 = v187;
                                    }
                                    u64 v194 = (u64)(s32)At<u32>(loc68, 0x128);
                                    u64 v195 = At<u64>(loc68, 0x348);
                                    u64 t108 = (u64)(v195 + (v194 << 5));
                                    if ((u64)((u64)l48 + 0x20) != t108) {
                                        u64 nl46 = m645;
                                        u64 nl47 = m649;
                                        u64 nl48 = (u64)((u64)l48 + 0x20);
                                        l46 = nl46;
                                        l47 = nl47;
                                        l48 = nl48;
                                        continue;
                                    } else {
                                        m656 = m645;
                                        m659 = m648;
                                        break;
                                    }
                                }
                                m668 = m656;
                                m672 = m659;
                            }
                            m952 = m668;
                            m956 = m672;
                        } else {
                            u64 v196 = At<u64>(loc68, 0x120);
                            u64 v197 = (u64)(s32)At<u32>(loc68, 0xC0);
                            At<u32>(loc68, 0x58) = 0x0;
                            At<u8>(loc68, 0x5C) = 0x0;
                            At<u32>(loc68, 0x60) = 0x0;
                            u64 t109 = (u64)(v196 + (v197 << 2));
                            At<u64>(loc68, 0xA8) = 0x0;
                            At<u64>(loc68, 0xB0) = 0x0;
                            At<void*>(loc68, 0xB8) = (loc68 + 0x64);
                            u64 r21 = Fn_Init4A5878((loc68 + 0x58), (u64)(u64)(loc68 + 0x64), v196, t109);
                            u64 v198 = At<u64>(loc8, 0x50);
                            u64 m895;
                            if ((s32)m622 < (s32)0x1u) {
                                m895 = r21;
                            } else {
                                u64 v199 = At<u64>(loc8, 0x40);
                                At<void*>(loc8, 0x30) = (loc68 + 0xC);
                                At<void*>(loc8, 0x38) = (u8*)v199 + 0xC;
                                u64 m874;
                                u64 l49 = 0x0;
                                u64 l50 = 0x0;
                                u64 l51 = v198;
                                u64 l52 = 0x0;
                                u64 l53 = 0x41C64E6D;
                                for (;;) {
                                    u64 v200 = At<u64>((void*)l51, 0x30);
                                    u32 v201 = (u32)At<u8>((void*)v200, 0x1E);
                                    u32 m761;
                                    u64 m760;
                                    u64 m758;
                                    u64 m755;
                                    u64 m759;
                                    u64 m763;
                                    if (v201 != 0) {
                                        u64 m729;
                                        u32 m727;
                                        u64 l54 = l50;
                                        u64 l55 = l51;
                                        u64 l56 = l53;
                                        for (;;) {
                                        cont19:;
                                            u32 v202 = At<u32>(loc68, 0xC0);
                                            u32 m682;
                                            if ((s32)v202 < (s32)0x2u) {
                                                m682 = 0x0;
                                            } else {
                                                u64 v203 = At<u64>(loc8, 0x58);
                                                u32 v204 = At<u32>((void*)v203, 0x0);
                                                u32 t110 = (u32)(0x3039u + v204 * (u32)l56);
                                                At<u32>((void*)v203, 0x0) = t110;
                                                u32 t111 = (u32)(t110 >> 16);
                                                u32 t112 = (u32)(v202 == 0 ? 0 : t111 / v202);
                                                u32 t113 = (u32)(t111 - t112 * v202);
                                                m682 = t113;
                                            }
                                            u64 v205 = At<u64>(loc68, 0x120);
                                            u64 t114 = (u64)&((f32*)(v205))[(u64)(u32)m682];
                                            u64 v206 = At<u64>((void*)l55, 0x98);
                                            u64 v207 = (u64)(s32)At<u32>((void*)l55, 0x38);
                                            u32 v208 = At<u32>((void*)t114, 0x0);
                                            At<u32>(loc68, 0x0) = v208;
                                            u64 m684;
                                            u64 m685;
                                            if ((u32)v207 == 0) {
                                                m684 = v206;
                                                m685 = l54;
                                                goto tail18;
                                            } else {
                                                u64 t115 = (u64)(v207 << 2);
                                                u64 l57 = v206;
                                                u64 l58 = t115;
                                                for (;;) {
                                                    u32 v209 = At<u32>((void*)l57, 0x0);
                                                    if (v209 == v208) {
                                                        m684 = l57;
                                                        m685 = l58;
                                                        goto tail18;
                                                    } else {
                                                        u64 t116 = (u64)(l58 - 0x4ull);
                                                        if (l58 != 0x4ull) {
                                                            u64 nl57 = (u64)((u64)l57 + 0x4);
                                                            u64 nl58 = t116;
                                                            l57 = nl57;
                                                            l58 = nl58;
                                                            continue;
                                                        } else {
                                                            u64 v210 = At<u64>((void*)l55, 0x30);
                                                            u32 v211 = At<u32>((void*)l55, 0xA0);
                                                            u32 v212 = (u32)At<u8>((void*)v210, 0x20);
                                                            if ((v212 != 0x0u) ? v208 != v211 : 1) {
                                                                m729 = v207;
                                                                m727 = m682;
                                                                goto brk19;
                                                            } else {
                                                                l54 = t116;
                                                                goto cont19;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            tail18:;
                                            {
                                                u64 t117 = (u64)&((f32*)(v206))[v207];
                                                if (m684 == t117) {
                                                    u64 v213 = At<u64>((void*)l55, 0x30);
                                                    u32 v214 = At<u32>((void*)l55, 0xA0);
                                                    u32 v215 = (u32)At<u8>((void*)v213, 0x20);
                                                    if ((v215 != 0x0u) ? v208 != v214 : 1) {
                                                        m729 = v207;
                                                        m727 = m682;
                                                        break;
                                                    } else {
                                                        l54 = m685;
                                                        continue;
                                                    }
                                                } else {
                                                    u64 t118 = (u64)(t114 - v205);
                                                    u32 v216 = At<u32>(loc68, 0xC0);
                                                    u64 t119 = (u64)(t118 + 0x4ull);
                                                    u64 t120 = (u64)((s64)t119 >> 2);
                                                    u32 t121 = (u32)(m682 - (u32)t120);
                                                    u32 t122 = (u32)(v216 + t121);
                                                    u32 v217 = (u32)At<u8>(loc68, 0xC4);
                                                    At<u32>(loc68, 0xC0) = t122;
                                                    u32 m719;
                                                    u64 m716;
                                                    u64 m718;
                                                    if (v217 != 0) {
                                                        u64 v218 = At<u64>(loc68, 0x118);
                                                        u64 m703;
                                                        u32 m702;
                                                        u64 m699;
                                                        u64 m701;
                                                        if (t120 != (u64)m682) {
                                                            u64 v219 = (u64)(s32)At<u32>(loc68, 0x110);
                                                            u64 m693;
                                                            u64 m695;
                                                            u32 m694;
                                                            if (t120 == v219) {
                                                                m693 = (u64)m682;
                                                                m695 = v218;
                                                                m694 = t122;
                                                            } else {
                                                                u64 t123 = (u64)(t120 << 2);
                                                                u64 m687;
                                                                u64 l59 = (u64)m682;
                                                                u64 l60 = t123;
                                                                for (;;) {
                                                                    u64 t124 = (u64)((u8*)v218) + l60;
                                                                    u32 v220 = At<u32>((void*)t124, 0x0);
                                                                    u64 t125 = (u64)(v218 + (u64)((u64)l60 + 0x4));
                                                                    u64 t126 = (u64)((u8*)v218) + (l59 << 2);
                                                                    At<u32>((void*)t126, 0x0) = v220;
                                                                    u64 v221 = At<u64>(loc68, 0x118);
                                                                    u64 v222 = (u64)(s32)At<u32>(loc68, 0x110);
                                                                    u64 t127 = (u64)(v221 + (v222 << 2));
                                                                    if (t125 != t127) {
                                                                        u64 nl59 = (u64)((u64)l59 + 0x1);
                                                                        u64 nl60 = (u64)((u64)l60 + 0x4);
                                                                        l59 = nl59;
                                                                        l60 = nl60;
                                                                        continue;
                                                                    } else {
                                                                        m687 = v221;
                                                                        break;
                                                                    }
                                                                }
                                                                u32 v223 = At<u32>(loc68, 0xC0);
                                                                m693 = (u64)((u64)l59 + 0x1);
                                                                m695 = m687;
                                                                m694 = v223;
                                                            }
                                                            u64 v224 = At<u64>(loc8, 0x50);
                                                            At<u32>(loc68, 0x110) = (u32)m693;
                                                            m703 = m695;
                                                            m702 = m694;
                                                            m699 = v224;
                                                            m701 = 0x41C64E6D;
                                                        } else {
                                                            m703 = v218;
                                                            m702 = t122;
                                                            m699 = l55;
                                                            m701 = l56;
                                                        }
                                                        At<u64>(loc68, 0x120) = m703;
                                                        m719 = m702;
                                                        m716 = m699;
                                                        m718 = m701;
                                                    } else {
                                                        if (!(t120 == (u64)m682)) {
                                                            u64 v225 = (u64)(s32)At<u32>(loc68, 0xC8);
                                                            u64 m707;
                                                            if (t120 == v225) {
                                                                m707 = (u64)m682;
                                                            } else {
                                                                u64 t128 = (u64)(v225 << 2);
                                                                u64 t129 = (u64)(t120 << 2);
                                                                u64 l61 = t129;
                                                                u64 l62 = (u64)m682;
                                                                for (;;) {
                                                                    u64 t130 = (u64)((loc68 + 0xCC)) + l61;
                                                                    u32 v226 = At<u32>((void*)t130, 0x0);
                                                                    u64 t131 = (u64)((loc68 + 0xCC)) + (l62 << 2);
                                                                    At<u32>((void*)t131, 0x0) = v226;
                                                                    if (t128 != (u64)((u64)l61 + 0x4)) {
                                                                        u64 nl61 = (u64)((u64)l61 + 0x4);
                                                                        u64 nl62 = (u64)((u64)l62 + 0x1);
                                                                        l61 = nl61;
                                                                        l62 = nl62;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                m707 = (u64)((u64)l62 + 0x1);
                                                            }
                                                            At<u32>(loc68, 0xC8) = (u32)m707;
                                                        }
                                                        m719 = t122;
                                                        m716 = l55;
                                                        m718 = l56;
                                                    }
                                                    if (m719 != 0) {
                                                        u64 nl54 = m685;
                                                        u64 nl55 = m716;
                                                        u64 nl56 = m718;
                                                        l54 = nl54;
                                                        l55 = nl55;
                                                        l56 = nl56;
                                                        continue;
                                                    } else {
                                                        u64 v227 = At<u64>(loc68, 0xB8);
                                                        At<u32>(loc68, 0xC0) = 0x0;
                                                        u64 v228 = (u64)(s32)At<u32>(loc68, 0x58);
                                                        At<u32>(loc68, 0xC8) = 0x0;
                                                        At<u32>(loc68, 0x110) = 0x0;
                                                        u64 v229 = At<u64>(loc68, 0x120);
                                                        u64 t132 = (u64)(v227 + (v228 << 2));
                                                        Fn_Init4A5878((loc68 + 0xC0), v229, v227, t132);
                                                        u64 v230 = At<u64>(loc8, 0x50);
                                                        At<u32>((void*)v230, 0x38) = 0x0;
                                                        At<u32>((void*)v230, 0x40) = 0x0;
                                                        At<u32>((void*)v230, 0x88) = 0x0;
                                                        u64 nl55 = v230;
                                                        u64 nl56 = m718;
                                                        l55 = nl55;
                                                        l56 = nl56;
                                                        continue;
                                                    }
                                                }
                                            }
                                        }
                                        brk19:;
                                        u32 v231 = (u32)At<u8>((void*)l55, 0x3C);
                                        u32 v232 = At<u32>((void*)l55, 0x8C);
                                        u32 t133 = (u32)((v231 == 0x0u) ? 0x10u : v232);
                                        u64 m744;
                                        if ((u64)((u64)m729 + 0x1) > (u64)(s32)t133) {
                                            u32 t134 = (u32)(t133 << 1);
                                            u32 t135 = (u32)((t134 > 0x1u) ? t134 : 0x0u + 1);
                                            u64 t136 = (u64)(s32)t135;
                                            u64 l63 = t136;
                                            for (;;) {
                                                u64 t137 = (u64)(l63 << 1);
                                                if (l63 < (u64)((u64)m729 + 0x1)) {
                                                    l63 = t137;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            Fn_Init4A56C4((u8*)l51 + 0x38, l63);
                                            m744 = 0x41C64E6D;
                                        } else {
                                            m744 = l56;
                                        }
                                        u64 r24 = Fn_Init4A5544((u8*)l51 + 0x38, (u64)(u64)(loc68 + 0x0));
                                        u64 v233 = At<u64>(loc8, 0x50);
                                        m761 = m727;
                                        m760 = v233;
                                        m758 = 0x0;
                                        m755 = r24;
                                        m759 = 0x0;
                                        m763 = m744;
                                    } else {
                                        u64 v234 = At<u64>(loc8, 0x58);
                                        u32 v235 = At<u32>((void*)v234, 0x0);
                                        u32 m748;
                                        u64 l64 = (u64)v235;
                                        for (;;) {
                                            u64 v236 = At<u64>(loc8, 0x58);
                                            u32 t138 = (u32)(0x3039u + (u32)l64 * (u32)l53);
                                            At<u32>((void*)v236, 0x0) = t138;
                                            u32 t139 = (u32)(t138 >> 16);
                                            u32 t140 = (u32)(v159 == 0 ? 0 : ((s32)t139 == (u32)1 << 31 && (s32)v159 == -1) ? (s32)t139 : (s32)t139 / (s32)v159);
                                            u32 t141 = (u32)(t139 - t140 * v159);
                                            u64 v237 = At<u64>((void*)l51, 0x30);
                                            u32 v238 = (u32)At<u8>((void*)v237, 0x20);
                                            if (v238 == 0) {
                                                m748 = t141;
                                                break;
                                            } else {
                                                u64 v239 = At<u64>(loc68, 0x120);
                                                u32 v240 = At<u32>((void*)l51, 0xA0);
                                                u64 t142 = (u64)((u8*)v239) + ((u64)t141 << 2);
                                                u32 v241 = At<u32>((void*)t142, 0x0);
                                                if (v241 == v240) {
                                                    l64 = (u64)t138;
                                                    continue;
                                                } else {
                                                    m748 = t141;
                                                    break;
                                                }
                                            }
                                        }
                                        m761 = m748;
                                        m760 = l51;
                                        m758 = l49;
                                        m755 = 0x0;
                                        m759 = l50;
                                        m763 = l53;
                                    }
                                    u64 v242 = At<u64>(loc68, 0x120);
                                    u32 v243 = At<u32>(loc68, 0x128);
                                    u64 t143 = (u64)((u8*)v242) + ((u64)m761 << 2);
                                    u32 v244 = At<u32>((void*)t143, 0x0);
                                    At<u32>((void*)m760, 0xA0) = v244;
                                    u64 m868;
                                    u64 m859;
                                    u64 m860;
                                    u64 m864;
                                    u64 m867;
                                    u64 m854;
                                    if ((s32)v243 < (s32)0x1u) {
                                        m868 = v242;
                                        m859 = m758;
                                        m860 = m759;
                                        m864 = m760;
                                        m867 = m763;
                                        m854 = m755;
                                    } else {
                                        u64 v245 = At<u64>(loc68, 0x348);
                                        u64 m848;
                                        u64 m839;
                                        u64 m840;
                                        u64 m844;
                                        u64 m847;
                                        u64 m834;
                                        u64 l65 = v245;
                                        u64 l66 = (u64)v243;
                                        u64 l67 = m758;
                                        for (;;) {
                                            u64 t144 = (u64)(l66 >> 1);
                                            u64 t145 = (u64)(l65 + (t144 << 5));
                                            u32 v246 = At<u32>((void*)t145, 0x0);
                                            u64 m829;
                                            u64 m827;
                                            if (v246 < v244) {
                                                u64 t146 = (u64)(t145 + 0x20ull);
                                                u64 t147 = (u64)(~t144);
                                                u64 t148 = (u64)(l66 + t147);
                                                m829 = t148;
                                                m827 = t146;
                                                goto tail20;
                                            } else {
                                                if (v246 <= v244) {
                                                    u64 m777;
                                                    u64 m772;
                                                    u64 m773;
                                                    if (l66 >= 0x2ull) {
                                                        u64 t149 = (u64)((l66 >> 1) & 0x7FFFFFFFFFFFFFF);
                                                        u64 m771;
                                                        u64 m766;
                                                        u64 m767;
                                                        u64 l68 = t149;
                                                        u64 l69 = (u64)v246;
                                                        u64 l70 = l65;
                                                        for (;;) {
                                                            u64 t150 = (u64)(l68 >> 1);
                                                            u64 t151 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l68 >> 1));
                                                            u64 t152 = (u64)(l68 + t151);
                                                            u64 t153 = (u64)(l70 + (t150 << 5));
                                                            u32 v247 = At<u32>((void*)t153, 0x0);
                                                            u64 t154 = (u64)((v247 < v244) ? t152 : t150);
                                                            u64 t155 = (u64)((v247 < v244) ? (u64)((u64)t153 + 0x20) : l70);
                                                            if ((s64)t154 <= (s64)0x0ull) {
                                                                m771 = t155;
                                                                m766 = t154;
                                                                m767 = t150;
                                                                break;
                                                            } else {
                                                                u64 nl68 = t154;
                                                                u64 nl69 = t150;
                                                                u64 nl70 = t155;
                                                                l68 = nl68;
                                                                l69 = nl69;
                                                                l70 = nl70;
                                                                continue;
                                                            }
                                                        }
                                                        m777 = m771;
                                                        m772 = m766;
                                                        m773 = m767;
                                                    } else {
                                                        m777 = l65;
                                                        m772 = t144;
                                                        m773 = (u64)v246;
                                                    }
                                                    u64 t156 = (u64)(l65 + (l66 << 5));
                                                    u64 t157 = (u64)(t145 + 0x20ull);
                                                    u64 t158 = (u64)(t156 - t157);
                                                    u64 m789;
                                                    u64 m787;
                                                    u64 m788;
                                                    if ((s64)t158 < (s64)0x1ull) {
                                                        m789 = t157;
                                                        m787 = m772;
                                                        m788 = m773;
                                                    } else {
                                                        u64 t159 = (u64)(t158 >> 5);
                                                        u64 m783;
                                                        u32 m781;
                                                        u64 m782;
                                                        u64 l71 = t159;
                                                        u64 l72 = l66;
                                                        u64 l73 = t157;
                                                        for (;;) {
                                                            u64 t160 = (u64)(l71 >> 1);
                                                            u64 t161 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l71 >> 1));
                                                            u64 t162 = (u64)(l71 + t161);
                                                            u64 t163 = (u64)(l73 + (t160 << 5));
                                                            u32 v248 = At<u32>((void*)t163, 0x0);
                                                            u64 t164 = (u64)((v248 > v244) ? t160 : t162);
                                                            u64 t165 = (u64)((v248 > v244) ? l73 : (u64)((u64)t163 + 0x20));
                                                            if ((s64)t164 > (s64)0x0ull) {
                                                                u64 nl71 = t164;
                                                                u64 nl72 = t160;
                                                                u64 nl73 = t165;
                                                                l71 = nl71;
                                                                l72 = nl72;
                                                                l73 = nl73;
                                                                continue;
                                                            } else {
                                                                m783 = t165;
                                                                m781 = v248;
                                                                m782 = t161;
                                                                break;
                                                            }
                                                        }
                                                        m789 = m783;
                                                        m787 = (u64)m781;
                                                        m788 = m782;
                                                    }
                                                    if (m777 == m789) {
                                                        m848 = v242;
                                                        m839 = m787;
                                                        m840 = m788;
                                                        m844 = m760;
                                                        m847 = m763;
                                                        m834 = m755;
                                                        break;
                                                    } else {
                                                        u64 m824;
                                                        u64 m821;
                                                        u64 l74 = m755;
                                                        u64 l75 = m760;
                                                        u64 l76 = m777;
                                                        for (;;) {
                                                            u32 v249 = At<u32>((void*)l75, 0x18);
                                                            u32 v250 = At<u32>((void*)l76, 0x4);
                                                            u32 v251 = At<u32>((void*)l76, 0x8);
                                                            At<u32>(loc68, 0x0) = v249;
                                                            At<u32>(loc68, 0x4) = v251;
                                                            u64 v252 = At<u64>(loc8, 0x40);
                                                            u32 v253 = At<u32>((void*)v252, 0x8);
                                                            u32 v254 = (u32)At<u8>((void*)v252, 0x3C);
                                                            At<u32>(loc68, 0x8) = v253;
                                                            At<u8>(loc68, 0x3C) = (u8)v254;
                                                            if (!(v254 == 0)) {
                                                                u64 v255 = At<u64>(loc8, 0x30);
                                                                u64 v256 = At<u64>(loc8, 0x38);
                                                                Fn_memcpy(v255, v256, 0x30);
                                                            }
                                                            At<u32>(loc68, 0x40) = v250;
                                                            At<u32>(loc68, 0x44) = 0x0;
                                                            u64 v257 = At<u64>((void*)l76, 0x10);
                                                            At<u64>(loc68, 0x48) = v257;
                                                            u64 v258 = At<u64>((void*)l76, 0x18);
                                                            At<u64>(loc68, 0x50) = v258;
                                                            __atomic_add_fetch((u32*)((u8*)v258 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            u64 v259 = At<u64>(loc8, 0x58);
                                                            u64 v260 = At<u64>((void*)v259, 0x3FF0);
                                                            u64 v261 = At<u64>((void*)v259, 0x3FF8);
                                                            u64 v262 = At<u64>((void*)v259, 0x4000);
                                                            u64 t170 = (u64)(v260 + (u64)((s64)v262 >> 1));
                                                            u64 m803;
                                                            if ((((u32)v262 >> 0) & 1) == 0) {
                                                                m803 = v261;
                                                            } else {
                                                                u64 v263 = At<u64>((void*)t170, 0x0);
                                                                u64 t171 = (u64)((u8*)v263) + v261;
                                                                u64 v264 = At<u64>((void*)t171, 0x0);
                                                                m803 = v264;
                                                            }
                                                            u64 r26 = ((u64 (*)(u64, void*))m803)(t170, (loc68 + 0x0));
                                                            u64 v265 = At<u64>(loc68, 0x50);
                                                            u32 m806;
                                                            u32 t173 = __atomic_sub_fetch((u32*)((u8*)v265 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m806 = t173;
                                                            u64 v266 = At<u64>(loc8, 0x50);
                                                            u64 m811;
                                                            u64 m814;
                                                            if ((s32)m806 <= (s32)0x0u) {
                                                                u64 v267 = At<u64>(loc68, 0x50);
                                                                u64 v268 = At<u64>((void*)v267, 0x0);
                                                                u64 v269 = At<u64>((void*)v268, 0x8);
                                                                u64 r27 = ((u64 (*)(u64))v269)(v267);
                                                                u64 v270 = At<u64>(loc8, 0x50);
                                                                m811 = r27;
                                                                m814 = v270;
                                                            } else {
                                                                m811 = r26;
                                                                m814 = v266;
                                                            }
                                                            if ((u64)((u64)l76 + 0x20) != m789) {
                                                                u64 nl74 = m811;
                                                                u64 nl75 = m814;
                                                                u64 nl76 = (u64)((u64)l76 + 0x20);
                                                                l74 = nl74;
                                                                l75 = nl75;
                                                                l76 = nl76;
                                                                continue;
                                                            } else {
                                                                m824 = m814;
                                                                m821 = m811;
                                                                break;
                                                            }
                                                        }
                                                        u64 v271 = At<u64>(loc68, 0x120);
                                                        m848 = v271;
                                                        m839 = 0x0;
                                                        m840 = 0x0;
                                                        m844 = m824;
                                                        m847 = 0x41C64E6D;
                                                        m834 = m821;
                                                        break;
                                                    }
                                                } else {
                                                    m829 = t144;
                                                    m827 = l65;
                                                    goto tail20;
                                                }
                                            }
                                            tail20:;
                                            {
                                                if ((s64)m829 > (s64)0x0ull) {
                                                    u64 nl65 = m827;
                                                    u64 nl66 = m829;
                                                    u64 nl67 = m829;
                                                    l65 = nl65;
                                                    l66 = nl66;
                                                    l67 = nl67;
                                                    continue;
                                                } else {
                                                    m848 = v242;
                                                    m839 = m829;
                                                    m840 = (u64)v246;
                                                    m844 = m760;
                                                    m847 = m763;
                                                    m834 = m755;
                                                    break;
                                                }
                                            }
                                        }
                                        m868 = m848;
                                        m859 = m839;
                                        m860 = m840;
                                        m864 = m844;
                                        m867 = m847;
                                        m854 = m834;
                                    }
                                    u64 v272 = At<u64>(loc68, 0xB8);
                                    u64 t176 = (u64)((u8*)v272) + (l52 << 2);
                                    u32 v273 = At<u32>((void*)t176, 0x0);
                                    u64 t177 = (u64)((u8*)m868) + ((u64)m761 << 2);
                                    At<u32>((void*)t177, 0x0) = v273;
                                    if ((u64)((u64)l52 + 0x1) != (u64)m622) {
                                        u64 nl49 = m859;
                                        u64 nl50 = m860;
                                        u64 nl51 = m864;
                                        u64 nl52 = (u64)((u64)l52 + 0x1);
                                        u64 nl53 = m867;
                                        l49 = nl49;
                                        l50 = nl50;
                                        l51 = nl51;
                                        l52 = nl52;
                                        l53 = nl53;
                                        continue;
                                    } else {
                                        m874 = m854;
                                        break;
                                    }
                                }
                                m895 = m874;
                            }
                            u64 v274 = At<u64>(loc68, 0xB0);
                            u64 v275 = At<u64>(loc8, 0x48);
                            u64 m935;
                            u64 m939;
                            if (v274 != 0) {
                                u64 v276 = At<u64>(G_710182C348, 0x10);
                                u64 v277 = At<u64>(G_710182C348, 0);
                                u64 t178 = (u64)(v274 - v277);
                                u64 t179 = (u64)(t178 >> 17);
                                u64 t180 = (u64)(t179 & 0x7FFFFFFFFFF8ull);
                                u64 t181 = (u64)((u8*)v276) + t180;
                                u64 v278 = At<u64>((void*)t181, 0x0);
                                u64 v279 = At<u64>(G_710182C348, 0x20);
                                u64 t182 = (u64)((v278 == 0x0ull) ? v279 : v278);
                                u64 m918;
                                u64 m922;
                                if (t182 == 0) {
                                    m918 = t182;
                                    m922 = v275;
                                } else {
                                    u64 v280 = At<u64>((void*)t182, 0x0);
                                    u64 v281 = At<u64>((void*)v280, 0x30);
                                    u64 r28 = ((u64 (*)(u64, u64))v281)(t182, v274);
                                    u64 v282 = At<u64>(loc8, 0x48);
                                    m918 = r28;
                                    m922 = v282;
                                }
                                m935 = m918;
                                m939 = m922;
                            } else {
                                m935 = m895;
                                m939 = v275;
                            }
                            m952 = m935;
                            m956 = m939;
                        }
                        u64 v283 = At<u64>(loc68, 0x118);
                        u64 m993;
                        u64 m997;
                        if (v283 != 0) {
                            u64 v284 = At<u64>(G_710182C348, 0x10);
                            u64 v285 = At<u64>(G_710182C348, 0);
                            u64 t183 = (u64)(v283 - v285);
                            u64 t184 = (u64)(t183 >> 17);
                            u64 t185 = (u64)(t184 & 0x7FFFFFFFFFF8ull);
                            u64 t186 = (u64)((u8*)v284) + t185;
                            u64 v286 = At<u64>((void*)t186, 0x0);
                            u64 v287 = At<u64>(G_710182C348, 0x20);
                            u64 t187 = (u64)((v286 == 0x0ull) ? v287 : v286);
                            u64 m976;
                            u64 m980;
                            if (t187 == 0) {
                                m976 = t187;
                                m980 = m956;
                            } else {
                                u64 v288 = At<u64>((void*)t187, 0x0);
                                u64 v289 = At<u64>((void*)v288, 0x30);
                                u64 r29 = ((u64 (*)(u64, u64))v289)(t187, v283);
                                u64 v290 = At<u64>(loc8, 0x48);
                                m976 = r29;
                                m980 = v290;
                            }
                            m993 = m976;
                            m997 = m980;
                        } else {
                            m993 = m952;
                            m997 = m956;
                        }
                        u64 v291 = At<u64>(loc68, 0x340);
                        u64 v292 = (u64)(s32)At<u32>(loc68, 0x338);
                        u64 m1043;
                        u64 m1032;
                        u64 m1036;
                        if ((u32)v292 != 0) {
                            u64 t188 = (u64)(v291 + (v292 << 5));
                            u64 m1022;
                            u64 m1025;
                            u64 l77 = m993;
                            u64 l78 = m997;
                            u64 l79 = v291;
                            for (;;) {
                                u64 v293 = At<u64>((void*)l79, 0x18);
                                u32 m1007;
                                u32 t190 = __atomic_sub_fetch((u32*)((u8*)v293 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1007 = t190;
                                u64 m1012;
                                u64 m1015;
                                if ((s32)m1007 <= (s32)0x0u) {
                                    u64 v294 = At<u64>((void*)l79, 0x18);
                                    u64 v295 = At<u64>((void*)v294, 0x0);
                                    u64 v296 = At<u64>((void*)v295, 0x8);
                                    u64 r30 = ((u64 (*)(u64, u64))v296)(v294, 0x0);
                                    u64 v297 = At<u64>(loc8, 0x48);
                                    m1012 = r30;
                                    m1015 = v297;
                                } else {
                                    m1012 = l77;
                                    m1015 = l78;
                                }
                                if ((u64)((u64)l79 + 0x20) != t188) {
                                    u64 nl77 = m1012;
                                    u64 nl78 = m1015;
                                    u64 nl79 = (u64)((u64)l79 + 0x20);
                                    l77 = nl77;
                                    l78 = nl78;
                                    l79 = nl79;
                                    continue;
                                } else {
                                    m1022 = m1012;
                                    m1025 = m1015;
                                    break;
                                }
                            }
                            u64 v298 = At<u64>(loc68, 0x340);
                            m1043 = v298;
                            m1032 = m1022;
                            m1036 = m1025;
                        } else {
                            m1043 = v291;
                            m1032 = m993;
                            m1036 = m997;
                        }
                        u64 m1068;
                        u64 m1072;
                        if (m1043 != 0) {
                            u64 v299 = At<u64>(G_710182C348, 0x10);
                            u64 v300 = At<u64>(G_710182C348, 0);
                            u64 t193 = (u64)(m1043 - v300);
                            u64 t194 = (u64)(t193 >> 17);
                            u64 t195 = (u64)(t194 & 0x7FFFFFFFFFF8ull);
                            u64 t196 = (u64)((u8*)v299) + t195;
                            u64 v301 = At<u64>((void*)t196, 0x0);
                            u64 v302 = At<u64>(G_710182C348, 0x20);
                            u64 t197 = (u64)((v301 == 0x0ull) ? v302 : v301);
                            u64 m1051;
                            u64 m1055;
                            if (t197 == 0) {
                                m1051 = t197;
                                m1055 = m1036;
                            } else {
                                u64 v303 = At<u64>((void*)t197, 0x0);
                                u64 v304 = At<u64>((void*)v303, 0x30);
                                u64 r31 = ((u64 (*)(u64, u64))v304)(t197, m1043);
                                u64 v305 = At<u64>(loc8, 0x48);
                                m1051 = r31;
                                m1055 = v305;
                            }
                            m1068 = m1051;
                            m1072 = m1055;
                        } else {
                            m1068 = m1032;
                            m1072 = m1036;
                        }
                        u32 v306 = At<u32>(loc68, 0x130);
                        u64 m1109;
                        if ((s32)v306 < (s32)0x1u) {
                            m1109 = m1068;
                        } else {
                            u64 m1098;
                            u64 l80 = m1068;
                            u64 l81 = m1072;
                            u64 l82 = 0x0;
                            for (;;) {
                                u64 t198 = (u64)(l81 + (l82 << 5));
                                u64 v307 = At<u64>((void*)t198, 0x18);
                                u32 m1081;
                                u32 t200 = __atomic_sub_fetch((u32*)((u8*)v307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1081 = t200;
                                u64 m1087;
                                u64 m1091;
                                if ((s32)m1081 <= (s32)0x0u) {
                                    u64 v308 = At<u64>((void*)t198, 0x18);
                                    u64 v309 = At<u64>((void*)v308, 0x0);
                                    u64 v310 = At<u64>((void*)v309, 0x8);
                                    u64 r32 = ((u64 (*)(u64, u64))v310)(v308, 0x0);
                                    u64 v311 = At<u64>(loc8, 0x48);
                                    m1087 = r32;
                                    m1091 = v311;
                                } else {
                                    m1087 = l80;
                                    m1091 = l81;
                                }
                                u64 v312 = (u64)(s32)At<u32>(loc68, 0x130);
                                if ((s64)(u64)((u64)l82 + 0x1) < (s64)v312) {
                                    u64 nl80 = m1087;
                                    u64 nl81 = m1091;
                                    u64 nl82 = (u64)((u64)l82 + 0x1);
                                    l80 = nl80;
                                    l81 = nl81;
                                    l82 = nl82;
                                    continue;
                                } else {
                                    m1098 = m1087;
                                    break;
                                }
                            }
                            m1109 = m1098;
                        }
                        m1220 = m1109;
                        goto tail22;
                    }
                    tail5:;
                    {
                        u32 v313 = At<u32>(loc68, 0x130);
                        u64 m1192;
                        if ((s32)v313 < (s32)0x1u) {
                            m1192 = m1131;
                        } else {
                            u64 m1177;
                            u64 l83 = m1131;
                            u64 l84 = m1135;
                            u64 l85 = 0x0;
                            for (;;) {
                                u64 t203 = (u64)(l84 + (l85 << 5));
                                u64 v314 = At<u64>((void*)t203, 0x18);
                                u32 m1160;
                                u32 t205 = __atomic_sub_fetch((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1160 = t205;
                                u64 m1166;
                                u64 m1170;
                                if ((s32)m1160 <= (s32)0x0u) {
                                    u64 v315 = At<u64>((void*)t203, 0x18);
                                    u64 v316 = At<u64>((void*)v315, 0x0);
                                    u64 v317 = At<u64>((void*)v316, 0x8);
                                    u64 r33 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v317)(v315, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
                                    u64 v318 = At<u64>(loc8, 0x48);
                                    m1166 = r33;
                                    m1170 = v318;
                                } else {
                                    m1166 = l83;
                                    m1170 = l84;
                                }
                                u64 v319 = (u64)(s32)At<u32>(loc68, 0x130);
                                if ((s64)(u64)((u64)l85 + 0x1) < (s64)v319) {
                                    u64 nl83 = m1166;
                                    u64 nl84 = m1170;
                                    u64 nl85 = (u64)((u64)l85 + 0x1);
                                    l83 = nl83;
                                    l84 = nl84;
                                    l85 = nl85;
                                    continue;
                                } else {
                                    m1177 = m1166;
                                    break;
                                }
                            }
                            m1192 = m1177;
                        }
                        m1220 = m1192;
                    }
                    tail22:;
                    m1257 = m1220;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        return m1257;
    }
}
