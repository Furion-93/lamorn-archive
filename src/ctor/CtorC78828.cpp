// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101874E00 __asm__("g_7101874E00");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_710048633C(void*, u64, void*, u64) __asm__("Fn_710048633C");
u64 Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_aSEOS_(void*, void*) __asm__("_ZN8AssetRefaSEOS_");
u64 Fn_RefPairVector800B54_Erase(void*, u64, void*) __asm__("_ZN19RefPairVector800B545EraseEP13RefPair800B54S1_");

struct ObjC78828 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x78];
    u64 mUnkD0;  // 0xD0
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x7];
    u8 mUnkE0;  // 0xE0
};

u32 InitC78828(ObjC78828* self, u64 a1, u8* a2, u64 a3);

// 0x7100C78828
u32 InitC78828(ObjC78828* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc0[0x30];
    u64 r0 = Fn_710048633C((u8*)self + 0x58, a1, a2, a3);
    u64 v0 = (u64)(s32)self->mUnk48;
    u64 m19;
    if ((u32)v0 == 0) {
        m19 = r0;
    } else {
        u64 v1 = self->mUnk50;
        u64 t0 = (u64)(v0 << 4);
        u64 m11;
        u64 l0 = 0x0;
        u64 l1 = t0;
        u64 l2 = (u64)((u64)v1 + 0x8);
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 m6;
            u64 m4;
            if (v2 == 0) {
                m6 = l0;
                m4 = v2;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x18);
                u64 r1 = ((u64 (*)(u64, u64, void*))v4)(v2, a1, a2);
                m6 = 0x0;
                m4 = r1;
            }
            u64 t1 = (u64)(l1 - 0x10ull);
            if (l1 != 0x10ull) {
                u64 nl0 = m6;
                u64 nl1 = t1;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m11 = m4;
                break;
            }
        }
        m19 = m11;
    }
    u64 v5 = self->mUnk08;
    u64 v6 = At<u64>((void*)v5, 0xD8);
    u64 m41;
    void* m45;
    if (!(v6 == 0)) {
        goto tail0;
    }
    {
        u64 v7 = At<u64>((void*)v5, 0xE0);
        if (v7 != 0) {
            goto tail0;
        }
        m41 = m19;
        m45 = a2;
        goto tail1;
    }
    tail0:;
    {
        At<u32>(loc0, 0x0) = 0x46534D43;
        u64 v8 = At<u64>((void*)v5, 0xD8);
        u64 v9 = At<u64>((void*)v5, 0xE0);
        u64 v10 = G_7101874E00;
        u64 v11 = At<u64>(a2, 0x90);
        At<u64>(loc0, 0xC) = v9;
        At<u64>(loc0, 0x4) = v8;
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 v13 = At<u64>((void*)v11, 0x18);
        At<u64>(loc0, 0x28) = 0x0;
        At<u64>(loc0, 0x14) = v12;
        At<u64>(loc0, 0x1C) = v13;
        u64 v14 = At<u64>((void*)v10, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x20);
        new ((loc30 + 0x0)) Result(((Result (*)(u64, void*))v15)(v10, (loc0 + 0x0)));
        u32 v16 = (u32)self->mUnkE0;
        if (v16 != 0) {
            Fn_AssetRef_aSEOS_((u8*)self + 0xD0, (loc30 + 0x0));  // cold
        } else {
            u64 v17 = At<u64>(loc30, 0x0);
            At<u64>(loc30, 0x0) = 0x0;
            self->mUnkD0 = v17;
            u32 v18 = (u32)At<u8>(loc30, 0x8);
            At<u8>(loc30, 0x8) = 0x0;
            self->mUnkD8 = (u8)v18;
            self->mUnkE0 = 0x1;
        }
        u64 r4 = Fn_7100019F00((loc30 + 0x0));
        u32 v19 = (u32)self->mUnkD8;
        u64 m34;
        if (v19 != 0) {
            m34 = r4;
        } else {
            u64 v20 = self->mUnkD0;
            u64 r5 = Fn_AcquireAsset(v20);
            self->mUnkD8 = 0x1;
            m34 = r5;
        }
        m41 = m34;
        m45 = a2;
    }
    tail1:;
    u32 v21 = self->mUnk38;
    if (!(v21 == 0)) {
        u64 v22 = self->mUnk40;
        u64 l3 = m41;
        u64 l4 = v22;
        for (;;) {
            u64 v23 = At<u64>((void*)l4, 0x0);
            u64 m60;
            u64 m58;
            if (v23 == 0) {
                goto tail2;  // cold
            }
            {
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x18);
                u64 r6 = ((u64 (*)(u64, u64, void*, u64))v25)(v23, a1, m45, a3);
                if ((((u32)r6 >> 0) & 1) == 0) {
                    goto tail2;  // cold
                }
                m60 = (u64)((u64)l4 + 0x10);
                m58 = r6;
                goto tail3;
            }
            tail2:;
            {
                u64 r7 = Fn_RefPairVector800B54_Erase((u8*)self + 0x38, l4, (u8*)l4 + 0x10);
                m60 = r7;
                m58 = r7;
            }
            tail3:;
            u64 v26 = self->mUnk40;
            u64 v27 = (u64)(s32)self->mUnk38;
            u64 t2 = (u64)&((Stride<16>*)(v26))[v27];
            if (m60 != t2) {
                u64 nl3 = m58;
                u64 nl4 = m60;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v28 = At<u32>((void*)m45, 0x18);
    self->mUnk18 = v28;
    u64 v29 = At<u64>((void*)m45, 0xF0);
    u64 v30 = (u64)(s32)At<u32>((void*)m45, 0xE8);
    u64 m84;
    u64 m91;
    if ((u32)v30 == 0) {
        m84 = v29;
        goto tail4;
    }
    {
        u64 t3 = (u64)(v30 << 2);
        u64 l5 = v29;
        u64 l6 = t3;
        for (;;) {
            u32 v31 = At<u32>((void*)l5, 0x0);
            if (v31 == 0x8F6C4769u) {
                m84 = l5;
                goto tail4;
            } else {
                u64 t4 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        m91 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t5 = (u64)&((f32*)(v29))[v30];
        u64 m88;
        if (m84 == t5) {
            m88 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v32 = At<u64>((void*)m45, 0xB0);
            u64 t6 = (u64)(m84 - v29);
            u64 t7 = (u64)(v32 + t6);
            m88 = t7;
        }
        m91 = m88;
    }
    tail5:;
    u32 v33 = At<u32>((void*)m91, 0x0);
    self->mUnk1C = v33;
    u64 v34 = self->mUnk00;
    u64 v35 = At<u64>((void*)v34, 0x58);
    u64 r8 = ((u64 (*)(void*))v35)(self);
    u32 v36 = self->mUnk1C;
    u64 v37 = self->mUnk00;
    u32 t8 = (u32)((((u32)r8 == 0x0u) ? (u32)(v36 + 0x1u) != 0 : 1) ? 1 : 0);
    u64 v38 = At<u64>((void*)v37, 0x58);
    u64 r9 = ((u64 (*)(void*))v38)(self);
    u32 m146;
    if ((u32)r9 != 0) {
        u32 m121;
        if ((u32)r9 != 0x1u) {
            m121 = t8;
        } else {
            u64 v39 = At<u64>((void*)m45, 0xF0);
            u64 v40 = (u64)(s32)At<u32>((void*)m45, 0xE8);
            u64 m101;
            u64 m108;
            if ((u32)v40 == 0) {
                m101 = v39;  // cold
                goto tail6;  // cold
            }
            {
                u64 t9 = (u64)(v40 << 2);
                u64 l7 = v39;
                u64 l8 = t9;
                for (;;) {
                    u32 v41 = At<u32>((void*)l7, 0x0);
                    if (v41 == 0x16169AEAu) {
                        m101 = l7;  // cold
                        goto tail6;  // cold
                    } else {
                        u64 t10 = (u64)(l8 - 0x4ull);
                        if (l8 != 0x4ull) {
                            u64 nl7 = (u64)((u64)l7 + 0x4);
                            u64 nl8 = t10;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m108 = (u64)(u64)G_71013CE3C0;
                goto tail7;
            }
            tail6:;
            {
                u64 t11 = (u64)&((f32*)(v39))[v40];
                u64 m105;
                if (m101 == t11) {
                    m105 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v42 = At<u64>((void*)m45, 0xB0);
                    u64 t12 = (u64)(m101 - v39);
                    u64 t13 = (u64)(v42 + t12);
                    m105 = t13;
                }
                m108 = m105;
            }
            tail7:;
            u32 v43 = At<u32>((void*)m108, 0x0);
            self->mUnk24 = v43;
            u32 m115;
            if ((u32)(v43 + 0x1u) != 0) {
                m115 = t8;
            } else {
                m115 = 0x0;
            }
            m121 = m115;
        }
        m146 = m121;
    } else {
        u64 v44 = At<u64>((void*)m45, 0xF0);
        u64 v45 = (u64)(s32)At<u32>((void*)m45, 0xE8);
        u64 m127;
        u64 m134;
        if ((u32)v45 == 0) {
            m127 = v44;
            goto tail8;
        }
        {
            u64 t14 = (u64)(v45 << 2);
            u64 l9 = v44;
            u64 l10 = t14;
            for (;;) {
                u32 v46 = At<u32>((void*)l9, 0x0);
                if (v46 == 0xBCA078F7u) {
                    m127 = l9;
                    goto tail8;
                } else {
                    u64 t15 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t15;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m134 = (u64)(u64)G_71013CE3C0;
            goto tail9;
        }
        tail8:;
        {
            u64 t16 = (u64)&((f32*)(v44))[v45];
            u64 m131;
            if (m127 == t16) {
                m131 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v47 = At<u64>((void*)m45, 0xB0);
                u64 t17 = (u64)(m127 - v44);
                u64 t18 = (u64)(v47 + t17);
                m131 = t18;
            }
            m134 = m131;
        }
        tail9:;
        u32 v48 = At<u32>((void*)m134, 0x0);
        self->mUnk20 = v48;
        m146 = t8;
    }
    return m146;
}
