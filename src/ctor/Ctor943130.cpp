// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710018F598(void*, void*) __asm__("Fn_710018F598");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj943130 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    u8 mPad54[0x20];
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x24];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
};

u64 Fn_7100943130(Obj943130* self, u8* a1, u64 a2) __asm__("Fn_7100943130");

// 0x7100943130
u64 Fn_7100943130(Obj943130* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x78];
    At<u64>(loc8, 0x0) = a2;
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m55;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m55 = r0;
    } else {
        At<void*>(loc8, 0x10) = (u8*)self + 0xD0;
        At<void*>(loc8, 0x18) = (u8*)self + 0xF4;
        At<void*>(loc8, 0x8) = (u8*)self + 0xAC;
        u64 m51;
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc28, 0x0) = 0x0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);  // cold
                u32 v1 = At<u32>(loc28, 0x0);  // cold
                m0 = v1;  // cold
            } else {
                u64 v2 = At<u64>(a1, 0x20);
                u64 v3 = At<u64>(a1, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
                m0 = v4;
            }
            u32 v6 = At<u32>(a1, 0x38);
            u32 m1;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m0);  // warm 1
                m1 = t2;  // warm 1
            } else {
                m1 = m0;
            }
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc28, 0x0) = 0x0;
            u32 m3;
            u32 m2;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);  // warm 2
                u32 v8 = (u32)At<u16>(loc28, 0x0);  // warm 2
                u32 v9 = At<u32>(a1, 0x38);  // warm 2
                m3 = v9;  // warm 2
                m2 = v8;  // warm 2
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x2;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x2;
                m3 = v6;
                m2 = v12;
            }
            u32 m4;
            if (m3 == 0) {
                u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));  // warm 3
                m4 = t4;  // warm 3
            } else {
                m4 = m2;
            }
            u64 m49;
            if ((s32)m1 <= (s32)0x3629017u) {
                u64 m25;
                if ((s32)m1 <= (s32)0xE2721511u) {
                    u64 m13;
                    if ((s32)m1 <= (s32)0xDEAE3403u) {
                        u64 m7;
                        if (m1 != 0xC238D39Bu) {
                            u64 m5;  // warm 4
                            if (m1 != 0xB0D6B01Au) {  // warm 4
                                u64 r3 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 4
                                m5 = r3;  // warm 4
                            } else {
                                u64 v14 = At<u64>(loc8, 0x0);  // warm 5
                                u64 r4 = Fn_ReadBool((u8*)self + 0x108, a1, v14);  // warm 5
                                m5 = r4;  // warm 5
                            }
                            m7 = m5;  // warm 6
                        } else {
                            u64 r5 = Fn_710018F598((loc28 + 0x0), a1);
                            u64 v15 = At<u64>(loc28, 0x0);
                            u64 v16 = At<u64>(loc28, 0x8);
                            self->mUnkC0 = v15;
                            self->mUnkC8 = v16;
                            m7 = r5;
                        }
                        m13 = m7;
                    } else {
                        u64 m11;
                        if (m1 == 0xDEAE3404u) {
                            u64 r6 = Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                            u64 v17 = At<u64>(loc28, 0x0);
                            u64 v18 = At<u64>(loc28, 0x8);
                            self->mUnk08 = v17;
                            self->mUnk10 = v18;
                            u32 v19 = At<u32>(loc28, 0x10);
                            self->mUnk18 = v19;
                            m11 = r6;
                        } else {
                            u64 m9;
                            if (m1 != 0xDF4BA8CFu) {
                                u64 r7 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 7
                                m9 = r7;  // warm 7
                            } else {
                                u64 r8 = Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                                u64 v20 = At<u64>(loc28, 0x0);
                                u64 v21 = At<u64>(loc28, 0x8);
                                self->mUnk88 = v20;
                                self->mUnk90 = v21;
                                u32 v22 = At<u32>(loc28, 0x10);
                                self->mUnk98 = v22;
                                m9 = r8;
                            }
                            m11 = m9;
                        }
                        m13 = m11;
                    }
                    m25 = m13;
                } else {
                    u64 m23;
                    if ((s32)m1 <= (s32)0xE4BB383Eu) {
                        u64 m17;
                        if (m1 != 0xE2D546FFu) {
                            u64 m15;  // warm 8
                            if (m1 != 0xE2721512u) {  // warm 8
                                u64 r9 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 8
                                m15 = r9;  // warm 8
                            } else {
                                u64 r10 = Fn_ReadVector3((loc28 + 0x0), a1);  // warm 9
                                f32 v23 = At<f32>(loc28, 0x8);  // warm 9
                                self->mUnk38 = v23;  // warm 9
                                u64 v24 = At<u64>(loc28, 0x0);  // warm 9
                                self->mUnk30 = v24;  // warm 9
                                m15 = r10;  // warm 9
                            }
                            m17 = m15;  // warm 10
                        } else {
                            u64 r11 = Fn_710018F598((loc28 + 0x0), a1);
                            u64 v25 = At<u64>(loc28, 0x0);
                            u64 v26 = At<u64>(loc28, 0x8);
                            At<u64>(self, 0x54) = v25;
                            At<u64>(self, 0x5C) = v26;
                            m17 = r11;
                        }
                        m23 = m17;
                    } else {
                        u64 m21;
                        if (m1 == 0xE4BB383Fu) {
                            u64 r12 = Fn_710018F598((loc28 + 0x0), a1);
                            u64 v27 = At<u64>(loc28, 0x0);
                            u64 v28 = At<u64>(loc28, 0x8);
                            At<u64>(self, 0xE4) = v27;
                            At<u64>(self, 0xEC) = v28;
                            m21 = r12;
                        } else {
                            u64 m19;
                            if (m1 != 0xF5A5E20Eu) {
                                u64 r13 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 11
                                m19 = r13;  // warm 11
                            } else {
                                u64 r14 = Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                                u64 v29 = At<u64>(loc28, 0x0);
                                u64 v30 = At<u64>(loc28, 0x8);
                                u64 v31 = At<u64>(loc8, 0x10);
                                At<u64>((void*)v31, 0x0) = v29;
                                At<u64>((void*)v31, 0x8) = v30;
                                u32 v32 = At<u32>(loc28, 0x10);
                                At<u32>((void*)v31, 0x10) = v32;
                                m19 = r14;
                            }
                            m21 = m19;
                        }
                        m23 = m21;
                    }
                    m25 = m23;
                }
                m49 = m25;
            } else {
                u64 m47;
                if ((s32)m1 <= (s32)0x416A7C0Au) {
                    u64 m35;
                    if ((s32)m1 <= (s32)0x1B192443u) {
                        u64 m29;
                        if (m1 != 0x3629018u) {
                            u64 m27;  // warm 12
                            if (m1 != 0xE427099u) {  // warm 12
                                u64 r15 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 12
                                m27 = r15;  // warm 12
                            } else {
                                u64 r16 = Fn_ReadVector3((loc28 + 0x0), a1);  // warm 13
                                f32 v33 = At<f32>(loc28, 0x8);  // warm 13
                                self->mUnk44 = v33;  // warm 13
                                u64 v34 = At<u64>(loc28, 0x0);  // warm 13
                                At<u64>(self, 0x3C) = v34;  // warm 13
                                m27 = r16;  // warm 13
                            }
                            m29 = m27;  // warm 14
                        } else {
                            u64 r17 = Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                            u64 v35 = At<u64>(loc28, 0x0);
                            u64 v36 = At<u64>(loc28, 0x8);
                            At<u64>(self, 0x64) = v35;
                            At<u64>(self, 0x6C) = v36;
                            u32 v37 = At<u32>(loc28, 0x10);
                            self->mUnk74 = v37;
                            m29 = r17;
                        }
                        m35 = m29;
                    } else {
                        u64 m33;
                        if (m1 == 0x1B192444u) {
                            u64 r18 = Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                            u64 v38 = At<u64>(loc28, 0x0);
                            u64 v39 = At<u64>(loc28, 0x8);
                            u64 v40 = At<u64>(loc8, 0x8);
                            At<u64>((void*)v40, 0x0) = v38;
                            At<u64>((void*)v40, 0x8) = v39;
                            u32 v41 = At<u32>(loc28, 0x10);
                            At<u32>((void*)v40, 0x10) = v41;
                            m33 = r18;
                        } else {
                            u64 m31;
                            if (m1 != 0x2CC91B60u) {
                                u64 r19 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 15
                                m31 = r19;  // warm 15
                            } else {
                                u64 r20 = Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                                u64 v42 = At<u64>(loc28, 0x0);
                                u64 v43 = At<u64>(loc28, 0x8);
                                At<u64>(self, 0x1C) = v42;
                                At<u64>(self, 0x24) = v43;
                                u32 v44 = At<u32>(loc28, 0x10);
                                self->mUnk2C = v44;
                                m31 = r20;
                            }
                            m33 = m31;
                        }
                        m35 = m33;
                    }
                    m47 = m35;
                } else {
                    u64 m45;
                    if ((s32)m1 > (s32)0x5DB02E3Cu) {
                        u64 m39;
                        if (m1 != 0x5DB02E3Du) {
                            u64 m37;
                            if (m1 != 0x7FBB8A90u) {
                                u64 r21 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 16
                                m37 = r21;  // warm 16
                            } else {
                                u64 r22 = Fn_ReadVector3((loc28 + 0x0), a1);
                                f32 v45 = At<f32>(loc28, 0x8);
                                self->mUnk50 = v45;
                                u64 v46 = At<u64>(loc28, 0x0);
                                self->mUnk48 = v46;
                                m37 = r22;
                            }
                            m39 = m37;
                        } else {
                            u64 r23 = Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                            u64 v47 = At<u64>(loc28, 0x0);
                            u64 v48 = At<u64>(loc28, 0x8);
                            u64 v49 = At<u64>(loc8, 0x18);
                            At<u64>((void*)v49, 0x0) = v47;
                            At<u64>((void*)v49, 0x8) = v48;
                            u32 v50 = At<u32>(loc28, 0x10);
                            At<u32>((void*)v49, 0x10) = v50;
                            m39 = r23;
                        }
                        m45 = m39;
                    } else {
                        u64 m43;
                        if (m1 == 0x416A7C0Bu) {
                            u64 r24 = Fn_710018F598((loc28 + 0x0), a1);
                            u64 v51 = At<u64>(loc28, 0x0);
                            u64 v52 = At<u64>(loc28, 0x8);
                            At<u64>(self, 0x9C) = v51;
                            At<u64>(self, 0xA4) = v52;
                            m43 = r24;
                        } else {
                            u64 m41;
                            if (m1 != 0x588E2579u) {
                                u64 r25 = Fn_CInputStream_Skip(a1, (u64)m4);  // warm 17
                                m41 = r25;  // warm 17
                            } else {
                                u64 r26 = Fn_710018F598((loc28 + 0x0), a1);
                                u64 v53 = At<u64>(loc28, 0x0);
                                u64 v54 = At<u64>(loc28, 0x8);
                                self->mUnk78 = v53;
                                self->mUnk80 = v54;
                                m41 = r26;
                            }
                            m43 = m41;
                        }
                        m45 = m43;
                    }
                    m47 = m45;
                }
                m49 = m47;
            }
            u32 t5 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t5;
                continue;
            } else {
                m51 = m49;
                break;
            }
        }
        m55 = m51;
    }
    return m55;
}
