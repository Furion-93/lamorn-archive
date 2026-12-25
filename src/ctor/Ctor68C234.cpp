// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj68C234 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
};

u64 Init68C234(Obj68C234* self, u8* a1, u64 a2);

// 0x710068C234
u64 Init68C234(Obj68C234* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc8, 0x0) = a2;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc10, 0x0);  // cold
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
    u64 m59;
    if (t2 == 0) {
        m59 = m4;
    } else {
        u64 m55;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc10, 0x0);  // cold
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
            At<u16>(loc10, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc10, 0x0);  // cold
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
            u64 m53;
            if ((s32)m9 <= (s32)0x1257FD56u) {
                u64 m32;
                if ((s32)m9 > (s32)0x1675BC6u) {
                    u64 m14;
                    if (m9 != 0x1675BC7u) {
                        u64 r3 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                        m14 = r3;  // cold
                    } else {
                        u64 r4 = Fn_ReadVector3((loc10 + 0x0), a1);
                        f32 v21 = At<f32>(loc10, 0x8);
                        self->mUnk20 = v21;
                        u64 v22 = At<u64>(loc10, 0x0);
                        self->mUnk18 = v22;
                        m14 = r4;
                    }
                    m32 = m14;
                } else {
                    u64 m30;
                    if (m9 != 0xBA5A3D64u) {
                        u64 m24;
                        if (m9 != 0xE0624954u) {
                            u64 m17;  // cold
                            if (m9 != 0xD8BDEDD0u) {  // cold
                                u64 r5 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                m17 = r5;  // cold
                            } else {
                                u64 v23 = At<u64>(loc8, 0x0);  // cold
                                u64 r6 = Fn_ReadProperty((u8*)self + 0x50, a1, v23);  // cold
                                m17 = r6;  // cold
                            }
                            m24 = m17;  // cold
                        } else {
                            u32 v24 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m21;
                            u32 m22;
                            u64 m20;
                            if (v24 == 0) {
                                u64 r7 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                                u32 v25 = At<u32>(loc10, 0x0);  // cold
                                u32 v26 = At<u32>(a1, 0x38);  // cold
                                m21 = v26;  // cold
                                m22 = v25;  // cold
                                m20 = r7;  // cold
                            } else {
                                u64 v27 = At<u64>(a1, 0x20);
                                u64 v28 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v27) + v28;
                                u32 v29 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                                u64 v30 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v30 + 0x4;
                                m21 = m11;
                                m22 = v29;
                                m20 = m10;
                            }
                            u32 m23;
                            if (m21 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m22);  // cold
                                m23 = t8;  // cold
                            } else {
                                m23 = m22;
                            }
                            self->mUnk48 = m23;
                            m24 = m20;
                        }
                        m30 = m24;
                    } else {
                        u32 v31 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc10, 0x0) = 0x0;
                        u32 m27;
                        u32 m28;
                        u64 m26;
                        if (v31 == 0) {
                            u64 r8 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                            u32 v32 = At<u32>(loc10, 0x0);  // cold
                            u32 v33 = At<u32>(a1, 0x38);  // cold
                            m27 = v33;  // cold
                            m28 = v32;  // cold
                            m26 = r8;  // cold
                        } else {
                            u64 v34 = At<u64>(a1, 0x20);
                            u64 v35 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v34) + v35;
                            u32 v36 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
                            u64 v37 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
                            m27 = m11;
                            m28 = v36;
                            m26 = m10;
                        }
                        u32 m29;
                        if (m27 == 0) {
                            u32 t10 = (u32)__builtin_bswap32(m28);  // cold
                            m29 = t10;  // cold
                        } else {
                            m29 = m28;
                        }
                        self->mUnk44 = m29;
                        m30 = m26;
                    }
                    m32 = m30;
                }
                m53 = m32;
            } else {
                u64 m51;
                if ((s32)m9 <= (s32)0x3F56BAFAu) {
                    u64 m40;
                    if (m9 != 0x395DA4BFu) {
                        u64 m37;
                        if (m9 != 0x1257FD57u) {
                            u64 m34;  // cold
                            if (m9 != 0x29F3C09Cu) {  // cold
                                u64 r9 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                m34 = r9;  // cold
                            } else {
                                u64 r10 = Fn_ReadVector3((loc10 + 0x0), a1);  // cold
                                f32 v38 = At<f32>(loc10, 0x8);  // cold
                                self->mUnk14 = v38;  // cold
                                u64 v39 = At<u64>(loc10, 0x0);  // cold
                                At<u64>(self, 0xC) = v39;  // cold
                                m34 = r10;  // cold
                            }
                            m37 = m34;  // cold
                        } else {
                            u64 r11 = Fn_ReadU32x4((loc10 + 0x0), a1);
                            f32 v40 = At<f32>(loc10, 0x8);
                            f32 v41 = At<f32>(loc10, 0xC);
                            self->mUnk2C = v40;
                            self->mUnk30 = v41;
                            u64 v42 = At<u64>(loc10, 0x0);
                            At<u64>(self, 0x24) = v42;
                            m37 = r11;
                        }
                        m40 = m37;
                    } else {
                        u64 r12 = Fn_ReadU32x4((loc10 + 0x0), a1);
                        f32 v43 = At<f32>(loc10, 0x8);
                        f32 v44 = At<f32>(loc10, 0xC);
                        self->mUnk3C = v43;
                        self->mUnk40 = v44;
                        u64 v45 = At<u64>(loc10, 0x0);
                        At<u64>(self, 0x34) = v45;
                        m40 = r12;
                    }
                    m51 = m40;
                } else {
                    u64 m49;
                    if (m9 != 0x3F56BAFBu) {
                        u64 m47;
                        if (m9 != 0x4E14C469u) {
                            u64 r13 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            m47 = r13;  // cold
                        } else {
                            u32 v46 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m44;
                            u32 m45;
                            u64 m43;
                            if (v46 == 0) {
                                u64 r14 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                                u32 v47 = At<u32>(loc10, 0x0);  // cold
                                u32 v48 = At<u32>(a1, 0x38);  // cold
                                m44 = v48;  // cold
                                m45 = v47;  // cold
                                m43 = r14;  // cold
                            } else {
                                u64 v49 = At<u64>(a1, 0x20);
                                u64 v50 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v49) + v50;
                                u32 v51 = At<u32>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v50 + 0x4;
                                u64 v52 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v52 + 0x4;
                                m44 = m11;
                                m45 = v51;
                                m43 = m10;
                            }
                            u32 m46;
                            if (m44 == 0) {
                                u32 t12 = (u32)__builtin_bswap32(m45);  // cold
                                m46 = t12;  // cold
                            } else {
                                m46 = m45;
                            }
                            self->mUnk4C = m46;
                            m47 = m43;
                        }
                        m49 = m47;
                    } else {
                        u64 r15 = Fn_ReadVector3((loc10 + 0x0), a1);
                        f32 v53 = At<f32>(loc10, 0x8);
                        self->mUnk08 = v53;
                        u64 v54 = At<u64>(loc10, 0x0);
                        self->mUnk00 = v54;
                        m49 = r15;
                    }
                    m51 = m49;
                }
                m53 = m51;
            }
            u32 t13 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m53;
                u64 nl1 = (u64)t13;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m55 = m53;
                break;
            }
        }
        m59 = m55;
    }
    return m59;
}
