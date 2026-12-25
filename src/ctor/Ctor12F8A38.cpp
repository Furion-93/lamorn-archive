// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BE490[] __asm__("g_71017BE490");
Pair2 Fn_7100003D98(void*, void*) __asm__("Fn_7100003D98");
Pair2 Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn_710073AFE4(u64) __asm__("Fn_710073AFE4");
void Fn_710073B0B0(void*, void*, void*, void*, u32) __asm__("Fn_710073B0B0");
void Fn_710073B1A8(void*, void*) __asm__("Fn_710073B1A8");
Pair2 Fn_710073B2A0(u64, u64) __asm__("Fn_710073B2A0");
void Fn_7100864E90(u64, void*) __asm__("Fn_7100864E90");
u32 Fn_7100ADA960() __asm__("Fn_7100ADA960");
void Fn_71012613B4(void*) __asm__("Fn_71012613B4");
void Fn_71012F8FC8(void*, void*) __asm__("Fn_71012F8FC8");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FireTypedConnections886C5C(u64, void*, u64, u32) __asm__("_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_IdList8A05B0_Erase(void*, u64, void*) __asm__("_ZN12IdList8A05B05EraseEPjS0_");
void Fn_Record3DB598_C1ERKS_(void*, void*) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_Record68431C_C2EP12So(void*, u64) __asm__("_ZN12Record68431CC2EP12Source68431C");
Floats4f Fn_SmallVecU32_1261030_C1ERKS_(void*, u64) __asm__("_ZN19SmallVecU32_1261030C1ERKS_");

struct Obj12F8A38 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x248];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
    u8 mUnk27C;  // 0x27C
    u8 mPad27D[0x3];
    u32 mUnk280;  // 0x280
    u8 mPad284[0x44];
    u32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x4];
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0xC];
    u32 mUnk2F0;  // 0x2F0
    u8 mPad2F4[0xC];
    u32 mUnk300;  // 0x300
    u8 mUnk304;  // 0x304
    u8 mUnk305;  // 0x305
};

u64 Init12F8A38(Obj12F8A38* self, u8* a1, u64 a2, u8* a3);

// 0x71012F8A38
u64 Init12F8A38(Obj12F8A38* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x338];
    u64 v0 = self->mUnk08;
    self->mUnk2F0 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk2E0 = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1F0);
    u32 t0 = (u32)(v1 ^ 0x1u);
    self->mUnk304 = 0x0;
    self->mUnk305 = (u8)t0;
    Fn_71012613B4((u8*)self + 0x18);
    u32 v2 = self->mUnk300;
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
    u64 r2 = Fn_710073AFE4(r1);
    u64 v3 = self->mUnk18;
    u32 r3 = Fn_7100ADA960();
    u64 r4 = Fn_FireTypedConnections886C5C(r2, a1, v3, (u64)r3);
    u64 t1 = (u64)(a1) + 0x6F0268ull;
    u64 v4 = At<u64>((void*)t1, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x20);
    u64 m498;
    if (v5 == 0) {
        m498 = r4;
    } else {
        u32 v6 = self->mUnk300;
        u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v6);
        u64 r6 = Fn_710073AFE4(r5);
        u64 v7 = At<u64>((void*)r6, 0x20);
        Fn_Record68431C_C2EP12So((loc28 + 0x258), v7);
        Fn_Record68431C_C2EP12So((loc28 + 0x1E0), v5);
        At<void*>(loc28, 0xE0) = G_71017BE490;
        At<u64>(loc28, 0xE8) = r6;
        Fn_Record3DB598_C1ERKS_((loc28 + 0xF0), (loc28 + 0x258));
        Fn_Record3DB598_C1ERKS_((loc28 + 0x168), (loc28 + 0x1E0));
        Floats4f r11 = Fn_SmallVecU32_1261030_C1ERKS_((loc28 + 0x78), a2);
        u32 v8 = self->mUnk268;
        At<u32>(loc28, 0x74) = 0x0;
        if (!((s32)v8 < (s32)0x1u)) {
            At<void*>(loc0, 0x18) = (u8*)self + 0x2E0;
            At<void*>(loc0, 0x20) = (u8*)self + 0x2F0;
            f32 l0 = r11.f0;
            f32 l1 = r11.f1;
            f32 l2 = r11.f2;
            f32 l3 = r11.f3;
            u64 l4 = v3;
            u64 l5 = (u64)(u64)(loc28 + 0x58);
            u64 l6 = (u64)(u64)(loc28 + 0x14);
            u64 l7 = 0x0;
            for (;;) {
                u64 v9 = self->mUnk270;
                u64 t2 = (u64)((u64)((s64)(u64)(l7 << 32) >> 32) << 4);
                u64 t3 = (u64)((u8*)v9) + t2;
                u64 v10 = At<u64>((void*)t3, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x80);
                u32 r12 = ((u32 (*)(u64, void*, void*))v12)(v10, a1, (loc28 + 0xE0));
                if (((r12 >> 0) & 1) == 0) {
                    u32 v13 = At<u32>(loc28, 0x74);
                    u32 t4 = (u32)(v13 + 0x1u);
                    u32 v14 = self->mUnk268;
                    At<u32>(loc28, 0x74) = t4;
                    if ((s32)t4 < (s32)v14) {
                        f32 nl0 = 0.0f;
                        f32 nl1 = 0.0f;
                        f32 nl2 = 0.0f;
                        f32 nl3 = 0.0f;
                        u64 nl7 = (u64)t4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 v15 = (u64)(s32)At<u32>(loc28, 0x74);
                    u64 t5 = (u64)(v15 << 4);
                    u64 v16 = At<u64>(loc0, 0x20);
                    u64 v17 = self->mUnk270;
                    Fn_7100864E90(v16, (loc28 + 0x74));
                    At<u32>(loc28, 0x8) = 0x0;
                    At<u8>(loc28, 0xC) = 0x0;
                    At<u32>(loc28, 0x10) = 0x0;
                    At<u64>(loc28, 0x68) = l6;
                    At<u64>((void*)l5, 0x0) = 0x0;
                    At<u64>((void*)l5, 0x8) = 0x0;
                    u64 t6 = (u64)((u8*)v17) + t5;
                    u64 v18 = At<u64>((void*)t6, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0xB0);
                    u64 r14 = ((u64 (*)(u64))v20)(v18);
                    u64 v21 = At<u64>((void*)r14, 0x0);
                    Fn_710073B0B0(a1, (u8*)v21 + 0x18, (loc28 + 0x78), (loc28 + 0x8), 0x0);
                    u64 t7 = (u64)((u8*)v17) + t5;
                    u64 v22 = At<u64>((void*)t7, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x20);
                    Pair2 p16 = ((Pair2 (*)(u64, void*, void*, void*))v24)(v22, a1, (loc28 + 0x8), a3);
                    u64 r16 = p16.x;
                    u64 y16 = p16.y;
                    u32 v25 = At<u32>(loc28, 0x78);
                    u64 t8 = (u64)(s32)v25;
                    u32 v26 = At<u32>(a3, 0x0);
                    u32 v27 = At<u32>(loc28, 0x8);
                    if (v26 != 0) {
                        u64 t9 = (u64)(s32)v27;
                        u64 m230;
                        u64 m231;
                        u64 m232;
                        if ((u32)t8 != (u32)t9) {
                            u32 v28 = self->mUnk278;
                            At<u32>(loc28, 0x4) = v28;
                            u64 m127;
                            u64 m128;
                            u64 m129;
                            if ((u32)t9 == 0) {
                                m127 = t5;
                                m128 = l5;
                                m129 = l6;
                            } else {
                                u64 v29 = At<u64>(loc28, 0x68);
                                u64 t10 = (u64)(v29 + (t9 << 2));
                                u64 m124;
                                u64 m125;
                                u64 l8 = v29;
                                u64 l9 = l5;
                                u64 l10 = l6;
                                for (;;) {
                                    u32 v30 = At<u32>((void*)l8, 0x0);
                                    At<u32>(loc28, 0x0) = v30;
                                    u64 v31 = At<u64>(a3, 0x60);
                                    u64 v32 = (u64)(s32)At<u32>(a3, 0x0);
                                    u64 m122;
                                    u64 m123;
                                    if ((u32)v32 == 0) {
                                        u64 t11 = (u64)(v31 + (v32 << 2));
                                        u64 m40;
                                        u64 m41;
                                        if ((u8*)v31 == (u8*)t11) {
                                            u64 v33 = (u64)(s32)self->mUnk278;
                                            u32 v34 = (u32)self->mUnk27C;
                                            u32 m22;
                                            u64 m20;
                                            u64 m21;
                                            if ((u32)(u64)((u64)v33 + 0x1) < 0x11u) {
                                                m22 = v34;
                                                m20 = l9;
                                                m21 = l10;
                                            } else {
                                                u32 m18;
                                                u64 m16;
                                                u64 m17;
                                                if (v34 == 0) {
                                                    At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                    At<u64>(loc0, 0x0) = l9;  // cold
                                                    At<u64>(loc0, 0x8) = l10;  // cold
                                                    self->mUnk27C = 0x1;  // cold
                                                    Fn_7100611E00((u8*)self + 0x2C8, (u64)((u64)v33 + 0x1));  // cold
                                                    u64 v35 = (u64)(s32)self->mUnk280;  // cold
                                                    if (!((u32)v35 == 0)) {  // cold
                                                        u64 t12 = (u64)(v35 << 2);  // cold
                                                        u64 l11 = (u64)((u64)self + 0x284);  // cold
                                                        u64 l12 = t12;  // cold
                                                        for (;;) {  // cold
                                                            u64 v36 = At<u64>(loc0, 0x10);  // cold
                                                            Fn_710073B2A0(v36, l11);  // cold
                                                            u64 t13 = (u64)(l12 - 0x4ull);  // cold
                                                            if (l12 != 0x4ull) {  // cold
                                                                u64 nl11 = (u64)((u64)l11 + 0x4);  // cold
                                                                u64 nl12 = t13;  // cold
                                                                l11 = nl11;  // cold
                                                                l12 = nl12;  // cold
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    u64 v37 = self->mUnk2D0;  // cold
                                                    self->mUnk2D8 = v37;  // cold
                                                    u32 v38 = (u32)self->mUnk27C;  // cold
                                                    u64 v39 = At<u64>(loc0, 0x0);  // cold
                                                    u64 v40 = At<u64>(loc0, 0x8);  // cold
                                                    m18 = v38;  // cold
                                                    m16 = v39;  // cold
                                                    m17 = v40;  // cold
                                                } else {
                                                    m18 = v34;
                                                    m16 = l9;
                                                    m17 = l10;
                                                }
                                                m22 = m18;
                                                m20 = m16;
                                                m21 = m17;
                                            }
                                            if (m22 != 0) {
                                                Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                u64 v41 = self->mUnk2D0;  // cold
                                                self->mUnk2D8 = v41;  // cold
                                            } else {
                                                u64 v42 = (u64)(s32)self->mUnk280;
                                                u32 v43 = At<u32>(loc28, 0x0);
                                                u64 t14 = (u64)((u8*)self + 0x284) + (v42 << 2);
                                                At<u32>((void*)t14, 0x0) = v43;
                                                u32 v44 = self->mUnk280;
                                                u32 t15 = (u32)(v44 + 0x1u);
                                                self->mUnk280 = t15;
                                            }
                                            u32 v45 = self->mUnk278;
                                            u32 t16 = (u32)(v45 + 0x1u);
                                            u32 v46 = At<u32>(loc28, 0x78);
                                            self->mUnk278 = t16;
                                            u64 v47 = At<u64>(loc28, 0xD8);
                                            u64 t17 = (u64)(v47 + ((u64)(s32)v46 << 2));
                                            u64 m37;
                                            u32 m38;
                                            u64 m36;
                                            if (v46 == 0) {
                                                m37 = v47;
                                                m38 = v46;
                                                m36 = t17;
                                            } else {
                                                u64 t18 = (u64)(s32)v46;
                                                u32 v48 = At<u32>(loc28, 0x0);
                                                u64 t19 = (u64)(t18 << 2);
                                                u64 t20 = (u64)(t19 - 0x4ull);
                                                u64 m34;
                                                u32 m35;
                                                u64 m30;
                                                u64 l13 = t20;
                                                u64 l14 = 0x0;
                                                for (;;) {
                                                    u64 t21 = (u64)((u8*)v47) + l14;
                                                    u32 v49 = At<u32>((void*)t21, 0x0);
                                                    if (v49 == v48) {
                                                        u64 t22 = (u64)(v47 + l14);
                                                        if (t19 == l14) {
                                                            m34 = v47;
                                                            m35 = v46;
                                                            m30 = t22;
                                                            break;
                                                        } else {
                                                            if (t20 == l14) {
                                                                m34 = v47;
                                                                m35 = v46;
                                                                m30 = t22;
                                                                break;
                                                            } else {
                                                                u64 t23 = (u64)(t22 + 0x4ull);
                                                                u64 m26;
                                                                u64 l15 = t22;
                                                                u64 l16 = l13;
                                                                u64 l17 = t23;
                                                                for (;;) {
                                                                    u32 v50 = At<u32>((void*)l17, 0x0);
                                                                    u32 v51 = At<u32>(loc28, 0x0);
                                                                    u64 m25;
                                                                    if (v50 == v51) {
                                                                        m25 = l15;
                                                                    } else {
                                                                        At<u32>((void*)l15, 0x0) = v50;
                                                                        m25 = (u64)((u64)l15 + 0x4);
                                                                    }
                                                                    u64 t24 = (u64)(l16 - 0x4ull);
                                                                    if (l16 != 0x4ull) {
                                                                        u64 nl15 = m25;
                                                                        u64 nl16 = t24;
                                                                        u64 nl17 = (u64)((u64)l17 + 0x4);
                                                                        l15 = nl15;
                                                                        l16 = nl16;
                                                                        l17 = nl17;
                                                                        continue;
                                                                    } else {
                                                                        m26 = m25;
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v52 = At<u64>(loc28, 0xD8);
                                                                u32 v53 = At<u32>(loc28, 0x78);
                                                                m34 = v52;
                                                                m35 = v53;
                                                                m30 = m26;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        if (t19 != (u64)((u64)l14 + 0x4)) {
                                                            u64 nl13 = (u64)((u64)l13 - 0x4);
                                                            u64 nl14 = (u64)((u64)l14 + 0x4);
                                                            l13 = nl13;
                                                            l14 = nl14;
                                                            continue;
                                                        } else {
                                                            m34 = v47;
                                                            m35 = v46;
                                                            m30 = t17;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m37 = m34;
                                                m38 = m35;
                                                m36 = m30;
                                            }
                                            u64 t25 = (u64)(m37 + ((u64)(s32)m38 << 2));
                                            if (!(m36 == t25)) {
                                                Fn_IdList8A05B0_Erase((loc28 + 0x78), m36, (u8*)m36 + 0x4);
                                            }
                                            m40 = m20;
                                            m41 = m21;
                                        } else {
                                            m40 = l9;
                                            m41 = l10;
                                        }
                                        m122 = m40;
                                        m123 = m41;
                                    } else {
                                        u64 t26 = (u64)(v32 << 2);
                                        u64 m120;
                                        u64 m121;
                                        u64 l18 = v31;
                                        u64 l19 = t26;
                                        for (;;) {
                                            u32 v54 = At<u32>((void*)l18, 0x0);
                                            if (v54 == v30) {
                                                u64 t27 = (u64)(v31 + (v32 << 2));
                                                if (l18 == t27) {
                                                    u64 v55 = (u64)(s32)self->mUnk278;
                                                    u32 v56 = (u32)self->mUnk27C;
                                                    u32 m64;
                                                    u64 m62;
                                                    u64 m63;
                                                    if ((u32)(u64)((u64)v55 + 0x1) < 0x11u) {
                                                        m64 = v56;
                                                        m62 = l9;
                                                        m63 = l10;
                                                    } else {
                                                        u32 m60;
                                                        u64 m58;
                                                        u64 m59;
                                                        if (v56 == 0) {
                                                            At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                            At<u64>(loc0, 0x0) = l9;  // cold
                                                            At<u64>(loc0, 0x8) = l10;  // cold
                                                            self->mUnk27C = 0x1;  // cold
                                                            Fn_7100611E00((u8*)self + 0x2C8, (u64)((u64)v55 + 0x1));  // cold
                                                            u64 v57 = (u64)(s32)self->mUnk280;  // cold
                                                            if (!((u32)v57 == 0)) {  // cold
                                                                u64 t28 = (u64)(v57 << 2);  // cold
                                                                u64 l20 = (u64)((u64)self + 0x284);  // cold
                                                                u64 l21 = t28;  // cold
                                                                for (;;) {  // cold
                                                                    u64 v58 = At<u64>(loc0, 0x10);  // cold
                                                                    Fn_710073B2A0(v58, l20);  // cold
                                                                    u64 t29 = (u64)(l21 - 0x4ull);  // cold
                                                                    if (l21 != 0x4ull) {  // cold
                                                                        u64 nl20 = (u64)((u64)l20 + 0x4);  // cold
                                                                        u64 nl21 = t29;  // cold
                                                                        l20 = nl20;  // cold
                                                                        l21 = nl21;  // cold
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v59 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v59;  // cold
                                                            u32 v60 = (u32)self->mUnk27C;  // cold
                                                            u64 v61 = At<u64>(loc0, 0x0);  // cold
                                                            u64 v62 = At<u64>(loc0, 0x8);  // cold
                                                            m60 = v60;  // cold
                                                            m58 = v61;  // cold
                                                            m59 = v62;  // cold
                                                        } else {
                                                            m60 = v56;
                                                            m58 = l9;
                                                            m59 = l10;
                                                        }
                                                        m64 = m60;
                                                        m62 = m58;
                                                        m63 = m59;
                                                    }
                                                    if (m64 != 0) {
                                                        Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                        u64 v63 = self->mUnk2D0;  // cold
                                                        self->mUnk2D8 = v63;  // cold
                                                    } else {
                                                        u64 v64 = (u64)(s32)self->mUnk280;
                                                        u32 v65 = At<u32>(loc28, 0x0);
                                                        u64 t30 = (u64)((u8*)self + 0x284) + (v64 << 2);
                                                        At<u32>((void*)t30, 0x0) = v65;
                                                        u32 v66 = self->mUnk280;
                                                        u32 t31 = (u32)(v66 + 0x1u);
                                                        self->mUnk280 = t31;
                                                    }
                                                    u32 v67 = self->mUnk278;
                                                    u32 t32 = (u32)(v67 + 0x1u);
                                                    u32 v68 = At<u32>(loc28, 0x78);
                                                    self->mUnk278 = t32;
                                                    u64 v69 = At<u64>(loc28, 0xD8);
                                                    u64 t33 = (u64)(v69 + ((u64)(s32)v68 << 2));
                                                    u64 m79;
                                                    u32 m80;
                                                    u64 m78;
                                                    if (v68 == 0) {
                                                        m79 = v69;
                                                        m80 = v68;
                                                        m78 = t33;
                                                    } else {
                                                        u64 t34 = (u64)(s32)v68;
                                                        u32 v70 = At<u32>(loc28, 0x0);
                                                        u64 t35 = (u64)(t34 << 2);
                                                        u64 t36 = (u64)(t35 - 0x4ull);
                                                        u64 m76;
                                                        u32 m77;
                                                        u64 m72;
                                                        u64 l22 = t36;
                                                        u64 l23 = 0x0;
                                                        for (;;) {
                                                            u64 t37 = (u64)((u8*)v69) + l23;
                                                            u32 v71 = At<u32>((void*)t37, 0x0);
                                                            if (v71 == v70) {
                                                                u64 t38 = (u64)(v69 + l23);
                                                                if (t35 == l23) {
                                                                    m76 = v69;
                                                                    m77 = v68;
                                                                    m72 = t38;
                                                                    break;
                                                                } else {
                                                                    if (t36 == l23) {
                                                                        m76 = v69;
                                                                        m77 = v68;
                                                                        m72 = t38;
                                                                        break;
                                                                    } else {
                                                                        u64 t39 = (u64)(t38 + 0x4ull);
                                                                        u64 m68;
                                                                        u64 l24 = t38;
                                                                        u64 l25 = l22;
                                                                        u64 l26 = t39;
                                                                        for (;;) {
                                                                            u32 v72 = At<u32>((void*)l26, 0x0);
                                                                            u32 v73 = At<u32>(loc28, 0x0);
                                                                            u64 m67;
                                                                            if (v72 == v73) {
                                                                                m67 = l24;
                                                                            } else {
                                                                                At<u32>((void*)l24, 0x0) = v72;
                                                                                m67 = (u64)((u64)l24 + 0x4);
                                                                            }
                                                                            u64 t40 = (u64)(l25 - 0x4ull);
                                                                            if (l25 != 0x4ull) {
                                                                                u64 nl24 = m67;
                                                                                u64 nl25 = t40;
                                                                                u64 nl26 = (u64)((u64)l26 + 0x4);
                                                                                l24 = nl24;
                                                                                l25 = nl25;
                                                                                l26 = nl26;
                                                                                continue;
                                                                            } else {
                                                                                m68 = m67;
                                                                                break;
                                                                            }
                                                                        }
                                                                        u64 v74 = At<u64>(loc28, 0xD8);
                                                                        u32 v75 = At<u32>(loc28, 0x78);
                                                                        m76 = v74;
                                                                        m77 = v75;
                                                                        m72 = m68;
                                                                        break;
                                                                    }
                                                                }
                                                            } else {
                                                                if (t35 != (u64)((u64)l23 + 0x4)) {
                                                                    u64 nl22 = (u64)((u64)l22 - 0x4);
                                                                    u64 nl23 = (u64)((u64)l23 + 0x4);
                                                                    l22 = nl22;
                                                                    l23 = nl23;
                                                                    continue;
                                                                } else {
                                                                    m76 = v69;
                                                                    m77 = v68;
                                                                    m72 = t33;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m79 = m76;
                                                        m80 = m77;
                                                        m78 = m72;
                                                    }
                                                    u64 t41 = (u64)(m79 + ((u64)(s32)m80 << 2));
                                                    if (m78 == t41) {
                                                        m120 = m62;
                                                        m121 = m63;
                                                        break;
                                                    } else {
                                                        Fn_IdList8A05B0_Erase((loc28 + 0x78), m78, (u8*)m78 + 0x4);
                                                        m120 = m62;
                                                        m121 = m63;
                                                        break;
                                                    }
                                                } else {
                                                    m120 = l9;
                                                    m121 = l10;
                                                    break;
                                                }
                                            } else {
                                                u64 t42 = (u64)(l19 - 0x4ull);
                                                if (l19 != 0x4ull) {
                                                    u64 nl18 = (u64)((u64)l18 + 0x4);
                                                    u64 nl19 = t42;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    u64 v76 = (u64)(s32)self->mUnk278;
                                                    u32 v77 = (u32)self->mUnk27C;
                                                    u32 m103;
                                                    u64 m101;
                                                    u64 m102;
                                                    if ((u32)(u64)((u64)v76 + 0x1) < 0x11u) {
                                                        m103 = v77;
                                                        m101 = l9;
                                                        m102 = l10;
                                                    } else {
                                                        u32 m99;
                                                        u64 m97;
                                                        u64 m98;
                                                        if (v77 == 0) {
                                                            At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                            At<u64>(loc0, 0x0) = l9;  // cold
                                                            At<u64>(loc0, 0x8) = l10;  // cold
                                                            self->mUnk27C = 0x1;  // cold
                                                            Fn_7100611E00((u8*)self + 0x2C8, (u64)((u64)v76 + 0x1));  // cold
                                                            u64 v78 = (u64)(s32)self->mUnk280;  // cold
                                                            if (!((u32)v78 == 0)) {  // cold
                                                                u64 t43 = (u64)(v78 << 2);  // cold
                                                                u64 l27 = (u64)((u64)self + 0x284);  // cold
                                                                u64 l28 = t43;  // cold
                                                                for (;;) {  // cold
                                                                    u64 v79 = At<u64>(loc0, 0x10);  // cold
                                                                    Fn_710073B2A0(v79, l27);  // cold
                                                                    u64 t44 = (u64)(l28 - 0x4ull);  // cold
                                                                    if (l28 != 0x4ull) {  // cold
                                                                        u64 nl27 = (u64)((u64)l27 + 0x4);  // cold
                                                                        u64 nl28 = t44;  // cold
                                                                        l27 = nl27;  // cold
                                                                        l28 = nl28;  // cold
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v80 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v80;  // cold
                                                            u32 v81 = (u32)self->mUnk27C;  // cold
                                                            u64 v82 = At<u64>(loc0, 0x0);  // cold
                                                            u64 v83 = At<u64>(loc0, 0x8);  // cold
                                                            m99 = v81;  // cold
                                                            m97 = v82;  // cold
                                                            m98 = v83;  // cold
                                                        } else {
                                                            m99 = v77;
                                                            m97 = l9;
                                                            m98 = l10;
                                                        }
                                                        m103 = m99;
                                                        m101 = m97;
                                                        m102 = m98;
                                                    }
                                                    if (m103 != 0) {
                                                        Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                        u64 v84 = self->mUnk2D0;  // cold
                                                        self->mUnk2D8 = v84;  // cold
                                                    } else {
                                                        u64 v85 = (u64)(s32)self->mUnk280;
                                                        u32 v86 = At<u32>(loc28, 0x0);
                                                        u64 t45 = (u64)((u8*)self + 0x284) + (v85 << 2);
                                                        At<u32>((void*)t45, 0x0) = v86;
                                                        u32 v87 = self->mUnk280;
                                                        u32 t46 = (u32)(v87 + 0x1u);
                                                        self->mUnk280 = t46;
                                                    }
                                                    u32 v88 = self->mUnk278;
                                                    u32 t47 = (u32)(v88 + 0x1u);
                                                    u32 v89 = At<u32>(loc28, 0x78);
                                                    self->mUnk278 = t47;
                                                    u64 v90 = At<u64>(loc28, 0xD8);
                                                    u64 t48 = (u64)(v90 + ((u64)(s32)v89 << 2));
                                                    u64 m118;
                                                    u32 m119;
                                                    u64 m117;
                                                    if (v89 == 0) {
                                                        m118 = v90;
                                                        m119 = v89;
                                                        m117 = t48;
                                                    } else {
                                                        u64 t49 = (u64)(s32)v89;
                                                        u32 v91 = At<u32>(loc28, 0x0);
                                                        u64 t50 = (u64)(t49 << 2);
                                                        u64 t51 = (u64)(t50 - 0x4ull);
                                                        u64 m115;
                                                        u32 m116;
                                                        u64 m111;
                                                        u64 l29 = t51;
                                                        u64 l30 = 0x0;
                                                        for (;;) {
                                                            u64 t52 = (u64)((u8*)v90) + l30;
                                                            u32 v92 = At<u32>((void*)t52, 0x0);
                                                            if (v92 == v91) {
                                                                u64 t53 = (u64)(v90 + l30);
                                                                if (t50 == l30) {
                                                                    m115 = v90;
                                                                    m116 = v89;
                                                                    m111 = t53;
                                                                    break;
                                                                } else {
                                                                    if (t51 == l30) {
                                                                        m115 = v90;
                                                                        m116 = v89;
                                                                        m111 = t53;
                                                                        break;
                                                                    } else {
                                                                        u64 t54 = (u64)(t53 + 0x4ull);
                                                                        u64 m107;
                                                                        u64 l31 = t53;
                                                                        u64 l32 = l29;
                                                                        u64 l33 = t54;
                                                                        for (;;) {
                                                                            u32 v93 = At<u32>((void*)l33, 0x0);
                                                                            u32 v94 = At<u32>(loc28, 0x0);
                                                                            u64 m106;
                                                                            if (v93 == v94) {
                                                                                m106 = l31;
                                                                            } else {
                                                                                At<u32>((void*)l31, 0x0) = v93;
                                                                                m106 = (u64)((u64)l31 + 0x4);
                                                                            }
                                                                            u64 t55 = (u64)(l32 - 0x4ull);
                                                                            if (l32 != 0x4ull) {
                                                                                u64 nl31 = m106;
                                                                                u64 nl32 = t55;
                                                                                u64 nl33 = (u64)((u64)l33 + 0x4);
                                                                                l31 = nl31;
                                                                                l32 = nl32;
                                                                                l33 = nl33;
                                                                                continue;
                                                                            } else {
                                                                                m107 = m106;
                                                                                break;
                                                                            }
                                                                        }
                                                                        u64 v95 = At<u64>(loc28, 0xD8);
                                                                        u32 v96 = At<u32>(loc28, 0x78);
                                                                        m115 = v95;
                                                                        m116 = v96;
                                                                        m111 = m107;
                                                                        break;
                                                                    }
                                                                }
                                                            } else {
                                                                if (t50 != (u64)((u64)l30 + 0x4)) {
                                                                    u64 nl29 = (u64)((u64)l29 - 0x4);
                                                                    u64 nl30 = (u64)((u64)l30 + 0x4);
                                                                    l29 = nl29;
                                                                    l30 = nl30;
                                                                    continue;
                                                                } else {
                                                                    m115 = v90;
                                                                    m116 = v89;
                                                                    m111 = t48;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m118 = m115;
                                                        m119 = m116;
                                                        m117 = m111;
                                                    }
                                                    u64 t56 = (u64)(m118 + ((u64)(s32)m119 << 2));
                                                    if (m117 == t56) {
                                                        m120 = m101;
                                                        m121 = m102;
                                                        break;
                                                    } else {
                                                        Fn_IdList8A05B0_Erase((loc28 + 0x78), m117, (u8*)m117 + 0x4);
                                                        m120 = m101;
                                                        m121 = m102;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m122 = m120;
                                        m123 = m121;
                                    }
                                    if ((u64)((u64)l8 + 0x4) != t10) {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = m122;
                                        u64 nl10 = m123;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m124 = m122;
                                        m125 = m123;
                                        break;
                                    }
                                }
                                m127 = (u64)((u64)l8 + 0x4);
                                m128 = m124;
                                m129 = m125;
                            }
                            u64 v97 = At<u64>(loc0, 0x18);
                            Fn_7100864E90(v97, (loc28 + 0x4));
                            m230 = m127;
                            m231 = m128;
                            m232 = m129;
                        } else {
                            u32 v98 = self->mUnk278;
                            At<u32>(loc28, 0x4) = v98;
                            u64 m223;
                            u64 m224;
                            u64 m225;
                            if ((u32)t8 == 0) {
                                m223 = t5;
                                m224 = l5;
                                m225 = l6;
                            } else {
                                u64 v99 = At<u64>(loc28, 0xD8);
                                u64 t57 = (u64)(v99 + (t8 << 2));
                                u64 m218;
                                u64 m219;
                                u64 l34 = y16;
                                u64 l35 = v99;
                                u64 l36 = l5;
                                u64 l37 = l6;
                                u64 l38 = (u64)v98;
                                for (;;) {
                                    u32 v100 = At<u32>((void*)l35, 0x0);
                                    At<u32>(loc28, 0x0) = v100;
                                    u64 v101 = At<u64>(a3, 0x60);
                                    u64 v102 = (u64)(s32)At<u32>(a3, 0x0);
                                    u64 m213;
                                    u64 m214;
                                    u64 m215;
                                    u64 m216;
                                    if ((u32)v102 == 0) {
                                        u64 t58 = (u64)(v101 + (v102 << 2));
                                        u64 m155;
                                        u64 m156;
                                        u64 m157;
                                        u64 m158;
                                        if (v101 == t58) {
                                            u32 t59 = (u32)((u32)l38 + 0x1u);
                                            u32 v103 = (u32)self->mUnk27C;
                                            u32 m152;
                                            u64 m149;
                                            u64 m150;
                                            u64 m151;
                                            if (t59 < 0x11u) {
                                                m152 = v103;
                                                m149 = l34;
                                                m150 = l36;
                                                m151 = l37;
                                            } else {
                                                u32 m148;
                                                u64 m145;
                                                u64 m146;
                                                u64 m147;
                                                if (v103 == 0) {
                                                    u64 t60 = (u64)(s32)t59;  // cold
                                                    At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                    At<u64>(loc0, 0x0) = l36;  // cold
                                                    At<u64>(loc0, 0x8) = l37;  // cold
                                                    self->mUnk27C = 0x1;  // cold
                                                    Pair2 p30 = Fn_7100611E00((u8*)self + 0x2C8, t60);  // cold
                                                    u64 r30 = p30.x;  // cold
                                                    u64 y30 = p30.y;  // cold
                                                    u64 v104 = (u64)(s32)self->mUnk280;  // cold
                                                    u64 m142;  // cold
                                                    if ((u32)v104 == 0) {  // cold
                                                        m142 = y30;  // cold
                                                    } else {
                                                        u64 t61 = (u64)(v104 << 2);  // cold
                                                        u64 m135;  // cold
                                                        u64 l39 = (u64)((u64)self + 0x284);  // cold
                                                        u64 l40 = t61;  // cold
                                                        for (;;) {  // cold
                                                            u64 v105 = At<u64>(loc0, 0x10);  // cold
                                                            Pair2 p31 = Fn_710073B2A0(v105, l39);  // cold
                                                            u64 r31 = p31.x;  // cold
                                                            u64 y31 = p31.y;  // cold
                                                            u64 t62 = (u64)(l40 - 0x4ull);  // cold
                                                            if (l40 != 0x4ull) {  // cold
                                                                u64 nl39 = (u64)((u64)l39 + 0x4);  // cold
                                                                u64 nl40 = t62;  // cold
                                                                l39 = nl39;  // cold
                                                                l40 = nl40;  // cold
                                                                continue;
                                                            } else {
                                                                m135 = y31;  // cold
                                                                break;
                                                            }
                                                        }
                                                        m142 = m135;  // cold
                                                    }
                                                    u64 v106 = self->mUnk2D0;  // cold
                                                    self->mUnk2D8 = v106;  // cold
                                                    u32 v107 = (u32)self->mUnk27C;  // cold
                                                    u64 v108 = At<u64>(loc0, 0x0);  // cold
                                                    u64 v109 = At<u64>(loc0, 0x8);  // cold
                                                    m148 = v107;  // cold
                                                    m145 = m142;  // cold
                                                    m146 = v108;  // cold
                                                    m147 = v109;  // cold
                                                } else {
                                                    m148 = v103;
                                                    m145 = l34;
                                                    m146 = l36;
                                                    m147 = l37;
                                                }
                                                m152 = m148;
                                                m149 = m145;
                                                m150 = m146;
                                                m151 = m147;
                                            }
                                            u64 m153;
                                            if (m152 != 0) {
                                                Pair2 p32 = Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                u64 r32 = p32.x;  // cold
                                                u64 y32 = p32.y;  // cold
                                                u64 v110 = self->mUnk2D0;  // cold
                                                self->mUnk2D8 = v110;  // cold
                                                m153 = y32;  // cold
                                            } else {
                                                u64 v111 = (u64)(s32)self->mUnk280;
                                                u32 v112 = At<u32>(loc28, 0x0);
                                                u64 t63 = (u64)((u8*)self + 0x284) + (v111 << 2);
                                                At<u32>((void*)t63, 0x0) = v112;
                                                u32 v113 = self->mUnk280;
                                                u32 t64 = (u32)(v113 + 0x1u);
                                                self->mUnk280 = t64;
                                                m153 = m149;
                                            }
                                            u32 v114 = self->mUnk278;
                                            u32 t65 = (u32)(v114 + 0x1u);
                                            self->mUnk278 = t65;
                                            m155 = m153;
                                            m156 = m150;
                                            m157 = m151;
                                            m158 = (u64)t65;
                                        } else {
                                            m155 = l34;
                                            m156 = l36;
                                            m157 = l37;
                                            m158 = l38;
                                        }
                                        m213 = m155;
                                        m214 = m156;
                                        m215 = m157;
                                        m216 = m158;
                                    } else {
                                        u64 t66 = (u64)(v102 << 2);
                                        u64 m209;
                                        u64 m210;
                                        u64 m211;
                                        u64 m212;
                                        u64 l41 = v101;
                                        u64 l42 = t66;
                                        for (;;) {
                                            u32 v115 = At<u32>((void*)l41, 0x0);
                                            if (v115 == v100) {
                                                u64 t67 = (u64)(v101 + (v102 << 2));
                                                if (l41 == t67) {
                                                    u32 t68 = (u32)((u32)l38 + 0x1u);
                                                    u32 v116 = (u32)self->mUnk27C;
                                                    u32 m181;
                                                    u64 m178;
                                                    u64 m179;
                                                    u64 m180;
                                                    if (t68 < 0x11u) {
                                                        m181 = v116;
                                                        m178 = l34;
                                                        m179 = l36;
                                                        m180 = l37;
                                                    } else {
                                                        u32 m177;
                                                        u64 m174;
                                                        u64 m175;
                                                        u64 m176;
                                                        if (v116 == 0) {
                                                            u64 t69 = (u64)(s32)t68;  // cold
                                                            At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                            At<u64>(loc0, 0x0) = l36;  // cold
                                                            At<u64>(loc0, 0x8) = l37;  // cold
                                                            self->mUnk27C = 0x1;  // cold
                                                            Pair2 p33 = Fn_7100611E00((u8*)self + 0x2C8, t69);  // cold
                                                            u64 r33 = p33.x;  // cold
                                                            u64 y33 = p33.y;  // cold
                                                            u64 v117 = (u64)(s32)self->mUnk280;  // cold
                                                            u64 m171;  // cold
                                                            if ((u32)v117 == 0) {  // cold
                                                                m171 = y33;  // cold
                                                            } else {
                                                                u64 t70 = (u64)(v117 << 2);  // cold
                                                                u64 m164;  // cold
                                                                u64 l43 = (u64)((u64)self + 0x284);  // cold
                                                                u64 l44 = t70;  // cold
                                                                for (;;) {  // cold
                                                                    u64 v118 = At<u64>(loc0, 0x10);  // cold
                                                                    Pair2 p34 = Fn_710073B2A0(v118, l43);  // cold
                                                                    u64 r34 = p34.x;  // cold
                                                                    u64 y34 = p34.y;  // cold
                                                                    u64 t71 = (u64)(l44 - 0x4ull);  // cold
                                                                    if (l44 != 0x4ull) {  // cold
                                                                        u64 nl43 = (u64)((u64)l43 + 0x4);  // cold
                                                                        u64 nl44 = t71;  // cold
                                                                        l43 = nl43;  // cold
                                                                        l44 = nl44;  // cold
                                                                        continue;
                                                                    } else {
                                                                        m164 = y34;  // cold
                                                                        break;
                                                                    }
                                                                }
                                                                m171 = m164;  // cold
                                                            }
                                                            u64 v119 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v119;  // cold
                                                            u32 v120 = (u32)self->mUnk27C;  // cold
                                                            u64 v121 = At<u64>(loc0, 0x0);  // cold
                                                            u64 v122 = At<u64>(loc0, 0x8);  // cold
                                                            m177 = v120;  // cold
                                                            m174 = m171;  // cold
                                                            m175 = v121;  // cold
                                                            m176 = v122;  // cold
                                                        } else {
                                                            m177 = v116;
                                                            m174 = l34;
                                                            m175 = l36;
                                                            m176 = l37;
                                                        }
                                                        m181 = m177;
                                                        m178 = m174;
                                                        m179 = m175;
                                                        m180 = m176;
                                                    }
                                                    u64 m182;
                                                    if (m181 != 0) {
                                                        Pair2 p35 = Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                        u64 r35 = p35.x;  // cold
                                                        u64 y35 = p35.y;  // cold
                                                        u64 v123 = self->mUnk2D0;  // cold
                                                        self->mUnk2D8 = v123;  // cold
                                                        m182 = y35;  // cold
                                                    } else {
                                                        u64 v124 = (u64)(s32)self->mUnk280;
                                                        u32 v125 = At<u32>(loc28, 0x0);
                                                        u64 t72 = (u64)((u8*)self + 0x284) + (v124 << 2);
                                                        At<u32>((void*)t72, 0x0) = v125;
                                                        u32 v126 = self->mUnk280;
                                                        u32 t73 = (u32)(v126 + 0x1u);
                                                        self->mUnk280 = t73;
                                                        m182 = m178;
                                                    }
                                                    u32 v127 = self->mUnk278;
                                                    u32 t74 = (u32)(v127 + 0x1u);
                                                    self->mUnk278 = t74;
                                                    m209 = m182;
                                                    m210 = m179;
                                                    m211 = m180;
                                                    m212 = (u64)t74;
                                                    break;
                                                } else {
                                                    m209 = l34;
                                                    m210 = l36;
                                                    m211 = l37;
                                                    m212 = l38;
                                                    break;
                                                }
                                            } else {
                                                u64 t75 = (u64)(l42 - 0x4ull);
                                                if (l42 != 0x4ull) {
                                                    u64 nl41 = (u64)((u64)l41 + 0x4);
                                                    u64 nl42 = t75;
                                                    l41 = nl41;
                                                    l42 = nl42;
                                                    continue;
                                                } else {
                                                    u32 t76 = (u32)((u32)l38 + 0x1u);
                                                    u32 v128 = (u32)self->mUnk27C;
                                                    u32 m206;
                                                    u64 m203;
                                                    u64 m204;
                                                    u64 m205;
                                                    if (t76 < 0x11u) {
                                                        m206 = v128;
                                                        m203 = l34;
                                                        m204 = l36;
                                                        m205 = l37;
                                                    } else {
                                                        u32 m202;
                                                        u64 m199;
                                                        u64 m200;
                                                        u64 m201;
                                                        if (v128 == 0) {
                                                            u64 t77 = (u64)(s32)t76;  // cold
                                                            At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                            At<u64>(loc0, 0x0) = l36;  // cold
                                                            At<u64>(loc0, 0x8) = l37;  // cold
                                                            self->mUnk27C = 0x1;  // cold
                                                            Pair2 p36 = Fn_7100611E00((u8*)self + 0x2C8, t77);  // cold
                                                            u64 r36 = p36.x;  // cold
                                                            u64 y36 = p36.y;  // cold
                                                            u64 v129 = (u64)(s32)self->mUnk280;  // cold
                                                            u64 m196;  // cold
                                                            if ((u32)v129 == 0) {  // cold
                                                                m196 = y36;  // cold
                                                            } else {
                                                                u64 t78 = (u64)(v129 << 2);  // cold
                                                                u64 m189;  // cold
                                                                u64 l45 = (u64)((u64)self + 0x284);  // cold
                                                                u64 l46 = t78;  // cold
                                                                for (;;) {  // cold
                                                                    u64 v130 = At<u64>(loc0, 0x10);  // cold
                                                                    Pair2 p37 = Fn_710073B2A0(v130, l45);  // cold
                                                                    u64 r37 = p37.x;  // cold
                                                                    u64 y37 = p37.y;  // cold
                                                                    u64 t79 = (u64)(l46 - 0x4ull);  // cold
                                                                    if (l46 != 0x4ull) {  // cold
                                                                        u64 nl45 = (u64)((u64)l45 + 0x4);  // cold
                                                                        u64 nl46 = t79;  // cold
                                                                        l45 = nl45;  // cold
                                                                        l46 = nl46;  // cold
                                                                        continue;
                                                                    } else {
                                                                        m189 = y37;  // cold
                                                                        break;
                                                                    }
                                                                }
                                                                m196 = m189;  // cold
                                                            }
                                                            u64 v131 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v131;  // cold
                                                            u32 v132 = (u32)self->mUnk27C;  // cold
                                                            u64 v133 = At<u64>(loc0, 0x0);  // cold
                                                            u64 v134 = At<u64>(loc0, 0x8);  // cold
                                                            m202 = v132;  // cold
                                                            m199 = m196;  // cold
                                                            m200 = v133;  // cold
                                                            m201 = v134;  // cold
                                                        } else {
                                                            m202 = v128;
                                                            m199 = l34;
                                                            m200 = l36;
                                                            m201 = l37;
                                                        }
                                                        m206 = m202;
                                                        m203 = m199;
                                                        m204 = m200;
                                                        m205 = m201;
                                                    }
                                                    u64 m207;
                                                    if (m206 != 0) {
                                                        Pair2 p38 = Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                        u64 r38 = p38.x;  // cold
                                                        u64 y38 = p38.y;  // cold
                                                        u64 v135 = self->mUnk2D0;  // cold
                                                        self->mUnk2D8 = v135;  // cold
                                                        m207 = y38;  // cold
                                                    } else {
                                                        u64 v136 = (u64)(s32)self->mUnk280;
                                                        u32 v137 = At<u32>(loc28, 0x0);
                                                        u64 t80 = (u64)((u8*)self + 0x284) + (v136 << 2);
                                                        At<u32>((void*)t80, 0x0) = v137;
                                                        u32 v138 = self->mUnk280;
                                                        u32 t81 = (u32)(v138 + 0x1u);
                                                        self->mUnk280 = t81;
                                                        m207 = m203;
                                                    }
                                                    u32 v139 = self->mUnk278;
                                                    u32 t82 = (u32)(v139 + 0x1u);
                                                    self->mUnk278 = t82;
                                                    m209 = m207;
                                                    m210 = m204;
                                                    m211 = m205;
                                                    m212 = (u64)t82;
                                                    break;
                                                }
                                            }
                                        }
                                        m213 = m209;
                                        m214 = m210;
                                        m215 = m211;
                                        m216 = m212;
                                    }
                                    if ((u64)((u64)l35 + 0x4) != t57) {
                                        u64 nl34 = m213;
                                        u64 nl35 = (u64)((u64)l35 + 0x4);
                                        u64 nl36 = m214;
                                        u64 nl37 = m215;
                                        u64 nl38 = m216;
                                        l34 = nl34;
                                        l35 = nl35;
                                        l36 = nl36;
                                        l37 = nl37;
                                        l38 = nl38;
                                        continue;
                                    } else {
                                        m218 = m214;
                                        m219 = m215;
                                        break;
                                    }
                                }
                                m223 = t57;
                                m224 = m218;
                                m225 = m219;
                            }
                            u64 v140 = At<u64>(loc0, 0x18);
                            Fn_7100864E90(v140, (loc28 + 0x4));
                            Fn_71012F8FC8((loc28 + 0x78), a3);
                            m230 = m223;
                            m231 = m224;
                            m232 = m225;
                        }
                        u64 v141 = At<u64>(loc28, 0x60);
                        Floats4f r41 = Fn_Free(v141);
                        u32 v142 = At<u32>(loc28, 0x74);
                        u32 t83 = (u32)(v142 + 0x1u);
                        u32 v143 = self->mUnk268;
                        At<u32>(loc28, 0x74) = t83;
                        if ((s32)t83 < (s32)v143) {
                            f32 nl0 = r41.f0;
                            f32 nl1 = r41.f1;
                            f32 nl2 = r41.f2;
                            f32 nl3 = r41.f3;
                            u64 nl4 = m230;
                            u64 nl5 = m231;
                            u64 nl6 = m232;
                            u64 nl7 = (u64)t83;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        if (v25 == v27) {
                            u32 v144 = self->mUnk278;  // cold
                            At<u32>(loc28, 0x4) = v144;  // cold
                            if (!((u32)t8 == 0)) {  // cold
                                u64 v145 = At<u64>(loc28, 0xD8);  // cold
                                u64 t84 = (u64)(t8 << 2);  // cold
                                u64 l47 = v145;  // cold
                                u64 l48 = t84;  // cold
                                for (;;) {  // cold
                                    u32 v146 = At<u32>((void*)l47, 0x0);  // cold
                                    At<u32>(loc28, 0x0) = v146;  // cold
                                    Fn_710073B1A8((u8*)self + 0x278, (loc28 + 0x0));  // cold
                                    u64 t85 = (u64)(l48 - 0x4ull);  // cold
                                    if (l48 != 0x4ull) {  // cold
                                        u64 nl47 = (u64)((u64)l47 + 0x4);  // cold
                                        u64 nl48 = t85;  // cold
                                        l47 = nl47;  // cold
                                        l48 = nl48;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v147 = At<u64>(loc0, 0x18);  // cold
                            Fn_7100864E90(v147, (loc28 + 0x4));  // cold
                            u64 v148 = At<u64>(loc28, 0x60);  // cold
                            Fn_Free(v148);  // cold
                            break;
                        } else {
                            u64 t86 = (u64)(s32)v27;
                            u64 m478;
                            u64 m479;
                            u64 m480;
                            if ((u32)t8 != (u32)t86) {
                                u32 v149 = self->mUnk278;
                                At<u32>(loc28, 0x4) = v149;
                                u64 m375;
                                u64 m376;
                                u64 m377;
                                if ((u32)t86 == 0) {
                                    m375 = t5;
                                    m376 = l5;
                                    m377 = l6;
                                } else {
                                    u64 v150 = At<u64>(loc28, 0x68);
                                    u64 t87 = (u64)(v150 + (t86 << 2));
                                    u64 m372;
                                    u64 m373;
                                    u64 l49 = v150;
                                    u64 l50 = l5;
                                    u64 l51 = l6;
                                    for (;;) {
                                        u32 v151 = At<u32>((void*)l49, 0x0);
                                        At<u32>(loc28, 0x0) = v151;
                                        u64 v152 = At<u64>(a3, 0x60);
                                        u64 v153 = (u64)(s32)At<u32>(a3, 0x0);
                                        u64 m370;
                                        u64 m371;
                                        if ((u32)v153 == 0) {
                                            u64 t88 = (u64)(v152 + (v153 << 2));
                                            u64 m288;
                                            u64 m289;
                                            if (v152 == t88) {
                                                u64 v154 = (u64)(s32)self->mUnk278;
                                                u32 v155 = (u32)self->mUnk27C;
                                                u32 m270;
                                                u64 m268;
                                                u64 m269;
                                                if ((u32)(u64)((u64)v154 + 0x1) < 0x11u) {
                                                    m270 = v155;
                                                    m268 = l50;
                                                    m269 = l51;
                                                } else {
                                                    u32 m266;
                                                    u64 m264;
                                                    u64 m265;
                                                    if (v155 == 0) {
                                                        At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                        At<u64>(loc0, 0x0) = l50;  // cold
                                                        At<u64>(loc0, 0x8) = l51;  // cold
                                                        self->mUnk27C = 0x1;  // cold
                                                        Fn_7100611E00((u8*)self + 0x2C8, (u64)((u64)v154 + 0x1));  // cold
                                                        u64 v156 = (u64)(s32)self->mUnk280;  // cold
                                                        if (!((u32)v156 == 0)) {  // cold
                                                            u64 t89 = (u64)(v156 << 2);  // cold
                                                            u64 l52 = (u64)((u64)self + 0x284);  // cold
                                                            u64 l53 = t89;  // cold
                                                            for (;;) {  // cold
                                                                u64 v157 = At<u64>(loc0, 0x10);  // cold
                                                                Fn_710073B2A0(v157, l52);  // cold
                                                                u64 t90 = (u64)(l53 - 0x4ull);  // cold
                                                                if (l53 != 0x4ull) {  // cold
                                                                    u64 nl52 = (u64)((u64)l52 + 0x4);  // cold
                                                                    u64 nl53 = t90;  // cold
                                                                    l52 = nl52;  // cold
                                                                    l53 = nl53;  // cold
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        u64 v158 = self->mUnk2D0;  // cold
                                                        self->mUnk2D8 = v158;  // cold
                                                        u32 v159 = (u32)self->mUnk27C;  // cold
                                                        u64 v160 = At<u64>(loc0, 0x0);  // cold
                                                        u64 v161 = At<u64>(loc0, 0x8);  // cold
                                                        m266 = v159;  // cold
                                                        m264 = v160;  // cold
                                                        m265 = v161;  // cold
                                                    } else {
                                                        m266 = v155;
                                                        m264 = l50;
                                                        m265 = l51;
                                                    }
                                                    m270 = m266;
                                                    m268 = m264;
                                                    m269 = m265;
                                                }
                                                if (m270 != 0) {
                                                    Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                    u64 v162 = self->mUnk2D0;  // cold
                                                    self->mUnk2D8 = v162;  // cold
                                                } else {
                                                    u64 v163 = (u64)(s32)self->mUnk280;
                                                    u32 v164 = At<u32>(loc28, 0x0);
                                                    u64 t91 = (u64)((u8*)self + 0x284) + (v163 << 2);
                                                    At<u32>((void*)t91, 0x0) = v164;
                                                    u32 v165 = self->mUnk280;
                                                    u32 t92 = (u32)(v165 + 0x1u);
                                                    self->mUnk280 = t92;
                                                }
                                                u32 v166 = self->mUnk278;
                                                u32 t93 = (u32)(v166 + 0x1u);
                                                u32 v167 = At<u32>(loc28, 0x78);
                                                self->mUnk278 = t93;
                                                u64 v168 = At<u64>(loc28, 0xD8);
                                                u64 t94 = (u64)(v168 + ((u64)(s32)v167 << 2));
                                                u64 m285;
                                                u32 m286;
                                                u64 m284;
                                                if (v167 == 0) {
                                                    m285 = v168;
                                                    m286 = v167;
                                                    m284 = t94;
                                                } else {
                                                    u64 t95 = (u64)(s32)v167;
                                                    u32 v169 = At<u32>(loc28, 0x0);
                                                    u64 t96 = (u64)(t95 << 2);
                                                    u64 t97 = (u64)(t96 - 0x4ull);
                                                    u64 m282;
                                                    u32 m283;
                                                    u64 m278;
                                                    u64 l54 = t97;
                                                    u64 l55 = 0x0;
                                                    for (;;) {
                                                        u64 t98 = (u64)((u8*)v168) + l55;
                                                        u32 v170 = At<u32>((void*)t98, 0x0);
                                                        if (v170 == v169) {
                                                            u64 t99 = (u64)(v168 + l55);
                                                            if (t96 == l55) {
                                                                m282 = v168;
                                                                m283 = v167;
                                                                m278 = t99;
                                                                break;
                                                            } else {
                                                                if (t97 == l55) {
                                                                    m282 = v168;
                                                                    m283 = v167;
                                                                    m278 = t99;
                                                                    break;
                                                                } else {
                                                                    u64 t100 = (u64)(t99 + 0x4ull);
                                                                    u64 m274;
                                                                    u64 l56 = t99;
                                                                    u64 l57 = l54;
                                                                    u64 l58 = t100;
                                                                    for (;;) {
                                                                        u32 v171 = At<u32>((void*)l58, 0x0);
                                                                        u32 v172 = At<u32>(loc28, 0x0);
                                                                        u64 m273;
                                                                        if (v171 == v172) {
                                                                            m273 = l56;
                                                                        } else {
                                                                            At<u32>((void*)l56, 0x0) = v171;
                                                                            m273 = (u64)((u64)l56 + 0x4);
                                                                        }
                                                                        u64 t101 = (u64)(l57 - 0x4ull);
                                                                        if (l57 != 0x4ull) {
                                                                            u64 nl56 = m273;
                                                                            u64 nl57 = t101;
                                                                            u64 nl58 = (u64)((u64)l58 + 0x4);
                                                                            l56 = nl56;
                                                                            l57 = nl57;
                                                                            l58 = nl58;
                                                                            continue;
                                                                        } else {
                                                                            m274 = m273;
                                                                            break;
                                                                        }
                                                                    }
                                                                    u64 v173 = At<u64>(loc28, 0xD8);
                                                                    u32 v174 = At<u32>(loc28, 0x78);
                                                                    m282 = v173;
                                                                    m283 = v174;
                                                                    m278 = m274;
                                                                    break;
                                                                }
                                                            }
                                                        } else {
                                                            if (t96 != (u64)((u64)l55 + 0x4)) {
                                                                u64 nl54 = (u64)((u64)l54 - 0x4);
                                                                u64 nl55 = (u64)((u64)l55 + 0x4);
                                                                l54 = nl54;
                                                                l55 = nl55;
                                                                continue;
                                                            } else {
                                                                m282 = v168;
                                                                m283 = v167;
                                                                m278 = t94;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m285 = m282;
                                                    m286 = m283;
                                                    m284 = m278;
                                                }
                                                u64 t102 = (u64)(m285 + ((u64)(s32)m286 << 2));
                                                if (!(m284 == t102)) {
                                                    Fn_IdList8A05B0_Erase((loc28 + 0x78), m284, (u8*)m284 + 0x4);
                                                }
                                                m288 = m268;
                                                m289 = m269;
                                            } else {
                                                m288 = l50;
                                                m289 = l51;
                                            }
                                            m370 = m288;
                                            m371 = m289;
                                        } else {
                                            u64 t103 = (u64)(v153 << 2);
                                            u64 m368;
                                            u64 m369;
                                            u64 l59 = v152;
                                            u64 l60 = t103;
                                            for (;;) {
                                                u32 v175 = At<u32>((void*)l59, 0x0);
                                                if (v175 == v151) {
                                                    u64 t104 = (u64)(v152 + (v153 << 2));
                                                    if (l59 == t104) {
                                                        u64 v176 = (u64)(s32)self->mUnk278;
                                                        u32 v177 = (u32)self->mUnk27C;
                                                        u32 m312;
                                                        u64 m310;
                                                        u64 m311;
                                                        if ((u32)(u64)((u64)v176 + 0x1) < 0x11u) {
                                                            m312 = v177;
                                                            m310 = l50;
                                                            m311 = l51;
                                                        } else {
                                                            u32 m308;
                                                            u64 m306;
                                                            u64 m307;
                                                            if (v177 == 0) {
                                                                At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                                At<u64>(loc0, 0x0) = l50;  // cold
                                                                At<u64>(loc0, 0x8) = l51;  // cold
                                                                self->mUnk27C = 0x1;  // cold
                                                                Fn_7100611E00((u8*)self + 0x2C8, (u64)((u64)v176 + 0x1));  // cold
                                                                u64 v178 = (u64)(s32)self->mUnk280;  // cold
                                                                if (!((u32)v178 == 0)) {  // cold
                                                                    u64 t105 = (u64)(v178 << 2);  // cold
                                                                    u64 l61 = (u64)((u64)self + 0x284);  // cold
                                                                    u64 l62 = t105;  // cold
                                                                    for (;;) {  // cold
                                                                        u64 v179 = At<u64>(loc0, 0x10);  // cold
                                                                        Fn_710073B2A0(v179, l61);  // cold
                                                                        u64 t106 = (u64)(l62 - 0x4ull);  // cold
                                                                        if (l62 != 0x4ull) {  // cold
                                                                            u64 nl61 = (u64)((u64)l61 + 0x4);  // cold
                                                                            u64 nl62 = t106;  // cold
                                                                            l61 = nl61;  // cold
                                                                            l62 = nl62;  // cold
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                u64 v180 = self->mUnk2D0;  // cold
                                                                self->mUnk2D8 = v180;  // cold
                                                                u32 v181 = (u32)self->mUnk27C;  // cold
                                                                u64 v182 = At<u64>(loc0, 0x0);  // cold
                                                                u64 v183 = At<u64>(loc0, 0x8);  // cold
                                                                m308 = v181;  // cold
                                                                m306 = v182;  // cold
                                                                m307 = v183;  // cold
                                                            } else {
                                                                m308 = v177;
                                                                m306 = l50;
                                                                m307 = l51;
                                                            }
                                                            m312 = m308;
                                                            m310 = m306;
                                                            m311 = m307;
                                                        }
                                                        if (m312 != 0) {
                                                            Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                            u64 v184 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v184;  // cold
                                                        } else {
                                                            u64 v185 = (u64)(s32)self->mUnk280;
                                                            u32 v186 = At<u32>(loc28, 0x0);
                                                            u64 t107 = (u64)((u8*)self + 0x284) + (v185 << 2);
                                                            At<u32>((void*)t107, 0x0) = v186;
                                                            u32 v187 = self->mUnk280;
                                                            u32 t108 = (u32)(v187 + 0x1u);
                                                            self->mUnk280 = t108;
                                                        }
                                                        u32 v188 = self->mUnk278;
                                                        u32 t109 = (u32)(v188 + 0x1u);
                                                        u32 v189 = At<u32>(loc28, 0x78);
                                                        self->mUnk278 = t109;
                                                        u64 v190 = At<u64>(loc28, 0xD8);
                                                        u64 t110 = (u64)(v190 + ((u64)(s32)v189 << 2));
                                                        u64 m327;
                                                        u32 m328;
                                                        u64 m326;
                                                        if (v189 == 0) {
                                                            m327 = v190;
                                                            m328 = v189;
                                                            m326 = t110;
                                                        } else {
                                                            u64 t111 = (u64)(s32)v189;
                                                            u32 v191 = At<u32>(loc28, 0x0);
                                                            u64 t112 = (u64)(t111 << 2);
                                                            u64 t113 = (u64)(t112 - 0x4ull);
                                                            u64 m324;
                                                            u32 m325;
                                                            u64 m320;
                                                            u64 l63 = t113;
                                                            u64 l64 = 0x0;
                                                            for (;;) {
                                                                u64 t114 = (u64)((u8*)v190) + l64;
                                                                u32 v192 = At<u32>((void*)t114, 0x0);
                                                                if (v192 == v191) {
                                                                    u64 t115 = (u64)(v190 + l64);
                                                                    if (t112 == l64) {
                                                                        m324 = v190;
                                                                        m325 = v189;
                                                                        m320 = t115;
                                                                        break;
                                                                    } else {
                                                                        if (t113 == l64) {
                                                                            m324 = v190;
                                                                            m325 = v189;
                                                                            m320 = t115;
                                                                            break;
                                                                        } else {
                                                                            u64 t116 = (u64)(t115 + 0x4ull);
                                                                            u64 m316;
                                                                            u64 l65 = t115;
                                                                            u64 l66 = l63;
                                                                            u64 l67 = t116;
                                                                            for (;;) {
                                                                                u32 v193 = At<u32>((void*)l67, 0x0);
                                                                                u32 v194 = At<u32>(loc28, 0x0);
                                                                                u64 m315;
                                                                                if (v193 == v194) {
                                                                                    m315 = l65;
                                                                                } else {
                                                                                    At<u32>((void*)l65, 0x0) = v193;
                                                                                    m315 = (u64)((u64)l65 + 0x4);
                                                                                }
                                                                                u64 t117 = (u64)(l66 - 0x4ull);
                                                                                if (l66 != 0x4ull) {
                                                                                    u64 nl65 = m315;
                                                                                    u64 nl66 = t117;
                                                                                    u64 nl67 = (u64)((u64)l67 + 0x4);
                                                                                    l65 = nl65;
                                                                                    l66 = nl66;
                                                                                    l67 = nl67;
                                                                                    continue;
                                                                                } else {
                                                                                    m316 = m315;
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u64 v195 = At<u64>(loc28, 0xD8);
                                                                            u32 v196 = At<u32>(loc28, 0x78);
                                                                            m324 = v195;
                                                                            m325 = v196;
                                                                            m320 = m316;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    if (t112 != (u64)((u64)l64 + 0x4)) {
                                                                        u64 nl63 = (u64)((u64)l63 - 0x4);
                                                                        u64 nl64 = (u64)((u64)l64 + 0x4);
                                                                        l63 = nl63;
                                                                        l64 = nl64;
                                                                        continue;
                                                                    } else {
                                                                        m324 = v190;
                                                                        m325 = v189;
                                                                        m320 = t110;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m327 = m324;
                                                            m328 = m325;
                                                            m326 = m320;
                                                        }
                                                        u64 t118 = (u64)(m327 + ((u64)(s32)m328 << 2));
                                                        if (m326 == t118) {
                                                            m368 = m310;
                                                            m369 = m311;
                                                            break;
                                                        } else {
                                                            Fn_IdList8A05B0_Erase((loc28 + 0x78), m326, (u8*)m326 + 0x4);
                                                            m368 = m310;
                                                            m369 = m311;
                                                            break;
                                                        }
                                                    } else {
                                                        m368 = l50;
                                                        m369 = l51;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t119 = (u64)(l60 - 0x4ull);
                                                    if (l60 != 0x4ull) {
                                                        u64 nl59 = (u64)((u64)l59 + 0x4);
                                                        u64 nl60 = t119;
                                                        l59 = nl59;
                                                        l60 = nl60;
                                                        continue;
                                                    } else {
                                                        u64 v197 = (u64)(s32)self->mUnk278;
                                                        u32 v198 = (u32)self->mUnk27C;
                                                        u32 m351;
                                                        u64 m349;
                                                        u64 m350;
                                                        if ((u32)(u64)((u64)v197 + 0x1) < 0x11u) {
                                                            m351 = v198;
                                                            m349 = l50;
                                                            m350 = l51;
                                                        } else {
                                                            u32 m347;
                                                            u64 m345;
                                                            u64 m346;
                                                            if (v198 == 0) {
                                                                At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                                At<u64>(loc0, 0x0) = l50;  // cold
                                                                At<u64>(loc0, 0x8) = l51;  // cold
                                                                self->mUnk27C = 0x1;  // cold
                                                                Fn_7100611E00((u8*)self + 0x2C8, (u64)((u64)v197 + 0x1));  // cold
                                                                u64 v199 = (u64)(s32)self->mUnk280;  // cold
                                                                if (!((u32)v199 == 0)) {  // cold
                                                                    u64 t120 = (u64)(v199 << 2);  // cold
                                                                    u64 l68 = (u64)((u64)self + 0x284);  // cold
                                                                    u64 l69 = t120;  // cold
                                                                    for (;;) {  // cold
                                                                        u64 v200 = At<u64>(loc0, 0x10);  // cold
                                                                        Fn_710073B2A0(v200, l68);  // cold
                                                                        u64 t121 = (u64)(l69 - 0x4ull);  // cold
                                                                        if (l69 != 0x4ull) {  // cold
                                                                            u64 nl68 = (u64)((u64)l68 + 0x4);  // cold
                                                                            u64 nl69 = t121;  // cold
                                                                            l68 = nl68;  // cold
                                                                            l69 = nl69;  // cold
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                u64 v201 = self->mUnk2D0;  // cold
                                                                self->mUnk2D8 = v201;  // cold
                                                                u32 v202 = (u32)self->mUnk27C;  // cold
                                                                u64 v203 = At<u64>(loc0, 0x0);  // cold
                                                                u64 v204 = At<u64>(loc0, 0x8);  // cold
                                                                m347 = v202;  // cold
                                                                m345 = v203;  // cold
                                                                m346 = v204;  // cold
                                                            } else {
                                                                m347 = v198;
                                                                m345 = l50;
                                                                m346 = l51;
                                                            }
                                                            m351 = m347;
                                                            m349 = m345;
                                                            m350 = m346;
                                                        }
                                                        if (m351 != 0) {
                                                            Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                            u64 v205 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v205;  // cold
                                                        } else {
                                                            u64 v206 = (u64)(s32)self->mUnk280;
                                                            u32 v207 = At<u32>(loc28, 0x0);
                                                            u64 t122 = (u64)((u8*)self + 0x284) + (v206 << 2);
                                                            At<u32>((void*)t122, 0x0) = v207;
                                                            u32 v208 = self->mUnk280;
                                                            u32 t123 = (u32)(v208 + 0x1u);
                                                            self->mUnk280 = t123;
                                                        }
                                                        u32 v209 = self->mUnk278;
                                                        u32 t124 = (u32)(v209 + 0x1u);
                                                        u32 v210 = At<u32>(loc28, 0x78);
                                                        self->mUnk278 = t124;
                                                        u64 v211 = At<u64>(loc28, 0xD8);
                                                        u64 t125 = (u64)(v211 + ((u64)(s32)v210 << 2));
                                                        u64 m366;
                                                        u32 m367;
                                                        u64 m365;
                                                        if (v210 == 0) {
                                                            m366 = v211;
                                                            m367 = v210;
                                                            m365 = t125;
                                                        } else {
                                                            u64 t126 = (u64)(s32)v210;
                                                            u32 v212 = At<u32>(loc28, 0x0);
                                                            u64 t127 = (u64)(t126 << 2);
                                                            u64 t128 = (u64)(t127 - 0x4ull);
                                                            u64 m363;
                                                            u32 m364;
                                                            u64 m359;
                                                            u64 l70 = t128;
                                                            u64 l71 = 0x0;
                                                            for (;;) {
                                                                u64 t129 = (u64)((u8*)v211) + l71;
                                                                u32 v213 = At<u32>((void*)t129, 0x0);
                                                                if (v213 == v212) {
                                                                    u64 t130 = (u64)(v211 + l71);
                                                                    if (t127 == l71) {
                                                                        m363 = v211;
                                                                        m364 = v210;
                                                                        m359 = t130;
                                                                        break;
                                                                    } else {
                                                                        if (t128 == l71) {
                                                                            m363 = v211;
                                                                            m364 = v210;
                                                                            m359 = t130;
                                                                            break;
                                                                        } else {
                                                                            u64 t131 = (u64)(t130 + 0x4ull);
                                                                            u64 m355;
                                                                            u64 l72 = t130;
                                                                            u64 l73 = l70;
                                                                            u64 l74 = t131;
                                                                            for (;;) {
                                                                                u32 v214 = At<u32>((void*)l74, 0x0);
                                                                                u32 v215 = At<u32>(loc28, 0x0);
                                                                                u64 m354;
                                                                                if (v214 == v215) {
                                                                                    m354 = l72;
                                                                                } else {
                                                                                    At<u32>((void*)l72, 0x0) = v214;
                                                                                    m354 = (u64)((u64)l72 + 0x4);
                                                                                }
                                                                                u64 t132 = (u64)(l73 - 0x4ull);
                                                                                if (l73 != 0x4ull) {
                                                                                    u64 nl72 = m354;
                                                                                    u64 nl73 = t132;
                                                                                    u64 nl74 = (u64)((u64)l74 + 0x4);
                                                                                    l72 = nl72;
                                                                                    l73 = nl73;
                                                                                    l74 = nl74;
                                                                                    continue;
                                                                                } else {
                                                                                    m355 = m354;
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u64 v216 = At<u64>(loc28, 0xD8);
                                                                            u32 v217 = At<u32>(loc28, 0x78);
                                                                            m363 = v216;
                                                                            m364 = v217;
                                                                            m359 = m355;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    if (t127 != (u64)((u64)l71 + 0x4)) {
                                                                        u64 nl70 = (u64)((u64)l70 - 0x4);
                                                                        u64 nl71 = (u64)((u64)l71 + 0x4);
                                                                        l70 = nl70;
                                                                        l71 = nl71;
                                                                        continue;
                                                                    } else {
                                                                        m363 = v211;
                                                                        m364 = v210;
                                                                        m359 = t125;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m366 = m363;
                                                            m367 = m364;
                                                            m365 = m359;
                                                        }
                                                        u64 t133 = (u64)(m366 + ((u64)(s32)m367 << 2));
                                                        if (m365 == t133) {
                                                            m368 = m349;
                                                            m369 = m350;
                                                            break;
                                                        } else {
                                                            Fn_IdList8A05B0_Erase((loc28 + 0x78), m365, (u8*)m365 + 0x4);
                                                            m368 = m349;
                                                            m369 = m350;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m370 = m368;
                                            m371 = m369;
                                        }
                                        if ((u64)((u64)l49 + 0x4) != t87) {
                                            u64 nl49 = (u64)((u64)l49 + 0x4);
                                            u64 nl50 = m370;
                                            u64 nl51 = m371;
                                            l49 = nl49;
                                            l50 = nl50;
                                            l51 = nl51;
                                            continue;
                                        } else {
                                            m372 = m370;
                                            m373 = m371;
                                            break;
                                        }
                                    }
                                    m375 = (u64)((u64)l49 + 0x4);
                                    m376 = m372;
                                    m377 = m373;
                                }
                                u64 v218 = At<u64>(loc0, 0x18);
                                Fn_7100864E90(v218, (loc28 + 0x4));
                                m478 = m375;
                                m479 = m376;
                                m480 = m377;
                            } else {
                                u32 v219 = self->mUnk278;
                                At<u32>(loc28, 0x4) = v219;
                                u64 m471;
                                u64 m472;
                                u64 m473;
                                if ((u32)t8 == 0) {
                                    m471 = t5;
                                    m472 = l5;
                                    m473 = l6;
                                } else {
                                    u64 v220 = At<u64>(loc28, 0xD8);
                                    u64 t134 = (u64)(v220 + (t8 << 2));
                                    u64 m466;
                                    u64 m467;
                                    u64 l75 = y16;
                                    u64 l76 = v220;
                                    u64 l77 = l5;
                                    u64 l78 = l6;
                                    u64 l79 = (u64)v219;
                                    for (;;) {
                                        u32 v221 = At<u32>((void*)l76, 0x0);
                                        At<u32>(loc28, 0x0) = v221;
                                        u64 v222 = At<u64>(a3, 0x60);
                                        u64 v223 = (u64)(s32)At<u32>(a3, 0x0);
                                        u64 m461;
                                        u64 m462;
                                        u64 m463;
                                        u64 m464;
                                        if ((u32)v223 == 0) {
                                            u64 t135 = (u64)(v222 + (v223 << 2));
                                            u64 m403;
                                            u64 m404;
                                            u64 m405;
                                            u64 m406;
                                            if (v222 == t135) {
                                                u32 t136 = (u32)((u32)l79 + 0x1u);
                                                u32 v224 = (u32)self->mUnk27C;
                                                u32 m400;
                                                u64 m397;
                                                u64 m398;
                                                u64 m399;
                                                if (t136 < 0x11u) {
                                                    m400 = v224;
                                                    m397 = l75;
                                                    m398 = l77;
                                                    m399 = l78;
                                                } else {
                                                    u32 m396;
                                                    u64 m393;
                                                    u64 m394;
                                                    u64 m395;
                                                    if (v224 == 0) {
                                                        u64 t137 = (u64)(s32)t136;  // cold
                                                        At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                        At<u64>(loc0, 0x0) = l77;  // cold
                                                        At<u64>(loc0, 0x8) = l78;  // cold
                                                        self->mUnk27C = 0x1;  // cold
                                                        Pair2 p58 = Fn_7100611E00((u8*)self + 0x2C8, t137);  // cold
                                                        u64 r58 = p58.x;  // cold
                                                        u64 y58 = p58.y;  // cold
                                                        u64 v225 = (u64)(s32)self->mUnk280;  // cold
                                                        u64 m390;  // cold
                                                        if ((u32)v225 == 0) {  // cold
                                                            m390 = y58;  // cold
                                                        } else {
                                                            u64 t138 = (u64)(v225 << 2);  // cold
                                                            u64 m383;  // cold
                                                            u64 l80 = (u64)((u64)self + 0x284);  // cold
                                                            u64 l81 = t138;  // cold
                                                            for (;;) {  // cold
                                                                u64 v226 = At<u64>(loc0, 0x10);  // cold
                                                                Pair2 p59 = Fn_710073B2A0(v226, l80);  // cold
                                                                u64 r59 = p59.x;  // cold
                                                                u64 y59 = p59.y;  // cold
                                                                u64 t139 = (u64)(l81 - 0x4ull);  // cold
                                                                if (l81 != 0x4ull) {  // cold
                                                                    u64 nl80 = (u64)((u64)l80 + 0x4);  // cold
                                                                    u64 nl81 = t139;  // cold
                                                                    l80 = nl80;  // cold
                                                                    l81 = nl81;  // cold
                                                                    continue;
                                                                } else {
                                                                    m383 = y59;  // cold
                                                                    break;
                                                                }
                                                            }
                                                            m390 = m383;  // cold
                                                        }
                                                        u64 v227 = self->mUnk2D0;  // cold
                                                        self->mUnk2D8 = v227;  // cold
                                                        u32 v228 = (u32)self->mUnk27C;  // cold
                                                        u64 v229 = At<u64>(loc0, 0x0);  // cold
                                                        u64 v230 = At<u64>(loc0, 0x8);  // cold
                                                        m396 = v228;  // cold
                                                        m393 = m390;  // cold
                                                        m394 = v229;  // cold
                                                        m395 = v230;  // cold
                                                    } else {
                                                        m396 = v224;
                                                        m393 = l75;
                                                        m394 = l77;
                                                        m395 = l78;
                                                    }
                                                    m400 = m396;
                                                    m397 = m393;
                                                    m398 = m394;
                                                    m399 = m395;
                                                }
                                                u64 m401;
                                                if (m400 != 0) {
                                                    Pair2 p60 = Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                    u64 r60 = p60.x;  // cold
                                                    u64 y60 = p60.y;  // cold
                                                    u64 v231 = self->mUnk2D0;  // cold
                                                    self->mUnk2D8 = v231;  // cold
                                                    m401 = y60;  // cold
                                                } else {
                                                    u64 v232 = (u64)(s32)self->mUnk280;
                                                    u32 v233 = At<u32>(loc28, 0x0);
                                                    u64 t140 = (u64)((u8*)self + 0x284) + (v232 << 2);
                                                    At<u32>((void*)t140, 0x0) = v233;
                                                    u32 v234 = self->mUnk280;
                                                    u32 t141 = (u32)(v234 + 0x1u);
                                                    self->mUnk280 = t141;
                                                    m401 = m397;
                                                }
                                                u32 v235 = self->mUnk278;
                                                u32 t142 = (u32)(v235 + 0x1u);
                                                self->mUnk278 = t142;
                                                m403 = m401;
                                                m404 = m398;
                                                m405 = m399;
                                                m406 = (u64)t142;
                                            } else {
                                                m403 = l75;
                                                m404 = l77;
                                                m405 = l78;
                                                m406 = l79;
                                            }
                                            m461 = m403;
                                            m462 = m404;
                                            m463 = m405;
                                            m464 = m406;
                                        } else {
                                            u64 t143 = (u64)(v223 << 2);
                                            u64 m457;
                                            u64 m458;
                                            u64 m459;
                                            u64 m460;
                                            u64 l82 = v222;
                                            u64 l83 = t143;
                                            for (;;) {
                                                u32 v236 = At<u32>((void*)l82, 0x0);
                                                if (v236 == v221) {
                                                    u64 t144 = (u64)(v222 + (v223 << 2));
                                                    if (l82 == t144) {
                                                        u32 t145 = (u32)((u32)l79 + 0x1u);
                                                        u32 v237 = (u32)self->mUnk27C;
                                                        u32 m429;
                                                        u64 m426;
                                                        u64 m427;
                                                        u64 m428;
                                                        if (t145 < 0x11u) {
                                                            m429 = v237;
                                                            m426 = l75;
                                                            m427 = l77;
                                                            m428 = l78;
                                                        } else {
                                                            u32 m425;
                                                            u64 m422;
                                                            u64 m423;
                                                            u64 m424;
                                                            if (v237 == 0) {
                                                                u64 t146 = (u64)(s32)t145;  // cold
                                                                At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                                At<u64>(loc0, 0x0) = l77;  // cold
                                                                At<u64>(loc0, 0x8) = l78;  // cold
                                                                self->mUnk27C = 0x1;  // cold
                                                                Pair2 p61 = Fn_7100611E00((u8*)self + 0x2C8, t146);  // cold
                                                                u64 r61 = p61.x;  // cold
                                                                u64 y61 = p61.y;  // cold
                                                                u64 v238 = (u64)(s32)self->mUnk280;  // cold
                                                                u64 m419;  // cold
                                                                if ((u32)v238 == 0) {  // cold
                                                                    m419 = y61;  // cold
                                                                } else {
                                                                    u64 t147 = (u64)(v238 << 2);  // cold
                                                                    u64 m412;  // cold
                                                                    u64 l84 = (u64)((u64)self + 0x284);  // cold
                                                                    u64 l85 = t147;  // cold
                                                                    for (;;) {  // cold
                                                                        u64 v239 = At<u64>(loc0, 0x10);  // cold
                                                                        Pair2 p62 = Fn_710073B2A0(v239, l84);  // cold
                                                                        u64 r62 = p62.x;  // cold
                                                                        u64 y62 = p62.y;  // cold
                                                                        u64 t148 = (u64)(l85 - 0x4ull);  // cold
                                                                        if (l85 != 0x4ull) {  // cold
                                                                            u64 nl84 = (u64)((u64)l84 + 0x4);  // cold
                                                                            u64 nl85 = t148;  // cold
                                                                            l84 = nl84;  // cold
                                                                            l85 = nl85;  // cold
                                                                            continue;
                                                                        } else {
                                                                            m412 = y62;  // cold
                                                                            break;
                                                                        }
                                                                    }
                                                                    m419 = m412;  // cold
                                                                }
                                                                u64 v240 = self->mUnk2D0;  // cold
                                                                self->mUnk2D8 = v240;  // cold
                                                                u32 v241 = (u32)self->mUnk27C;  // cold
                                                                u64 v242 = At<u64>(loc0, 0x0);  // cold
                                                                u64 v243 = At<u64>(loc0, 0x8);  // cold
                                                                m425 = v241;  // cold
                                                                m422 = m419;  // cold
                                                                m423 = v242;  // cold
                                                                m424 = v243;  // cold
                                                            } else {
                                                                m425 = v237;
                                                                m422 = l75;
                                                                m423 = l77;
                                                                m424 = l78;
                                                            }
                                                            m429 = m425;
                                                            m426 = m422;
                                                            m427 = m423;
                                                            m428 = m424;
                                                        }
                                                        u64 m430;
                                                        if (m429 != 0) {
                                                            Pair2 p63 = Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                            u64 r63 = p63.x;  // cold
                                                            u64 y63 = p63.y;  // cold
                                                            u64 v244 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v244;  // cold
                                                            m430 = y63;  // cold
                                                        } else {
                                                            u64 v245 = (u64)(s32)self->mUnk280;
                                                            u32 v246 = At<u32>(loc28, 0x0);
                                                            u64 t149 = (u64)((u8*)self + 0x284) + (v245 << 2);
                                                            At<u32>((void*)t149, 0x0) = v246;
                                                            u32 v247 = self->mUnk280;
                                                            u32 t150 = (u32)(v247 + 0x1u);
                                                            self->mUnk280 = t150;
                                                            m430 = m426;
                                                        }
                                                        u32 v248 = self->mUnk278;
                                                        u32 t151 = (u32)(v248 + 0x1u);
                                                        self->mUnk278 = t151;
                                                        m457 = m430;
                                                        m458 = m427;
                                                        m459 = m428;
                                                        m460 = (u64)t151;
                                                        break;
                                                    } else {
                                                        m457 = l75;
                                                        m458 = l77;
                                                        m459 = l78;
                                                        m460 = l79;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t152 = (u64)(l83 - 0x4ull);
                                                    if (l83 != 0x4ull) {
                                                        u64 nl82 = (u64)((u64)l82 + 0x4);
                                                        u64 nl83 = t152;
                                                        l82 = nl82;
                                                        l83 = nl83;
                                                        continue;
                                                    } else {
                                                        u32 t153 = (u32)((u32)l79 + 0x1u);
                                                        u32 v249 = (u32)self->mUnk27C;
                                                        u32 m454;
                                                        u64 m451;
                                                        u64 m452;
                                                        u64 m453;
                                                        if (t153 < 0x11u) {
                                                            m454 = v249;
                                                            m451 = l75;
                                                            m452 = l77;
                                                            m453 = l78;
                                                        } else {
                                                            u32 m450;
                                                            u64 m447;
                                                            u64 m448;
                                                            u64 m449;
                                                            if (v249 == 0) {
                                                                u64 t154 = (u64)(s32)t153;  // cold
                                                                At<void*>(loc0, 0x10) = (u8*)self + 0x2C8;  // cold
                                                                At<u64>(loc0, 0x0) = l77;  // cold
                                                                At<u64>(loc0, 0x8) = l78;  // cold
                                                                self->mUnk27C = 0x1;  // cold
                                                                Pair2 p64 = Fn_7100611E00((u8*)self + 0x2C8, t154);  // cold
                                                                u64 r64 = p64.x;  // cold
                                                                u64 y64 = p64.y;  // cold
                                                                u64 v250 = (u64)(s32)self->mUnk280;  // cold
                                                                u64 m444;  // cold
                                                                if ((u32)v250 == 0) {  // cold
                                                                    m444 = y64;  // cold
                                                                } else {
                                                                    u64 t155 = (u64)(v250 << 2);  // cold
                                                                    u64 m437;  // cold
                                                                    u64 l86 = (u64)((u64)self + 0x284);  // cold
                                                                    u64 l87 = t155;  // cold
                                                                    for (;;) {  // cold
                                                                        u64 v251 = At<u64>(loc0, 0x10);  // cold
                                                                        Pair2 p65 = Fn_710073B2A0(v251, l86);  // cold
                                                                        u64 r65 = p65.x;  // cold
                                                                        u64 y65 = p65.y;  // cold
                                                                        u64 t156 = (u64)(l87 - 0x4ull);  // cold
                                                                        if (l87 != 0x4ull) {  // cold
                                                                            u64 nl86 = (u64)((u64)l86 + 0x4);  // cold
                                                                            u64 nl87 = t156;  // cold
                                                                            l86 = nl86;  // cold
                                                                            l87 = nl87;  // cold
                                                                            continue;
                                                                        } else {
                                                                            m437 = y65;  // cold
                                                                            break;
                                                                        }
                                                                    }
                                                                    m444 = m437;  // cold
                                                                }
                                                                u64 v252 = self->mUnk2D0;  // cold
                                                                self->mUnk2D8 = v252;  // cold
                                                                u32 v253 = (u32)self->mUnk27C;  // cold
                                                                u64 v254 = At<u64>(loc0, 0x0);  // cold
                                                                u64 v255 = At<u64>(loc0, 0x8);  // cold
                                                                m450 = v253;  // cold
                                                                m447 = m444;  // cold
                                                                m448 = v254;  // cold
                                                                m449 = v255;  // cold
                                                            } else {
                                                                m450 = v249;
                                                                m447 = l75;
                                                                m448 = l77;
                                                                m449 = l78;
                                                            }
                                                            m454 = m450;
                                                            m451 = m447;
                                                            m452 = m448;
                                                            m453 = m449;
                                                        }
                                                        u64 m455;
                                                        if (m454 != 0) {
                                                            Pair2 p66 = Fn_7100003D98((u8*)self + 0x2C8, (loc28 + 0x0));  // cold
                                                            u64 r66 = p66.x;  // cold
                                                            u64 y66 = p66.y;  // cold
                                                            u64 v256 = self->mUnk2D0;  // cold
                                                            self->mUnk2D8 = v256;  // cold
                                                            m455 = y66;  // cold
                                                        } else {
                                                            u64 v257 = (u64)(s32)self->mUnk280;
                                                            u32 v258 = At<u32>(loc28, 0x0);
                                                            u64 t157 = (u64)((u8*)self + 0x284) + (v257 << 2);
                                                            At<u32>((void*)t157, 0x0) = v258;
                                                            u32 v259 = self->mUnk280;
                                                            u32 t158 = (u32)(v259 + 0x1u);
                                                            self->mUnk280 = t158;
                                                            m455 = m451;
                                                        }
                                                        u32 v260 = self->mUnk278;
                                                        u32 t159 = (u32)(v260 + 0x1u);
                                                        self->mUnk278 = t159;
                                                        m457 = m455;
                                                        m458 = m452;
                                                        m459 = m453;
                                                        m460 = (u64)t159;
                                                        break;
                                                    }
                                                }
                                            }
                                            m461 = m457;
                                            m462 = m458;
                                            m463 = m459;
                                            m464 = m460;
                                        }
                                        if ((u64)((u64)l76 + 0x4) != t134) {
                                            u64 nl75 = m461;
                                            u64 nl76 = (u64)((u64)l76 + 0x4);
                                            u64 nl77 = m462;
                                            u64 nl78 = m463;
                                            u64 nl79 = m464;
                                            l75 = nl75;
                                            l76 = nl76;
                                            l77 = nl77;
                                            l78 = nl78;
                                            l79 = nl79;
                                            continue;
                                        } else {
                                            m466 = m462;
                                            m467 = m463;
                                            break;
                                        }
                                    }
                                    m471 = t134;
                                    m472 = m466;
                                    m473 = m467;
                                }
                                u64 v261 = At<u64>(loc0, 0x18);
                                Fn_7100864E90(v261, (loc28 + 0x4));
                                Fn_71012F8FC8((loc28 + 0x78), a3);
                                m478 = m471;
                                m479 = m472;
                                m480 = m473;
                            }
                            u64 v262 = At<u64>(loc28, 0x60);
                            Floats4f r69 = Fn_Free(v262);
                            u32 v263 = At<u32>(loc28, 0x74);
                            u32 t160 = (u32)(v263 + 0x1u);
                            u32 v264 = self->mUnk268;
                            At<u32>(loc28, 0x74) = t160;
                            if ((s32)t160 < (s32)v264) {
                                f32 nl0 = r69.f0;
                                f32 nl1 = r69.f1;
                                f32 nl2 = r69.f2;
                                f32 nl3 = r69.f3;
                                u64 nl4 = m478;
                                u64 nl5 = m479;
                                u64 nl6 = m480;
                                u64 nl7 = (u64)t160;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
        u64 v265 = At<u64>(loc28, 0xD0);
        u64 r70 = ((u64 (*)(u64))Fn_Free)(v265);
        m498 = r70;
    }
    return m498;
}
