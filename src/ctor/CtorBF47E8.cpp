// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710055E410(u64, void*, u64, u32) __asm__("Fn_710055E410");
u64 Fn_710055E68C(u64, u64) __asm__("Fn_710055E68C");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct ObjBF47E8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u8 mPad40[0x18];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
};

void InitBF47E8(ObjBF47E8* self, u8* a1, u64 a2);

// 0x7100BF47E8
void InitBF47E8(ObjBF47E8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x74];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m103;
    if (t2 == 0) {
        m103 = m4;
    } else {
        At<void*>(loc0, 0x0) = (u8*)self + 0x20;
        u64 m95;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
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
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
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
            u64 m88;
            if ((s32)m9 > (s32)0xF0FC4BE3u) {
                u64 m51;
                if (m9 == 0xF299D96u) {
                    u32 v21 = self->mUnk30;
                    u64 v22 = At<u64>(loc0, 0x0);
                    u64 r3 = Fn_710055E410(v22, a1, a2, (u64)v21);
                    u64 m38;
                    if ((u32)r3 == 0) {
                        m38 = r3;
                    } else {
                        u64 m25;
                        u64 l2 = (u64)(u32)r3;
                        for (;;) {
                            u64 r4 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                            u32 v23 = self->mUnk30;
                            u32 v24 = self->mUnk34;
                            u32 m20;
                            u64 m18;
                            if ((s32)v23 >= (s32)v24) {
                                u64 v25 = At<u64>(loc0, 0x0);
                                u32 t7 = (u32)(v24 << 1);
                                u32 t8 = (u32)((v24 == 0x0u) ? 0x4u : t7);
                                u64 t9 = (u64)(s32)t8;
                                u64 r5 = Fn_710055E68C(v25, t9);
                                u32 v26 = self->mUnk30;
                                m20 = v26;
                                m18 = r5;
                            } else {
                                m20 = v23;
                                m18 = r4;
                            }
                            u64 v27 = self->mUnk38;
                            u32 t10 = (u32)(m20 + 0x1u);
                            u32 t11 = (u32)((u32)l2 - 0x1u);
                            u64 v28 = At<u64>(locC, 0x0);
                            self->mUnk30 = t10;
                            u64 t12 = (u64)(v27 + (u64)(s64)(s32)m20 * (u64)(s64)(s32)0x14u);
                            u64 v29 = At<u64>(locC, 0x8);
                            u32 v30 = At<u32>(locC, 0x10);
                            At<u32>((void*)t12, 0x10) = v30;
                            At<u64>((void*)t12, 0x0) = v28;
                            At<u64>((void*)t12, 0x8) = v29;
                            if ((u32)l2 != 0x1u) {
                                l2 = (u64)t11;
                                continue;
                            } else {
                                m25 = m18;
                                break;
                            }
                        }
                        m38 = m25;
                    }
                    m51 = m38;
                } else {
                    u64 m45;
                    if (m9 != 0xF0FC4BE4u) {
                        u64 r6 = Fn_CInputStream_Skip(a1, (u64)m13);
                        m45 = r6;
                    } else {
                        u64 r7 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                        u64 v31 = At<u64>(locC, 0x0);
                        u64 v32 = At<u64>(locC, 0x8);
                        self->mUnk08 = v31;
                        self->mUnk10 = v32;
                        u32 v33 = At<u32>(locC, 0x10);
                        self->mUnk18 = v33;
                        m45 = r7;
                    }
                    m51 = m45;
                }
                m88 = m51;
            } else {
                u64 m82;
                if ((s32)m9 <= (s32)0xB26A3960u) {
                    u64 m64;
                    if (m9 == 0x8B0D5160u) {
                        u64 r8 = Fn_ReadStringRefInto3E4060((u8*)self + 0x40, a1, a2);
                        m64 = r8;
                    } else {
                        u64 m58;
                        if (m9 != 0x980BC41Du) {
                            u64 r9 = Fn_CInputStream_Skip(a1, (u64)m13);
                            m58 = r9;
                        } else {
                            u64 r10 = Fn_ReadBool((u8*)self + 0x6C, a1, a2);
                            m58 = r10;
                        }
                        m64 = m58;
                    }
                    m82 = m64;
                } else {
                    u64 m76;
                    if (m9 != 0xBA2F4F19u) {
                        u64 m70;
                        if (m9 != 0xB26A3961u) {
                            u64 r11 = Fn_CInputStream_Skip(a1, (u64)m13);
                            m70 = r11;
                        } else {
                            u64 r12 = Fn_ReadBool((u8*)self + 0x6D, a1, a2);
                            m70 = r12;
                        }
                        m76 = m70;
                    } else {
                        u64 r13 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                        u64 v34 = At<u64>(locC, 0x0);
                        u64 v35 = At<u64>(locC, 0x8);
                        self->mUnk58 = v34;
                        self->mUnk60 = v35;
                        u32 v36 = At<u32>(locC, 0x10);
                        self->mUnk68 = v36;
                        m76 = r13;
                    }
                    m82 = m76;
                }
                m88 = m82;
            }
            u32 t13 = (u32)((u32)l1 + 0x1u);
            if (t13 != t2) {
                u64 nl0 = m88;
                u64 nl1 = (u64)t13;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m95 = m88;
                break;
            }
        }
        m103 = m95;
    }

}
