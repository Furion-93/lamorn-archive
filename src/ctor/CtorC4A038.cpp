// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC4A038 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void InitC4A038(ObjC4A038* self, u8* a1, u64 a2);

// 0x7100C4A038
void InitC4A038(ObjC4A038* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m250;
    if (t2 == 0) {
        m250 = m8;
    } else {
        u64 m228;
        u64 l0 = m8;
        u64 l1 = 0xC35BBDCF;
        u64 l2 = 0x44A2E298;
        u64 l3 = a2;
        u64 l4 = (u64)t2;
        u64 l5 = 0x295132DD;
        u64 l6 = 0x3373D845;
        u64 l7 = 0x34BB937D;
        u64 l8 = 0x49EE7747;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m26;
            u64 m24;
            u64 m25;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
                m26 = v8;
                m24 = 0xC35BBDCF;
                m25 = (u64)(u32)l2;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m24 = l1;
                m25 = l2;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m29;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m29 = t4;
            } else {
                m29 = m26;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m39;
            u32 m40;
            u64 m37;
            u64 m38;
            u64 m34;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m39 = v16;
                m40 = v15;
                m37 = 0xC35BBDCF;
                m38 = 0x44A2E298;
                m34 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m39 = v13;
                m40 = v19;
                m37 = m24;
                m38 = m25;
                m34 = m22;
            }
            u32 m41;
            if (m39 == 0) {
                u32 t6 = (u32)(u32)(((m40 >> 8) & 0x00FF00FF) | ((m40 & 0x00FF00FF) << 8));
                m41 = t6;
            } else {
                m41 = m40;
            }
            u64 m211;
            u64 m214;
            u64 m215;
            u64 m217;
            u64 m218;
            u64 m220;
            u64 m221;
            u64 m195;
            u64 m198;
            u64 m199;
            u64 m200;
            u64 m201;
            u64 m203;
            u64 m204;
            if ((s32)m29 > (s32)0x34BB937Cu) {
                u64 m113;
                u64 m116;
                u64 m117;
                u64 m118;
                u64 m119;
                u64 m121;
                u64 m122;
                if (m29 == (u32)l7) {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m56;
                    u32 m57;
                    u64 m46;
                    u64 m49;
                    u64 m50;
                    u64 m51;
                    u64 m52;
                    u64 m54;
                    u64 m55;
                    if (v21 == 0) {
                        u64 r3 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                        u32 v22 = At<u32>(locC, 0x0);
                        u32 v23 = At<u32>(a1, 0x38);
                        m56 = v23;
                        m57 = v22;
                        m46 = r3;
                        m49 = (u64)(u32)m37;
                        m50 = (u64)(u32)m38;
                        m51 = 0x295132DD;
                        m52 = (u64)(u32)l6;
                        m54 = (u64)(u32)l7;
                        m55 = (u64)(u32)l8;
                    } else {
                        u64 v24 = At<u64>(a1, 0x20);
                        u64 v25 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                        m56 = m39;
                        m57 = v26;
                        m46 = m34;
                        m49 = m37;
                        m50 = m38;
                        m51 = l5;
                        m52 = l6;
                        m54 = l7;
                        m55 = l8;
                    }
                    u32 m58;
                    if (m56 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m57);
                        m58 = t8;
                    } else {
                        m58 = m57;
                    }
                    self->mUnk10 = m58;
                    m113 = m46;
                    m116 = m49;
                    m117 = m50;
                    m118 = m51;
                    m119 = m52;
                    m121 = m54;
                    m122 = m55;
                } else {
                    u64 m97;
                    u64 m100;
                    u64 m101;
                    u64 m102;
                    u64 m103;
                    u64 m105;
                    u64 m106;
                    if (m29 != (u32)l8) {
                        if (m29 != (u32)m38) {
                            goto tail0;
                        }
                        u32 v28 = (u32)At<u8>(a1, 0x29);
                        At<u32>(locC, 0x0) = 0x0;
                        u32 m73;
                        u32 m74;
                        u64 m63;
                        u64 m66;
                        u64 m67;
                        u64 m68;
                        u64 m69;
                        u64 m71;
                        u64 m72;
                        if (v28 == 0) {
                            u64 r4 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                            u32 v29 = At<u32>(locC, 0x0);
                            u32 v30 = At<u32>(a1, 0x38);
                            m73 = v30;
                            m74 = v29;
                            m63 = r4;
                            m66 = (u64)(u32)m37;
                            m67 = (u64)(u32)m38;
                            m68 = 0x295132DD;
                            m69 = (u64)(u32)l6;
                            m71 = (u64)(u32)l7;
                            m72 = (u64)(u32)l8;
                        } else {
                            u64 v31 = At<u64>(a1, 0x20);
                            u64 v32 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v31) + v32;
                            u32 v33 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                            u64 v34 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                            m73 = m39;
                            m74 = v33;
                            m63 = m34;
                            m66 = m37;
                            m67 = m38;
                            m68 = l5;
                            m69 = l6;
                            m71 = l7;
                            m72 = l8;
                        }
                        u32 m75;
                        if (m73 == 0) {
                            u32 t10 = (u32)__builtin_bswap32(m74);
                            m75 = t10;
                        } else {
                            m75 = m74;
                        }
                        self->mUnk0C = m75;
                        m97 = m63;
                        m100 = m66;
                        m101 = m67;
                        m102 = m68;
                        m103 = m69;
                        m105 = m71;
                        m106 = m72;
                    } else {
                        u32 v35 = (u32)At<u8>(a1, 0x29);
                        At<u32>(locC, 0x0) = 0x0;
                        u32 m90;
                        u32 m91;
                        u64 m80;
                        u64 m83;
                        u64 m84;
                        u64 m85;
                        u64 m86;
                        u64 m88;
                        u64 m89;
                        if (v35 == 0) {
                            u64 r5 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                            u32 v36 = At<u32>(locC, 0x0);
                            u32 v37 = At<u32>(a1, 0x38);
                            m90 = v37;
                            m91 = v36;
                            m80 = r5;
                            m83 = (u64)(u32)m37;
                            m84 = (u64)(u32)m38;
                            m85 = 0x295132DD;
                            m86 = (u64)(u32)l6;
                            m88 = (u64)(u32)l7;
                            m89 = (u64)(u32)l8;
                        } else {
                            u64 v38 = At<u64>(a1, 0x20);
                            u64 v39 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v38) + v39;
                            u32 v40 = At<u32>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
                            u64 v41 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
                            m90 = m39;
                            m91 = v40;
                            m80 = m34;
                            m83 = m37;
                            m84 = m38;
                            m85 = l5;
                            m86 = l6;
                            m88 = l7;
                            m89 = l8;
                        }
                        u32 m92;
                        if (m90 == 0) {
                            u32 t12 = (u32)__builtin_bswap32(m91);
                            m92 = t12;
                        } else {
                            m92 = m91;
                        }
                        self->mUnk18 = m92;
                        m97 = m80;
                        m100 = m83;
                        m101 = m84;
                        m102 = m85;
                        m103 = m86;
                        m105 = m88;
                        m106 = m89;
                    }
                    m113 = m97;
                    m116 = m100;
                    m117 = m101;
                    m118 = m102;
                    m119 = m103;
                    m121 = m105;
                    m122 = m106;
                }
                m195 = m113;
                m198 = m116;
                m199 = m117;
                m200 = m118;
                m201 = m119;
                m203 = m121;
                m204 = m122;
            } else {
                u64 m179;
                u64 m182;
                u64 m183;
                u64 m184;
                u64 m185;
                u64 m187;
                u64 m188;
                if (m29 != (u32)l5) {
                    u64 m146;
                    u64 m149;
                    u64 m150;
                    u64 m151;
                    u64 m152;
                    u64 m154;
                    u64 m155;
                    if (m29 != (u32)l6) {
                        if (m29 != (u32)m37) {
                            goto tail0;
                        }
                        u64 r6 = Fn_71003628D0((u8*)self + 0x8, a1, l3);
                        m146 = r6;
                        m149 = (u64)(u32)m37;
                        m150 = (u64)(u32)m38;
                        m151 = 0x295132DD;
                        m152 = (u64)(u32)l6;
                        m154 = (u64)(u32)l7;
                        m155 = (u64)(u32)l8;
                    } else {
                        u32 v42 = (u32)At<u8>(a1, 0x29);
                        At<u32>(locC, 0x0) = 0x0;
                        u32 m139;
                        u32 m140;
                        u64 m129;
                        u64 m132;
                        u64 m133;
                        u64 m134;
                        u64 m135;
                        u64 m137;
                        u64 m138;
                        if (v42 == 0) {
                            u64 r7 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                            u32 v43 = At<u32>(locC, 0x0);
                            u32 v44 = At<u32>(a1, 0x38);
                            m139 = v44;
                            m140 = v43;
                            m129 = r7;
                            m132 = (u64)(u32)m37;
                            m133 = (u64)(u32)m38;
                            m134 = 0x295132DD;
                            m135 = (u64)(u32)l6;
                            m137 = (u64)(u32)l7;
                            m138 = (u64)(u32)l8;
                        } else {
                            u64 v45 = At<u64>(a1, 0x20);
                            u64 v46 = At<u64>(a1, 0x8);
                            u64 t13 = (u64)((u8*)v45) + v46;
                            u32 v47 = At<u32>((void*)t13, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                            u64 v48 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                            m139 = m39;
                            m140 = v47;
                            m129 = m34;
                            m132 = m37;
                            m133 = m38;
                            m134 = l5;
                            m135 = l6;
                            m137 = l7;
                            m138 = l8;
                        }
                        u32 m141;
                        if (m139 == 0) {
                            u32 t14 = (u32)__builtin_bswap32(m140);
                            m141 = t14;
                        } else {
                            m141 = m140;
                        }
                        self->mUnk14 = m141;
                        m146 = m129;
                        m149 = m132;
                        m150 = m133;
                        m151 = m134;
                        m152 = m135;
                        m154 = m137;
                        m155 = m138;
                    }
                    m179 = m146;
                    m182 = m149;
                    m183 = m150;
                    m184 = m151;
                    m185 = m152;
                    m187 = m154;
                    m188 = m155;
                } else {
                    u32 v49 = (u32)At<u8>(a1, 0x29);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m172;
                    u32 m173;
                    u64 m162;
                    u64 m165;
                    u64 m166;
                    u64 m167;
                    u64 m168;
                    u64 m170;
                    u64 m171;
                    if (v49 == 0) {
                        u64 r8 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                        u32 v50 = At<u32>(locC, 0x0);
                        u32 v51 = At<u32>(a1, 0x38);
                        m172 = v51;
                        m173 = v50;
                        m162 = r8;
                        m165 = (u64)(u32)m37;
                        m166 = (u64)(u32)m38;
                        m167 = 0x295132DD;
                        m168 = (u64)(u32)l6;
                        m170 = (u64)(u32)l7;
                        m171 = (u64)(u32)l8;
                    } else {
                        u64 v52 = At<u64>(a1, 0x20);
                        u64 v53 = At<u64>(a1, 0x8);
                        u64 t15 = (u64)((u8*)v52) + v53;
                        u32 v54 = At<u32>((void*)t15, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v53 + 0x4;
                        u64 v55 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v55 + 0x4;
                        m172 = m39;
                        m173 = v54;
                        m162 = m34;
                        m165 = m37;
                        m166 = m38;
                        m167 = l5;
                        m168 = l6;
                        m170 = l7;
                        m171 = l8;
                    }
                    u32 m174;
                    if (m172 == 0) {
                        u32 t16 = (u32)__builtin_bswap32(m173);
                        m174 = t16;
                    } else {
                        m174 = m173;
                    }
                    self->mUnk1C = m174;
                    m179 = m162;
                    m182 = m165;
                    m183 = m166;
                    m184 = m167;
                    m185 = m168;
                    m187 = m170;
                    m188 = m171;
                }
                m195 = m179;
                m198 = m182;
                m199 = m183;
                m200 = m184;
                m201 = m185;
                m203 = m187;
                m204 = m188;
            }
            m211 = m195;
            m214 = m198;
            m215 = m199;
            m217 = m200;
            m218 = m201;
            m220 = m203;
            m221 = m204;
            goto tail1;
            tail0:;
            {
                u64 r9 = Fn_CInputStream_Skip(a1, (u64)m41);
                m211 = r9;
                m214 = (u64)(u32)m37;
                m215 = (u64)(u32)m38;
                m217 = 0x295132DD;
                m218 = (u64)(u32)l6;
                m220 = (u64)(u32)l7;
                m221 = (u64)(u32)l8;
            }
            tail1:;
            u32 t17 = (u32)((u32)l4 - 0x1u);
            if ((u32)l4 != 0x1u) {
                u64 nl0 = m211;
                u64 nl1 = m214;
                u64 nl2 = m215;
                u64 nl4 = (u64)t17;
                u64 nl5 = m217;
                u64 nl6 = m218;
                u64 nl7 = m220;
                u64 nl8 = m221;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m228 = m211;
                break;
            }
        }
        m250 = m228;
    }

}
