// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj549410 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

u64 Init549410(Obj549410* self, u8* a1, u64 a2);

// 0x7100549410
u64 Init549410(Obj549410* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x74];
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
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m127;
    if (t2 != 0) {
        u64 m110;
        u64 l0 = m8;
        u64 l1 = 0x51F2E575;
        u64 l2 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m25;
            u64 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
                m25 = v8;
                m24 = (u64)(u32)l1;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m25 = v11;
                m24 = l1;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m28;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m25);
                m28 = t4;
            } else {
                m28 = m25;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m38;
            u32 m37;
            u64 m36;
            u64 m33;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m38 = v16;
                m37 = v15;
                m36 = 0x51F2E575;
                m33 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m38 = v13;
                m37 = v19;
                m36 = m24;
                m33 = m22;
            }
            u32 m39;
            if (m38 == 0) {
                u32 t6 = (u32)(u32)(((m37 >> 8) & 0x00FF00FF) | ((m37 & 0x00FF00FF) << 8));
                m39 = t6;
            } else {
                m39 = m37;
            }
            u64 m98;
            u64 m101;
            if (m28 != 0xD4610ACEu) {
                u64 m76;
                u32 m78;
                if ((s32)m28 <= (s32)0x690ADBA3u) {
                    u64 m58;
                    u32 m60;
                    if (m28 != 0xFAE852FAu) {
                        u64 m51;
                        if (m28 != (u32)m36) {
                            u64 m44;
                            if (m28 != 0xC02BECCDu) {
                                u64 r3 = Fn_CInputStream_Skip(a1, (u64)m39);
                                m44 = r3;
                            } else {
                                u64 r4 = Fn_ReadBool((u8*)self + 0x15, a1, a2);
                                m44 = r4;
                            }
                            m51 = m44;
                        } else {
                            u64 r5 = Fn_ReadBool((u8*)self + 0x17, a1, a2);
                            m51 = r5;
                        }
                        m58 = m51;
                        m60 = 0x51F2E575;
                    } else {
                        u64 r6 = Fn_ReadBool((u8*)self + 0x16, a1, a2);
                        m58 = r6;
                        m60 = (u32)m36;
                    }
                    m76 = m58;
                    m78 = m60;
                } else {
                    u64 m67;
                    if (m28 != 0x690ADBA4u) {
                        u64 r7 = Fn_CInputStream_Skip(a1, (u64)m39);
                        m67 = r7;
                    } else {
                        u64 r8 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                        u64 v21 = At<u64>(locC, 0x0);
                        u64 v22 = At<u64>(locC, 0x8);
                        self->mUnk00 = v21;
                        self->mUnk08 = v22;
                        u32 v23 = At<u32>(locC, 0x10);
                        self->mUnk10 = v23;
                        m67 = r8;
                    }
                    m76 = m67;
                    m78 = 0x51F2E575;
                }
                m98 = m76;
                m101 = (u64)m78;
            } else {
                u32 v24 = (u32)At<u8>(a1, 0x29);
                At<u8>(locC, 0x0) = 0x0;
                u32 m92;
                u64 m87;
                u64 m90;
                if (v24 == 0) {
                    u64 r9 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                    u32 v25 = (u32)At<u8>(locC, 0x0);
                    m92 = v25;
                    m87 = r9;
                    m90 = (u64)(u32)m36;
                } else {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v26) + v27;
                    u32 v28 = (u32)At<u8>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x1;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x1;
                    m92 = v28;
                    m87 = m33;
                    m90 = m36;
                }
                u32 t8 = (u32)((m92 != 0x0u) ? 1 : 0);
                self->mUnk14 = (u8)t8;
                m98 = m87;
                m101 = m90;
            }
            u32 t9 = (u32)((u32)l2 - 0x1u);
            if ((u32)l2 == 0x1u) {
                m110 = m98;
                break;
            } else {
                u64 nl0 = m98;
                u64 nl1 = m101;
                u64 nl2 = (u64)t9;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m127 = m110;
    } else {
        m127 = m8;
    }
    return m127;
}
