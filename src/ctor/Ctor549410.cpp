// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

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
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(locC, 0) = 0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, locC, 2, 0);
        m16 = At<u16>(locC, 0);
        m8 = r0;
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m16 = v4;
        m8 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m16;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m127;
    if (t2 != 0) {
        u64 m110;
        u64 l0 = m8;
        u64 l1 = 0x51F2E575;
        u64 l2 = (u64)t2;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(locC, 0) = 0;
            u32 m25;
            u64 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = CInputStream_Read(a1, locC, 4, 0);
                m25 = At<u32>(locC, 0);
                m24 = (u64)(u32)l1;
                m22 = r1;
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m25 = v11;
                m24 = l1;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m28;
            if (v13 == 0) {
                m28 = (u32)__builtin_bswap32(m25);
            } else {
                m28 = m25;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(locC, 0) = 0;
            u32 m38;
            u32 m37;
            u64 m36;
            u64 m33;
            if (v14 == 0) {
                u64 r2 = CInputStream_Read(a1, locC, 2, 0);
                u32 v15 = At<u16>(locC, 0);
                m38 = At<u32>(a1, 0x38);
                m37 = v15;
                m36 = 0x51F2E575;
                m33 = r2;
            } else {
                u8* v17 = At<u8*>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v17) + v18);
                u32 v19 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m38 = v13;
                m37 = v19;
                m36 = m24;
                m33 = m22;
            }
            u32 m39;
            if (m38 == 0) {
                u32 t6 = (u32)(((m37 >> 8) & 0x00FF00FF) | ((m37 & 0x00FF00FF) << 8));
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
                                u64 r3 = CInputStream_Skip(a1, (u64)m39);
                                m44 = r3;
                            } else {
                                u64 r4 = ReadBool((u8*)self + 0x15, a1, a2);
                                m44 = r4;
                            }
                            m51 = m44;
                        } else {
                            u64 r5 = ReadBool((u8*)self + 0x17, a1, a2);
                            m51 = r5;
                        }
                        m58 = m51;
                        m60 = 0x51F2E575;
                    } else {
                        u64 r6 = ReadBool((u8*)self + 0x16, a1, a2);
                        m58 = r6;
                        m60 = (u32)m36;
                    }
                    m76 = m58;
                    m78 = m60;
                } else {
                    u64 m67;
                    if (m28 != 0x690ADBA4u) {
                        u64 r7 = CInputStream_Skip(a1, (u64)m39);
                        m67 = r7;
                    } else {
                        u64 r8 = ReadIdGuid16D604(locC, a1);
                        u64 v21 = At<u64>(locC, 0);
                        u64 v22 = At<u64>(locC, 0x8);
                        self->mUnk00 = v21;
                        self->mUnk08 = v22;
                        self->mUnk10 = At<u32>(locC, 0x10);
                        m67 = r8;
                    }
                    m76 = m67;
                    m78 = 0x51F2E575;
                }
                m98 = m76;
                m101 = (u64)m78;
            } else {
                u32 v24 = At<u8>(a1, 0x29);
                At<u8>(locC, 0) = 0;
                u32 m92;
                u64 m87;
                u64 m90;
                if (v24 == 0) {
                    u64 r9 = CInputStream_Read(a1, locC, 1, 0);
                    m92 = At<u8>(locC, 0);
                    m87 = r9;
                    m90 = (u64)(u32)m36;
                } else {
                    u8* v26 = At<u8*>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u8* t7 = (u8*)((u64)(v26) + v27);
                    u32 v28 = At<u8>(t7, 0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x1;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
                    m92 = v28;
                    m87 = m33;
                    m90 = m36;
                }
                self->mUnk14 = (u8)(m92 != 0);
                m98 = m87;
                m101 = m90;
            }
            u32 t9 = (u32)l2 - 1;
            if ((u32)l2 == 1) {
                m110 = m98;
                break;
            } else {
                l0 = m98;
                l1 = m101;
                l2 = (u64)t9;
                continue;
            }
        }
        m127 = m110;
    } else {
        m127 = m8;
    }
    return m127;
}
