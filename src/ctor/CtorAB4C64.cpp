// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 ReadStringRefInto3E4060(void*, u64,
                            u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct ObjAB4C64 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

u64 Fn_7100AB4C64(ObjAB4C64* self, u64 a1, u64 a2) __asm__("Fn_7100AB4C64");

// 0x7100AB4C64
u64 Fn_7100AB4C64(ObjAB4C64* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0xA0];
    At<u64>(frame, 0x8) = a2;
    u64 r0 = CInputStream_ReadShort(a1);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m90;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m90 = r0;
    } else {
        At<void*>(frame, 0x18) = (u8*)self + 0x98;
        At<void*>(frame, 0x20) = (u8*)self + 0xAC;
        At<void*>(frame, 0x10) = (u8*)self + 0x84;
        u64 m82;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = CInputStream_ReadLong(a1);
            u64 r2 = CInputStream_ReadShort(a1);
            u64 m76;
            if ((s32)(u32)r1 > (s32)0x2434AEF4u) {
                u64 m34;
                if ((s32)(u32)r1 <= (s32)0x543A9A99u) {
                    u64 m10;
                    if ((u32)r1 == 0x2434AEF5u) {
                        u64 r3 = ReadIdGuid16D604(frame + 0x2C, a1);
                        u64 v0 = At<u64>(frame, 0x2C);
                        u64 v1 = At<u64>(frame, 0x34);
                        self->mUnk20 = v0;
                        self->mUnk28 = v1;
                        self->mUnk30 = At<u32>(frame, 0x3C);
                        m10 = r3;
                    } else {
                        u64 m4;
                        if ((u32)r1 != 0x410AC5CEu) {
                            u64 r4 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m4 = r4;
                        } else {
                            u64 r5 = ReadIdGuid16D604(frame + 0x2C, a1);
                            u64 v3 = At<u64>(frame, 0x2C);
                            u64 v4 = At<u64>(frame, 0x34);
                            u8* v5 = At<u8*>(frame, 0x18);
                            At<u64>(v5, 0) = v3;
                            At<u64>(v5, 0x8) = v4;
                            At<u32>(v5, 0x10) = At<u32>(frame, 0x3C);
                            m4 = r5;
                        }
                        m10 = m4;
                    }
                    m34 = m10;
                } else {
                    u64 m28;
                    if ((u32)r1 == 0x543A9A9Au) {
                        u64 r6 = ReadIdGuid16D604(frame + 0x2C, a1);
                        u64 v7 = At<u64>(frame, 0x2C);
                        u64 v8 = At<u64>(frame, 0x34);
                        u8* v9 = At<u8*>(frame, 0x20);
                        At<u64>(v9, 0) = v7;
                        At<u64>(v9, 0x8) = v8;
                        At<u32>(v9, 0x10) = At<u32>(frame, 0x3C);
                        m28 = r6;
                    } else {
                        u64 m22;
                        if ((u32)r1 != 0x71438609u) {
                            u64 m16;
                            if ((u32)r1 != 0x58DA271Au) {
                                u64 r7 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                                m16 = r7;
                            } else {
                                u64 r8 = ReadStringRefInto3E4060((u8*)self + 0x8, a1, At<u64>(frame, 0x8));
                                m16 = r8;
                            }
                            m22 = m16;
                        } else {
                            u64 r9 = ReadIdGuid16D604(frame + 0x2C, a1);
                            u64 v12 = At<u64>(frame, 0x2C);
                            u64 v13 = At<u64>(frame, 0x34);
                            self->mUnk48 = v12;
                            self->mUnk50 = v13;
                            self->mUnk58 = At<u32>(frame, 0x3C);
                            m22 = r9;
                        }
                        m28 = m22;
                    }
                    m34 = m28;
                }
                m76 = m34;
            } else {
                u64 m70;
                if ((s32)(u32)r1 > (s32)0xF4B76C25u) {
                    u64 m46;
                    if ((u32)r1 == 0xF4B76C26u) {
                        u64 r10 = ReadIdGuid16D604(frame + 0x2C, a1);
                        u64 v15 = At<u64>(frame, 0x2C);
                        u64 v16 = At<u64>(frame, 0x34);
                        self->mUnk70 = v15;
                        self->mUnk78 = v16;
                        self->mUnk80 = At<u32>(frame, 0x3C);
                        m46 = r10;
                    } else {
                        u64 m40;
                        if ((u32)r1 != 0xB73DB10u) {
                            u64 r11 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m40 = r11;
                        } else {
                            u64 r12 = ReadIdGuid16D604(frame + 0x2C, a1);
                            u64 v18 = At<u64>(frame, 0x2C);
                            u64 v19 = At<u64>(frame, 0x34);
                            At<u64>(self, 0x34) = v18;
                            At<u64>(self, 0x3C) = v19;
                            self->mUnk44 = At<u32>(frame, 0x3C);
                            m40 = r12;
                        }
                        m46 = m40;
                    }
                    m70 = m46;
                } else {
                    u64 m64;
                    if ((u32)r1 == 0x9BFB3CE4u) {
                        u64 r13 = ReadIdGuid16D604(frame + 0x2C, a1);
                        u64 v21 = At<u64>(frame, 0x2C);
                        u64 v22 = At<u64>(frame, 0x34);
                        At<u64>(self, 0x5C) = v21;
                        At<u64>(self, 0x64) = v22;
                        self->mUnk6C = At<u32>(frame, 0x3C);
                        m64 = r13;
                    } else {
                        u64 m58;
                        if ((u32)r1 != 0xED8DA1B1u) {
                            u64 m52;
                            if ((u32)r1 != 0x83C7B195u) {
                                u64 r14 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                                m52 = r14;
                            } else {
                                u64 r15 = ReadProperty((u8*)self + 0xC0, a1, At<u64>(frame, 0x8));
                                m52 = r15;
                            }
                            m58 = m52;
                        } else {
                            u64 r16 = ReadIdGuid16D604(frame + 0x2C, a1);
                            u64 v25 = At<u64>(frame, 0x2C);
                            u64 v26 = At<u64>(frame, 0x34);
                            u8* v27 = At<u8*>(frame, 0x10);
                            At<u64>(v27, 0) = v25;
                            At<u64>(v27, 0x8) = v26;
                            At<u32>(v27, 0x10) = At<u32>(frame, 0x3C);
                            m58 = r16;
                        }
                        m64 = m58;
                    }
                    m70 = m64;
                }
                m76 = m70;
            }
            u32 t5 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t5;
                continue;
            } else {
                m82 = m76;
                break;
            }
        }
        m90 = m82;
    }
    return m90;
}
