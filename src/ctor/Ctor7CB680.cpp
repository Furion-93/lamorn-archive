// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream") NOCAPTURE;

struct Obj7CB680 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x2];
    u8 mUnk0A;  // 0x0A
};

u64 Fn_71007CB680(Obj7CB680* self, u8* a1, u64 a2) __asm__("Fn_71007CB680");

// 0x71007CB680
u64 Fn_71007CB680(Obj7CB680* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x4];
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
    u64 m214;
    if (t2 == 0) {
        m214 = m8;
    } else {
        u64 m189;
        u64 l0 = m8;
        u64 l1 = 0x91F65339;
        u64 l2 = 0x7D834B8F;
        u64 l3 = 0x17EEF095;
        u64 l4 = a2;
        u64 l5 = (u64)t2;
        u64 l6 = 0xC578ADD5;
        u64 l7 = 0xBAE1C863;
        u64 l8 = 0x17EEF094;
        u64 l9 = 0xC578ADD6;
        u64 l10 = 0x365F9000;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m27;
            u64 m24;
            u64 m25;
            u64 m26;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
                m27 = v8;
                m24 = (u64)(u32)l1;
                m25 = 0x7D834B8F;
                m26 = 0x17EEF095;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m27 = v11;
                m24 = l1;
                m25 = l2;
                m26 = l3;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m30;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m27);
                m30 = t4;
            } else {
                m30 = m27;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m41;
            u32 m42;
            u64 m38;
            u64 m39;
            u64 m40;
            u64 m35;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m41 = v16;
                m42 = v15;
                m38 = 0x91F65339;
                m39 = 0x7D834B8F;
                m40 = 0x17EEF095;
                m35 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m41 = v13;
                m42 = v19;
                m38 = m24;
                m39 = m25;
                m40 = m26;
                m35 = m22;
            }
            u32 m43;
            if (m41 == 0) {
                u32 t6 = (u32)(u32)(((m42 >> 8) & 0x00FF00FF) | ((m42 & 0x00FF00FF) << 8));
                m43 = t6;
            } else {
                m43 = m42;
            }
            u64 m164;
            u64 m169;
            u64 m172;
            u64 m173;
            u64 m174;
            u64 m175;
            u64 m177;
            u64 m178;
            u64 m180;
            u64 m181;
            u64 m182;
            u64 m149;
            u64 m152;
            u64 m153;
            u64 m154;
            u64 m155;
            u64 m156;
            u64 m157;
            u64 m159;
            u64 m160;
            u64 m161;
            if ((s32)m30 <= (s32)(u32)l6) {
                u64 m66;
                u64 m69;
                u64 m70;
                u64 m71;
                u64 m72;
                u64 m73;
                u64 m74;
                u64 m76;
                u64 m77;
                if (m30 != (u32)l7) {
                    if (m30 != (u32)m38) {
                        m164 = m38;
                        goto tail0;
                    }
                    At<u64>(loc0, 0x0) = l4;
                    u64 r3 = Fn_ReadByteFlags((locC + 0x0), a1);
                    u32 v21 = At<u32>(locC, 0x0);
                    u64 v22 = At<u64>(loc0, 0x0);
                    self->mUnk00 = v21;
                    m66 = r3;
                    m69 = (u64)(u32)m38;
                    m70 = (u64)(u32)m39;
                    m71 = (u64)(u32)m40;
                    m72 = v22;
                    m73 = 0xC578ADD5;
                    m74 = (u64)(u32)l7;
                    m76 = (u64)(u32)l8;
                    m77 = (u64)(u32)l9;
                } else {
                    u32 v23 = (u32)At<u8>(a1, 0x29);
                    At<u8>(locC, 0x0) = 0x0;
                    u32 m60;
                    u64 m48;
                    u64 m51;
                    u64 m52;
                    u64 m53;
                    u64 m54;
                    u64 m55;
                    u64 m56;
                    u64 m58;
                    u64 m59;
                    if (v23 == 0) {
                        At<u64>(loc0, 0x0) = l4;
                        u64 r4 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                        u32 v24 = (u32)At<u8>(locC, 0x0);
                        u64 v25 = At<u64>(loc0, 0x0);
                        m60 = v24;
                        m48 = r4;
                        m51 = (u64)(u32)m38;
                        m52 = (u64)(u32)m39;
                        m53 = (u64)(u32)m40;
                        m54 = v25;
                        m55 = 0xC578ADD5;
                        m56 = (u64)(u32)l7;
                        m58 = (u64)(u32)l8;
                        m59 = (u64)(u32)l9;
                    } else {
                        u64 v26 = At<u64>(a1, 0x20);
                        u64 v27 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v26) + v27;
                        u32 v28 = (u32)At<u8>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v27 + 0x1;
                        u64 v29 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v29 + 0x1;
                        m60 = v28;
                        m48 = m35;
                        m51 = m38;
                        m52 = m39;
                        m53 = m40;
                        m54 = l4;
                        m55 = l6;
                        m56 = l7;
                        m58 = l8;
                        m59 = l9;
                    }
                    u32 t8 = (u32)((m60 != 0x0u) ? 1 : 0);
                    self->mUnk0A = (u8)t8;
                    m66 = m48;
                    m69 = m51;
                    m70 = m52;
                    m71 = m53;
                    m72 = m54;
                    m73 = m55;
                    m74 = m56;
                    m76 = m58;
                    m77 = m59;
                }
                m149 = m66;
                m152 = m69;
                m153 = m70;
                m154 = m71;
                m155 = m72;
                m156 = m73;
                m157 = m74;
                m159 = m76;
                m160 = m77;
                m161 = l10;
            } else {
                u64 m130;
                u64 m133;
                u64 m134;
                u64 m135;
                u64 m136;
                u64 m137;
                u64 m138;
                u64 m140;
                u64 m141;
                u64 m142;
                if ((s32)m30 > (s32)(u32)l8) {
                    void* m92;
                    u64 m97;
                    u32 m99;
                    u32 m100;
                    u64 m101;
                    u64 m102;
                    u64 m104;
                    u64 m105;
                    u64 m106;
                    if (m30 == (u32)l10) {
                        m92 = (u8*)self + 0x8;
                        goto tail2;
                    }
                    {
                        u64 m84;
                        u64 m90;
                        if (m30 != (u32)m39) {
                            if (m30 != (u32)m40) {
                                m164 = 0x91F65339;
                                goto tail0;
                            } else {
                                u64 r5 = Fn_ReadBool((u8*)self + 0x9, a1, l4);
                                m84 = r5;
                                goto tail3;
                            }
                        } else {
                            m92 = (u8*)self + 0xB;
                            goto tail2;
                        }
                        tail3:;
                        {
                            m90 = m84;
                        }
                        m97 = m90;
                        m99 = 0x7D834B8F;
                        m100 = 0x17EEF095;
                        m101 = l6;
                        m102 = l7;
                        m104 = l8;
                        m105 = l9;
                        m106 = l10;
                        goto tail5;
                    }
                    tail2:;
                    {
                        u64 r6 = Fn_ReadBool(m92, a1, l4);
                        m97 = r6;
                        m99 = (u32)m39;
                        m100 = (u32)m40;
                        m101 = 0xC578ADD5;
                        m102 = (u64)(u32)l7;
                        m104 = (u64)(u32)l8;
                        m105 = (u64)(u32)l9;
                        m106 = (u64)(u32)l10;
                    }
                    tail5:;
                    m130 = m97;
                    m133 = 0x91F65339;
                    m134 = (u64)m99;
                    m135 = (u64)m100;
                    m136 = l4;
                    m137 = m101;
                    m138 = m102;
                    m140 = m104;
                    m141 = m105;
                    m142 = m106;
                } else {
                    if (m30 != (u32)l9) {
                        m164 = m38;
                        goto tail0;
                    }
                    u32 v30 = (u32)At<u8>(a1, 0x29);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m123;
                    u32 m124;
                    u64 m111;
                    u64 m114;
                    u64 m115;
                    u64 m116;
                    u64 m117;
                    u64 m118;
                    u64 m119;
                    u64 m121;
                    u64 m122;
                    if (v30 == 0) {
                        At<u64>(loc0, 0x0) = l4;
                        u64 r7 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                        u32 v31 = At<u32>(locC, 0x0);
                        u64 v32 = At<u64>(loc0, 0x0);
                        u32 v33 = At<u32>(a1, 0x38);
                        m123 = v33;
                        m124 = v31;
                        m111 = r7;
                        m114 = (u64)(u32)m38;
                        m115 = (u64)(u32)m39;
                        m116 = (u64)(u32)m40;
                        m117 = v32;
                        m118 = 0xC578ADD5;
                        m119 = (u64)(u32)l7;
                        m121 = (u64)(u32)l8;
                        m122 = (u64)(u32)l9;
                    } else {
                        u64 v34 = At<u64>(a1, 0x20);
                        u64 v35 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v34) + v35;
                        u32 v36 = At<u32>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
                        u64 v37 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
                        m123 = m41;
                        m124 = v36;
                        m111 = m35;
                        m114 = m38;
                        m115 = m39;
                        m116 = m40;
                        m117 = l4;
                        m118 = l6;
                        m119 = l7;
                        m121 = l8;
                        m122 = l9;
                    }
                    u32 m125;
                    if (m123 == 0) {
                        u32 t10 = (u32)__builtin_bswap32(m124);
                        m125 = t10;
                    } else {
                        m125 = m124;
                    }
                    self->mUnk04 = m125;
                    m130 = m111;
                    m133 = m114;
                    m134 = m115;
                    m135 = m116;
                    m136 = m117;
                    m137 = m118;
                    m138 = m119;
                    m140 = m121;
                    m141 = m122;
                    m142 = l10;
                }
                m149 = m130;
                m152 = m133;
                m153 = m134;
                m154 = m135;
                m155 = m136;
                m156 = m137;
                m157 = m138;
                m159 = m140;
                m160 = m141;
                m161 = m142;
            }
            m169 = m149;
            m172 = m152;
            m173 = m153;
            m174 = m154;
            m175 = m155;
            m177 = m156;
            m178 = m157;
            m180 = m159;
            m181 = m160;
            m182 = m161;
            goto tail6;
            tail0:;
            {
                At<u64>(loc0, 0x0) = l4;
                u64 r8 = Fn_CInputStream_Skip(a1, (u64)m43);
                u64 v38 = At<u64>(loc0, 0x0);
                m169 = r8;
                m172 = (u64)(u32)m164;
                m173 = (u64)(u32)m39;
                m174 = (u64)(u32)m40;
                m175 = v38;
                m177 = 0xC578ADD5;
                m178 = (u64)(u32)l7;
                m180 = (u64)(u32)l8;
                m181 = (u64)(u32)l9;
                m182 = l10;
            }
            tail6:;
            u32 t11 = (u32)((u32)l5 - 0x1u);
            if ((u32)l5 != 0x1u) {
                u64 nl0 = m169;
                u64 nl1 = m172;
                u64 nl2 = m173;
                u64 nl3 = m174;
                u64 nl4 = m175;
                u64 nl5 = (u64)t11;
                u64 nl6 = m177;
                u64 nl7 = m178;
                u64 nl8 = m180;
                u64 nl9 = m181;
                u64 nl10 = m182;
                l0 = nl0;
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
                continue;
            } else {
                m189 = m169;
                break;
            }
        }
        m214 = m189;
    }
    return m214;
}
