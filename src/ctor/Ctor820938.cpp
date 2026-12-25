// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D29EC[] __asm__("g_71013D29EC");
extern u8 G_71013D2A1C[] __asm__("g_71013D2A1C");
extern u8 G_71013D2A4C[] __asm__("g_71013D2A4C");
u64 Fn_7100821270(void*, u64, u64) __asm__("Fn_7100821270");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj820938 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
    u8 mUnk1E;  // 0x1E
    u8 mUnk1F;  // 0x1F
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

void Init820938(Obj820938* self, u8* a1);

// 0x7100820938
void Init820938(Obj820938* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0xC) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0xC);
        m6 = v1;
        m4 = r0;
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
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m311;
    if (t2 == 0) {
        m311 = m4;
    } else {
        u64 m302;
        u64 l0 = m4;
        u64 l1 = 0xBF187E30;
        u64 l2 = 0xE105D85F;
        u64 l3 = 0xEB20A01E;
        u64 l4 = 0x6EE290F8;
        u64 l5 = 0x718D8FD8;
        u64 l6 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0x0;
            u32 m13;
            u64 m11;
            u64 m12;
            u64 m8;
            u64 m9;
            u64 m10;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0xC);
                m13 = v8;
                m11 = (u64)(u32)l4;
                m12 = (u64)(u32)l5;
                m8 = 0xBF187E30;
                m9 = 0xE105D85F;
                m10 = 0xEB20A01E;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m13 = v11;
                m11 = l4;
                m12 = l5;
                m8 = l1;
                m9 = l2;
                m10 = l3;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m14;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m13);
                m14 = t4;
            } else {
                m14 = m13;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0xC) = 0x0;
            u32 m21;
            u32 m22;
            u64 m20;
            u64 m19;
            u64 m16;
            u64 m17;
            u64 m18;
            u64 m15;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0xC);
                u32 v16 = At<u32>(a1, 0x38);
                m21 = v16;
                m22 = v15;
                m20 = 0x718D8FD8;
                m19 = (u64)(u32)m11;
                m16 = 0xBF187E30;
                m17 = 0xE105D85F;
                m18 = 0xEB20A01E;
                m15 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m21 = v13;
                m22 = v19;
                m20 = m12;
                m19 = m11;
                m16 = m8;
                m17 = m9;
                m18 = m10;
                m15 = m7;
            }
            u32 m23;
            if (m21 == 0) {
                u32 t6 = (u32)(u32)(((m22 >> 8) & 0x00FF00FF) | ((m22 & 0x00FF00FF) << 8));
                m23 = t6;
            } else {
                m23 = m22;
            }
            u64 m294;
            u64 m295;
            u64 m296;
            u64 m297;
            u64 m298;
            u64 m299;
            if ((s32)m14 <= (s32)0xE105D85Eu) {
                u64 m136;
                u64 m137;
                u64 m138;
                u64 m139;
                u64 m140;
                u64 m141;
                if ((s32)m14 <= (s32)0xBF187E2Fu) {
                    u64 m63;
                    u64 m64;
                    u64 m65;
                    u64 m66;
                    u64 m67;
                    u64 m68;
                    if (m14 == 0x93F88A57u) {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0xC) = 0x0;
                        u32 m31;
                        u64 m24;
                        u64 m25;
                        u64 m26;
                        u64 m27;
                        u64 m28;
                        u64 m29;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x1, 0x0);
                            u32 v22 = (u32)At<u8>(frame, 0xC);
                            m31 = v22;
                            m24 = r3;
                            m25 = 0xBF187E30;
                            m26 = 0xE105D85F;
                            m27 = 0xEB20A01E;
                            m28 = (u64)(u32)m19;
                            m29 = (u64)(u32)m20;
                        } else {
                            u64 v23 = At<u64>(a1, 0x20);
                            u64 v24 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v23) + v24;
                            u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                            u64 v26 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                            m31 = v25;
                            m24 = m15;
                            m25 = m16;
                            m26 = m17;
                            m27 = m18;
                            m28 = m19;
                            m29 = m20;
                        }
                        u32 t8 = (u32)((m31 != 0x0u) ? 1 : 0);
                        self->mUnk1D = (u8)t8;
                        m63 = m24;
                        m64 = m25;
                        m65 = m26;
                        m66 = m27;
                        m67 = m28;
                        m68 = m29;
                    } else {
                        u64 m55;
                        u64 m56;
                        u64 m57;
                        u64 m58;
                        u64 m59;
                        u64 m60;
                        if (m14 != 0xAE401891u) {
                            u64 v27 = At<u64>(a1, 0x8);
                            u64 m40;
                            u64 m41;
                            u64 m42;
                            u64 m43;
                            u64 m44;
                            u64 m45;
                            if (m23 != 0) {
                                u64 v28 = At<u64>(a1, 0x10);
                                u64 m32;
                                u64 m34;
                                u64 m35;
                                u64 m36;
                                u64 m37;
                                u64 m38;
                                u64 l7 = (u64)m23;
                                u64 l8 = v27;
                                for (;;) {
                                    u64 t9 = (u64)(v28 - l8);
                                    u64 t10 = (u64)((l7 < t9) ? l7 : t9);
                                    if (t10 == 0) {
                                        u64 v29 = At<u64>(a1, 0x0);
                                        u64 v30 = At<u64>((void*)v29, 0x20);
                                        u64 r4 = ((u64 (*)(void*, u64, u64))v30)(a1, l7, m20);
                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                            u64 v31 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l8;
                                            u64 t11 = (u64)(v31 + (u64)m23);
                                            At<u64>(a1, 0x30) = t11;
                                            m32 = r4;
                                            m34 = 0xBF187E30;
                                            m35 = 0xE105D85F;
                                            m36 = 0xEB20A01E;
                                            m37 = 0x6EE290F8;
                                            m38 = 0x718D8FD8;
                                            break;
                                        } else {
                                            m32 = r4;
                                            m34 = 0xBF187E30;
                                            m35 = 0xE105D85F;
                                            m36 = 0xEB20A01E;
                                            m37 = 0x6EE290F8;
                                            m38 = 0x718D8FD8;
                                            break;
                                        }
                                    } else {
                                        u64 t12 = (u64)(t10 + l8);
                                        u64 t13 = (u64)(l7 - t10);
                                        if ((u8*)l7 == (u8*)t10) {
                                            u64 v32 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t12;
                                            u64 t14 = (u64)(v32 + (u64)m23);
                                            At<u64>(a1, 0x30) = t14;
                                            m32 = m15;
                                            m34 = m16;
                                            m35 = m17;
                                            m36 = m18;
                                            m37 = m19;
                                            m38 = m20;
                                            break;
                                        } else {
                                            u64 nl7 = t13;
                                            u64 nl8 = t12;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        }
                                    }
                                }
                                m40 = m32;
                                m41 = m34;
                                m42 = m35;
                                m43 = m36;
                                m44 = m37;
                                m45 = m38;
                            } else {
                                u64 v33 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v27;
                                u64 t15 = (u64)(v33 + (u64)m23);
                                At<u64>(a1, 0x30) = t15;
                                m40 = m15;
                                m41 = m16;
                                m42 = m17;
                                m43 = m18;
                                m44 = m19;
                                m45 = m20;
                            }
                            m55 = m40;
                            m56 = m41;
                            m57 = m42;
                            m58 = m43;
                            m59 = m44;
                            m60 = m45;
                        } else {
                            u32 v34 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0xC) = 0x0;
                            u32 m54;
                            u64 m47;
                            u64 m48;
                            u64 m49;
                            u64 m50;
                            u64 m51;
                            u64 m52;
                            if (v34 == 0) {
                                u64 r5 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x1, 0x0);
                                u32 v35 = (u32)At<u8>(frame, 0xC);
                                m54 = v35;
                                m47 = r5;
                                m48 = 0xBF187E30;
                                m49 = 0xE105D85F;
                                m50 = 0xEB20A01E;
                                m51 = (u64)(u32)m19;
                                m52 = (u64)(u32)m20;
                            } else {
                                u64 v36 = At<u64>(a1, 0x20);
                                u64 v37 = At<u64>(a1, 0x8);
                                u64 t16 = (u64)((u8*)v36) + v37;
                                u32 v38 = (u32)At<u8>((void*)t16, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v37 + 0x1;
                                u64 v39 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v39 + 0x1;
                                m54 = v38;
                                m47 = m15;
                                m48 = m16;
                                m49 = m17;
                                m50 = m18;
                                m51 = m19;
                                m52 = m20;
                            }
                            u32 t17 = (u32)((m54 != 0x0u) ? 1 : 0);
                            self->mUnk20 = (u8)t17;
                            m55 = m47;
                            m56 = m48;
                            m57 = m49;
                            m58 = m50;
                            m59 = m51;
                            m60 = m52;
                        }
                        m63 = m55;
                        m64 = m56;
                        m65 = m57;
                        m66 = m58;
                        m67 = m59;
                        m68 = m60;
                    }
                    m136 = m63;
                    m137 = m64;
                    m138 = m65;
                    m139 = m66;
                    m140 = m67;
                    m141 = m68;
                } else {
                    u64 m128;
                    u64 m129;
                    u64 m130;
                    u64 m131;
                    u64 m132;
                    u64 m133;
                    if (m14 == (u32)m16) {
                        u32 v40 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0xC) = 0x0;
                        u32 m78;
                        u64 m71;
                        u64 m72;
                        u64 m73;
                        u64 m74;
                        u64 m75;
                        u64 m76;
                        if (v40 == 0) {
                            u64 r6 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x1, 0x0);
                            u32 v41 = (u32)At<u8>(frame, 0xC);
                            m78 = v41;
                            m71 = r6;
                            m72 = 0xBF187E30;
                            m73 = 0xE105D85F;
                            m74 = 0xEB20A01E;
                            m75 = (u64)(u32)m19;
                            m76 = (u64)(u32)m20;
                        } else {
                            u64 v42 = At<u64>(a1, 0x20);
                            u64 v43 = At<u64>(a1, 0x8);
                            u64 t18 = (u64)((u8*)v42) + v43;
                            u32 v44 = (u32)At<u8>((void*)t18, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v43 + 0x1;
                            u64 v45 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v45 + 0x1;
                            m78 = v44;
                            m71 = m15;
                            m72 = m16;
                            m73 = m17;
                            m74 = m18;
                            m75 = m19;
                            m76 = m20;
                        }
                        u32 t19 = (u32)((m78 != 0x0u) ? 1 : 0);
                        self->mUnk1E = (u8)t19;
                        m128 = m71;
                        m129 = m72;
                        m130 = m73;
                        m131 = m74;
                        m132 = m75;
                        m133 = m76;
                    } else {
                        u64 m120;
                        u64 m121;
                        u64 m122;
                        u64 m123;
                        u64 m124;
                        u64 m125;
                        if (m14 == 0xCC21CC4Au) {
                            u32 v46 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0xC) = 0x0;
                            u32 m86;
                            u64 m79;
                            u64 m80;
                            u64 m81;
                            u64 m82;
                            u64 m83;
                            u64 m84;
                            if (v46 == 0) {
                                u64 r7 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x1, 0x0);
                                u32 v47 = (u32)At<u8>(frame, 0xC);
                                m86 = v47;
                                m79 = r7;
                                m80 = 0xBF187E30;
                                m81 = 0xE105D85F;
                                m82 = 0xEB20A01E;
                                m83 = (u64)(u32)m19;
                                m84 = (u64)(u32)m20;
                            } else {
                                u64 v48 = At<u64>(a1, 0x20);
                                u64 v49 = At<u64>(a1, 0x8);
                                u64 t20 = (u64)((u8*)v48) + v49;
                                u32 v50 = (u32)At<u8>((void*)t20, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v49 + 0x1;
                                u64 v51 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v51 + 0x1;
                                m86 = v50;
                                m79 = m15;
                                m80 = m16;
                                m81 = m17;
                                m82 = m18;
                                m83 = m19;
                                m84 = m20;
                            }
                            u32 t21 = (u32)((m86 != 0x0u) ? 1 : 0);
                            self->mUnk21 = (u8)t21;
                            m120 = m79;
                            m121 = m80;
                            m122 = m81;
                            m123 = m82;
                            m124 = m83;
                            m125 = m84;
                        } else {
                            u64 m112;
                            u64 m113;
                            u64 m114;
                            u64 m115;
                            u64 m116;
                            u64 m117;
                            if (m14 != 0xDE14849Du) {
                                u64 v52 = At<u64>(a1, 0x8);
                                u64 m95;
                                u64 m96;
                                u64 m97;
                                u64 m98;
                                u64 m99;
                                u64 m100;
                                if (m23 != 0) {
                                    u64 v53 = At<u64>(a1, 0x10);
                                    u64 m87;
                                    u64 m89;
                                    u64 m90;
                                    u64 m91;
                                    u64 m92;
                                    u64 m93;
                                    u64 l9 = (u64)m23;
                                    u64 l10 = v52;
                                    for (;;) {
                                        u64 t22 = (u64)(v53 - l10);
                                        u64 t23 = (u64)((l9 < t22) ? l9 : t22);
                                        if (t23 == 0) {
                                            u64 v54 = At<u64>(a1, 0x0);
                                            u64 v55 = At<u64>((void*)v54, 0x20);
                                            u64 r8 = ((u64 (*)(void*, u64, u64))v55)(a1, l9, m20);
                                            if ((((u32)r8 >> 0) & 1) != 0) {
                                                u64 v56 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l10;
                                                u64 t24 = (u64)(v56 + (u64)m23);
                                                At<u64>(a1, 0x30) = t24;
                                                m87 = r8;
                                                m89 = 0xBF187E30;
                                                m90 = 0xE105D85F;
                                                m91 = 0xEB20A01E;
                                                m92 = 0x6EE290F8;
                                                m93 = 0x718D8FD8;
                                                break;
                                            } else {
                                                m87 = r8;
                                                m89 = 0xBF187E30;
                                                m90 = 0xE105D85F;
                                                m91 = 0xEB20A01E;
                                                m92 = 0x6EE290F8;
                                                m93 = 0x718D8FD8;
                                                break;
                                            }
                                        } else {
                                            u64 t25 = (u64)(t23 + l10);
                                            u64 t26 = (u64)(l9 - t23);
                                            if ((u8*)l9 == (u8*)t23) {
                                                u64 v57 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t25;
                                                u64 t27 = (u64)(v57 + (u64)m23);
                                                At<u64>(a1, 0x30) = t27;
                                                m87 = m15;
                                                m89 = m16;
                                                m90 = m17;
                                                m91 = m18;
                                                m92 = m19;
                                                m93 = m20;
                                                break;
                                            } else {
                                                u64 nl9 = t26;
                                                u64 nl10 = t25;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            }
                                        }
                                    }
                                    m95 = m87;
                                    m96 = m89;
                                    m97 = m90;
                                    m98 = m91;
                                    m99 = m92;
                                    m100 = m93;
                                } else {
                                    u64 v58 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v52;
                                    u64 t28 = (u64)(v58 + (u64)m23);
                                    At<u64>(a1, 0x30) = t28;
                                    m95 = m15;
                                    m96 = m16;
                                    m97 = m17;
                                    m98 = m18;
                                    m99 = m19;
                                    m100 = m20;
                                }
                                m112 = m95;
                                m113 = m96;
                                m114 = m97;
                                m115 = m98;
                                m116 = m99;
                                m117 = m100;
                            } else {
                                u32 v59 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xC) = 0x0;
                                u32 m109;
                                u32 m110;
                                u64 m102;
                                u64 m103;
                                u64 m104;
                                u64 m105;
                                u64 m106;
                                u64 m107;
                                if (v59 == 0) {
                                    u64 r9 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
                                    u32 v60 = At<u32>(frame, 0xC);
                                    u32 v61 = At<u32>(a1, 0x38);
                                    m109 = v61;
                                    m110 = v60;
                                    m102 = r9;
                                    m103 = 0xBF187E30;
                                    m104 = 0xE105D85F;
                                    m105 = 0xEB20A01E;
                                    m106 = (u64)(u32)m19;
                                    m107 = (u64)(u32)m20;
                                } else {
                                    u64 v62 = At<u64>(a1, 0x20);
                                    u64 v63 = At<u64>(a1, 0x8);
                                    u64 t29 = (u64)((u8*)v62) + v63;
                                    u32 v64 = At<u32>((void*)t29, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v63 + 0x4;
                                    u64 v65 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v65 + 0x4;
                                    m109 = m21;
                                    m110 = v64;
                                    m102 = m15;
                                    m103 = m16;
                                    m104 = m17;
                                    m105 = m18;
                                    m106 = m19;
                                    m107 = m20;
                                }
                                u32 m111;
                                if (m109 == 0) {
                                    u32 t30 = (u32)__builtin_bswap32(m110);
                                    m111 = t30;
                                } else {
                                    m111 = m110;
                                }
                                self->mUnk14 = m111;
                                m112 = m102;
                                m113 = m103;
                                m114 = m104;
                                m115 = m105;
                                m116 = m106;
                                m117 = m107;
                            }
                            m120 = m112;
                            m121 = m113;
                            m122 = m114;
                            m123 = m115;
                            m124 = m116;
                            m125 = m117;
                        }
                        m128 = m120;
                        m129 = m121;
                        m130 = m122;
                        m131 = m123;
                        m132 = m124;
                        m133 = m125;
                    }
                    m136 = m128;
                    m137 = m129;
                    m138 = m130;
                    m139 = m131;
                    m140 = m132;
                    m141 = m133;
                }
                m294 = m136;
                m295 = m137;
                m296 = m138;
                m297 = m139;
                m298 = m140;
                m299 = m141;
            } else {
                u64 m286;
                u64 m287;
                u64 m288;
                u64 m289;
                u64 m290;
                u64 m291;
                if ((s32)m14 > (s32)0x6EE290F7u) {
                    u64 m202;
                    u64 m203;
                    u64 m204;
                    u64 m205;
                    u64 m206;
                    u64 m207;
                    if (m14 == (u32)m19) {
                        u64 r10 = Fn_7100821270(a1, 0x0, m20);
                        self->mUnk10 = (u32)r10;
                        m202 = r10;
                        m203 = 0xBF187E30;
                        m204 = 0xE105D85F;
                        m205 = 0xEB20A01E;
                        m206 = (u64)(u32)m19;
                        m207 = (u64)(u32)m20;
                    } else {
                        u64 m194;
                        u64 m195;
                        u64 m196;
                        u64 m197;
                        u64 m198;
                        u64 m199;
                        if (m14 == (u32)m20) {
                            u32 v66 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0xC) = 0x0;
                            u32 m151;
                            u64 m144;
                            u64 m145;
                            u64 m146;
                            u64 m147;
                            u64 m148;
                            u64 m149;
                            if (v66 == 0) {
                                u64 r11 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x1, 0x0);
                                u32 v67 = (u32)At<u8>(frame, 0xC);
                                m151 = v67;
                                m144 = r11;
                                m145 = 0xBF187E30;
                                m146 = 0xE105D85F;
                                m147 = 0xEB20A01E;
                                m148 = (u64)(u32)m19;
                                m149 = (u64)(u32)m20;
                            } else {
                                u64 v68 = At<u64>(a1, 0x20);
                                u64 v69 = At<u64>(a1, 0x8);
                                u64 t31 = (u64)((u8*)v68) + v69;
                                u32 v70 = (u32)At<u8>((void*)t31, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v69 + 0x1;
                                u64 v71 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v71 + 0x1;
                                m151 = v70;
                                m144 = m15;
                                m145 = m16;
                                m146 = m17;
                                m147 = m18;
                                m148 = m19;
                                m149 = m20;
                            }
                            u32 t32 = (u32)((m151 != 0x0u) ? 1 : 0);
                            self->mUnk1C = (u8)t32;
                            m194 = m144;
                            m195 = m145;
                            m196 = m146;
                            m197 = m147;
                            m198 = m148;
                            m199 = m149;
                        } else {
                            u64 m186;
                            u64 m187;
                            u64 m188;
                            u64 m189;
                            u64 m190;
                            u64 m191;
                            if (m14 != 0x7D3AAE91u) {
                                u64 v72 = At<u64>(a1, 0x8);
                                u64 m160;
                                u64 m161;
                                u64 m162;
                                u64 m163;
                                u64 m164;
                                u64 m165;
                                if (m23 != 0) {
                                    u64 v73 = At<u64>(a1, 0x10);
                                    u64 m152;
                                    u64 m154;
                                    u64 m155;
                                    u64 m156;
                                    u64 m157;
                                    u64 m158;
                                    u64 l11 = (u64)m23;
                                    u64 l12 = v72;
                                    for (;;) {
                                        u64 t33 = (u64)(v73 - l12);
                                        u64 t34 = (u64)((l11 < t33) ? l11 : t33);
                                        if (t34 == 0) {
                                            u64 v74 = At<u64>(a1, 0x0);
                                            u64 v75 = At<u64>((void*)v74, 0x20);
                                            u64 r12 = ((u64 (*)(void*, u64, u64))v75)(a1, l11, m20);
                                            if ((((u32)r12 >> 0) & 1) != 0) {
                                                u64 v76 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l12;
                                                u64 t35 = (u64)(v76 + (u64)m23);
                                                At<u64>(a1, 0x30) = t35;
                                                m152 = r12;
                                                m154 = 0xBF187E30;
                                                m155 = 0xE105D85F;
                                                m156 = 0xEB20A01E;
                                                m157 = 0x6EE290F8;
                                                m158 = 0x718D8FD8;
                                                break;
                                            } else {
                                                m152 = r12;
                                                m154 = 0xBF187E30;
                                                m155 = 0xE105D85F;
                                                m156 = 0xEB20A01E;
                                                m157 = 0x6EE290F8;
                                                m158 = 0x718D8FD8;
                                                break;
                                            }
                                        } else {
                                            u64 t36 = (u64)(t34 + l12);
                                            u64 t37 = (u64)(l11 - t34);
                                            if ((u8*)l11 == (u8*)t34) {
                                                u64 v77 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t36;
                                                u64 t38 = (u64)(v77 + (u64)m23);
                                                At<u64>(a1, 0x30) = t38;
                                                m152 = m15;
                                                m154 = m16;
                                                m155 = m17;
                                                m156 = m18;
                                                m157 = m19;
                                                m158 = m20;
                                                break;
                                            } else {
                                                u64 nl11 = t37;
                                                u64 nl12 = t36;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            }
                                        }
                                    }
                                    m160 = m152;
                                    m161 = m154;
                                    m162 = m155;
                                    m163 = m156;
                                    m164 = m157;
                                    m165 = m158;
                                } else {
                                    u64 v78 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v72;
                                    u64 t39 = (u64)(v78 + (u64)m23);
                                    At<u64>(a1, 0x30) = t39;
                                    m160 = m15;
                                    m161 = m16;
                                    m162 = m17;
                                    m163 = m18;
                                    m164 = m19;
                                    m165 = m20;
                                }
                                m186 = m160;
                                m187 = m161;
                                m188 = m162;
                                m189 = m163;
                                m190 = m164;
                                m191 = m165;
                            } else {
                                u32 v79 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xC) = 0x0;
                                u32 m174;
                                u32 m175;
                                u64 m167;
                                u64 m168;
                                u64 m169;
                                u64 m170;
                                u64 m171;
                                u64 m172;
                                if (v79 == 0) {
                                    u64 r13 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
                                    u32 v80 = At<u32>(frame, 0xC);
                                    u32 v81 = At<u32>(a1, 0x38);
                                    m174 = v81;
                                    m175 = v80;
                                    m167 = r13;
                                    m168 = 0xBF187E30;
                                    m169 = 0xE105D85F;
                                    m170 = 0xEB20A01E;
                                    m171 = (u64)(u32)m19;
                                    m172 = (u64)(u32)m20;
                                } else {
                                    u64 v82 = At<u64>(a1, 0x20);
                                    u64 v83 = At<u64>(a1, 0x8);
                                    u64 t40 = (u64)((u8*)v82) + v83;
                                    u32 v84 = At<u32>((void*)t40, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v83 + 0x4;
                                    u64 v85 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v85 + 0x4;
                                    m174 = m21;
                                    m175 = v84;
                                    m167 = m15;
                                    m168 = m16;
                                    m169 = m17;
                                    m170 = m18;
                                    m171 = m19;
                                    m172 = m20;
                                }
                                u32 m176;
                                if (m174 == 0) {
                                    u32 t41 = (u32)__builtin_bswap32(m175);
                                    m176 = t41;
                                } else {
                                    m176 = m175;
                                }
                                u64 m182;
                                u64 l13 = 0x6;
                                u64 l14 = (u64)(u64)G_71013D2A1C;
                                for (;;) {
                                    u64 t42 = (u64)(l13 >> 1);
                                    u64 t43 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                                    u64 t44 = (u64)(l13 + t43);
                                    u64 t45 = (u64)&((u64*)(l14))[t42];
                                    u32 v86 = At<u32>((void*)t45, 0x0);
                                    u64 t46 = (u64)((v86 < m176) ? t44 : t42);
                                    u64 t47 = (u64)((v86 < m176) ? (u64)((u64)t45 + 0x8) : l14);
                                    if ((s64)t46 > (s64)0x0ull) {
                                        u64 nl13 = t46;
                                        u64 nl14 = t47;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m182 = t47;
                                        break;
                                    }
                                }
                                u32 m185;
                                if (m182 == (u64)(u64)G_71013D2A4C) {
                                    m185 = 0x0;
                                } else {
                                    u32 v87 = At<u32>((void*)m182, 0x0);
                                    u32 m183;
                                    if (v87 > m176) {
                                        m183 = 0x0;
                                    } else {
                                        u32 v88 = At<u32>((void*)m182, 0x4);
                                        m183 = v88;
                                    }
                                    m185 = m183;
                                }
                                self->mUnk0C = m185;
                                m186 = m167;
                                m187 = m168;
                                m188 = m169;
                                m189 = m170;
                                m190 = m171;
                                m191 = m172;
                            }
                            m194 = m186;
                            m195 = m187;
                            m196 = m188;
                            m197 = m189;
                            m198 = m190;
                            m199 = m191;
                        }
                        m202 = m194;
                        m203 = m195;
                        m204 = m196;
                        m205 = m197;
                        m206 = m198;
                        m207 = m199;
                    }
                    m286 = m202;
                    m287 = m203;
                    m288 = m204;
                    m289 = m205;
                    m290 = m206;
                    m291 = m207;
                } else {
                    u64 m278;
                    u64 m279;
                    u64 m280;
                    u64 m281;
                    u64 m282;
                    u64 m283;
                    if (m14 == (u32)m17) {
                        u32 v89 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0xC) = 0x0;
                        u32 m217;
                        u32 m218;
                        u64 m210;
                        u64 m211;
                        u64 m212;
                        u64 m213;
                        u64 m214;
                        u64 m215;
                        if (v89 == 0) {
                            u64 r14 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
                            u32 v90 = At<u32>(frame, 0xC);
                            u32 v91 = At<u32>(a1, 0x38);
                            m217 = v91;
                            m218 = v90;
                            m210 = r14;
                            m211 = 0xBF187E30;
                            m212 = 0xE105D85F;
                            m213 = 0xEB20A01E;
                            m214 = (u64)(u32)m19;
                            m215 = (u64)(u32)m20;
                        } else {
                            u64 v92 = At<u64>(a1, 0x20);
                            u64 v93 = At<u64>(a1, 0x8);
                            u64 t48 = (u64)((u8*)v92) + v93;
                            u32 v94 = At<u32>((void*)t48, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v93 + 0x4;
                            u64 v95 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v95 + 0x4;
                            m217 = m21;
                            m218 = v94;
                            m210 = m15;
                            m211 = m16;
                            m212 = m17;
                            m213 = m18;
                            m214 = m19;
                            m215 = m20;
                        }
                        u32 m219;
                        if (m217 == 0) {
                            u32 t49 = (u32)__builtin_bswap32(m218);
                            m219 = t49;
                        } else {
                            m219 = m218;
                        }
                        self->mUnk18 = m219;
                        m278 = m210;
                        m279 = m211;
                        m280 = m212;
                        m281 = m213;
                        m282 = m214;
                        m283 = m215;
                    } else {
                        u64 m270;
                        u64 m271;
                        u64 m272;
                        u64 m273;
                        u64 m274;
                        u64 m275;
                        if (m14 == (u32)m18) {
                            u32 v96 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0xC) = 0x0;
                            u32 m227;
                            u64 m220;
                            u64 m221;
                            u64 m222;
                            u64 m223;
                            u64 m224;
                            u64 m225;
                            if (v96 == 0) {
                                u64 r15 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x1, 0x0);
                                u32 v97 = (u32)At<u8>(frame, 0xC);
                                m227 = v97;
                                m220 = r15;
                                m221 = 0xBF187E30;
                                m222 = 0xE105D85F;
                                m223 = 0xEB20A01E;
                                m224 = (u64)(u32)m19;
                                m225 = (u64)(u32)m20;
                            } else {
                                u64 v98 = At<u64>(a1, 0x20);
                                u64 v99 = At<u64>(a1, 0x8);
                                u64 t50 = (u64)((u8*)v98) + v99;
                                u32 v100 = (u32)At<u8>((void*)t50, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v99 + 0x1;
                                u64 v101 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v101 + 0x1;
                                m227 = v100;
                                m220 = m15;
                                m221 = m16;
                                m222 = m17;
                                m223 = m18;
                                m224 = m19;
                                m225 = m20;
                            }
                            u32 t51 = (u32)((m227 != 0x0u) ? 1 : 0);
                            self->mUnk1F = (u8)t51;
                            m270 = m220;
                            m271 = m221;
                            m272 = m222;
                            m273 = m223;
                            m274 = m224;
                            m275 = m225;
                        } else {
                            u64 m262;
                            u64 m263;
                            u64 m264;
                            u64 m265;
                            u64 m266;
                            u64 m267;
                            if (m14 != 0x4DE7A8ECu) {
                                u64 v102 = At<u64>(a1, 0x8);
                                u64 m236;
                                u64 m237;
                                u64 m238;
                                u64 m239;
                                u64 m240;
                                u64 m241;
                                if (m23 != 0) {
                                    u64 v103 = At<u64>(a1, 0x10);
                                    u64 m228;
                                    u64 m230;
                                    u64 m231;
                                    u64 m232;
                                    u64 m233;
                                    u64 m234;
                                    u64 l15 = (u64)m23;
                                    u64 l16 = v102;
                                    for (;;) {
                                        u64 t52 = (u64)(v103 - l16);
                                        u64 t53 = (u64)((l15 < t52) ? l15 : t52);
                                        if (t53 == 0) {
                                            u64 v104 = At<u64>(a1, 0x0);
                                            u64 v105 = At<u64>((void*)v104, 0x20);
                                            u64 r16 = ((u64 (*)(void*, u64, u64))v105)(a1, l15, m20);
                                            if ((((u32)r16 >> 0) & 1) != 0) {
                                                u64 v106 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l16;
                                                u64 t54 = (u64)(v106 + (u64)m23);
                                                At<u64>(a1, 0x30) = t54;
                                                m228 = r16;
                                                m230 = 0xBF187E30;
                                                m231 = 0xE105D85F;
                                                m232 = 0xEB20A01E;
                                                m233 = 0x6EE290F8;
                                                m234 = 0x718D8FD8;
                                                break;
                                            } else {
                                                m228 = r16;
                                                m230 = 0xBF187E30;
                                                m231 = 0xE105D85F;
                                                m232 = 0xEB20A01E;
                                                m233 = 0x6EE290F8;
                                                m234 = 0x718D8FD8;
                                                break;
                                            }
                                        } else {
                                            u64 t55 = (u64)(t53 + l16);
                                            u64 t56 = (u64)(l15 - t53);
                                            if ((u8*)l15 == (u8*)t53) {
                                                u64 v107 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t55;
                                                u64 t57 = (u64)(v107 + (u64)m23);
                                                At<u64>(a1, 0x30) = t57;
                                                m228 = m15;
                                                m230 = m16;
                                                m231 = m17;
                                                m232 = m18;
                                                m233 = m19;
                                                m234 = m20;
                                                break;
                                            } else {
                                                u64 nl15 = t56;
                                                u64 nl16 = t55;
                                                l15 = nl15;
                                                l16 = nl16;
                                                continue;
                                            }
                                        }
                                    }
                                    m236 = m228;
                                    m237 = m230;
                                    m238 = m231;
                                    m239 = m232;
                                    m240 = m233;
                                    m241 = m234;
                                } else {
                                    u64 v108 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v102;
                                    u64 t58 = (u64)(v108 + (u64)m23);
                                    At<u64>(a1, 0x30) = t58;
                                    m236 = m15;
                                    m237 = m16;
                                    m238 = m17;
                                    m239 = m18;
                                    m240 = m19;
                                    m241 = m20;
                                }
                                m262 = m236;
                                m263 = m237;
                                m264 = m238;
                                m265 = m239;
                                m266 = m240;
                                m267 = m241;
                            } else {
                                u32 v109 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xC) = 0x0;
                                u32 m250;
                                u32 m251;
                                u64 m243;
                                u64 m244;
                                u64 m245;
                                u64 m246;
                                u64 m247;
                                u64 m248;
                                if (v109 == 0) {
                                    u64 r17 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
                                    u32 v110 = At<u32>(frame, 0xC);
                                    u32 v111 = At<u32>(a1, 0x38);
                                    m250 = v111;
                                    m251 = v110;
                                    m243 = r17;
                                    m244 = 0xBF187E30;
                                    m245 = 0xE105D85F;
                                    m246 = 0xEB20A01E;
                                    m247 = (u64)(u32)m19;
                                    m248 = (u64)(u32)m20;
                                } else {
                                    u64 v112 = At<u64>(a1, 0x20);
                                    u64 v113 = At<u64>(a1, 0x8);
                                    u64 t59 = (u64)((u8*)v112) + v113;
                                    u32 v114 = At<u32>((void*)t59, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v113 + 0x4;
                                    u64 v115 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v115 + 0x4;
                                    m250 = m21;
                                    m251 = v114;
                                    m243 = m15;
                                    m244 = m16;
                                    m245 = m17;
                                    m246 = m18;
                                    m247 = m19;
                                    m248 = m20;
                                }
                                u32 m252;
                                if (m250 == 0) {
                                    u32 t60 = (u32)__builtin_bswap32(m251);
                                    m252 = t60;
                                } else {
                                    m252 = m251;
                                }
                                u64 m258;
                                u64 l17 = 0x6;
                                u64 l18 = (u64)(u64)G_71013D29EC;
                                for (;;) {
                                    u64 t61 = (u64)(l17 >> 1);
                                    u64 t62 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                                    u64 t63 = (u64)(l17 + t62);
                                    u64 t64 = (u64)&((u64*)(l18))[t61];
                                    u32 v116 = At<u32>((void*)t64, 0x0);
                                    u64 t65 = (u64)((v116 < m252) ? t63 : t61);
                                    u64 t66 = (u64)((v116 < m252) ? (u64)((u64)t64 + 0x8) : l18);
                                    if ((s64)t65 > (s64)0x0ull) {
                                        u64 nl17 = t65;
                                        u64 nl18 = t66;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        m258 = t66;
                                        break;
                                    }
                                }
                                u32 m261;
                                if (m258 == (u64)(u64)G_71013D2A1C) {
                                    m261 = 0x0;
                                } else {
                                    u32 v117 = At<u32>((void*)m258, 0x0);
                                    u32 m259;
                                    if (v117 > m252) {
                                        m259 = 0x0;
                                    } else {
                                        u32 v118 = At<u32>((void*)m258, 0x4);
                                        m259 = v118;
                                    }
                                    m261 = m259;
                                }
                                self->mUnk08 = m261;
                                m262 = m243;
                                m263 = m244;
                                m264 = m245;
                                m265 = m246;
                                m266 = m247;
                                m267 = m248;
                            }
                            m270 = m262;
                            m271 = m263;
                            m272 = m264;
                            m273 = m265;
                            m274 = m266;
                            m275 = m267;
                        }
                        m278 = m270;
                        m279 = m271;
                        m280 = m272;
                        m281 = m273;
                        m282 = m274;
                        m283 = m275;
                    }
                    m286 = m278;
                    m287 = m279;
                    m288 = m280;
                    m289 = m281;
                    m290 = m282;
                    m291 = m283;
                }
                m294 = m286;
                m295 = m287;
                m296 = m288;
                m297 = m289;
                m298 = m290;
                m299 = m291;
            }
            u32 t67 = (u32)((u32)l6 + 0x1u);
            if (t67 != t2) {
                u64 nl0 = m294;
                u64 nl1 = m295;
                u64 nl2 = m296;
                u64 nl3 = m297;
                u64 nl4 = m298;
                u64 nl5 = m299;
                u64 nl6 = (u64)t67;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m302 = m294;
                break;
            }
        }
        m311 = m302;
    }

}
