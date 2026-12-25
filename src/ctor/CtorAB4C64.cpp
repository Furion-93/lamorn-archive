// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadStringRefInto3E4060(void*, u64, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct ObjAB4C64 {
    u8 mPad0[0x20];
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
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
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
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m76;
            if ((s32)(u32)r1 > (s32)0x2434AEF4u) {
                u64 m34;
                if ((s32)(u32)r1 <= (s32)0x543A9A99u) {
                    u64 m10;
                    if ((u32)r1 == 0x2434AEF5u) {
                        u64 r3 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                        u64 v0 = At<u64>(frame, 0x2C);
                        u64 v1 = At<u64>(frame, 0x34);
                        self->mUnk20 = v0;
                        self->mUnk28 = v1;
                        u32 v2 = At<u32>(frame, 0x3C);
                        self->mUnk30 = v2;
                        m10 = r3;
                    } else {
                        u64 m4;
                        if ((u32)r1 != 0x410AC5CEu) {
                            u64 t1 = (u64)(r2 & 0xFFFFull);
                            u64 r4 = Fn_CInputStream_Skip(a1, t1);
                            m4 = r4;
                        } else {
                            u64 r5 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                            u64 v3 = At<u64>(frame, 0x2C);
                            u64 v4 = At<u64>(frame, 0x34);
                            u64 v5 = At<u64>(frame, 0x18);
                            At<u64>((void*)v5, 0x0) = v3;
                            At<u64>((void*)v5, 0x8) = v4;
                            u32 v6 = At<u32>(frame, 0x3C);
                            At<u32>((void*)v5, 0x10) = v6;
                            m4 = r5;
                        }
                        m10 = m4;
                    }
                    m34 = m10;
                } else {
                    u64 m28;
                    if ((u32)r1 == 0x543A9A9Au) {
                        u64 r6 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                        u64 v7 = At<u64>(frame, 0x2C);
                        u64 v8 = At<u64>(frame, 0x34);
                        u64 v9 = At<u64>(frame, 0x20);
                        At<u64>((void*)v9, 0x0) = v7;
                        At<u64>((void*)v9, 0x8) = v8;
                        u32 v10 = At<u32>(frame, 0x3C);
                        At<u32>((void*)v9, 0x10) = v10;
                        m28 = r6;
                    } else {
                        u64 m22;
                        if ((u32)r1 != 0x71438609u) {
                            u64 m16;
                            if ((u32)r1 != 0x58DA271Au) {
                                u64 t2 = (u64)(r2 & 0xFFFFull);
                                u64 r7 = Fn_CInputStream_Skip(a1, t2);
                                m16 = r7;
                            } else {
                                u64 v11 = At<u64>(frame, 0x8);
                                u64 r8 = Fn_ReadStringRefInto3E4060((u8*)self + 0x8, a1, v11);
                                m16 = r8;
                            }
                            m22 = m16;
                        } else {
                            u64 r9 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                            u64 v12 = At<u64>(frame, 0x2C);
                            u64 v13 = At<u64>(frame, 0x34);
                            self->mUnk48 = v12;
                            self->mUnk50 = v13;
                            u32 v14 = At<u32>(frame, 0x3C);
                            self->mUnk58 = v14;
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
                        u64 r10 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                        u64 v15 = At<u64>(frame, 0x2C);
                        u64 v16 = At<u64>(frame, 0x34);
                        self->mUnk70 = v15;
                        self->mUnk78 = v16;
                        u32 v17 = At<u32>(frame, 0x3C);
                        self->mUnk80 = v17;
                        m46 = r10;
                    } else {
                        u64 m40;
                        if ((u32)r1 != 0xB73DB10u) {
                            u64 t3 = (u64)(r2 & 0xFFFFull);
                            u64 r11 = Fn_CInputStream_Skip(a1, t3);
                            m40 = r11;
                        } else {
                            u64 r12 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                            u64 v18 = At<u64>(frame, 0x2C);
                            u64 v19 = At<u64>(frame, 0x34);
                            At<u64>(self, 0x34) = v18;
                            At<u64>(self, 0x3C) = v19;
                            u32 v20 = At<u32>(frame, 0x3C);
                            self->mUnk44 = v20;
                            m40 = r12;
                        }
                        m46 = m40;
                    }
                    m70 = m46;
                } else {
                    u64 m64;
                    if ((u32)r1 == 0x9BFB3CE4u) {
                        u64 r13 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                        u64 v21 = At<u64>(frame, 0x2C);
                        u64 v22 = At<u64>(frame, 0x34);
                        At<u64>(self, 0x5C) = v21;
                        At<u64>(self, 0x64) = v22;
                        u32 v23 = At<u32>(frame, 0x3C);
                        self->mUnk6C = v23;
                        m64 = r13;
                    } else {
                        u64 m58;
                        if ((u32)r1 != 0xED8DA1B1u) {
                            u64 m52;
                            if ((u32)r1 != 0x83C7B195u) {
                                u64 t4 = (u64)(r2 & 0xFFFFull);
                                u64 r14 = Fn_CInputStream_Skip(a1, t4);
                                m52 = r14;
                            } else {
                                u64 v24 = At<u64>(frame, 0x8);
                                u64 r15 = Fn_ReadProperty((u8*)self + 0xC0, a1, v24);
                                m52 = r15;
                            }
                            m58 = m52;
                        } else {
                            u64 r16 = Fn_ReadIdGuid16D604((frame + 0x2C), a1);
                            u64 v25 = At<u64>(frame, 0x2C);
                            u64 v26 = At<u64>(frame, 0x34);
                            u64 v27 = At<u64>(frame, 0x10);
                            At<u64>((void*)v27, 0x0) = v25;
                            At<u64>((void*)v27, 0x8) = v26;
                            u32 v28 = At<u32>(frame, 0x3C);
                            At<u32>((void*)v27, 0x10) = v28;
                            m58 = r16;
                        }
                        m64 = m58;
                    }
                    m70 = m64;
                }
                m76 = m70;
            }
            u32 t5 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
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
