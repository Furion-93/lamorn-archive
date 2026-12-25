// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream") NOCAPTURE;

struct ObjA77E78 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Fn_7100A77E78(ObjA77E78* self, u8* a1) __asm__("Fn_7100A77E78");

// 0x7100A77E78
u64 Fn_7100A77E78(ObjA77E78* self, u8* a1) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(locC, 0x0);  // cold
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
    u64 m135;
    if (t2 == 0) {
        m135 = m8;
    } else {
        u64 m120;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m26;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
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
            At<u16>(locC, 0x0) = 0x0;
            u32 m34;
            u32 m36;
            u32 m37;
            u64 m32;
            if (v14 == 0) {
                At<u32>(locC, 0x2C) = m27;
                u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(locC, 0x2C);
                u32 v16 = (u32)At<u16>(locC, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m34 = v16;
                m36 = v17;
                m37 = v15;
                m32 = r2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m34 = v20;
                m36 = v13;
                m37 = m27;
                m32 = m22;
            }
            u32 t7 = (u32)(m34);
            if (!((m36 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8))));  // cold
            u64 m110;
            if (m37 == 0x6321F0CDu) {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(locC, 0x0) = 0x0;
                u32 m57;
                u32 m67;
                u64 m52;
                u64 m62;
                u32 m47;
                u64 m42;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(locC, 0x0);
                    u32 v24 = At<u32>(a1, 0x38);
                    if (!(v24 != 0)) {
                        m57 = v23;
                        m52 = r3;
                        goto tail0;
                    }
                    m47 = v23;
                    m42 = r3;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    if (m36 == 0) {
                        m57 = v27;
                        m52 = m32;
                        goto tail0;
                    }
                    m47 = v27;
                    m42 = m32;
                }
                m67 = m47;
                m62 = m42;
                goto tail1;
                tail0:;
                {
                    u32 t9 = (u32)__builtin_bswap32(m57);
                    m67 = t9;
                    m62 = m52;
                }
                tail1:;
                self->mUnk1C = m67;
                m110 = m62;
            } else {
                u64 m100;
                if (m37 != 0x728EE449u) {
                    u64 v29 = At<u64>(a1, 0x8);
                    u64 m84;
                    u64 m82;
                    u64 m80;
                    u64 m90;
                    if (t7 == 0) {
                        m84 = v29;
                        m82 = (u64)t7;
                        m80 = m32;
                        goto tail2;
                    }
                    {
                        u64 v30 = At<u64>(a1, 0x10);
                        u64 m72;
                        u64 l2 = (u64)t7;
                        u64 l3 = v29;
                        for (;;) {
                            u64 t10 = (u64)(v30 - l3);
                            u64 t11 = (u64)((l2 < t10) ? l2 : t10);
                            if (t11 == 0) {
                                u64 v31 = At<u64>(a1, 0x0);
                                At<u64>(locC, 0x2C) = (u64)t7;
                                At<u64>(loc0, 0x0) = l3;
                                u64 v32 = At<u64>((void*)v31, 0x20);
                                u64 r4 = ((u64 (*)(void*, u64))v32)(a1, l2);
                                u64 v33 = At<u64>(loc0, 0x0);
                                u64 v34 = At<u64>(locC, 0x2C);
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    m84 = v33;
                                    m82 = v34;
                                    m80 = r4;
                                    goto tail2;
                                } else {
                                    m72 = r4;
                                    break;
                                }
                            } else {
                                u64 t12 = (u64)(t11 + l3);
                                u64 t13 = (u64)(l2 - t11);
                                if ((u8*)l2 != (u8*)t11) {
                                    u64 nl2 = t13;
                                    u64 nl3 = t12;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m84 = t12;
                                    m82 = (u64)t7;
                                    m80 = m32;
                                    goto tail2;
                                }
                            }
                        }
                        m90 = m72;
                        goto tail3;
                    }
                    tail2:;
                    {
                        At<u64>(a1, 0x8) = m84;
                        u64 v35 = At<u64>(a1, 0x30);
                        u64 t14 = (u64)(v35 + m82);
                        At<u64>(a1, 0x30) = t14;
                        m90 = m80;
                    }
                    tail3:;
                    m100 = m90;
                } else {
                    u64 r5 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                    u64 v36 = At<u64>(locC, 0x0);
                    u64 v37 = At<u64>(locC, 0x8);
                    self->mUnk08 = v36;
                    self->mUnk10 = v37;
                    u32 v38 = At<u32>(locC, 0x10);
                    self->mUnk18 = v38;
                    m100 = r5;
                }
                m110 = m100;
            }
            u32 t15 = (u32)((u32)l1 + 0x1u);
            if (t15 != t2) {
                u64 nl0 = m110;
                u64 nl1 = (u64)t15;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m120 = m110;
                break;
            }
        }
        m135 = m120;
    }
    return m135;
}
