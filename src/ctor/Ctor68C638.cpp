// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj68C638 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    f32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
};

u64 Init68C638(Obj68C638* self, u8* a1, u64 a2);

// 0x710068C638
u64 Init68C638(Obj68C638* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x8) = a2;
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m61;
    if (t2 == 0) {
        m61 = m4;
    } else {
        u64 m57;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x10);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(frame, 0x10);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m12 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            u64 m55;
            if ((s32)m9 > (s32)0x1F12EAF5u) {
                u64 m31;
                if ((s32)m9 <= (s32)0x53E42B5Au) {
                    u64 m20;
                    if (m9 != 0x1F12EAF6u) {
                        u64 m17;
                        if (m9 != 0x38319D9Du) {
                            u64 m14;  // cold
                            if (m9 != 0x3231542Eu) {  // cold
                                u64 r3 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                m14 = r3;  // cold
                            } else {
                                u64 v21 = At<u64>(frame, 0x8);  // cold
                                u64 r4 = Fn_ReadProperty((u8*)self + 0x5C, a1, v21);  // cold
                                m14 = r4;  // cold
                            }
                            m17 = m14;  // cold
                        } else {
                            u64 r5 = Fn_ReadU32x4((frame + 0x10), a1);
                            f32 v22 = At<f32>(frame, 0x18);
                            f32 v23 = At<f32>(frame, 0x1C);
                            self->mUnk48 = v22;
                            self->mUnk4C = v23;
                            u64 v24 = At<u64>(frame, 0x10);
                            self->mUnk40 = v24;
                            m17 = r5;
                        }
                        m20 = m17;
                    } else {
                        u64 r6 = Fn_ReadVector3((frame + 0x10), a1);
                        f32 v25 = At<f32>(frame, 0x18);
                        self->mUnk2C = v25;
                        u64 v26 = At<u64>(frame, 0x10);
                        At<u64>(self, 0x24) = v26;
                        m20 = r6;
                    }
                    m31 = m20;
                } else {
                    u64 m29;
                    if (m9 != 0x5A206AF9u) {
                        u64 m27;
                        if (m9 != 0x53E42B5Bu) {
                            u64 r7 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            m27 = r7;  // cold
                        } else {
                            u32 v27 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0x0;
                            u32 m24;
                            u32 m25;
                            u64 m23;
                            if (v27 == 0) {
                                u64 r8 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                                u32 v28 = At<u32>(frame, 0x10);  // cold
                                u32 v29 = At<u32>(a1, 0x38);  // cold
                                m24 = v29;  // cold
                                m25 = v28;  // cold
                                m23 = r8;  // cold
                            } else {
                                u64 v30 = At<u64>(a1, 0x20);
                                u64 v31 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v30) + v31;
                                u32 v32 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
                                u64 v33 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v33 + 0x4;
                                m24 = m11;
                                m25 = v32;
                                m23 = m10;
                            }
                            u32 m26;
                            if (m24 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m25);  // cold
                                m26 = t8;  // cold
                            } else {
                                m26 = m25;
                            }
                            self->mUnk54 = m26;
                            m27 = m23;
                        }
                        m29 = m27;
                    } else {
                        u64 r9 = Fn_ReadVector3((frame + 0x10), a1);
                        f32 v34 = At<f32>(frame, 0x18);
                        self->mUnk08 = v34;
                        u64 v35 = At<u64>(frame, 0x10);
                        self->mUnk00 = v35;
                        m29 = r9;
                    }
                    m31 = m29;
                }
                m55 = m31;
            } else {
                u64 m53;
                if ((s32)m9 > (s32)0xF8B18E84u) {
                    u64 m39;
                    if (m9 != 0xFB06C771u) {
                        u64 m37;
                        if (m9 != 0xF8B18E85u) {
                            u64 r10 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            m37 = r10;  // cold
                        } else {
                            u32 v36 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0x0;
                            u32 m34;
                            u32 m35;
                            u64 m33;
                            if (v36 == 0) {
                                u64 r11 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                                u32 v37 = At<u32>(frame, 0x10);  // cold
                                u32 v38 = At<u32>(a1, 0x38);  // cold
                                m34 = v38;  // cold
                                m35 = v37;  // cold
                                m33 = r11;  // cold
                            } else {
                                u64 v39 = At<u64>(a1, 0x20);
                                u64 v40 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v39) + v40;
                                u32 v41 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
                                u64 v42 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
                                m34 = m11;
                                m35 = v41;
                                m33 = m10;
                            }
                            u32 m36;
                            if (m34 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m35);  // cold
                                m36 = t10;  // cold
                            } else {
                                m36 = m35;
                            }
                            self->mUnk58 = m36;
                            m37 = m33;
                        }
                        m39 = m37;
                    } else {
                        u64 r12 = Fn_ReadVector3((frame + 0x10), a1);
                        f32 v43 = At<f32>(frame, 0x18);
                        self->mUnk14 = v43;
                        u64 v44 = At<u64>(frame, 0x10);
                        At<u64>(self, 0xC) = v44;
                        m39 = r12;
                    }
                    m53 = m39;
                } else {
                    u64 m51;
                    if (m9 == 0xAE8614BCu) {
                        u32 v45 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m42;
                        u32 m43;
                        u64 m41;
                        if (v45 == 0) {
                            u64 r13 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                            u32 v46 = At<u32>(frame, 0x10);  // cold
                            u32 v47 = At<u32>(a1, 0x38);  // cold
                            m42 = v47;  // cold
                            m43 = v46;  // cold
                            m41 = r13;  // cold
                        } else {
                            u64 v48 = At<u64>(a1, 0x20);
                            u64 v49 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v48) + v49;
                            u32 v50 = At<u32>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v49 + 0x4;
                            u64 v51 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v51 + 0x4;
                            m42 = m11;
                            m43 = v50;
                            m41 = m10;
                        }
                        u32 m44;
                        if (m42 == 0) {
                            u32 t12 = (u32)__builtin_bswap32(m43);  // cold
                            m44 = t12;  // cold
                        } else {
                            m44 = m43;
                        }
                        self->mUnk50 = m44;
                        m51 = m41;
                    } else {
                        u64 m48;
                        if (m9 != 0xBF959D54u) {
                            u64 m45;
                            if (m9 != 0xB2DA7B86u) {
                                u64 r14 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                m45 = r14;  // cold
                            } else {
                                u64 r15 = Fn_ReadU32x4((frame + 0x10), a1);
                                f32 v52 = At<f32>(frame, 0x18);
                                f32 v53 = At<f32>(frame, 0x1C);
                                self->mUnk38 = v52;
                                self->mUnk3C = v53;
                                u64 v54 = At<u64>(frame, 0x10);
                                self->mUnk30 = v54;
                                m45 = r15;
                            }
                            m48 = m45;
                        } else {
                            u64 r16 = Fn_ReadVector3((frame + 0x10), a1);
                            f32 v55 = At<f32>(frame, 0x18);
                            self->mUnk20 = v55;
                            u64 v56 = At<u64>(frame, 0x10);
                            self->mUnk18 = v56;
                            m48 = r16;
                        }
                        m51 = m48;
                    }
                    m53 = m51;
                }
                m55 = m53;
            }
            u32 t13 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m55;
                u64 nl1 = (u64)t13;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m57 = m55;
                break;
            }
        }
        m61 = m57;
    }
    return m61;
}
