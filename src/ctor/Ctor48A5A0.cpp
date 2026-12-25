// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710048A8E0(void*, void*, u64, u64) __asm__("Fn_710048A8E0");
u64 Fn_710048BA90(void*) __asm__("Fn_710048BA90");
u64 Fn_710048BC00(void*) __asm__("Fn_710048BC00");
Pair2 Fn_710048BC44(void*, u64) __asm__("Fn_710048BC44");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadEnum48BB20(void*) __asm__("_Z14ReadEnum48BB20R12CInputStream");
void Fn_ReadProperties489EAC(void*, void*, u64) __asm__("_Z20ReadProperties489EACP16Properties489EACR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj48A5A0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
    u8 mUnk2D;  // 0x2D
    u8 mPad2E[0x6];
    u8 mUnk34;  // 0x34
};

void Fn_710048A5A0(Obj48A5A0* self, u8* a1, u64 a2) __asm__("Fn_710048A5A0");

// 0x710048A5A0
void Fn_710048A5A0(Obj48A5A0* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc0[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc0, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc0 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x0);
        m6 = v1;
        m4 = r0;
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc4, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc4 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc4, 0x0);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v15;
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
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            if ((s32)m9 > (s32)0x1044199Cu) {
                if (m9 != 0x1044199Du) {
                    if (m9 != 0x46F0F490u) {
                        if (m9 != 0x6173A5ECu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x35, a1, a2);
                        }
                    } else {
                        Fn_ReadProperty((u8*)self + 0x30, a1, a2);
                    }
                } else {
                    u32 v21 = self->mUnk10;
                    Pair2 p6 = Fn_710048A8E0(self, a1, a2, (u64)v21);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    if (!((u32)r6 == 0)) {
                        u64 l2 = y6;
                        u64 l3 = (u64)(u32)r6;
                        for (;;) {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u32>(locC, 0x0) = 0x0;
                            u32 m19;
                            u64 m18;
                            if (v22 == 0) {
                                Pair2 p7 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (locC + 0x0), 0x4, 0x0);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                u32 v23 = At<u32>(locC, 0x0);
                                m19 = v23;
                                m18 = y7;
                            } else {
                                u64 v24 = At<u64>(a1, 0x20);
                                u64 v25 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v24) + v25;
                                u32 v26 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                u64 v27 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                m19 = v26;
                                m18 = l2;
                            }
                            u32 v28 = At<u32>(a1, 0x38);
                            u32 m20;
                            if (v28 == 0) {
                                u32 t8 = (u32)((u32)(m19) >> 24 | ((u32)(m19) >> 8 & 0xFF00) | ((u32)(m19) << 8 & 0xFF0000) | (u32)(m19) << 24);  // cold
                                m20 = t8;  // cold
                            } else {
                                m20 = m19;
                            }
                            u32 v29 = self->mUnk10;
                            u32 v30 = self->mUnk14;
                            u32 m22;
                            u64 m21;
                            if ((s32)v29 >= (s32)v30) {
                                u32 t9 = (u32)(v30 << 1);
                                u32 t10 = (u32)((v30 == 0x0u) ? 0x4u : t9);
                                u64 t11 = (u64)(s32)t10;
                                Pair2 p8 = Fn_710048BC44(self, t11);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u32 v31 = self->mUnk10;
                                m22 = v31;
                                m21 = y8;
                            } else {
                                m22 = v29;
                                m21 = m18;
                            }
                            u64 v32 = self->mUnk18;
                            u32 t12 = (u32)(m22 + 0x1u);
                            u32 t13 = (u32)((u32)l3 - 0x1u);
                            self->mUnk10 = t12;
                            u64 t14 = (u64)((u8*)v32) + ((u64)(s32)m22 << 2);
                            At<u32>((void*)t14, 0x0) = m20;
                            if ((u32)l3 != 0x1u) {
                                u64 nl2 = m21;
                                u64 nl3 = (u64)t13;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0xF6A7CCA3u) {
                    if (m9 != 0xF6A7CCA4u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                    } else {
                        u64 r10 = Fn_ReadEnum48BB20(a1);
                        self->mUnk2C = (u8)(u32)r10;
                    }
                } else {
                    if (m9 != 0xCA810FA6u) {
                        if (m9 != 0x82D3ADFEu) {
                            if (m9 != 0x8E4B7AF8u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u64 r12 = Fn_710048BC00(a1);
                                self->mUnk2D = (u8)(u32)r12;
                            }
                        } else {
                            u64 r13 = Fn_710048BA90(a1);
                            self->mUnk34 = (u8)(u32)r13;
                        }
                    } else {
                        Fn_ReadProperties489EAC((u8*)self + 0x20, a1, a2);
                    }
                }
            }
            u32 t15 = (u32)((u32)l1 + 0x1u);
            if (t15 != t2) {
                l1 = (u64)t15;
                continue;
            } else {
                break;
            }
        }
    }
}
