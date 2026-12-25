// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjEFEBE8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
};

void InitEFEBE8(ObjEFEBE8* self, u8* a1);

// 0x7100EFEBE8
void InitEFEBE8(ObjEFEBE8* self, u8* a1) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0x5C];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc14, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc14, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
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
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m199;
    if (t2 == 0) {
        m199 = m8;
    } else {
        u64 m183;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc14, 0x0) = 0x0;
            u32 m26;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc14, 0x0);
                m26 = v8;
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
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m27 = t4;
            } else {
                m27 = m26;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc14, 0x0) = 0x0;
            u32 m44;
            u32 m47;
            u32 m57;
            u32 m46;
            u32 m56;
            u32 m54;
            u64 m42;
            u64 m52;
            u32 m37;
            u32 m36;
            u32 m34;
            u64 m32;
            if (v14 == 0) {
                At<u32>(loc14, 0x24) = m27;
                u64 r2 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc14, 0x24);
                u32 v16 = (u32)At<u16>(loc14, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                if (!(v17 != 0)) {
                    m44 = v16;
                    m47 = v15;
                    m46 = v17;
                    m42 = r2;
                    goto tail0;
                }
                m37 = v15;
                m36 = v17;
                m34 = v16;
                m32 = r2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                if (v13 == 0) {
                    m44 = v20;
                    m47 = m27;
                    m46 = v13;
                    m42 = m22;
                    goto tail0;
                }
                m37 = m27;
                m36 = v13;
                m34 = v20;
                m32 = m22;
            }
            m57 = m37;
            m56 = m36;
            m54 = m34;
            m52 = m32;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m44 >> 8) & 0x00FF00FF) | ((m44 & 0x00FF00FF) << 8));
                m57 = m47;
                m56 = m46;
                m54 = t6;
                m52 = m42;
            }
            tail1:;
            u64 m172;
            if (m57 == 0xE9E62D0Eu) {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc14, 0x0) = 0x0;
                u32 m77;
                u32 m87;
                u64 m72;
                u64 m82;
                u32 m67;
                u64 m62;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(loc14, 0x0);
                    u32 v24 = At<u32>(a1, 0x38);
                    if (!(v24 != 0)) {
                        m77 = v23;
                        m72 = r3;
                        goto tail2;
                    }
                    m67 = v23;
                    m62 = r3;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    if (m56 == 0) {
                        m77 = v27;
                        m72 = m52;
                        goto tail2;
                    }
                    m67 = v27;
                    m62 = m52;
                }
                m87 = m67;
                m82 = m62;
                goto tail3;
                tail2:;
                {
                    u32 t8 = (u32)__builtin_bswap32(m77);
                    m87 = t8;
                    m82 = m72;
                }
                tail3:;
                self->mUnk14 = m87;
                m172 = m82;
            } else {
                u64 m161;
                if (m57 == 0x3D1FC4BBu) {
                    u32 v29 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc14, 0x0) = 0x0;
                    u32 m107;
                    u32 m117;
                    u64 m102;
                    u64 m112;
                    u32 m97;
                    u64 m92;
                    if (v29 == 0) {
                        u64 r4 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x4, 0x0);
                        u32 v30 = At<u32>(loc14, 0x0);
                        u32 v31 = At<u32>(a1, 0x38);
                        if (!(v31 != 0)) {
                            m107 = v30;
                            m102 = r4;
                            goto tail4;
                        }
                        m97 = v30;
                        m92 = r4;
                    } else {
                        u64 v32 = At<u64>(a1, 0x20);
                        u64 v33 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v32) + v33;
                        u32 v34 = At<u32>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                        u64 v35 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                        if (m56 == 0) {
                            m107 = v34;
                            m102 = m52;
                            goto tail4;
                        }
                        m97 = v34;
                        m92 = m52;
                    }
                    m117 = m97;
                    m112 = m92;
                    goto tail5;
                    tail4:;
                    {
                        u32 t10 = (u32)__builtin_bswap32(m107);
                        m117 = t10;
                        m112 = m102;
                    }
                    tail5:;
                    self->mUnk18 = m117;
                    m161 = m112;
                } else {
                    u64 m150;
                    if (m57 != 0x6B2A0BFBu) {
                        u64 v36 = At<u64>(a1, 0x8);
                        u64 m135;
                        u64 m134;
                        u64 m130;
                        u64 m140;
                        if (m54 == 0) {
                            m135 = v36;
                            m134 = (u64)m54;
                            m130 = m52;
                            goto tail6;
                        }
                        {
                            u64 v37 = At<u64>(a1, 0x10);
                            u64 m122;
                            u64 l2 = (u64)m54;
                            u64 l3 = v36;
                            for (;;) {
                                u64 t11 = (u64)(v37 - l3);
                                u64 t12 = (u64)((l2 < t11) ? l2 : t11);
                                if (t12 == 0) {
                                    u64 v38 = At<u64>(a1, 0x0);
                                    At<u64>(loc14, 0x24) = (u64)m54;
                                    At<u64>(loc8, 0x0) = l3;
                                    u64 v39 = At<u64>((void*)v38, 0x20);
                                    u64 r5 = ((u64 (*)(void*, u64))v39)(a1, l2);
                                    u64 v40 = At<u64>(loc8, 0x0);
                                    u64 v41 = At<u64>(loc14, 0x24);
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        m135 = v40;
                                        m134 = v41;
                                        m130 = r5;
                                        goto tail6;
                                    } else {
                                        m122 = r5;
                                        break;
                                    }
                                } else {
                                    u64 t13 = (u64)(t12 + l3);
                                    u64 t14 = (u64)(l2 - t12);
                                    if (l2 != t12) {
                                        u64 nl2 = t14;
                                        u64 nl3 = t13;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m135 = t13;
                                        m134 = (u64)m54;
                                        m130 = m52;
                                        goto tail6;
                                    }
                                }
                            }
                            m140 = m122;
                            goto tail7;
                        }
                        tail6:;
                        {
                            At<u64>(a1, 0x8) = m135;
                            u64 v42 = At<u64>(a1, 0x30);
                            u64 t15 = (u64)(v42 + m134);
                            At<u64>(a1, 0x30) = t15;
                            m140 = m130;
                        }
                        tail7:;
                        m150 = m140;
                    } else {
                        u64 r6 = Fn_ReadVector3((loc14 + 0x0), a1);
                        f32 v43 = At<f32>(loc14, 0x8);
                        self->mUnk10 = v43;
                        u64 v44 = At<u64>(loc14, 0x0);
                        self->mUnk08 = v44;
                        m150 = r6;
                    }
                    m161 = m150;
                }
                m172 = m161;
            }
            u32 t16 = (u32)((u32)l1 + 0x1u);
            if (t16 != t2) {
                u64 nl0 = m172;
                u64 nl1 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m183 = m172;
                break;
            }
        }
        m199 = m183;
    }

}
