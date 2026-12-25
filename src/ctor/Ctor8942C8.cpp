// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D3D60[] __asm__("g_71013D3D60");
extern u8 G_71013D3D98[] __asm__("g_71013D3D98");
extern u8 G_71013D3E08[] __asm__("g_71013D3E08");
extern u8 G_71013D3E28[] __asm__("g_71013D3E28");
extern u8 G_71013D3E50[] __asm__("g_71013D3E50");
extern u8 G_71013D3E88[] __asm__("g_71013D3E88");
extern u8 G_71013D3EA0[] __asm__("g_71013D3EA0");
extern u8 G_71013D3ED8[] __asm__("g_71013D3ED8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_710034D318(void*, void*, u64) __asm__("Fn_710034D318");
Pair2 Fn_7100895A30(void*) __asm__("Fn_7100895A30");
Pair2 Fn_71008965B8(void*, u64) __asm__("Fn_71008965B8");
Pair2 Fn_71008966A4(void*, u64) __asm__("Fn_71008966A4");
Pair2 Fn_7100896790(void*, u64) __asm__("Fn_7100896790");
Pair2 Fn_710089687C(void*, u64) __asm__("Fn_710089687C");
Pair2 Fn_7100896968(void*, u64) __asm__("Fn_7100896968");
Pair2 Fn_7100896A60(void*) __asm__("Fn_7100896A60");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadLongSkipBlock(void*, void*) __asm__("_Z17ReadLongSkipBlockPjR12CInputStream");
Pair2 Fn_ReadProps4287C4(void*, void*, u64) __asm__("_Z15ReadProps4287C4P11Props4287C4R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps42896C(void*, void*, u64) __asm__("_Z15ReadProps42896CP11Props42896CR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps895B04(void*, void*, u64) __asm__("_Z15ReadProps895B04P11Props895B04R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReserveArenaPod32(u64, u64) __asm__("_Z17ReserveArenaPod32P15ArenaPodArray32m");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
Pair2 Fn_fn_71003F5190(u64, void*, u64, u32) __asm__("fn_71003F5190");

struct Obj8942C8 {
    u8 mPad0[0x1A8];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x8];
    u32 mUnk1B8;  // 0x1B8
    u32 mUnk1BC;  // 0x1BC
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x8];
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x8];
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u64 mUnk200;  // 0x200
    u8 mPad208[0x108];
    u64 mUnk310;  // 0x310
    u8 mPad318[0x8];
    u32 mUnk320;  // 0x320
    u32 mUnk324;  // 0x324
    u64 mUnk328;  // 0x328
    u8 mPad330[0x10];
    u32 mUnk340;  // 0x340
    u32 mUnk344;  // 0x344
    u64 mUnk348;  // 0x348
    u64 mUnk350;  // 0x350
    u8 mPad358[0x8];
    u32 mUnk360;  // 0x360
    u32 mUnk364;  // 0x364
    u64 mUnk368;  // 0x368
    u32 mUnk370;  // 0x370
    u32 mUnk374;  // 0x374
    u32 mUnk378;  // 0x378
    u8 mUnk37C;  // 0x37C
    u8 mPad37D[0x1];
    u8 mUnk37E;  // 0x37E
    u8 mPad37F[0x1];
    u8 mUnk380;  // 0x380
};

u64 Init8942C8(Obj8942C8* self, u8* a1, u64 a2);

// 0x71008942C8
u64 Init8942C8(Obj8942C8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x8) = a2;
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x20);
        m6 = v1;
        m4 = r0;
        m5 = y0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m488;
    if (t2 == 0) {
        m488 = m4;
    } else {
        At<void*>(frame, 0x0) = (u8*)self + 0x330;
        u64 m484;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x20);
                m9 = v8;
                m7 = r1;
                m8 = y1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m7 = l0;
                m8 = l1;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m13;
            u32 m14;
            u64 m11;
            u64 m12;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                m13 = v16;
                m14 = v15;
                m11 = r2;
                m12 = y2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m13 = v13;
                m14 = v19;
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m481;
            u64 m482;
            if ((s32)m10 > (s32)0x1F10F204u) {
                u64 m207;
                u64 m208;
                if ((s32)m10 > (s32)0x3C1F4429u) {
                    u64 m169;
                    u64 m170;
                    if ((s32)m10 <= (s32)0x5B7E765Eu) {
                        u64 m91;
                        u64 m92;
                        if (m10 != 0x3C1F442Au) {
                            u64 m21;
                            u64 m22;
                            if (m10 != 0x3E6049C7u) {
                                u64 m16;
                                u64 m17;
                                if (m10 != 0x48504A4Du) {
                                    Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 r3 = p3.x;
                                    u64 y3 = p3.y;
                                    m16 = r3;
                                    m17 = y3;
                                } else {
                                    u64 v21 = At<u64>(frame, 0x8);
                                    Pair2 p4 = Fn_ReadBool((u8*)self + 0x37F, a1, v21);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    m16 = r4;
                                    m17 = y4;
                                }
                                m21 = m16;
                                m22 = m17;
                            } else {
                                u32 v22 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x20) = 0x0;
                                u32 m20;
                                u64 m18;
                                u64 m19;
                                if (v22 == 0) {
                                    Pair2 p5 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    u32 v23 = (u32)At<u8>(frame, 0x20);
                                    m20 = v23;
                                    m18 = r5;
                                    m19 = y5;
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                                    m20 = v26;
                                    m18 = m11;
                                    m19 = m12;
                                }
                                u32 t8 = (u32)((m20 != 0x0u) ? 1 : 0);
                                self->mUnk37C = (u8)t8;
                                m21 = m18;
                                m22 = m19;
                            }
                            m91 = m21;
                            m92 = m22;
                        } else {
                            u32 v28 = self->mUnk360;
                            At<u32>(frame, 0x20) = 0x0;
                            u32 v29 = (u32)At<u8>(a1, 0x29);
                            u32 m26;
                            u32 m25;
                            u64 m23;
                            u64 m24;
                            if (v29 == 0) {
                                Pair2 p6 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                u32 v30 = At<u32>(frame, 0x20);
                                u32 v31 = At<u32>(a1, 0x38);
                                m26 = v31;
                                m25 = v30;
                                m23 = r6;
                                m24 = y6;
                            } else {
                                u64 v32 = At<u64>(a1, 0x20);
                                u64 v33 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v32) + v33;
                                u32 v34 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                                u64 v35 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                                m26 = m13;
                                m25 = v34;
                                m23 = m11;
                                m24 = m12;
                            }
                            u32 m27;
                            if (m26 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m25);
                                m27 = t10;
                            } else {
                                m27 = m25;
                            }
                            u64 m62;
                            u64 m63;
                            if (m27 == v28) {
                                m62 = m23;
                                m63 = m24;
                            } else {
                                u64 v36 = At<u64>(frame, 0x8);
                                u64 v37 = At<u64>((void*)v36, 0x0);
                                At<u64>(frame, 0x30) = 0x0;
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x10) = v37;
                                At<void*>(frame, 0x18) = (frame + 0x10);
                                At<u64>(frame, 0x20) = v37;
                                At<u64>(frame, 0x28) = 0x0;
                                u32 m39;
                                u64 m37;
                                u64 m38;
                                if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x350)) {
                                    u32 v38 = self->mUnk364;
                                    m39 = v38;
                                    m37 = m23;
                                    m38 = m24;
                                } else {
                                    u64 v39 = self->mUnk368;
                                    self->mUnk360 = 0x0;
                                    u64 m34;
                                    u64 m35;
                                    if (v39 == 0) {
                                        self->mUnk350 = v37;
                                        At<u64>(self, 0x358) = 0x0;
                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                        m34 = m23;
                                        m35 = v39;
                                    } else {
                                        u64 v40 = At<u64>(self, 0x358);
                                        u64 m31;
                                        u64 m32;
                                        if (v40 != v39) {
                                            u64 v41 = At<u64>(G_710182C348, 0x10);
                                            u64 v42 = At<u64>(G_710182C348, 0);
                                            u64 t11 = (u64)(v39 - v42);
                                            u64 t12 = (u64)(t11 >> 17);
                                            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                                            u64 t14 = (u64)((u8*)v41) + t13;
                                            u64 v43 = At<u64>((void*)t14, 0x0);
                                            u64 v44 = At<u64>(G_710182C348, 0x20);
                                            u64 t15 = (u64)((v43 == 0x0ull) ? v44 : v43);
                                            u64 m28;
                                            u64 m29;
                                            if (t15 == 0) {
                                                self->mUnk350 = v37;
                                                At<u64>(self, 0x358) = 0x0;
                                                At<void*>(frame, 0x28) = (frame + 0x20);
                                                m28 = t15;
                                                m29 = v39;
                                            } else {
                                                u64 v45 = At<u64>((void*)t15, 0x0);
                                                u64 v46 = At<u64>((void*)v45, 0x30);
                                                Pair2 p7 = ((Pair2 (*)(u64, u64))v46)(t15, v39);
                                                u64 r7 = p7.x;
                                                u64 y7 = p7.y;
                                                u64 v47 = At<u64>(frame, 0x20);
                                                u64 v48 = At<u64>(frame, 0x28);
                                                At<u64>(self, 0x358) = 0x0;
                                                self->mUnk350 = v47;
                                                if (v48 == 0) {
                                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                                } else {
                                                    if (v48 == (u64)(u64)((frame + 0x20))) {
                                                        At<void*>(self, 0x358) = (u8*)self + 0x350;
                                                    } else {
                                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                                        At<u64>(self, 0x358) = v48;
                                                    }
                                                }
                                                m28 = r7;
                                                m29 = y7;
                                            }
                                            m31 = m28;
                                            m32 = m29;
                                        } else {
                                            self->mUnk350 = v37;
                                            At<u64>(self, 0x358) = 0x0;
                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                            m31 = m23;
                                            m32 = v39;
                                        }
                                        m34 = m31;
                                        m35 = m32;
                                    }
                                    u32 v49 = At<u32>(frame, 0x34);
                                    self->mUnk364 = v49;
                                    u64 v50 = At<u64>(frame, 0x38);
                                    self->mUnk368 = v50;
                                    m39 = v49;
                                    m37 = m34;
                                    m38 = m35;
                                }
                                u64 t16 = (u64)(s32)m39;
                                self->mUnk360 = 0x0;
                                u64 m59;
                                u64 m60;
                                if (t16 >= (u64)(u32)m27) {
                                    m59 = m37;
                                    m60 = m38;
                                } else {
                                    u64 t17 = (u64)((u64)m27 << 2);
                                    u64 v51 = At<u64>(self, 0x358);
                                    u64 m48;
                                    u64 m46;
                                    if (v51 != 0) {
                                        u64 r8 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
                                        m48 = r8;
                                        m46 = r8;
                                    } else {
                                        u64 v52 = self->mUnk350;
                                        u64 m45;
                                        u64 m43;
                                        if (v52 == 0) {
                                            u64 r9 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
                                            m45 = r9;
                                            m43 = r9;
                                        } else {
                                            u64 v53 = At<u64>((void*)v52, 0x10);
                                            u64 v54 = At<u64>((void*)v52, 0x18);
                                            u64 t18 = (u64)(v53 - v54);
                                            u64 m42;
                                            u64 m40;
                                            if (t18 < t17) {
                                                u64 r10 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
                                                m42 = r10;
                                                m40 = r10;
                                            } else {
                                                u64 v55 = At<u64>((void*)v52, 0x8);
                                                u64 t19 = (u64)(v55 + v54);
                                                u64 t20 = (u64)(t19 + 0x3ull);
                                                u64 t21 = (u64)(v54 - t19);
                                                u64 t22 = (u64)(t20 & 0xFFFFFFFFFFFFFFFCull);
                                                u64 t23 = (u64)(t21 + t17);
                                                u64 t24 = (u64)(t23 + t22);
                                                At<u64>((void*)v52, 0x18) = t24;
                                                At<u64>(self, 0x358) = t22;
                                                m42 = t22;
                                                m40 = t17;
                                            }
                                            m45 = m42;
                                            m43 = m40;
                                        }
                                        m48 = m45;
                                        m46 = m43;
                                    }
                                    u64 v56 = self->mUnk368;
                                    u64 v57 = (u64)(s32)self->mUnk360;
                                    u64 m51;
                                    if ((u32)v57 != 0) {
                                        u64 t25 = (u64)(v57 << 2);
                                        u64 l3 = v56;
                                        u64 l4 = t25;
                                        u64 l5 = m48;
                                        for (;;) {
                                            u32 v58 = At<u32>((void*)l3, 0x0);
                                            u64 t26 = (u64)(l4 - 0x4ull);
                                            At<u32>((void*)l5, 0x0) = v58;
                                            if (l4 != 0x4ull) {
                                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                                u64 nl4 = t26;
                                                u64 nl5 = (u64)((u64)l5 + 0x4);
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v59 = self->mUnk368;
                                        m51 = v59;
                                    } else {
                                        m51 = v56;
                                    }
                                    u64 v60 = At<u64>(self, 0x358);
                                    u64 m57;
                                    u64 m58;
                                    if (v60 != m51) {
                                        u64 m55;
                                        u64 m56;
                                        if (m51 == 0) {
                                            m55 = m46;
                                            m56 = m51;
                                        } else {
                                            u64 v61 = At<u64>(G_710182C348, 0x10);
                                            u64 v62 = At<u64>(G_710182C348, 0);
                                            u64 t27 = (u64)(m51 - v62);
                                            u64 t28 = (u64)(t27 >> 17);
                                            u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
                                            u64 t30 = (u64)((u8*)v61) + t29;
                                            u64 v63 = At<u64>((void*)t30, 0x0);
                                            u64 v64 = At<u64>(G_710182C348, 0x20);
                                            u64 t31 = (u64)((v63 == 0x0ull) ? v64 : v63);
                                            u64 m53;
                                            u64 m54;
                                            if (t31 == 0) {
                                                m53 = t31;
                                                m54 = m51;
                                            } else {
                                                u64 v65 = At<u64>((void*)t31, 0x0);
                                                u64 v66 = At<u64>((void*)v65, 0x30);
                                                Pair2 p11 = ((Pair2 (*)(u64, u64))v66)(t31, m51);
                                                u64 r11 = p11.x;
                                                u64 y11 = p11.y;
                                                m53 = r11;
                                                m54 = y11;
                                            }
                                            m55 = m53;
                                            m56 = m54;
                                        }
                                        m57 = m55;
                                        m58 = m56;
                                    } else {
                                        At<void*>(self, 0x358) = (u8*)self + 0x350;
                                        m57 = m46;
                                        m58 = m51;
                                    }
                                    self->mUnk368 = m48;
                                    self->mUnk364 = m27;
                                    m59 = m57;
                                    m60 = m58;
                                }
                                m62 = m59;
                                m63 = m60;
                            }
                            u64 m88;
                            u64 m89;
                            if (m27 == 0) {
                                m88 = m62;
                                m89 = m63;
                            } else {
                                u64 m81;
                                u64 m82;
                                u64 l6 = m62;
                                u64 l7 = m63;
                                u64 l8 = 0x0;
                                for (;;) {
                                    u32 v67 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x20) = 0x0;
                                    u32 m67;
                                    u64 m65;
                                    u64 m66;
                                    if (v67 == 0) {
                                        Pair2 p12 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                        u64 r12 = p12.x;
                                        u64 y12 = p12.y;
                                        u32 v68 = At<u32>(frame, 0x20);
                                        m67 = v68;
                                        m65 = r12;
                                        m66 = y12;
                                    } else {
                                        u64 v69 = At<u64>(a1, 0x20);
                                        u64 v70 = At<u64>(a1, 0x8);
                                        u64 t32 = (u64)((u8*)v69) + v70;
                                        u32 v71 = At<u32>((void*)t32, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v70 + 0x4;
                                        u64 v72 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v72 + 0x4;
                                        m67 = v71;
                                        m65 = l6;
                                        m66 = l7;
                                    }
                                    u32 v73 = At<u32>(a1, 0x38);
                                    u32 m68;
                                    if (v73 == 0) {
                                        u32 t33 = (u32)__builtin_bswap32(m67);
                                        m68 = t33;
                                    } else {
                                        m68 = m67;
                                    }
                                    u64 m74;
                                    u64 l9 = 0x7;
                                    u64 l10 = (u64)(u64)G_71013D3EA0;
                                    for (;;) {
                                        u64 t34 = (u64)(l9 >> 1);
                                        u64 t35 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                        u64 t36 = (u64)(l9 + t35);
                                        u64 t37 = (u64)&((u64*)(l10))[t34];
                                        u32 v74 = At<u32>((void*)t37, 0x0);
                                        u64 t38 = (u64)((v74 < m68) ? t36 : t34);
                                        u64 t39 = (u64)((v74 < m68) ? (u64)((u64)t37 + 0x8) : l10);
                                        if ((s64)t38 > (s64)0x0ull) {
                                            u64 nl9 = t38;
                                            u64 nl10 = t39;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m74 = t39;
                                            break;
                                        }
                                    }
                                    u32 m77;
                                    if (m74 == (u64)(u64)G_71013D3ED8) {
                                        m77 = 0x0;
                                    } else {
                                        u32 v75 = At<u32>((void*)m74, 0x0);
                                        u32 m75;
                                        if (v75 > m68) {
                                            m75 = 0x0;
                                        } else {
                                            u32 v76 = At<u32>((void*)m74, 0x4);
                                            m75 = v76;
                                        }
                                        m77 = m75;
                                    }
                                    u32 v77 = self->mUnk360;
                                    u32 v78 = self->mUnk364;
                                    u32 m80;
                                    u64 m78;
                                    u64 m79;
                                    if ((s32)v77 >= (s32)v78) {
                                        u32 t40 = (u32)(v78 << 1);
                                        u32 t41 = (u32)((v78 == 0x0u) ? 0x4u : t40);
                                        u64 t42 = (u64)(s32)t41;
                                        Pair2 p13 = Fn_7100896968((u8*)self + 0x350, t42);
                                        u64 r13 = p13.x;
                                        u64 y13 = p13.y;
                                        u32 v79 = self->mUnk360;
                                        m80 = v79;
                                        m78 = r13;
                                        m79 = y13;
                                    } else {
                                        m80 = v77;
                                        m78 = m65;
                                        m79 = m66;
                                    }
                                    u64 v80 = self->mUnk368;
                                    u32 t43 = (u32)((u32)l8 + 0x1u);
                                    u32 t44 = (u32)(m80 + 0x1u);
                                    self->mUnk360 = t44;
                                    u64 t45 = (u64)&((f32*)(v80))[(u64)(s32)m80];
                                    At<u32>((void*)t45, 0x0) = m77;
                                    if (t43 != m27) {
                                        u64 nl6 = m78;
                                        u64 nl7 = m79;
                                        u64 nl8 = (u64)t43;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        m81 = m78;
                                        m82 = m79;
                                        break;
                                    }
                                }
                                m88 = m81;
                                m89 = m82;
                            }
                            m91 = m88;
                            m92 = m89;
                        }
                        m169 = m91;
                        m170 = m92;
                    } else {
                        u64 m166;
                        u64 m167;
                        if (m10 != 0x76B90D4Du) {
                            u64 m96;
                            u64 m97;
                            if (m10 != 0x7A0A69C5u) {
                                u64 m94;
                                u64 m95;
                                if (m10 != 0x5B7E765Fu) {
                                    Pair2 p14 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 r14 = p14.x;
                                    u64 y14 = p14.y;
                                    m94 = r14;
                                    m95 = y14;
                                } else {
                                    u64 v81 = At<u64>(frame, 0x8);
                                    Pair2 p15 = Fn_ReadBool((u8*)self + 0x37D, a1, v81);
                                    u64 r15 = p15.x;
                                    u64 y15 = p15.y;
                                    m94 = r15;
                                    m95 = y15;
                                }
                                m96 = m94;
                                m97 = m95;
                            } else {
                                u64 v82 = At<u64>(frame, 0x8);
                                Pair2 p16 = Fn_ReadBool((u8*)self + 0x381, a1, v82);
                                u64 r16 = p16.x;
                                u64 y16 = p16.y;
                                m96 = r16;
                                m97 = y16;
                            }
                            m166 = m96;
                            m167 = m97;
                        } else {
                            u32 v83 = self->mUnk320;
                            At<u32>(frame, 0x20) = 0x0;
                            u32 v84 = (u32)At<u8>(a1, 0x29);
                            u32 m101;
                            u32 m100;
                            u64 m98;
                            u64 m99;
                            if (v84 == 0) {
                                Pair2 p17 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u64 r17 = p17.x;
                                u64 y17 = p17.y;
                                u32 v85 = At<u32>(frame, 0x20);
                                u32 v86 = At<u32>(a1, 0x38);
                                m101 = v86;
                                m100 = v85;
                                m98 = r17;
                                m99 = y17;
                            } else {
                                u64 v87 = At<u64>(a1, 0x20);
                                u64 v88 = At<u64>(a1, 0x8);
                                u64 t46 = (u64)((u8*)v87) + v88;
                                u32 v89 = At<u32>((void*)t46, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v88 + 0x4;
                                u64 v90 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v90 + 0x4;
                                m101 = m13;
                                m100 = v89;
                                m98 = m11;
                                m99 = m12;
                            }
                            u32 m102;
                            if (m101 == 0) {
                                u32 t47 = (u32)__builtin_bswap32(m100);
                                m102 = t47;
                            } else {
                                m102 = m100;
                            }
                            u64 m137;
                            u64 m138;
                            if (m102 == v83) {
                                m137 = m98;
                                m138 = m99;
                            } else {
                                u64 v91 = At<u64>(frame, 0x8);
                                u64 v92 = At<u64>((void*)v91, 0x0);
                                At<u64>(frame, 0x30) = 0x0;
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x10) = v92;
                                At<void*>(frame, 0x18) = (frame + 0x10);
                                At<u64>(frame, 0x20) = v92;
                                At<u64>(frame, 0x28) = 0x0;
                                u32 m114;
                                u64 m112;
                                u64 m113;
                                if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x310)) {
                                    u32 v93 = self->mUnk324;
                                    m114 = v93;
                                    m112 = m98;
                                    m113 = m99;
                                } else {
                                    u64 v94 = self->mUnk328;
                                    self->mUnk320 = 0x0;
                                    u64 m109;
                                    u64 m110;
                                    if (v94 == 0) {
                                        self->mUnk310 = v92;
                                        At<u64>(self, 0x318) = 0x0;
                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                        m109 = m98;
                                        m110 = v94;
                                    } else {
                                        u64 v95 = At<u64>(self, 0x318);
                                        u64 m106;
                                        u64 m107;
                                        if (v95 != v94) {
                                            u64 v96 = At<u64>(G_710182C348, 0x10);
                                            u64 v97 = At<u64>(G_710182C348, 0);
                                            u64 t48 = (u64)(v94 - v97);
                                            u64 t49 = (u64)(t48 >> 17);
                                            u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
                                            u64 t51 = (u64)((u8*)v96) + t50;
                                            u64 v98 = At<u64>((void*)t51, 0x0);
                                            u64 v99 = At<u64>(G_710182C348, 0x20);
                                            u64 t52 = (u64)((v98 == 0x0ull) ? v99 : v98);
                                            u64 m103;
                                            u64 m104;
                                            if (t52 == 0) {
                                                self->mUnk310 = v92;
                                                At<u64>(self, 0x318) = 0x0;
                                                At<void*>(frame, 0x28) = (frame + 0x20);
                                                m103 = t52;
                                                m104 = v94;
                                            } else {
                                                u64 v100 = At<u64>((void*)t52, 0x0);
                                                u64 v101 = At<u64>((void*)v100, 0x30);
                                                Pair2 p18 = ((Pair2 (*)(u64, u64))v101)(t52, v94);
                                                u64 r18 = p18.x;
                                                u64 y18 = p18.y;
                                                u64 v102 = At<u64>(frame, 0x20);
                                                u64 v103 = At<u64>(frame, 0x28);
                                                At<u64>(self, 0x318) = 0x0;
                                                self->mUnk310 = v102;
                                                if (v103 == 0) {
                                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                                } else {
                                                    if (v103 == (u64)(u64)((frame + 0x20))) {
                                                        At<void*>(self, 0x318) = (u8*)self + 0x310;
                                                    } else {
                                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                                        At<u64>(self, 0x318) = v103;
                                                    }
                                                }
                                                m103 = r18;
                                                m104 = y18;
                                            }
                                            m106 = m103;
                                            m107 = m104;
                                        } else {
                                            self->mUnk310 = v92;
                                            At<u64>(self, 0x318) = 0x0;
                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                            m106 = m98;
                                            m107 = v94;
                                        }
                                        m109 = m106;
                                        m110 = m107;
                                    }
                                    u32 v104 = At<u32>(frame, 0x34);
                                    self->mUnk324 = v104;
                                    u64 v105 = At<u64>(frame, 0x38);
                                    self->mUnk328 = v105;
                                    m114 = v104;
                                    m112 = m109;
                                    m113 = m110;
                                }
                                u64 t53 = (u64)(s32)m114;
                                self->mUnk320 = 0x0;
                                u64 m134;
                                u64 m135;
                                if (t53 >= (u64)(u32)m102) {
                                    m134 = m112;
                                    m135 = m113;
                                } else {
                                    u64 t54 = (u64)((u64)m102 << 2);
                                    u64 v106 = At<u64>(self, 0x318);
                                    u64 m123;
                                    u64 m121;
                                    if (v106 != 0) {
                                        u64 r19 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);
                                        m123 = r19;
                                        m121 = r19;
                                    } else {
                                        u64 v107 = self->mUnk310;
                                        u64 m120;
                                        u64 m118;
                                        if (v107 == 0) {
                                            u64 r20 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);
                                            m120 = r20;
                                            m118 = r20;
                                        } else {
                                            u64 v108 = At<u64>((void*)v107, 0x10);
                                            u64 v109 = At<u64>((void*)v107, 0x18);
                                            u64 t55 = (u64)(v108 - v109);
                                            u64 m117;
                                            u64 m115;
                                            if (t55 < t54) {
                                                u64 r21 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);
                                                m117 = r21;
                                                m115 = r21;
                                            } else {
                                                u64 v110 = At<u64>((void*)v107, 0x8);
                                                u64 t56 = (u64)(v110 + v109);
                                                u64 t57 = (u64)(t56 + 0x3ull);
                                                u64 t58 = (u64)(v109 - t56);
                                                u64 t59 = (u64)(t57 & 0xFFFFFFFFFFFFFFFCull);
                                                u64 t60 = (u64)(t58 + t54);
                                                u64 t61 = (u64)(t60 + t59);
                                                At<u64>((void*)v107, 0x18) = t61;
                                                At<u64>(self, 0x318) = t59;
                                                m117 = t59;
                                                m115 = t54;
                                            }
                                            m120 = m117;
                                            m118 = m115;
                                        }
                                        m123 = m120;
                                        m121 = m118;
                                    }
                                    u64 v111 = self->mUnk328;
                                    u64 v112 = (u64)(s32)self->mUnk320;
                                    u64 m126;
                                    if ((u32)v112 != 0) {
                                        u64 t62 = (u64)(v112 << 2);
                                        u64 l11 = v111;
                                        u64 l12 = t62;
                                        u64 l13 = m123;
                                        for (;;) {
                                            u32 v113 = At<u32>((void*)l11, 0x0);
                                            u64 t63 = (u64)(l12 - 0x4ull);
                                            At<u32>((void*)l13, 0x0) = v113;
                                            if (l12 != 0x4ull) {
                                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                                u64 nl12 = t63;
                                                u64 nl13 = (u64)((u64)l13 + 0x4);
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v114 = self->mUnk328;
                                        m126 = v114;
                                    } else {
                                        m126 = v111;
                                    }
                                    u64 v115 = At<u64>(self, 0x318);
                                    u64 m132;
                                    u64 m133;
                                    if (v115 != m126) {
                                        u64 m130;
                                        u64 m131;
                                        if (m126 == 0) {
                                            m130 = m121;
                                            m131 = m126;
                                        } else {
                                            u64 v116 = At<u64>(G_710182C348, 0x10);
                                            u64 v117 = At<u64>(G_710182C348, 0);
                                            u64 t64 = (u64)(m126 - v117);
                                            u64 t65 = (u64)(t64 >> 17);
                                            u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                                            u64 t67 = (u64)((u8*)v116) + t66;
                                            u64 v118 = At<u64>((void*)t67, 0x0);
                                            u64 v119 = At<u64>(G_710182C348, 0x20);
                                            u64 t68 = (u64)((v118 == 0x0ull) ? v119 : v118);
                                            u64 m128;
                                            u64 m129;
                                            if (t68 == 0) {
                                                m128 = t68;
                                                m129 = m126;
                                            } else {
                                                u64 v120 = At<u64>((void*)t68, 0x0);
                                                u64 v121 = At<u64>((void*)v120, 0x30);
                                                Pair2 p22 = ((Pair2 (*)(u64, u64))v121)(t68, m126);
                                                u64 r22 = p22.x;
                                                u64 y22 = p22.y;
                                                m128 = r22;
                                                m129 = y22;
                                            }
                                            m130 = m128;
                                            m131 = m129;
                                        }
                                        m132 = m130;
                                        m133 = m131;
                                    } else {
                                        At<void*>(self, 0x318) = (u8*)self + 0x310;
                                        m132 = m121;
                                        m133 = m126;
                                    }
                                    self->mUnk328 = m123;
                                    self->mUnk324 = m102;
                                    m134 = m132;
                                    m135 = m133;
                                }
                                m137 = m134;
                                m138 = m135;
                            }
                            u64 m163;
                            u64 m164;
                            if (m102 == 0) {
                                m163 = m137;
                                m164 = m138;
                            } else {
                                u64 m156;
                                u64 m157;
                                u64 l14 = m137;
                                u64 l15 = m138;
                                u64 l16 = 0x0;
                                for (;;) {
                                    u32 v122 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x20) = 0x0;
                                    u32 m142;
                                    u64 m140;
                                    u64 m141;
                                    if (v122 == 0) {
                                        Pair2 p23 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                        u64 r23 = p23.x;
                                        u64 y23 = p23.y;
                                        u32 v123 = At<u32>(frame, 0x20);
                                        m142 = v123;
                                        m140 = r23;
                                        m141 = y23;
                                    } else {
                                        u64 v124 = At<u64>(a1, 0x20);
                                        u64 v125 = At<u64>(a1, 0x8);
                                        u64 t69 = (u64)((u8*)v124) + v125;
                                        u32 v126 = At<u32>((void*)t69, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v125 + 0x4;
                                        u64 v127 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v127 + 0x4;
                                        m142 = v126;
                                        m140 = l14;
                                        m141 = l15;
                                    }
                                    u32 v128 = At<u32>(a1, 0x38);
                                    u32 m143;
                                    if (v128 == 0) {
                                        u32 t70 = (u32)__builtin_bswap32(m142);
                                        m143 = t70;
                                    } else {
                                        m143 = m142;
                                    }
                                    u64 m149;
                                    u64 l17 = 0x3;
                                    u64 l18 = (u64)(u64)G_71013D3E88;
                                    for (;;) {
                                        u64 t71 = (u64)(l17 >> 1);
                                        u64 t72 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                                        u64 t73 = (u64)(l17 + t72);
                                        u64 t74 = (u64)&((u64*)(l18))[t71];
                                        u32 v129 = At<u32>((void*)t74, 0x0);
                                        u64 t75 = (u64)((v129 < m143) ? t73 : t71);
                                        u64 t76 = (u64)((v129 < m143) ? (u64)((u64)t74 + 0x8) : l18);
                                        if ((s64)t75 > (s64)0x0ull) {
                                            u64 nl17 = t75;
                                            u64 nl18 = t76;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            m149 = t76;
                                            break;
                                        }
                                    }
                                    u32 m152;
                                    if (m149 == (u64)(u64)G_71013D3EA0) {
                                        m152 = 0x0;
                                    } else {
                                        u32 v130 = At<u32>((void*)m149, 0x0);
                                        u32 m150;
                                        if (v130 > m143) {
                                            m150 = 0x0;
                                        } else {
                                            u32 v131 = At<u32>((void*)m149, 0x4);
                                            m150 = v131;
                                        }
                                        m152 = m150;
                                    }
                                    u32 v132 = self->mUnk320;
                                    u32 v133 = self->mUnk324;
                                    u32 m155;
                                    u64 m153;
                                    u64 m154;
                                    if ((s32)v132 >= (s32)v133) {
                                        u32 t77 = (u32)(v133 << 1);
                                        u32 t78 = (u32)((v133 == 0x0u) ? 0x4u : t77);
                                        u64 t79 = (u64)(s32)t78;
                                        Pair2 p24 = Fn_710089687C((u8*)self + 0x310, t79);
                                        u64 r24 = p24.x;
                                        u64 y24 = p24.y;
                                        u32 v134 = self->mUnk320;
                                        m155 = v134;
                                        m153 = r24;
                                        m154 = y24;
                                    } else {
                                        m155 = v132;
                                        m153 = m140;
                                        m154 = m141;
                                    }
                                    u64 v135 = self->mUnk328;
                                    u32 t80 = (u32)((u32)l16 + 0x1u);
                                    u32 t81 = (u32)(m155 + 0x1u);
                                    self->mUnk320 = t81;
                                    u64 t82 = (u64)&((f32*)(v135))[(u64)(s32)m155];
                                    At<u32>((void*)t82, 0x0) = m152;
                                    if (t80 != m102) {
                                        u64 nl14 = m153;
                                        u64 nl15 = m154;
                                        u64 nl16 = (u64)t80;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m156 = m153;
                                        m157 = m154;
                                        break;
                                    }
                                }
                                m163 = m156;
                                m164 = m157;
                            }
                            m166 = m163;
                            m167 = m164;
                        }
                        m169 = m166;
                        m170 = m167;
                    }
                    m207 = m169;
                    m208 = m170;
                } else {
                    u64 m205;
                    u64 m206;
                    if ((s32)m10 > (s32)0x2C1A4D98u) {
                        u64 m194;
                        u64 m195;
                        if (m10 != 0x2C1A4D99u) {
                            u64 m172;
                            u64 m173;
                            if (m10 != 0x361226D6u) {
                                Pair2 p25 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 r25 = p25.x;
                                u64 y25 = p25.y;
                                m172 = r25;
                                m173 = y25;
                            } else {
                                u64 v136 = At<u64>(frame, 0x8);
                                u64 v137 = At<u64>((void*)v136, 0x0);
                                Pair2 p26 = Fn_710034D318((u8*)self + 0x208, a1, v137);
                                u64 r26 = p26.x;
                                u64 y26 = p26.y;
                                m172 = r26;
                                m173 = y26;
                            }
                            m194 = m172;
                            m195 = m173;
                        } else {
                            u32 v138 = self->mUnk340;
                            u64 v139 = At<u64>(frame, 0x0);
                            u64 v140 = At<u64>(frame, 0x8);
                            Pair2 p27 = Fn_fn_71003F5190(v139, a1, v140, (u64)v138);
                            u64 r27 = p27.x;
                            u64 y27 = p27.y;
                            u64 m192;
                            u64 m193;
                            if ((u32)r27 == 0) {
                                m192 = r27;
                                m193 = y27;
                            } else {
                                u64 m185;
                                u64 m186;
                                u64 l19 = (u64)(u32)r27;
                                for (;;) {
                                    Pair2 p28 = Fn_ReadLongSkipBlock((frame + 0x20), a1);
                                    u64 r28 = p28.x;
                                    u64 y28 = p28.y;
                                    u32 v141 = self->mUnk340;
                                    u32 v142 = self->mUnk344;
                                    u32 v143 = At<u32>(frame, 0x20);
                                    u32 m180;
                                    u64 m178;
                                    u64 m179;
                                    if ((s32)v141 >= (s32)v142) {
                                        u64 v144 = At<u64>(frame, 0x0);
                                        u32 t83 = (u32)(v142 << 1);
                                        u32 t84 = (u32)((v142 == 0x0u) ? 0x4u : t83);
                                        u64 t85 = (u64)(s32)t84;
                                        Pair2 p29 = Fn_ReserveArenaPod32(v144, t85);
                                        u64 r29 = p29.x;
                                        u64 y29 = p29.y;
                                        u32 v145 = self->mUnk340;
                                        m180 = v145;
                                        m178 = r29;
                                        m179 = y29;
                                    } else {
                                        m180 = v141;
                                        m178 = r28;
                                        m179 = y28;
                                    }
                                    u64 v146 = self->mUnk348;
                                    u32 t86 = (u32)(m180 + 0x1u);
                                    u32 t87 = (u32)((u32)l19 - 0x1u);
                                    self->mUnk340 = t86;
                                    u64 t88 = (u64)&((f32*)(v146))[(u64)(s32)m180];
                                    At<u32>((void*)t88, 0x0) = v143;
                                    if ((u32)l19 != 0x1u) {
                                        l19 = (u64)t87;
                                        continue;
                                    } else {
                                        m185 = m178;
                                        m186 = m179;
                                        break;
                                    }
                                }
                                m192 = m185;
                                m193 = m186;
                            }
                            m194 = m192;
                            m195 = m193;
                        }
                        m205 = m194;
                        m206 = m195;
                    } else {
                        u64 m203;
                        u64 m204;
                        if (m10 == 0x2A9B6E1Au) {
                            u32 v147 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x20) = 0x0;
                            u32 m198;
                            u64 m196;
                            u64 m197;
                            if (v147 == 0) {
                                Pair2 p30 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                u64 r30 = p30.x;
                                u64 y30 = p30.y;
                                u32 v148 = (u32)At<u8>(frame, 0x20);
                                m198 = v148;
                                m196 = r30;
                                m197 = y30;
                            } else {
                                u64 v149 = At<u64>(a1, 0x20);
                                u64 v150 = At<u64>(a1, 0x8);
                                u64 t89 = (u64)((u8*)v149) + v150;
                                u32 v151 = (u32)At<u8>((void*)t89, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v150 + 0x1;
                                u64 v152 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v152 + 0x1;
                                m198 = v151;
                                m196 = m11;
                                m197 = m12;
                            }
                            u32 t90 = (u32)((m198 != 0x0u) ? 1 : 0);
                            self->mUnk380 = (u8)t90;
                            m203 = m196;
                            m204 = m197;
                        } else {
                            u64 m201;
                            u64 m202;
                            if (m10 != 0x1F10F205u) {
                                u64 m199;
                                u64 m200;
                                if (m10 != 0x234427E7u) {
                                    Pair2 p31 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 r31 = p31.x;
                                    u64 y31 = p31.y;
                                    m199 = r31;
                                    m200 = y31;
                                } else {
                                    u64 v153 = At<u64>(frame, 0x8);
                                    Pair2 p32 = Fn_ReadBool((u8*)self + 0x383, a1, v153);
                                    u64 r32 = p32.x;
                                    u64 y32 = p32.y;
                                    m199 = r32;
                                    m200 = y32;
                                }
                                m201 = m199;
                                m202 = m200;
                            } else {
                                Pair2 p33 = Fn_7100895A30(a1);
                                u64 r33 = p33.x;
                                u64 y33 = p33.y;
                                self->mUnk374 = (u32)r33;
                                m201 = r33;
                                m202 = y33;
                            }
                            m203 = m201;
                            m204 = m202;
                        }
                        m205 = m203;
                        m206 = m204;
                    }
                    m207 = m205;
                    m208 = m206;
                }
                m481 = m207;
                m482 = m208;
            } else {
                u64 m478;
                u64 m479;
                if ((s32)m10 <= (s32)0xBCB2F598u) {
                    u64 m364;
                    u64 m365;
                    if ((s32)m10 <= (s32)0x8A6163A9u) {
                        u64 m278;
                        u64 m279;
                        if (m10 != 0x80CB5140u) {
                            Pair2 p34 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r34 = p34.x;
                            u64 y34 = p34.y;
                            m278 = r34;
                            m279 = y34;
                        } else {
                            u32 v154 = self->mUnk1D8;
                            At<u32>(frame, 0x20) = 0x0;
                            u32 v155 = (u32)At<u8>(a1, 0x29);
                            u32 m213;
                            u32 m212;
                            u64 m210;
                            u64 m211;
                            if (v155 == 0) {
                                Pair2 p35 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u64 r35 = p35.x;
                                u64 y35 = p35.y;
                                u32 v156 = At<u32>(frame, 0x20);
                                u32 v157 = At<u32>(a1, 0x38);
                                m213 = v157;
                                m212 = v156;
                                m210 = r35;
                                m211 = y35;
                            } else {
                                u64 v158 = At<u64>(a1, 0x20);
                                u64 v159 = At<u64>(a1, 0x8);
                                u64 t91 = (u64)((u8*)v158) + v159;
                                u32 v160 = At<u32>((void*)t91, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v159 + 0x4;
                                u64 v161 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v161 + 0x4;
                                m213 = m13;
                                m212 = v160;
                                m210 = m11;
                                m211 = m12;
                            }
                            u32 m214;
                            if (m213 == 0) {
                                u32 t92 = (u32)__builtin_bswap32(m212);
                                m214 = t92;
                            } else {
                                m214 = m212;
                            }
                            u64 m249;
                            u64 m250;
                            if (m214 == v154) {
                                m249 = m210;
                                m250 = m211;
                            } else {
                                u64 v162 = At<u64>(frame, 0x8);
                                u64 v163 = At<u64>((void*)v162, 0x0);
                                At<u64>(frame, 0x30) = 0x0;
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x10) = v163;
                                At<void*>(frame, 0x18) = (frame + 0x10);
                                At<u64>(frame, 0x20) = v163;
                                At<u64>(frame, 0x28) = 0x0;
                                u32 m226;
                                u64 m224;
                                u64 m225;
                                if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x1C8)) {
                                    u32 v164 = self->mUnk1DC;
                                    m226 = v164;
                                    m224 = m210;
                                    m225 = m211;
                                } else {
                                    u64 v165 = self->mUnk1E0;
                                    self->mUnk1D8 = 0x0;
                                    u64 m221;
                                    u64 m222;
                                    if (v165 == 0) {
                                        self->mUnk1C8 = v163;
                                        At<u64>(self, 0x1D0) = 0x0;
                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                        m221 = m210;
                                        m222 = v165;
                                    } else {
                                        u64 v166 = At<u64>(self, 0x1D0);
                                        u64 m218;
                                        u64 m219;
                                        if (v166 != v165) {
                                            u64 v167 = At<u64>(G_710182C348, 0x10);
                                            u64 v168 = At<u64>(G_710182C348, 0);
                                            u64 t93 = (u64)(v165 - v168);
                                            u64 t94 = (u64)(t93 >> 17);
                                            u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
                                            u64 t96 = (u64)((u8*)v167) + t95;
                                            u64 v169 = At<u64>((void*)t96, 0x0);
                                            u64 v170 = At<u64>(G_710182C348, 0x20);
                                            u64 t97 = (u64)((v169 == 0x0ull) ? v170 : v169);
                                            u64 m215;
                                            u64 m216;
                                            if (t97 == 0) {
                                                self->mUnk1C8 = v163;
                                                At<u64>(self, 0x1D0) = 0x0;
                                                At<void*>(frame, 0x28) = (frame + 0x20);
                                                m215 = t97;
                                                m216 = v165;
                                            } else {
                                                u64 v171 = At<u64>((void*)t97, 0x0);
                                                u64 v172 = At<u64>((void*)v171, 0x30);
                                                Pair2 p36 = ((Pair2 (*)(u64, u64))v172)(t97, v165);
                                                u64 r36 = p36.x;
                                                u64 y36 = p36.y;
                                                u64 v173 = At<u64>(frame, 0x20);
                                                u64 v174 = At<u64>(frame, 0x28);
                                                self->mUnk1C8 = v173;
                                                At<u64>(self, 0x1D0) = 0x0;
                                                if (v174 == 0) {
                                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                                } else {
                                                    if (v174 == (u64)(u64)((frame + 0x20))) {
                                                        At<void*>(self, 0x1D0) = (u8*)self + 0x1C8;
                                                    } else {
                                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                                        At<u64>(self, 0x1D0) = v174;
                                                    }
                                                }
                                                m215 = r36;
                                                m216 = y36;
                                            }
                                            m218 = m215;
                                            m219 = m216;
                                        } else {
                                            self->mUnk1C8 = v163;
                                            At<u64>(self, 0x1D0) = 0x0;
                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                            m218 = m210;
                                            m219 = v165;
                                        }
                                        m221 = m218;
                                        m222 = m219;
                                    }
                                    u32 v175 = At<u32>(frame, 0x34);
                                    self->mUnk1DC = v175;
                                    u64 v176 = At<u64>(frame, 0x38);
                                    self->mUnk1E0 = v176;
                                    m226 = v175;
                                    m224 = m221;
                                    m225 = m222;
                                }
                                u64 t98 = (u64)(s32)m226;
                                self->mUnk1D8 = 0x0;
                                u64 m246;
                                u64 m247;
                                if (t98 >= (u64)(u32)m214) {
                                    m246 = m224;
                                    m247 = m225;
                                } else {
                                    u64 t99 = (u64)((u64)m214 << 2);
                                    u64 v177 = At<u64>(self, 0x1D0);
                                    u64 m235;
                                    u64 m233;
                                    if (v177 != 0) {
                                        u64 r37 = Fn__ZnamPKcPv(t99, G_71013B3A56, 0x0);
                                        m235 = r37;
                                        m233 = r37;
                                    } else {
                                        u64 v178 = self->mUnk1C8;
                                        u64 m232;
                                        u64 m230;
                                        if (v178 == 0) {
                                            u64 r38 = Fn__ZnamPKcPv(t99, G_71013B3A56, 0x0);
                                            m232 = r38;
                                            m230 = r38;
                                        } else {
                                            u64 v179 = At<u64>((void*)v178, 0x10);
                                            u64 v180 = At<u64>((void*)v178, 0x18);
                                            u64 t100 = (u64)(v179 - v180);
                                            u64 m229;
                                            u64 m227;
                                            if (t100 < t99) {
                                                u64 r39 = Fn__ZnamPKcPv(t99, G_71013B3A56, 0x0);
                                                m229 = r39;
                                                m227 = r39;
                                            } else {
                                                u64 v181 = At<u64>((void*)v178, 0x8);
                                                u64 t101 = (u64)(v181 + v180);
                                                u64 t102 = (u64)(t101 + 0x3ull);
                                                u64 t103 = (u64)(v180 - t101);
                                                u64 t104 = (u64)(t102 & 0xFFFFFFFFFFFFFFFCull);
                                                u64 t105 = (u64)(t103 + t99);
                                                u64 t106 = (u64)(t105 + t104);
                                                At<u64>((void*)v178, 0x18) = t106;
                                                At<u64>(self, 0x1D0) = t104;
                                                m229 = t104;
                                                m227 = t99;
                                            }
                                            m232 = m229;
                                            m230 = m227;
                                        }
                                        m235 = m232;
                                        m233 = m230;
                                    }
                                    u64 v182 = self->mUnk1E0;
                                    u64 v183 = (u64)(s32)self->mUnk1D8;
                                    u64 m238;
                                    if ((u32)v183 != 0) {
                                        u64 t107 = (u64)(v183 << 2);
                                        u64 l20 = v182;
                                        u64 l21 = t107;
                                        u64 l22 = m235;
                                        for (;;) {
                                            u32 v184 = At<u32>((void*)l20, 0x0);
                                            u64 t108 = (u64)(l21 - 0x4ull);
                                            At<u32>((void*)l22, 0x0) = v184;
                                            if (l21 != 0x4ull) {
                                                u64 nl20 = (u64)((u64)l20 + 0x4);
                                                u64 nl21 = t108;
                                                u64 nl22 = (u64)((u64)l22 + 0x4);
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v185 = self->mUnk1E0;
                                        m238 = v185;
                                    } else {
                                        m238 = v182;
                                    }
                                    u64 v186 = At<u64>(self, 0x1D0);
                                    u64 m244;
                                    u64 m245;
                                    if (v186 != m238) {
                                        u64 m242;
                                        u64 m243;
                                        if (m238 == 0) {
                                            m242 = m233;
                                            m243 = m238;
                                        } else {
                                            u64 v187 = At<u64>(G_710182C348, 0x10);
                                            u64 v188 = At<u64>(G_710182C348, 0);
                                            u64 t109 = (u64)(m238 - v188);
                                            u64 t110 = (u64)(t109 >> 17);
                                            u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);
                                            u64 t112 = (u64)((u8*)v187) + t111;
                                            u64 v189 = At<u64>((void*)t112, 0x0);
                                            u64 v190 = At<u64>(G_710182C348, 0x20);
                                            u64 t113 = (u64)((v189 == 0x0ull) ? v190 : v189);
                                            u64 m240;
                                            u64 m241;
                                            if (t113 == 0) {
                                                m240 = t113;
                                                m241 = m238;
                                            } else {
                                                u64 v191 = At<u64>((void*)t113, 0x0);
                                                u64 v192 = At<u64>((void*)v191, 0x30);
                                                Pair2 p40 = ((Pair2 (*)(u64, u64))v192)(t113, m238);
                                                u64 r40 = p40.x;
                                                u64 y40 = p40.y;
                                                m240 = r40;
                                                m241 = y40;
                                            }
                                            m242 = m240;
                                            m243 = m241;
                                        }
                                        m244 = m242;
                                        m245 = m243;
                                    } else {
                                        At<void*>(self, 0x1D0) = (u8*)self + 0x1C8;
                                        m244 = m233;
                                        m245 = m238;
                                    }
                                    self->mUnk1E0 = m235;
                                    self->mUnk1DC = m214;
                                    m246 = m244;
                                    m247 = m245;
                                }
                                m249 = m246;
                                m250 = m247;
                            }
                            u64 m275;
                            u64 m276;
                            if (m214 == 0) {
                                m275 = m249;
                                m276 = m250;
                            } else {
                                u64 m268;
                                u64 m269;
                                u64 l23 = m249;
                                u64 l24 = m250;
                                u64 l25 = 0x0;
                                for (;;) {
                                    u32 v193 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x20) = 0x0;
                                    u32 m254;
                                    u64 m252;
                                    u64 m253;
                                    if (v193 == 0) {
                                        Pair2 p41 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                        u64 r41 = p41.x;
                                        u64 y41 = p41.y;
                                        u32 v194 = At<u32>(frame, 0x20);
                                        m254 = v194;
                                        m252 = r41;
                                        m253 = y41;
                                    } else {
                                        u64 v195 = At<u64>(a1, 0x20);
                                        u64 v196 = At<u64>(a1, 0x8);
                                        u64 t114 = (u64)((u8*)v195) + v196;
                                        u32 v197 = At<u32>((void*)t114, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v196 + 0x4;
                                        u64 v198 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v198 + 0x4;
                                        m254 = v197;
                                        m252 = l23;
                                        m253 = l24;
                                    }
                                    u32 v199 = At<u32>(a1, 0x38);
                                    u32 m255;
                                    if (v199 == 0) {
                                        u32 t115 = (u32)__builtin_bswap32(m254);
                                        m255 = t115;
                                    } else {
                                        m255 = m254;
                                    }
                                    u64 m261;
                                    u64 l26 = 0x2;
                                    u64 l27 = (u64)(u64)G_71013D3E50;
                                    for (;;) {
                                        u64 t116 = (u64)(l26 >> 1);
                                        u64 t117 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l26 >> 1));
                                        u64 t118 = (u64)(l26 + t117);
                                        u64 t119 = (u64)&((u64*)(l27))[t116];
                                        u32 v200 = At<u32>((void*)t119, 0x0);
                                        u64 t120 = (u64)((v200 < m255) ? t118 : t116);
                                        u64 t121 = (u64)((v200 < m255) ? (u64)((u64)t119 + 0x8) : l27);
                                        if ((s64)t120 > (s64)0x0ull) {
                                            u64 nl26 = t120;
                                            u64 nl27 = t121;
                                            l26 = nl26;
                                            l27 = nl27;
                                            continue;
                                        } else {
                                            m261 = t121;
                                            break;
                                        }
                                    }
                                    u32 m264;
                                    if (m261 == (u64)(u64)(G_71013D3E50 + 0x10)) {
                                        m264 = 0x0;
                                    } else {
                                        u32 v201 = At<u32>((void*)m261, 0x0);
                                        u32 m262;
                                        if (v201 > m255) {
                                            m262 = 0x0;
                                        } else {
                                            u32 v202 = At<u32>((void*)m261, 0x4);
                                            m262 = v202;
                                        }
                                        m264 = m262;
                                    }
                                    u32 v203 = self->mUnk1D8;
                                    u32 v204 = self->mUnk1DC;
                                    u32 m267;
                                    u64 m265;
                                    u64 m266;
                                    if ((s32)v203 >= (s32)v204) {
                                        u32 t122 = (u32)(v204 << 1);
                                        u32 t123 = (u32)((v204 == 0x0u) ? 0x4u : t122);
                                        u64 t124 = (u64)(s32)t123;
                                        Pair2 p42 = Fn_71008966A4((u8*)self + 0x1C8, t124);
                                        u64 r42 = p42.x;
                                        u64 y42 = p42.y;
                                        u32 v205 = self->mUnk1D8;
                                        m267 = v205;
                                        m265 = r42;
                                        m266 = y42;
                                    } else {
                                        m267 = v203;
                                        m265 = m252;
                                        m266 = m253;
                                    }
                                    u64 v206 = self->mUnk1E0;
                                    u32 t125 = (u32)((u32)l25 + 0x1u);
                                    u32 t126 = (u32)(m267 + 0x1u);
                                    self->mUnk1D8 = t126;
                                    u64 t127 = (u64)&((f32*)(v206))[(u64)(s32)m267];
                                    At<u32>((void*)t127, 0x0) = m264;
                                    if (t125 != m214) {
                                        u64 nl23 = m265;
                                        u64 nl24 = m266;
                                        u64 nl25 = (u64)t125;
                                        l23 = nl23;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m268 = m265;
                                        m269 = m266;
                                        break;
                                    }
                                }
                                m275 = m268;
                                m276 = m269;
                            }
                            m278 = m275;
                            m279 = m276;
                        }
                        m364 = m278;
                        m365 = m279;
                    } else {
                        u64 m361;
                        u64 m362;
                        if ((s32)m10 > (s32)0x8F23002Au) {
                            u64 m288;
                            u64 m289;
                            if (m10 != 0x8F23002Bu) {
                                u64 m283;
                                u64 m284;
                                if (m10 != 0xB4A3A994u) {
                                    u64 m281;
                                    u64 m282;
                                    if (m10 != 0xACAE15DBu) {
                                        Pair2 p43 = Fn_CInputStream_Skip(a1, (u64)m15);
                                        u64 r43 = p43.x;
                                        u64 y43 = p43.y;
                                        m281 = r43;
                                        m282 = y43;
                                    } else {
                                        u64 v207 = At<u64>(frame, 0x8);
                                        Pair2 p44 = Fn_ReadBool((u8*)self + 0x387, a1, v207);
                                        u64 r44 = p44.x;
                                        u64 y44 = p44.y;
                                        m281 = r44;
                                        m282 = y44;
                                    }
                                    m283 = m281;
                                    m284 = m282;
                                } else {
                                    u64 v208 = At<u64>(frame, 0x8);
                                    Pair2 p45 = Fn_ReadBool((u8*)self + 0x385, a1, v208);
                                    u64 r45 = p45.x;
                                    u64 y45 = p45.y;
                                    m283 = r45;
                                    m284 = y45;
                                }
                                m288 = m283;
                                m289 = m284;
                            } else {
                                u32 v209 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x20) = 0x0;
                                u32 m287;
                                u64 m285;
                                u64 m286;
                                if (v209 == 0) {
                                    Pair2 p46 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                    u64 r46 = p46.x;
                                    u64 y46 = p46.y;
                                    u32 v210 = (u32)At<u8>(frame, 0x20);
                                    m287 = v210;
                                    m285 = r46;
                                    m286 = y46;
                                } else {
                                    u64 v211 = At<u64>(a1, 0x20);
                                    u64 v212 = At<u64>(a1, 0x8);
                                    u64 t128 = (u64)((u8*)v211) + v212;
                                    u32 v213 = (u32)At<u8>((void*)t128, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v212 + 0x1;
                                    u64 v214 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v214 + 0x1;
                                    m287 = v213;
                                    m285 = m11;
                                    m286 = m12;
                                }
                                u32 t129 = (u32)((m287 != 0x0u) ? 1 : 0);
                                self->mUnk37E = (u8)t129;
                                m288 = m285;
                                m289 = m286;
                            }
                            m361 = m288;
                            m362 = m289;
                        } else {
                            u64 m358;
                            u64 m359;
                            if (m10 != 0x8A6163AAu) {
                                Pair2 p47 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 r47 = p47.x;
                                u64 y47 = p47.y;
                                m358 = r47;
                                m359 = y47;
                            } else {
                                u32 v215 = self->mUnk1B8;
                                At<u32>(frame, 0x20) = 0x0;
                                u32 v216 = (u32)At<u8>(a1, 0x29);
                                u32 m293;
                                u32 m292;
                                u64 m290;
                                u64 m291;
                                if (v216 == 0) {
                                    Pair2 p48 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u64 r48 = p48.x;
                                    u64 y48 = p48.y;
                                    u32 v217 = At<u32>(frame, 0x20);
                                    u32 v218 = At<u32>(a1, 0x38);
                                    m293 = v218;
                                    m292 = v217;
                                    m290 = r48;
                                    m291 = y48;
                                } else {
                                    u64 v219 = At<u64>(a1, 0x20);
                                    u64 v220 = At<u64>(a1, 0x8);
                                    u64 t130 = (u64)((u8*)v219) + v220;
                                    u32 v221 = At<u32>((void*)t130, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v220 + 0x4;
                                    u64 v222 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v222 + 0x4;
                                    m293 = m13;
                                    m292 = v221;
                                    m290 = m11;
                                    m291 = m12;
                                }
                                u32 m294;
                                if (m293 == 0) {
                                    u32 t131 = (u32)__builtin_bswap32(m292);
                                    m294 = t131;
                                } else {
                                    m294 = m292;
                                }
                                u64 m329;
                                u64 m330;
                                if (m294 == v215) {
                                    m329 = m290;
                                    m330 = m291;
                                } else {
                                    u64 v223 = At<u64>(frame, 0x8);
                                    u64 v224 = At<u64>((void*)v223, 0x0);
                                    At<u64>(frame, 0x30) = 0x0;
                                    At<u64>(frame, 0x38) = 0x0;
                                    At<u64>(frame, 0x10) = v224;
                                    At<void*>(frame, 0x18) = (frame + 0x10);
                                    At<u64>(frame, 0x20) = v224;
                                    At<u64>(frame, 0x28) = 0x0;
                                    u32 m306;
                                    u64 m304;
                                    u64 m305;
                                    if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x1A8)) {
                                        u32 v225 = self->mUnk1BC;
                                        m306 = v225;
                                        m304 = m290;
                                        m305 = m291;
                                    } else {
                                        u64 v226 = self->mUnk1C0;
                                        self->mUnk1B8 = 0x0;
                                        u64 m301;
                                        u64 m302;
                                        if (v226 == 0) {
                                            self->mUnk1A8 = v224;
                                            At<u64>(self, 0x1B0) = 0x0;
                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                            m301 = m290;
                                            m302 = v226;
                                        } else {
                                            u64 v227 = At<u64>(self, 0x1B0);
                                            u64 m298;
                                            u64 m299;
                                            if (v227 != v226) {
                                                u64 v228 = At<u64>(G_710182C348, 0x10);
                                                u64 v229 = At<u64>(G_710182C348, 0);
                                                u64 t132 = (u64)(v226 - v229);
                                                u64 t133 = (u64)(t132 >> 17);
                                                u64 t134 = (u64)(t133 & 0x7FFFFFFFFFF8ull);
                                                u64 t135 = (u64)((u8*)v228) + t134;
                                                u64 v230 = At<u64>((void*)t135, 0x0);
                                                u64 v231 = At<u64>(G_710182C348, 0x20);
                                                u64 t136 = (u64)((v230 == 0x0ull) ? v231 : v230);
                                                u64 m295;
                                                u64 m296;
                                                if (t136 == 0) {
                                                    self->mUnk1A8 = v224;
                                                    At<u64>(self, 0x1B0) = 0x0;
                                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                                    m295 = t136;
                                                    m296 = v226;
                                                } else {
                                                    u64 v232 = At<u64>((void*)t136, 0x0);
                                                    u64 v233 = At<u64>((void*)v232, 0x30);
                                                    Pair2 p49 = ((Pair2 (*)(u64, u64))v233)(t136, v226);
                                                    u64 r49 = p49.x;
                                                    u64 y49 = p49.y;
                                                    u64 v234 = At<u64>(frame, 0x20);
                                                    u64 v235 = At<u64>(frame, 0x28);
                                                    self->mUnk1A8 = v234;
                                                    At<u64>(self, 0x1B0) = 0x0;
                                                    if (v235 == 0) {
                                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                                    } else {
                                                        if (v235 == (u64)(u64)((frame + 0x20))) {
                                                            At<void*>(self, 0x1B0) = (u8*)self + 0x1A8;
                                                        } else {
                                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                                            At<u64>(self, 0x1B0) = v235;
                                                        }
                                                    }
                                                    m295 = r49;
                                                    m296 = y49;
                                                }
                                                m298 = m295;
                                                m299 = m296;
                                            } else {
                                                self->mUnk1A8 = v224;
                                                At<u64>(self, 0x1B0) = 0x0;
                                                At<void*>(frame, 0x28) = (frame + 0x20);
                                                m298 = m290;
                                                m299 = v226;
                                            }
                                            m301 = m298;
                                            m302 = m299;
                                        }
                                        u32 v236 = At<u32>(frame, 0x34);
                                        self->mUnk1BC = v236;
                                        u64 v237 = At<u64>(frame, 0x38);
                                        self->mUnk1C0 = v237;
                                        m306 = v236;
                                        m304 = m301;
                                        m305 = m302;
                                    }
                                    u64 t137 = (u64)(s32)m306;
                                    self->mUnk1B8 = 0x0;
                                    u64 m326;
                                    u64 m327;
                                    if (t137 >= (u64)(u32)m294) {
                                        m326 = m304;
                                        m327 = m305;
                                    } else {
                                        u64 t138 = (u64)((u64)m294 << 2);
                                        u64 v238 = At<u64>(self, 0x1B0);
                                        u64 m315;
                                        u64 m313;
                                        if (v238 != 0) {
                                            u64 r50 = Fn__ZnamPKcPv(t138, G_71013B3A56, 0x0);
                                            m315 = r50;
                                            m313 = r50;
                                        } else {
                                            u64 v239 = self->mUnk1A8;
                                            u64 m312;
                                            u64 m310;
                                            if (v239 == 0) {
                                                u64 r51 = Fn__ZnamPKcPv(t138, G_71013B3A56, 0x0);
                                                m312 = r51;
                                                m310 = r51;
                                            } else {
                                                u64 v240 = At<u64>((void*)v239, 0x10);
                                                u64 v241 = At<u64>((void*)v239, 0x18);
                                                u64 t139 = (u64)(v240 - v241);
                                                u64 m309;
                                                u64 m307;
                                                if (t139 < t138) {
                                                    u64 r52 = Fn__ZnamPKcPv(t138, G_71013B3A56, 0x0);
                                                    m309 = r52;
                                                    m307 = r52;
                                                } else {
                                                    u64 v242 = At<u64>((void*)v239, 0x8);
                                                    u64 t140 = (u64)(v242 + v241);
                                                    u64 t141 = (u64)(t140 + 0x3ull);
                                                    u64 t142 = (u64)(v241 - t140);
                                                    u64 t143 = (u64)(t141 & 0xFFFFFFFFFFFFFFFCull);
                                                    u64 t144 = (u64)(t142 + t138);
                                                    u64 t145 = (u64)(t144 + t143);
                                                    At<u64>((void*)v239, 0x18) = t145;
                                                    At<u64>(self, 0x1B0) = t143;
                                                    m309 = t143;
                                                    m307 = t138;
                                                }
                                                m312 = m309;
                                                m310 = m307;
                                            }
                                            m315 = m312;
                                            m313 = m310;
                                        }
                                        u64 v243 = self->mUnk1C0;
                                        u64 v244 = (u64)(s32)self->mUnk1B8;
                                        u64 m318;
                                        if ((u32)v244 != 0) {
                                            u64 t146 = (u64)(v244 << 2);
                                            u64 l28 = v243;
                                            u64 l29 = t146;
                                            u64 l30 = m315;
                                            for (;;) {
                                                u32 v245 = At<u32>((void*)l28, 0x0);
                                                u64 t147 = (u64)(l29 - 0x4ull);
                                                At<u32>((void*)l30, 0x0) = v245;
                                                if (l29 != 0x4ull) {
                                                    u64 nl28 = (u64)((u64)l28 + 0x4);
                                                    u64 nl29 = t147;
                                                    u64 nl30 = (u64)((u64)l30 + 0x4);
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    l30 = nl30;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v246 = self->mUnk1C0;
                                            m318 = v246;
                                        } else {
                                            m318 = v243;
                                        }
                                        u64 v247 = At<u64>(self, 0x1B0);
                                        u64 m324;
                                        u64 m325;
                                        if (v247 != m318) {
                                            u64 m322;
                                            u64 m323;
                                            if (m318 == 0) {
                                                m322 = m313;
                                                m323 = m318;
                                            } else {
                                                u64 v248 = At<u64>(G_710182C348, 0x10);
                                                u64 v249 = At<u64>(G_710182C348, 0);
                                                u64 t148 = (u64)(m318 - v249);
                                                u64 t149 = (u64)(t148 >> 17);
                                                u64 t150 = (u64)(t149 & 0x7FFFFFFFFFF8ull);
                                                u64 t151 = (u64)((u8*)v248) + t150;
                                                u64 v250 = At<u64>((void*)t151, 0x0);
                                                u64 v251 = At<u64>(G_710182C348, 0x20);
                                                u64 t152 = (u64)((v250 == 0x0ull) ? v251 : v250);
                                                u64 m320;
                                                u64 m321;
                                                if (t152 == 0) {
                                                    m320 = t152;
                                                    m321 = m318;
                                                } else {
                                                    u64 v252 = At<u64>((void*)t152, 0x0);
                                                    u64 v253 = At<u64>((void*)v252, 0x30);
                                                    Pair2 p53 = ((Pair2 (*)(u64, u64))v253)(t152, m318);
                                                    u64 r53 = p53.x;
                                                    u64 y53 = p53.y;
                                                    m320 = r53;
                                                    m321 = y53;
                                                }
                                                m322 = m320;
                                                m323 = m321;
                                            }
                                            m324 = m322;
                                            m325 = m323;
                                        } else {
                                            At<void*>(self, 0x1B0) = (u8*)self + 0x1A8;
                                            m324 = m313;
                                            m325 = m318;
                                        }
                                        self->mUnk1C0 = m315;
                                        self->mUnk1BC = m294;
                                        m326 = m324;
                                        m327 = m325;
                                    }
                                    m329 = m326;
                                    m330 = m327;
                                }
                                u64 m355;
                                u64 m356;
                                if (m294 == 0) {
                                    m355 = m329;
                                    m356 = m330;
                                } else {
                                    u64 m348;
                                    u64 m349;
                                    u64 l31 = m329;
                                    u64 l32 = m330;
                                    u64 l33 = 0x0;
                                    for (;;) {
                                        u32 v254 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x20) = 0x0;
                                        u32 m334;
                                        u64 m332;
                                        u64 m333;
                                        if (v254 == 0) {
                                            Pair2 p54 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                            u64 r54 = p54.x;
                                            u64 y54 = p54.y;
                                            u32 v255 = At<u32>(frame, 0x20);
                                            m334 = v255;
                                            m332 = r54;
                                            m333 = y54;
                                        } else {
                                            u64 v256 = At<u64>(a1, 0x20);
                                            u64 v257 = At<u64>(a1, 0x8);
                                            u64 t153 = (u64)((u8*)v256) + v257;
                                            u32 v258 = At<u32>((void*)t153, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v257 + 0x4;
                                            u64 v259 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v259 + 0x4;
                                            m334 = v258;
                                            m332 = l31;
                                            m333 = l32;
                                        }
                                        u32 v260 = At<u32>(a1, 0x38);
                                        u32 m335;
                                        if (v260 == 0) {
                                            u32 t154 = (u32)__builtin_bswap32(m334);
                                            m335 = t154;
                                        } else {
                                            m335 = m334;
                                        }
                                        u64 m341;
                                        u64 l34 = 0x7;
                                        u64 l35 = (u64)(u64)G_71013D3D60;
                                        for (;;) {
                                            u64 t155 = (u64)(l34 >> 1);
                                            u64 t156 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l34 >> 1));
                                            u64 t157 = (u64)(l34 + t156);
                                            u64 t158 = (u64)&((u64*)(l35))[t155];
                                            u32 v261 = At<u32>((void*)t158, 0x0);
                                            u64 t159 = (u64)((v261 < m335) ? t157 : t155);
                                            u64 t160 = (u64)((v261 < m335) ? (u64)((u64)t158 + 0x8) : l35);
                                            if ((s64)t159 > (s64)0x0ull) {
                                                u64 nl34 = t159;
                                                u64 nl35 = t160;
                                                l34 = nl34;
                                                l35 = nl35;
                                                continue;
                                            } else {
                                                m341 = t160;
                                                break;
                                            }
                                        }
                                        u32 m344;
                                        if (m341 == (u64)(u64)G_71013D3D98) {
                                            m344 = 0x0;
                                        } else {
                                            u32 v262 = At<u32>((void*)m341, 0x0);
                                            u32 m342;
                                            if (v262 > m335) {
                                                m342 = 0x0;
                                            } else {
                                                u32 v263 = At<u32>((void*)m341, 0x4);
                                                m342 = v263;
                                            }
                                            m344 = m342;
                                        }
                                        u32 v264 = self->mUnk1B8;
                                        u32 v265 = self->mUnk1BC;
                                        u32 m347;
                                        u64 m345;
                                        u64 m346;
                                        if ((s32)v264 >= (s32)v265) {
                                            u32 t161 = (u32)(v265 << 1);
                                            u32 t162 = (u32)((v265 == 0x0u) ? 0x4u : t161);
                                            u64 t163 = (u64)(s32)t162;
                                            Pair2 p55 = Fn_71008965B8((u8*)self + 0x1A8, t163);
                                            u64 r55 = p55.x;
                                            u64 y55 = p55.y;
                                            u32 v266 = self->mUnk1B8;
                                            m347 = v266;
                                            m345 = r55;
                                            m346 = y55;
                                        } else {
                                            m347 = v264;
                                            m345 = m332;
                                            m346 = m333;
                                        }
                                        u64 v267 = self->mUnk1C0;
                                        u32 t164 = (u32)((u32)l33 + 0x1u);
                                        u32 t165 = (u32)(m347 + 0x1u);
                                        self->mUnk1B8 = t165;
                                        u64 t166 = (u64)&((f32*)(v267))[(u64)(s32)m347];
                                        At<u32>((void*)t166, 0x0) = m344;
                                        if (t164 != m294) {
                                            u64 nl31 = m345;
                                            u64 nl32 = m346;
                                            u64 nl33 = (u64)t164;
                                            l31 = nl31;
                                            l32 = nl32;
                                            l33 = nl33;
                                            continue;
                                        } else {
                                            m348 = m345;
                                            m349 = m346;
                                            break;
                                        }
                                    }
                                    m355 = m348;
                                    m356 = m349;
                                }
                                m358 = m355;
                                m359 = m356;
                            }
                            m361 = m358;
                            m362 = m359;
                        }
                        m364 = m361;
                        m365 = m362;
                    }
                    m478 = m364;
                    m479 = m365;
                } else {
                    u64 m475;
                    u64 m476;
                    if ((s32)m10 <= (s32)0x51AA458u) {
                        u64 m446;
                        u64 m447;
                        if ((s32)m10 > (s32)0xCBB685F3u) {
                            u64 m371;
                            u64 m372;
                            if (m10 != 0xCBB685F4u) {
                                u64 m369;
                                u64 m370;
                                if (m10 != 0xE83B2993u) {
                                    u64 m367;
                                    u64 m368;
                                    if (m10 != 0xDF177981u) {
                                        Pair2 p56 = Fn_CInputStream_Skip(a1, (u64)m15);
                                        u64 r56 = p56.x;
                                        u64 y56 = p56.y;
                                        m367 = r56;
                                        m368 = y56;
                                    } else {
                                        u64 v268 = At<u64>(frame, 0x8);
                                        Pair2 p57 = Fn_ReadBool((u8*)self + 0x384, a1, v268);
                                        u64 r57 = p57.x;
                                        u64 y57 = p57.y;
                                        m367 = r57;
                                        m368 = y57;
                                    }
                                    m369 = m367;
                                    m370 = m368;
                                } else {
                                    u64 v269 = At<u64>(frame, 0x8);
                                    Pair2 p58 = Fn_ReadBool((u8*)self + 0x382, a1, v269);
                                    u64 r58 = p58.x;
                                    u64 y58 = p58.y;
                                    m369 = r58;
                                    m370 = y58;
                                }
                                m371 = m369;
                                m372 = m370;
                            } else {
                                u64 v270 = At<u64>(frame, 0x8);
                                Pair2 p59 = Fn_ReadProps895B04((u8*)self + 0x70, a1, v270);
                                u64 r59 = p59.x;
                                u64 y59 = p59.y;
                                m371 = r59;
                                m372 = y59;
                            }
                            m446 = m371;
                            m447 = m372;
                        } else {
                            u64 m443;
                            u64 m444;
                            if (m10 != 0xBCB2F599u) {
                                u64 m373;
                                u64 m374;
                                if (m10 != 0xC2DC4BCFu) {
                                    Pair2 p60 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 r60 = p60.x;
                                    u64 y60 = p60.y;
                                    m373 = r60;
                                    m374 = y60;
                                } else {
                                    u64 v271 = At<u64>(frame, 0x8);
                                    Pair2 p61 = Fn_ReadBool((u8*)self + 0x386, a1, v271);
                                    u64 r61 = p61.x;
                                    u64 y61 = p61.y;
                                    m373 = r61;
                                    m374 = y61;
                                }
                                m443 = m373;
                                m444 = m374;
                            } else {
                                u32 v272 = self->mUnk1F8;
                                At<u32>(frame, 0x20) = 0x0;
                                u32 v273 = (u32)At<u8>(a1, 0x29);
                                u32 m378;
                                u32 m377;
                                u64 m375;
                                u64 m376;
                                if (v273 == 0) {
                                    Pair2 p62 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u64 r62 = p62.x;
                                    u64 y62 = p62.y;
                                    u32 v274 = At<u32>(frame, 0x20);
                                    u32 v275 = At<u32>(a1, 0x38);
                                    m378 = v275;
                                    m377 = v274;
                                    m375 = r62;
                                    m376 = y62;
                                } else {
                                    u64 v276 = At<u64>(a1, 0x20);
                                    u64 v277 = At<u64>(a1, 0x8);
                                    u64 t167 = (u64)((u8*)v276) + v277;
                                    u32 v278 = At<u32>((void*)t167, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v277 + 0x4;
                                    u64 v279 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v279 + 0x4;
                                    m378 = m13;
                                    m377 = v278;
                                    m375 = m11;
                                    m376 = m12;
                                }
                                u32 m379;
                                if (m378 == 0) {
                                    u32 t168 = (u32)__builtin_bswap32(m377);
                                    m379 = t168;
                                } else {
                                    m379 = m377;
                                }
                                u64 m414;
                                u64 m415;
                                if (m379 == v272) {
                                    m414 = m375;
                                    m415 = m376;
                                } else {
                                    u64 v280 = At<u64>(frame, 0x8);
                                    u64 v281 = At<u64>((void*)v280, 0x0);
                                    At<u64>(frame, 0x30) = 0x0;
                                    At<u64>(frame, 0x38) = 0x0;
                                    At<u64>(frame, 0x10) = v281;
                                    At<void*>(frame, 0x18) = (frame + 0x10);
                                    At<u64>(frame, 0x20) = v281;
                                    At<u64>(frame, 0x28) = 0x0;
                                    u32 m391;
                                    u64 m389;
                                    u64 m390;
                                    if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x1E8)) {
                                        u32 v282 = self->mUnk1FC;
                                        m391 = v282;
                                        m389 = m375;
                                        m390 = m376;
                                    } else {
                                        u64 v283 = self->mUnk200;
                                        self->mUnk1F8 = 0x0;
                                        u64 m386;
                                        u64 m387;
                                        if (v283 == 0) {
                                            self->mUnk1E8 = v281;
                                            At<u64>(self, 0x1F0) = 0x0;
                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                            m386 = m375;
                                            m387 = v283;
                                        } else {
                                            u64 v284 = At<u64>(self, 0x1F0);
                                            u64 m383;
                                            u64 m384;
                                            if (v284 != v283) {
                                                u64 v285 = At<u64>(G_710182C348, 0x10);
                                                u64 v286 = At<u64>(G_710182C348, 0);
                                                u64 t169 = (u64)(v283 - v286);
                                                u64 t170 = (u64)(t169 >> 17);
                                                u64 t171 = (u64)(t170 & 0x7FFFFFFFFFF8ull);
                                                u64 t172 = (u64)((u8*)v285) + t171;
                                                u64 v287 = At<u64>((void*)t172, 0x0);
                                                u64 v288 = At<u64>(G_710182C348, 0x20);
                                                u64 t173 = (u64)((v287 == 0x0ull) ? v288 : v287);
                                                u64 m380;
                                                u64 m381;
                                                if (t173 == 0) {
                                                    self->mUnk1E8 = v281;
                                                    At<u64>(self, 0x1F0) = 0x0;
                                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                                    m380 = t173;
                                                    m381 = v283;
                                                } else {
                                                    u64 v289 = At<u64>((void*)t173, 0x0);
                                                    u64 v290 = At<u64>((void*)v289, 0x30);
                                                    Pair2 p63 = ((Pair2 (*)(u64, u64))v290)(t173, v283);
                                                    u64 r63 = p63.x;
                                                    u64 y63 = p63.y;
                                                    u64 v291 = At<u64>(frame, 0x20);
                                                    u64 v292 = At<u64>(frame, 0x28);
                                                    self->mUnk1E8 = v291;
                                                    At<u64>(self, 0x1F0) = 0x0;
                                                    if (v292 == 0) {
                                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                                    } else {
                                                        if (v292 == (u64)(u64)((frame + 0x20))) {
                                                            At<void*>(self, 0x1F0) = (u8*)self + 0x1E8;
                                                        } else {
                                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                                            At<u64>(self, 0x1F0) = v292;
                                                        }
                                                    }
                                                    m380 = r63;
                                                    m381 = y63;
                                                }
                                                m383 = m380;
                                                m384 = m381;
                                            } else {
                                                self->mUnk1E8 = v281;
                                                At<u64>(self, 0x1F0) = 0x0;
                                                At<void*>(frame, 0x28) = (frame + 0x20);
                                                m383 = m375;
                                                m384 = v283;
                                            }
                                            m386 = m383;
                                            m387 = m384;
                                        }
                                        u32 v293 = At<u32>(frame, 0x34);
                                        self->mUnk1FC = v293;
                                        u64 v294 = At<u64>(frame, 0x38);
                                        self->mUnk200 = v294;
                                        m391 = v293;
                                        m389 = m386;
                                        m390 = m387;
                                    }
                                    u64 t174 = (u64)(s32)m391;
                                    self->mUnk1F8 = 0x0;
                                    u64 m411;
                                    u64 m412;
                                    if (t174 >= (u64)(u32)m379) {
                                        m411 = m389;
                                        m412 = m390;
                                    } else {
                                        u64 t175 = (u64)((u64)m379 << 2);
                                        u64 v295 = At<u64>(self, 0x1F0);
                                        u64 m400;
                                        u64 m398;
                                        if (v295 != 0) {
                                            u64 r64 = Fn__ZnamPKcPv(t175, G_71013B3A56, 0x0);
                                            m400 = r64;
                                            m398 = r64;
                                        } else {
                                            u64 v296 = self->mUnk1E8;
                                            u64 m397;
                                            u64 m395;
                                            if (v296 == 0) {
                                                u64 r65 = Fn__ZnamPKcPv(t175, G_71013B3A56, 0x0);
                                                m397 = r65;
                                                m395 = r65;
                                            } else {
                                                u64 v297 = At<u64>((void*)v296, 0x10);
                                                u64 v298 = At<u64>((void*)v296, 0x18);
                                                u64 t176 = (u64)(v297 - v298);
                                                u64 m394;
                                                u64 m392;
                                                if (t176 < t175) {
                                                    u64 r66 = Fn__ZnamPKcPv(t175, G_71013B3A56, 0x0);
                                                    m394 = r66;
                                                    m392 = r66;
                                                } else {
                                                    u64 v299 = At<u64>((void*)v296, 0x8);
                                                    u64 t177 = (u64)(v299 + v298);
                                                    u64 t178 = (u64)(t177 + 0x3ull);
                                                    u64 t179 = (u64)(v298 - t177);
                                                    u64 t180 = (u64)(t178 & 0xFFFFFFFFFFFFFFFCull);
                                                    u64 t181 = (u64)(t179 + t175);
                                                    u64 t182 = (u64)(t181 + t180);
                                                    At<u64>((void*)v296, 0x18) = t182;
                                                    At<u64>(self, 0x1F0) = t180;
                                                    m394 = t180;
                                                    m392 = t175;
                                                }
                                                m397 = m394;
                                                m395 = m392;
                                            }
                                            m400 = m397;
                                            m398 = m395;
                                        }
                                        u64 v300 = self->mUnk200;
                                        u64 v301 = (u64)(s32)self->mUnk1F8;
                                        u64 m403;
                                        if ((u32)v301 != 0) {
                                            u64 t183 = (u64)(v301 << 2);
                                            u64 l36 = v300;
                                            u64 l37 = t183;
                                            u64 l38 = m400;
                                            for (;;) {
                                                u32 v302 = At<u32>((void*)l36, 0x0);
                                                u64 t184 = (u64)(l37 - 0x4ull);
                                                At<u32>((void*)l38, 0x0) = v302;
                                                if (l37 != 0x4ull) {
                                                    u64 nl36 = (u64)((u64)l36 + 0x4);
                                                    u64 nl37 = t184;
                                                    u64 nl38 = (u64)((u64)l38 + 0x4);
                                                    l36 = nl36;
                                                    l37 = nl37;
                                                    l38 = nl38;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v303 = self->mUnk200;
                                            m403 = v303;
                                        } else {
                                            m403 = v300;
                                        }
                                        u64 v304 = At<u64>(self, 0x1F0);
                                        u64 m409;
                                        u64 m410;
                                        if (v304 != m403) {
                                            u64 m407;
                                            u64 m408;
                                            if (m403 == 0) {
                                                m407 = m398;
                                                m408 = m403;
                                            } else {
                                                u64 v305 = At<u64>(G_710182C348, 0x10);
                                                u64 v306 = At<u64>(G_710182C348, 0);
                                                u64 t185 = (u64)(m403 - v306);
                                                u64 t186 = (u64)(t185 >> 17);
                                                u64 t187 = (u64)(t186 & 0x7FFFFFFFFFF8ull);
                                                u64 t188 = (u64)((u8*)v305) + t187;
                                                u64 v307 = At<u64>((void*)t188, 0x0);
                                                u64 v308 = At<u64>(G_710182C348, 0x20);
                                                u64 t189 = (u64)((v307 == 0x0ull) ? v308 : v307);
                                                u64 m405;
                                                u64 m406;
                                                if (t189 == 0) {
                                                    m405 = t189;
                                                    m406 = m403;
                                                } else {
                                                    u64 v309 = At<u64>((void*)t189, 0x0);
                                                    u64 v310 = At<u64>((void*)v309, 0x30);
                                                    Pair2 p67 = ((Pair2 (*)(u64, u64))v310)(t189, m403);
                                                    u64 r67 = p67.x;
                                                    u64 y67 = p67.y;
                                                    m405 = r67;
                                                    m406 = y67;
                                                }
                                                m407 = m405;
                                                m408 = m406;
                                            }
                                            m409 = m407;
                                            m410 = m408;
                                        } else {
                                            At<void*>(self, 0x1F0) = (u8*)self + 0x1E8;
                                            m409 = m398;
                                            m410 = m403;
                                        }
                                        self->mUnk200 = m400;
                                        self->mUnk1FC = m379;
                                        m411 = m409;
                                        m412 = m410;
                                    }
                                    m414 = m411;
                                    m415 = m412;
                                }
                                u64 m440;
                                u64 m441;
                                if (m379 == 0) {
                                    m440 = m414;
                                    m441 = m415;
                                } else {
                                    u64 m433;
                                    u64 m434;
                                    u64 l39 = m414;
                                    u64 l40 = m415;
                                    u64 l41 = 0x0;
                                    for (;;) {
                                        u32 v311 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x20) = 0x0;
                                        u32 m419;
                                        u64 m417;
                                        u64 m418;
                                        if (v311 == 0) {
                                            Pair2 p68 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                            u64 r68 = p68.x;
                                            u64 y68 = p68.y;
                                            u32 v312 = At<u32>(frame, 0x20);
                                            m419 = v312;
                                            m417 = r68;
                                            m418 = y68;
                                        } else {
                                            u64 v313 = At<u64>(a1, 0x20);
                                            u64 v314 = At<u64>(a1, 0x8);
                                            u64 t190 = (u64)((u8*)v313) + v314;
                                            u32 v315 = At<u32>((void*)t190, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v314 + 0x4;
                                            u64 v316 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v316 + 0x4;
                                            m419 = v315;
                                            m417 = l39;
                                            m418 = l40;
                                        }
                                        u32 v317 = At<u32>(a1, 0x38);
                                        u32 m420;
                                        if (v317 == 0) {
                                            u32 t191 = (u32)__builtin_bswap32(m419);
                                            m420 = t191;
                                        } else {
                                            m420 = m419;
                                        }
                                        u64 m426;
                                        u64 l42 = 0x5;
                                        u64 l43 = (u64)(u64)(G_71013D3E50 + 0x10);
                                        for (;;) {
                                            u64 t192 = (u64)(l42 >> 1);
                                            u64 t193 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l42 >> 1));
                                            u64 t194 = (u64)(l42 + t193);
                                            u64 t195 = (u64)&((u64*)(l43))[t192];
                                            u32 v318 = At<u32>((void*)t195, 0x0);
                                            u64 t196 = (u64)((v318 < m420) ? t194 : t192);
                                            u64 t197 = (u64)((v318 < m420) ? (u64)((u64)t195 + 0x8) : l43);
                                            if ((s64)t196 > (s64)0x0ull) {
                                                u64 nl42 = t196;
                                                u64 nl43 = t197;
                                                l42 = nl42;
                                                l43 = nl43;
                                                continue;
                                            } else {
                                                m426 = t197;
                                                break;
                                            }
                                        }
                                        u32 m429;
                                        if (m426 == (u64)(u64)G_71013D3E88) {
                                            m429 = 0x1;
                                        } else {
                                            u32 v319 = At<u32>((void*)m426, 0x0);
                                            u32 m427;
                                            if (v319 > m420) {
                                                m427 = 0x1;
                                            } else {
                                                u32 v320 = At<u32>((void*)m426, 0x4);
                                                m427 = v320;
                                            }
                                            m429 = m427;
                                        }
                                        u32 v321 = self->mUnk1F8;
                                        u32 v322 = self->mUnk1FC;
                                        u32 m432;
                                        u64 m430;
                                        u64 m431;
                                        if ((s32)v321 >= (s32)v322) {
                                            u32 t198 = (u32)(v322 << 1);
                                            u32 t199 = (u32)((v322 == 0x0u) ? 0x4u : t198);
                                            u64 t200 = (u64)(s32)t199;
                                            Pair2 p69 = Fn_7100896790((u8*)self + 0x1E8, t200);
                                            u64 r69 = p69.x;
                                            u64 y69 = p69.y;
                                            u32 v323 = self->mUnk1F8;
                                            m432 = v323;
                                            m430 = r69;
                                            m431 = y69;
                                        } else {
                                            m432 = v321;
                                            m430 = m417;
                                            m431 = m418;
                                        }
                                        u64 v324 = self->mUnk200;
                                        u32 t201 = (u32)((u32)l41 + 0x1u);
                                        u32 t202 = (u32)(m432 + 0x1u);
                                        self->mUnk1F8 = t202;
                                        u64 t203 = (u64)&((f32*)(v324))[(u64)(s32)m432];
                                        At<u32>((void*)t203, 0x0) = m429;
                                        if (t201 != m379) {
                                            u64 nl39 = m430;
                                            u64 nl40 = m431;
                                            u64 nl41 = (u64)t201;
                                            l39 = nl39;
                                            l40 = nl40;
                                            l41 = nl41;
                                            continue;
                                        } else {
                                            m433 = m430;
                                            m434 = m431;
                                            break;
                                        }
                                    }
                                    m440 = m433;
                                    m441 = m434;
                                }
                                m443 = m440;
                                m444 = m441;
                            }
                            m446 = m443;
                            m447 = m444;
                        }
                        m475 = m446;
                        m476 = m447;
                    } else {
                        u64 m473;
                        u64 m474;
                        if ((s32)m10 > (s32)0x5EFEBD5u) {
                            u64 m467;
                            u64 m468;
                            if (m10 != 0x5EFEBD6u) {
                                u64 m451;
                                u64 m452;
                                if (m10 != 0x17EDF2A2u) {
                                    u64 m449;
                                    u64 m450;
                                    if (m10 != 0x1567DD9Fu) {
                                        Pair2 p70 = Fn_CInputStream_Skip(a1, (u64)m15);
                                        u64 r70 = p70.x;
                                        u64 y70 = p70.y;
                                        m449 = r70;
                                        m450 = y70;
                                    } else {
                                        Pair2 p71 = Fn_7100896A60(a1);
                                        u64 r71 = p71.x;
                                        u64 y71 = p71.y;
                                        self->mUnk378 = (u32)r71;
                                        m449 = r71;
                                        m450 = y71;
                                    }
                                    m451 = m449;
                                    m452 = m450;
                                } else {
                                    u64 v325 = At<u64>(frame, 0x8);
                                    Pair2 p72 = Fn_ReadProps4287C4((u8*)self + 0x58, a1, v325);
                                    u64 r72 = p72.x;
                                    u64 y72 = p72.y;
                                    m451 = r72;
                                    m452 = y72;
                                }
                                m467 = m451;
                                m468 = m452;
                            } else {
                                u32 v326 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m455;
                                u32 m456;
                                u64 m453;
                                u64 m454;
                                if (v326 == 0) {
                                    Pair2 p73 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u64 r73 = p73.x;
                                    u64 y73 = p73.y;
                                    u32 v327 = At<u32>(frame, 0x20);
                                    u32 v328 = At<u32>(a1, 0x38);
                                    m455 = v328;
                                    m456 = v327;
                                    m453 = r73;
                                    m454 = y73;
                                } else {
                                    u64 v329 = At<u64>(a1, 0x20);
                                    u64 v330 = At<u64>(a1, 0x8);
                                    u64 t204 = (u64)((u8*)v329) + v330;
                                    u32 v331 = At<u32>((void*)t204, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v330 + 0x4;
                                    u64 v332 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v332 + 0x4;
                                    m455 = m13;
                                    m456 = v331;
                                    m453 = m11;
                                    m454 = m12;
                                }
                                u32 m457;
                                if (m455 == 0) {
                                    u32 t205 = (u32)__builtin_bswap32(m456);
                                    m457 = t205;
                                } else {
                                    m457 = m456;
                                }
                                u64 m463;
                                u64 l44 = 0x4;
                                u64 l45 = (u64)(u64)G_71013D3E08;
                                for (;;) {
                                    u64 t206 = (u64)(l44 >> 1);
                                    u64 t207 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l44 >> 1));
                                    u64 t208 = (u64)(l44 + t207);
                                    u64 t209 = (u64)&((u64*)(l45))[t206];
                                    u32 v333 = At<u32>((void*)t209, 0x0);
                                    u64 t210 = (u64)((v333 < m457) ? t208 : t206);
                                    u64 t211 = (u64)((v333 < m457) ? (u64)((u64)t209 + 0x8) : l45);
                                    if ((s64)t210 > (s64)0x0ull) {
                                        u64 nl44 = t210;
                                        u64 nl45 = t211;
                                        l44 = nl44;
                                        l45 = nl45;
                                        continue;
                                    } else {
                                        m463 = t211;
                                        break;
                                    }
                                }
                                u32 m466;
                                if (m463 == (u64)(u64)G_71013D3E28) {
                                    m466 = 0x2;
                                } else {
                                    u32 v334 = At<u32>((void*)m463, 0x0);
                                    u32 m464;
                                    if (v334 > m457) {
                                        m464 = 0x2;
                                    } else {
                                        u32 v335 = At<u32>((void*)m463, 0x4);
                                        m464 = v335;
                                    }
                                    m466 = m464;
                                }
                                self->mUnk370 = m466;
                                m467 = m453;
                                m468 = m454;
                            }
                            m473 = m467;
                            m474 = m468;
                        } else {
                            u64 m471;
                            u64 m472;
                            if (m10 != 0x51AA459u) {
                                u64 m469;
                                u64 m470;
                                if (m10 != 0x59792BCu) {
                                    Pair2 p74 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 r74 = p74.x;
                                    u64 y74 = p74.y;
                                    m469 = r74;
                                    m470 = y74;
                                } else {
                                    u64 v336 = At<u64>(frame, 0x8);
                                    Pair2 p75 = Fn_ReadProps42896C((u8*)self + 0x8, a1, v336);
                                    u64 r75 = p75.x;
                                    u64 y75 = p75.y;
                                    m469 = r75;
                                    m470 = y75;
                                }
                                m471 = m469;
                                m472 = m470;
                            } else {
                                u64 v337 = At<u64>(frame, 0x8);
                                u64 v338 = At<u64>((void*)v337, 0x0);
                                Pair2 p76 = Fn_710034D318((u8*)self + 0xA0, a1, v338);
                                u64 r76 = p76.x;
                                u64 y76 = p76.y;
                                m471 = r76;
                                m472 = y76;
                            }
                            m473 = m471;
                            m474 = m472;
                        }
                        m475 = m473;
                        m476 = m474;
                    }
                    m478 = m475;
                    m479 = m476;
                }
                m481 = m478;
                m482 = m479;
            }
            u32 t212 = (u32)((u32)l2 + 0x1u);
            if (t212 != t2) {
                u64 nl0 = m481;
                u64 nl1 = m482;
                u64 nl2 = (u64)t212;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m484 = m481;
                break;
            }
        }
        m488 = m484;
    }
    return m488;
}
