// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_710048A8E0(void*, void*, u64, u64) __asm__("Fn_710048A8E0");
u64 Fn_710048BA90(void*) __asm__("Fn_710048BA90");
u64 Fn_710048BC00(void*) __asm__("Fn_710048BC00");
Pair2 Fn_710048BC44(void*, u64) __asm__("Fn_710048BC44");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 ReadEnum48BB20(void*) __asm__("_Z14ReadEnum48BB20R12CInputStream");
void ReadProperties489EAC(void*, void*,
                          u64) __asm__("_Z20ReadProperties489EACP16Properties489EACR12CInputStreamRK14LooseDataScope");
void ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj48A5A0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
    u8 mUnk2D;  // 0x2D
    u8 mPad2E[0x6];
    u8 mUnk34;  // 0x34
};

struct Arg1_48A5A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_710048A5A0(Obj48A5A0* self, Arg1_48A5A0* a1, u64 a2) __asm__("Fn_710048A5A0");

// 0x710048A5A0
void Fn_710048A5A0(Obj48A5A0* self, Arg1_48A5A0* a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc0[0x4];
    u32 v0 = (u32)a1->mUnk29;
    At<u16>(loc0, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc0, 2, 0);
        m6 = At<u16>(loc0, 0);
        m4 = r0;
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = a1->mUnk38;
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    if (t2 != 0) {
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v7 = (u32)a1->mUnk29;
            At<u32>(loc4, 0) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, loc4, 4, 0);
                m8 = At<u32>(loc4, 0);
            } else {
                u8* v9 = (u8*)a1->mUnk20;
                u64 v10 = a1->mUnk08;
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m8 = v11;
            }
            u32 v13 = a1->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)a1->mUnk29;
            At<u16>(loc8, 0) = 0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                CInputStream_Read(a1, loc8, 2, 0);
                u32 v15 = At<u16>(loc8, 0);
                m12 = a1->mUnk38;
                m11 = v15;
            } else {
                u8* v17 = (u8*)a1->mUnk20;
                u64 v18 = a1->mUnk08;
                u8* t5 = (u8*)((u64)(v17) + v18);
                u32 v19 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
                m12 = v13;
                m11 = v19;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            if ((s32)m9 > (s32)0x1044199Cu) {
                if (m9 != 0x1044199Du) {
                    if (m9 != 0x46F0F490u) {
                        if (m9 != 0x6173A5ECu) {
                            CInputStream_Skip(a1, (u64)m13);
                        } else {
                            ReadBool((u8*)self + 0x35, a1, a2);
                        }
                    } else {
                        ReadProperty((u8*)self + 0x30, a1, a2);
                    }
                } else {
                    Pair2 p6 = Fn_710048A8E0(self, a1, a2, (u64)self->mUnk10);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    if ((u32)r6 != 0) {
                        u64 l2 = y6;
                        u64 l3 = (u64)(u32)r6;
                        for (;;) {
                            u32 v22 = (u32)a1->mUnk29;
                            At<u32>(locC, 0) = 0;
                            u32 m19;
                            u64 m18;
                            if (v22 == 0) {
                                Pair2 p7 = ((Pair2 (*)(void*, void*, u64, u64))CInputStream_Read)(a1, locC, 4, 0);
                                u64 r7 = p7.x;
                                m19 = At<u32>(locC, 0);
                                m18 = p7.y;
                            } else {
                                u8* v24 = (u8*)a1->mUnk20;
                                u64 v25 = a1->mUnk08;
                                u8* t7 = (u8*)((u64)(v24) + v25);
                                u32 v26 = At<u32>(t7, 0);
                                At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                                m19 = v26;
                                m18 = l2;
                            }
                            u32 v28 = a1->mUnk38;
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
                                u64 t11 = (u64)(s32)((v30 == 0) ? 4 : (v30 << 1));
                                Pair2 p8 = Fn_710048BC44(self, t11);
                                u64 r8 = p8.x;
                                m22 = self->mUnk10;
                                m21 = p8.y;
                            } else {
                                m22 = v29;
                                m21 = m18;
                            }
                            u8* v32 = (u8*)self->mUnk18;
                            u32 t13 = (u32)l3 - 1;
                            self->mUnk10 = m22 + 1;
                            u8* t14 = (u8*)((u64)(v32) + ((u64)(s32)m22 << 2));
                            At<u32>(t14, 0) = m20;
                            if ((u32)l3 != 1) {
                                l2 = m21;
                                l3 = (u64)t13;
                                continue;
                            }
                            break;
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0xF6A7CCA3u) {
                    if (m9 != 0xF6A7CCA4u) {
                        CInputStream_Skip(a1, (u64)m13);
                    } else {
                        u64 r10 = ReadEnum48BB20(a1);
                        self->mUnk2C = (u8)(u32)r10;
                    }
                } else {
                    if (m9 != 0xCA810FA6u) {
                        if (m9 != 0x82D3ADFEu) {
                            if (m9 != 0x8E4B7AF8u) {
                                CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u64 r12 = Fn_710048BC00(a1);
                                self->mUnk2D = (u8)(u32)r12;
                            }
                        } else {
                            u64 r13 = Fn_710048BA90(a1);
                            self->mUnk34 = (u8)(u32)r13;
                        }
                    } else {
                        ReadProperties489EAC((u8*)self + 0x20, a1, a2);
                    }
                }
            }
            u32 t15 = (u32)l1 + 1;
            if (t15 == t2) {
                break;
            }
            l1 = (u64)t15;
        }
    }
}
