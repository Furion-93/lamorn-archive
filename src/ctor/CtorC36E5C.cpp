// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadEnum37B990(void*) __asm__("_Z14ReadEnum37B990R12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjC36E5C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x10];
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

u64 InitC36E5C(ObjC36E5C* self, u8* a1, u64 a2);

// 0x7100C36E5C
u64 InitC36E5C(ObjC36E5C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc0, 0x0) = a2;
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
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
    u64 m34;
    if (t2 == 0) {
        m34 = m4;
    } else {
        u64 m31;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x0);  // cold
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
            At<u16>(loc8, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m12 = v16;  // cold
                m11 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            u64 m30;
            if ((s32)m9 > (s32)0x2E6B0E1Eu) {
                u64 m25;
                if ((s32)m9 > (s32)0x5040FAB6u) {
                    u64 m20;
                    if (m9 != 0x5040FAB7u) {
                        u64 m16;  // cold
                        if (m9 == 0x61BE7D93u) {  // cold
                            u64 v21 = At<u64>(loc0, 0x0);  // cold
                            u64 r3 = Fn_ReadBool((u8*)self + 0x45, a1, v21);  // cold
                            m16 = r3;  // cold
                        } else {
                            u64 m14;  // cold
                            if (m9 != 0x696FF5F6u) {  // cold
                                u64 r4 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                m14 = r4;  // cold
                            } else {
                                u64 v22 = At<u64>(loc0, 0x0);  // cold
                                u64 r5 = Fn_ReadBool((u8*)self + 0x46, a1, v22);  // cold
                                m14 = r5;  // cold
                            }
                            m16 = m14;  // cold
                        }
                        m20 = m16;  // cold
                    } else {
                        u32 v23 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc8, 0x0) = 0x0;
                        u32 m19;
                        u64 m18;
                        if (v23 == 0) {
                            u64 r6 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);  // cold
                            u32 v24 = (u32)At<u8>(loc8, 0x0);  // cold
                            m19 = v24;  // cold
                            m18 = r6;  // cold
                        } else {
                            u64 v25 = At<u64>(a1, 0x20);
                            u64 v26 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v25) + v26;
                            u32 v27 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v26 + 0x1;
                            u64 v28 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v28 + 0x1;
                            m19 = v27;
                            m18 = m10;
                        }
                        u32 t8 = (u32)((m19 != 0x0u) ? 1 : 0);
                        self->mUnk44 = (u8)t8;
                        m20 = m18;
                    }
                    m25 = m20;
                } else {
                    u64 m23;
                    if (m9 != 0x2E6B0E1Fu) {
                        u64 m21;  // cold
                        if (m9 != 0x356DB82Bu) {  // cold
                            u64 r7 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            m21 = r7;  // cold
                        } else {
                            u64 r8 = Fn_ReadEnum37B990(a1);  // cold
                            self->mUnk40 = (u32)r8;  // cold
                            m21 = r8;  // cold
                        }
                        m23 = m21;  // cold
                    } else {
                        u64 r9 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                        u64 v29 = At<u64>(loc8, 0x0);
                        u64 v30 = At<u64>(loc8, 0x8);
                        At<u64>(self, 0x2C) = v29;
                        At<u64>(self, 0x34) = v30;
                        u32 v31 = At<u32>(loc8, 0x10);
                        self->mUnk3C = v31;
                        m23 = r9;
                    }
                    m25 = m23;
                }
                m30 = m25;
            } else {
                u64 m28;
                if (m9 == 0x883AF596u) {
                    u64 r10 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                    u64 v32 = At<u64>(loc8, 0x0);
                    u64 v33 = At<u64>(loc8, 0x8);
                    self->mUnk18 = v32;
                    self->mUnk20 = v33;
                    u32 v34 = At<u32>(loc8, 0x10);
                    self->mUnk28 = v34;
                    m28 = r10;
                } else {
                    u64 m26;
                    if (m9 != 0xA8E2BA93u) {
                        u64 r11 = Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                        m26 = r11;  // cold
                    } else {
                        u64 r12 = Fn_7100144F8C((loc8 + 0x0), a1);
                        u64 v35 = At<u64>(loc8, 0x0);
                        u64 v36 = At<u64>(loc8, 0x8);
                        self->mUnk08 = v35;
                        self->mUnk10 = v36;
                        m26 = r12;
                    }
                    m28 = m26;
                }
                m30 = m28;
            }
            u32 t9 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m30;
                u64 nl1 = (u64)t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m31 = m30;
                break;
            }
        }
        m34 = m31;
    }
    return m34;
}
