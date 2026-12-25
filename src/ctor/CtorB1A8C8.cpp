// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001E2C20(void*, u64, u64) __asm__("Fn_71001E2C20");
u64 Fn_710053AAFC(void*, u64, u64) __asm__("Fn_710053AAFC");
u64 Fn_7100B1AD40(void*, u64, u64) __asm__("Fn_7100B1AD40");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, u64, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadVector3(void*, u64) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjB1A8C8 {
    u8 mPad0[0x458];
    u64 mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u32 mUnk468;  // 0x468
    u8 mPad46C[0x10];
    u32 mUnk47C;  // 0x47C
    u64 mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u32 mUnk490;  // 0x490
    u8 mPad494[0x10];
    u32 mUnk4A4;  // 0x4A4
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x10];
    u32 mUnk4CC;  // 0x4CC
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u32 mUnk4E0;  // 0x4E0
    u8 mPad4E4[0x10];
    u32 mUnk4F4;  // 0x4F4
    u64 mUnk4F8;  // 0x4F8
    f32 mUnk500;  // 0x500
};

u64 Fn_7100B1A8C8(ObjB1A8C8* self, u64 a1, u64 a2) __asm__("Fn_7100B1A8C8");

// 0x7100B1A8C8
u64 Fn_7100B1A8C8(ObjB1A8C8* self, u64 a1, u64 a2) {
    alignas(4) u8 frame[0x24];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m106;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m106 = r0;
    } else {
        u64 m101;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m97;
            if ((s32)(u32)r1 <= (s32)0x775BCA7u) {
                u64 m46;
                if ((s32)(u32)r1 <= (s32)0xD2649B05u) {
                    u64 m21;
                    if ((s32)(u32)r1 > (s32)0xB2425854u) {
                        u64 m6;
                        if ((u32)r1 == 0xB2425855u) {
                            u64 r3 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                            u64 v0 = At<u64>(frame, 0xC);
                            u64 v1 = At<u64>(frame, 0x14);
                            At<u64>(self, 0x4BC) = v0;
                            At<u64>(self, 0x4C4) = v1;
                            u32 v2 = At<u32>(frame, 0x1C);
                            self->mUnk4CC = v2;
                            m6 = r3;
                        } else {
                            u64 m3;
                            if ((u32)r1 != 0xBAA25099u) {
                                u64 m0;  // cold
                                if ((u32)r1 != 0xBE0CA8F8u) {  // cold
                                    u64 t1 = (u64)(r2 & 0xFFFFull);  // cold
                                    u64 r4 = Fn_CInputStream_Skip(a1, t1);  // cold
                                    m0 = r4;  // cold
                                } else {
                                    u64 r5 = Fn_ReadBool((u8*)self + 0x57C, a1, a2);  // warm 1
                                    m0 = r5;  // warm 1
                                }
                                m3 = m0;  // warm 2
                            } else {
                                u64 r6 = Fn_71001E2C20((u8*)self + 0x58, a1, a2);
                                m3 = r6;
                            }
                            m6 = m3;
                        }
                        m21 = m6;
                    } else {
                        u64 m17;
                        if ((u32)r1 == 0x850F9FC6u) {
                            u64 r7 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                            u64 v3 = At<u64>(frame, 0xC);
                            self->mUnk4A8 = v3;
                            u64 v4 = At<u64>(frame, 0x14);
                            u32 v5 = At<u32>(frame, 0x1C);
                            self->mUnk4B0 = v4;
                            self->mUnk4B8 = v5;
                            m17 = r7;
                        } else {
                            u64 m13;
                            if ((u32)r1 != 0xA933C150u) {
                                u64 m10;  // warm 3
                                if ((u32)r1 != 0x9299933Au) {  // warm 3
                                    u64 t2 = (u64)(r2 & 0xFFFFull);  // warm 3
                                    u64 r8 = Fn_CInputStream_Skip(a1, t2);  // warm 3
                                    m10 = r8;  // warm 3
                                } else {
                                    u64 r9 = Fn_ReadProperty((u8*)self + 0x570, a1, a2);  // warm 4
                                    m10 = r9;  // warm 4
                                }
                                m13 = m10;  // warm 5
                            } else {
                                u64 r10 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                                u64 v6 = At<u64>(frame, 0xC);
                                u64 v7 = At<u64>(frame, 0x14);
                                At<u64>(self, 0x4E4) = v6;
                                At<u64>(self, 0x4EC) = v7;
                                u32 v8 = At<u32>(frame, 0x1C);
                                self->mUnk4F4 = v8;
                                m13 = r10;
                            }
                            m17 = m13;
                        }
                        m21 = m17;
                    }
                    m46 = m21;
                } else {
                    u64 m43;
                    if ((s32)(u32)r1 <= (s32)0xDF0B44E3u) {
                        u64 m31;
                        if ((u32)r1 == 0xD2649B06u) {
                            u64 r11 = Fn_ReadVector3((frame + 0xC), a1);
                            f32 v9 = At<f32>(frame, 0x14);
                            self->mUnk500 = v9;
                            u64 v10 = At<u64>(frame, 0xC);
                            self->mUnk4F8 = v10;
                            m31 = r11;
                        } else {
                            u64 m28;
                            if ((u32)r1 != 0xDE99F00Eu) {
                                u64 m25;  // warm 6
                                if ((u32)r1 != 0xD75D5DC7u) {  // warm 6
                                    u64 t3 = (u64)(r2 & 0xFFFFull);  // warm 6
                                    u64 r12 = Fn_CInputStream_Skip(a1, t3);  // warm 6
                                    m25 = r12;  // warm 6
                                } else {
                                    u64 r13 = Fn_ReadProperty((u8*)self + 0x568, a1, a2);  // warm 7
                                    m25 = r13;  // warm 7
                                }
                                m28 = m25;  // warm 8
                            } else {
                                u64 r14 = Fn_71001E2C20((u8*)self + 0x538, a1, a2);
                                m28 = r14;
                            }
                            m31 = m28;
                        }
                        m43 = m31;
                    } else {
                        u64 m40;
                        if ((u32)r1 == 0xDF0B44E4u) {
                            u64 r15 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                            u64 v11 = At<u64>(frame, 0xC);
                            self->mUnk480 = v11;
                            u64 v12 = At<u64>(frame, 0x14);
                            u32 v13 = At<u32>(frame, 0x1C);
                            self->mUnk488 = v12;
                            self->mUnk490 = v13;
                            m40 = r15;
                        } else {
                            u64 m37;
                            if ((u32)r1 == 0xF2B00A34u) {
                                u64 r16 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                                u64 v14 = At<u64>(frame, 0xC);
                                self->mUnk4D0 = v14;
                                u64 v15 = At<u64>(frame, 0x14);
                                u32 v16 = At<u32>(frame, 0x1C);
                                self->mUnk4D8 = v15;
                                self->mUnk4E0 = v16;
                                m37 = r16;
                            } else {
                                u64 m34;
                                if ((u32)r1 != 0xF8C9A7B4u) {
                                    u64 t4 = (u64)(r2 & 0xFFFFull);  // warm 9
                                    u64 r17 = Fn_CInputStream_Skip(a1, t4);  // warm 9
                                    m34 = r17;  // warm 9
                                } else {
                                    u64 r18 = Fn_71001E2C20((u8*)self + 0x508, a1, a2);
                                    m34 = r18;
                                }
                                m37 = m34;
                            }
                            m40 = m37;
                        }
                        m43 = m40;
                    }
                    m46 = m43;
                }
                m97 = m46;
            } else {
                u64 m93;
                if ((s32)(u32)r1 <= (s32)0x36B0BF4Au) {
                    u64 m68;
                    if ((s32)(u32)r1 <= (s32)0x1A5198C1u) {
                        u64 m54;
                        if ((u32)r1 == 0x775BCA8u) {
                            u64 r19 = Fn_710053AAFC((u8*)self + 0xE8, a1, a2);
                            m54 = r19;
                        } else {
                            u64 m50;
                            if ((u32)r1 != 0x12D7E155u) {
                                u64 t5 = (u64)(r2 & 0xFFFFull);  // warm 10
                                u64 r20 = Fn_CInputStream_Skip(a1, t5);  // warm 10
                                m50 = r20;  // warm 10
                            } else {
                                u64 r21 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                                u64 v17 = At<u64>(frame, 0xC);
                                u64 v18 = At<u64>(frame, 0x14);
                                At<u64>(self, 0x494) = v17;
                                At<u64>(self, 0x49C) = v18;
                                u32 v19 = At<u32>(frame, 0x1C);
                                self->mUnk4A4 = v19;
                                m50 = r21;
                            }
                            m54 = m50;
                        }
                        m68 = m54;
                    } else {
                        u64 m64;
                        if ((u32)r1 == 0x1A5198C2u) {
                            u64 r22 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                            u64 v20 = At<u64>(frame, 0xC);
                            u64 v21 = At<u64>(frame, 0x14);
                            At<u64>(self, 0x46C) = v20;
                            At<u64>(self, 0x474) = v21;
                            u32 v22 = At<u32>(frame, 0x1C);
                            self->mUnk47C = v22;
                            m64 = r22;
                        } else {
                            u64 m61;
                            if ((u32)r1 == 0x22AEC60Eu) {
                                u64 r23 = Fn_71001E2C20((u8*)self + 0xB8, a1, a2);
                                m61 = r23;
                            } else {
                                u64 m58;
                                if ((u32)r1 != 0x2C956B9Cu) {
                                    u64 t6 = (u64)(r2 & 0xFFFFull);  // warm 11
                                    u64 r24 = Fn_CInputStream_Skip(a1, t6);  // warm 11
                                    m58 = r24;  // warm 11
                                } else {
                                    u64 r25 = Fn_ReadProperty((u8*)self + 0x56C, a1, a2);
                                    m58 = r25;
                                }
                                m61 = m58;
                            }
                            m64 = m61;
                        }
                        m68 = m64;
                    }
                    m93 = m68;
                } else {
                    u64 m90;
                    if ((s32)(u32)r1 > (s32)0x7329AFF9u) {
                        u64 m78;
                        if ((u32)r1 == 0x773CF536u) {
                            u64 r26 = Fn_ReadProperty((u8*)self + 0x574, a1, a2);
                            m78 = r26;
                        } else {
                            u64 m75;
                            if ((u32)r1 != 0x7EC7E56Cu) {
                                u64 m72;  // warm 12
                                if ((u32)r1 != 0x7329AFFAu) {  // warm 12
                                    u64 t7 = (u64)(r2 & 0xFFFFull);  // warm 12
                                    u64 r27 = Fn_CInputStream_Skip(a1, t7);  // warm 12
                                    m72 = r27;  // warm 12
                                } else {
                                    u64 r28 = Fn_ReadProperty((u8*)self + 0x578, a1, a2);  // warm 13
                                    m72 = r28;  // warm 13
                                }
                                m75 = m72;  // warm 14
                            } else {
                                u64 r29 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                                u64 v23 = At<u64>(frame, 0xC);
                                self->mUnk458 = v23;
                                u64 v24 = At<u64>(frame, 0x14);
                                u32 v25 = At<u32>(frame, 0x1C);
                                self->mUnk460 = v24;
                                self->mUnk468 = v25;
                                m75 = r29;
                            }
                            m78 = m75;
                        }
                        m90 = m78;
                    } else {
                        u64 m87;
                        if ((u32)r1 == 0x36B0BF4Bu) {
                            u64 r30 = Fn_7100B1AD40((u8*)self + 0x8, a1, a2);
                            m87 = r30;
                        } else {
                            u64 m84;
                            if ((u32)r1 == 0x5DCE3C0Cu) {
                                u64 r31 = Fn_71001E2C20((u8*)self + 0x28, a1, a2);
                                m84 = r31;
                            } else {
                                u64 m81;
                                if ((u32)r1 != 0x6CA68DFBu) {
                                    u64 t8 = (u64)(r2 & 0xFFFFull);  // warm 15
                                    u64 r32 = Fn_CInputStream_Skip(a1, t8);  // warm 15
                                    m81 = r32;  // warm 15
                                } else {
                                    u64 r33 = Fn_71001E2C20((u8*)self + 0x88, a1, a2);
                                    m81 = r33;
                                }
                                m84 = m81;
                            }
                            m87 = m84;
                        }
                        m90 = m87;
                    }
                    m93 = m90;
                }
                m97 = m93;
            }
            u32 t9 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t9;
                continue;
            } else {
                m101 = m97;
                break;
            }
        }
        m106 = m101;
    }
    return m106;
}
