// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100899770(void*, u64, u64) __asm__("Fn_7100899770");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, u64, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadStringRefInto3E4060(u64, u64, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
u64 Fn_ReadVector3(void*, u64) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjACFFCC {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    f32 mUnk2C;  // 0x2C
    u8 mPad30[0x18];
    u64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    u8 mPad54[0x1C];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x24];
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
};

u64 Fn_7100ACFFCC(ObjACFFCC* self, u64 a1, u64 a2) __asm__("Fn_7100ACFFCC");

// 0x7100ACFFCC
u64 Fn_7100ACFFCC(ObjACFFCC* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    At<u64>(frame, 0x10) = a2;
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m156;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m156 = r0;
    } else {
        At<void*>(frame, 0x0) = (u8*)self + 0x98;
        At<void*>(frame, 0x8) = (u8*)self + 0x30;
        u64 m148;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m142;
            if ((s32)(u32)r1 <= (s32)0xD281C34Cu) {
                u64 m34;
                if ((s32)(u32)r1 > (s32)0xB9B0873Bu) {
                    u64 m10;
                    if ((u32)r1 == 0xB9B0873Cu) {
                        u64 r3 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                        u64 v0 = At<u64>(frame, 0x1C);
                        u64 v1 = At<u64>(frame, 0x24);
                        At<u64>(self, 0xAC) = v0;
                        At<u64>(self, 0xB4) = v1;
                        u32 v2 = At<u32>(frame, 0x2C);
                        self->mUnkBC = v2;
                        m10 = r3;
                    } else {
                        u64 m4;
                        if ((u32)r1 != 0xC9D8DD5Du) {
                            u64 t1 = (u64)(r2 & 0xFFFFull);
                            u64 r4 = Fn_CInputStream_Skip(a1, t1);
                            m4 = r4;
                        } else {
                            u64 r5 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                            u64 v3 = At<u64>(frame, 0x1C);
                            u64 v4 = At<u64>(frame, 0x24);
                            self->mUnkC0 = v3;
                            self->mUnkC8 = v4;
                            u32 v5 = At<u32>(frame, 0x2C);
                            self->mUnkD0 = v5;
                            m4 = r5;
                        }
                        m10 = m4;
                    }
                    m34 = m10;
                } else {
                    u64 m28;
                    if ((u32)r1 == 0x90E5C774u) {
                        u64 v6 = At<u64>(frame, 0x8);
                        u64 v7 = At<u64>(frame, 0x10);
                        u64 r6 = Fn_ReadStringRefInto3E4060(v6, a1, v7);
                        m28 = r6;
                    } else {
                        u64 m22;
                        if ((u32)r1 != 0xA3FFE22Fu) {
                            u64 m16;
                            if ((u32)r1 != 0x94B5DCB3u) {
                                u64 t2 = (u64)(r2 & 0xFFFFull);
                                u64 r7 = Fn_CInputStream_Skip(a1, t2);
                                m16 = r7;
                            } else {
                                u64 v8 = At<u64>(frame, 0x10);
                                u64 r8 = Fn_ReadBool((u8*)self + 0x118, a1, v8);
                                m16 = r8;
                            }
                            m22 = m16;
                        } else {
                            u64 r9 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                            u64 v9 = At<u64>(frame, 0x1C);
                            u64 v10 = At<u64>(frame, 0x24);
                            At<u64>(self, 0xD4) = v9;
                            At<u64>(self, 0xDC) = v10;
                            u32 v11 = At<u32>(frame, 0x2C);
                            self->mUnkE4 = v11;
                            m22 = r9;
                        }
                        m28 = m22;
                    }
                    m34 = m28;
                }
                m142 = m34;
            } else {
                u64 m136;
                if ((s32)(u32)r1 > (s32)0x5EE3AC4Cu) {
                    u64 m52;
                    if ((u32)r1 == 0x5EE3AC4Du) {
                        u64 r10 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                        u64 v12 = At<u64>(frame, 0x1C);
                        u64 v13 = At<u64>(frame, 0x24);
                        self->mUnk70 = v12;
                        self->mUnk78 = v13;
                        u32 v14 = At<u32>(frame, 0x2C);
                        self->mUnk80 = v14;
                        m52 = r10;
                    } else {
                        u64 m46;
                        if ((u32)r1 == 0x65573D0Cu) {
                            u64 r11 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                            u64 v15 = At<u64>(frame, 0x1C);
                            u64 v16 = At<u64>(frame, 0x24);
                            u64 v17 = At<u64>(frame, 0x0);
                            At<u64>((void*)v17, 0x0) = v15;
                            At<u64>((void*)v17, 0x8) = v16;
                            u32 v18 = At<u32>(frame, 0x2C);
                            At<u32>((void*)v17, 0x10) = v18;
                            m46 = r11;
                        } else {
                            u64 m40;
                            if ((u32)r1 != 0x6A0B6D9Au) {
                                u64 t3 = (u64)(r2 & 0xFFFFull);
                                u64 r12 = Fn_CInputStream_Skip(a1, t3);
                                m40 = r12;
                            } else {
                                u64 r13 = Fn_ReadVector3((frame + 0x1C), a1);
                                f32 v19 = At<f32>(frame, 0x24);
                                self->mUnk20 = v19;
                                u64 v20 = At<u64>(frame, 0x1C);
                                self->mUnk18 = v20;
                                m40 = r13;
                            }
                            m46 = m40;
                        }
                        m52 = m46;
                    }
                    m136 = m52;
                } else {
                    u64 m130;
                    if ((s32)(u32)r1 > (s32)0xE373E09Cu) {
                        u64 m118;
                        if ((s32)(u32)r1 > (s32)0xF77CD8E4u) {
                            u64 m82;
                            if ((s32)(u32)r1 > (s32)0x4156DAE0u) {
                                u64 m64;
                                if ((u32)r1 == 0x4156DAE1u) {
                                    u64 r14 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                                    u64 v21 = At<u64>(frame, 0x1C);
                                    u64 v22 = At<u64>(frame, 0x24);
                                    self->mUnkE8 = v21;
                                    self->mUnkF0 = v22;
                                    u32 v23 = At<u32>(frame, 0x2C);
                                    self->mUnkF8 = v23;
                                    m64 = r14;
                                } else {
                                    u64 m58;
                                    if ((u32)r1 != 0x4AA18525u) {
                                        u64 t4 = (u64)(r2 & 0xFFFFull);
                                        u64 r15 = Fn_CInputStream_Skip(a1, t4);
                                        m58 = r15;
                                    } else {
                                        u64 v24 = At<u64>(frame, 0x10);
                                        u64 r16 = Fn_ReadProperty((u8*)self + 0x110, a1, v24);
                                        m58 = r16;
                                    }
                                    m64 = m58;
                                }
                                m82 = m64;
                            } else {
                                u64 m76;
                                if ((u32)r1 == 0xF77CD8E5u) {
                                    u64 v25 = At<u64>(frame, 0x10);
                                    u64 r17 = Fn_ReadProperty((u8*)self + 0x114, a1, v25);
                                    m76 = r17;
                                } else {
                                    u64 m70;
                                    if ((u32)r1 != 0x3CC486CEu) {
                                        u64 t5 = (u64)(r2 & 0xFFFFull);
                                        u64 r18 = Fn_CInputStream_Skip(a1, t5);
                                        m70 = r18;
                                    } else {
                                        u64 r19 = Fn_ReadVector3((frame + 0x1C), a1);
                                        f32 v26 = At<f32>(frame, 0x24);
                                        self->mUnk50 = v26;
                                        u64 v27 = At<u64>(frame, 0x1C);
                                        self->mUnk48 = v27;
                                        m70 = r19;
                                    }
                                    m76 = m70;
                                }
                                m82 = m76;
                            }
                            m118 = m82;
                        } else {
                            u64 m112;
                            if ((s32)(u32)r1 > (s32)0xEF4F1EB4u) {
                                u64 m94;
                                if ((u32)r1 == 0xEF4F1EB5u) {
                                    u64 v28 = At<u64>(frame, 0x10);
                                    u64 r20 = Fn_7100899770((u8*)self + 0x8, a1, v28);
                                    m94 = r20;
                                } else {
                                    u64 m88;
                                    if ((u32)r1 != 0xF57B2369u) {
                                        u64 t6 = (u64)(r2 & 0xFFFFull);
                                        u64 r21 = Fn_CInputStream_Skip(a1, t6);
                                        m88 = r21;
                                    } else {
                                        u64 r22 = Fn_ReadVector3((frame + 0x1C), a1);
                                        f32 v29 = At<f32>(frame, 0x24);
                                        self->mUnk2C = v29;
                                        u64 v30 = At<u64>(frame, 0x1C);
                                        At<u64>(self, 0x24) = v30;
                                        m88 = r22;
                                    }
                                    m94 = m88;
                                }
                                m112 = m94;
                            } else {
                                u64 m106;
                                if ((u32)r1 == 0xE373E09Du) {
                                    u64 v31 = At<u64>(frame, 0x10);
                                    u64 r23 = Fn_ReadStringRefInto3E4060((u64)(u64)(u8*)self + 0x58, a1, v31);
                                    m106 = r23;
                                } else {
                                    u64 m100;
                                    if ((u32)r1 != 0xEAD71680u) {
                                        u64 t7 = (u64)(r2 & 0xFFFFull);
                                        u64 r24 = Fn_CInputStream_Skip(a1, t7);
                                        m100 = r24;
                                    } else {
                                        u64 r25 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                                        u64 v32 = At<u64>(frame, 0x1C);
                                        u64 v33 = At<u64>(frame, 0x24);
                                        At<u64>(self, 0xFC) = v32;
                                        u32 v34 = At<u32>(frame, 0x2C);
                                        At<u64>(self, 0x104) = v33;
                                        self->mUnk10C = v34;
                                        m100 = r25;
                                    }
                                    m106 = m100;
                                }
                                m112 = m106;
                            }
                            m118 = m112;
                        }
                        m130 = m118;
                    } else {
                        u64 m124;
                        if ((u32)r1 != 0xD281C34Du) {
                            u64 t8 = (u64)(r2 & 0xFFFFull);
                            u64 r26 = Fn_CInputStream_Skip(a1, t8);
                            m124 = r26;
                        } else {
                            u64 r27 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                            u64 v35 = At<u64>(frame, 0x1C);
                            u64 v36 = At<u64>(frame, 0x24);
                            At<u64>(self, 0x84) = v35;
                            At<u64>(self, 0x8C) = v36;
                            u32 v37 = At<u32>(frame, 0x2C);
                            self->mUnk94 = v37;
                            m124 = r27;
                        }
                        m130 = m124;
                    }
                    m136 = m130;
                }
                m142 = m136;
            }
            u32 t9 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t9;
                continue;
            } else {
                m148 = m142;
                break;
            }
        }
        m156 = m148;
    }
    return m156;
}
