// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710055FE3C(u64) __asm__("Fn_710055FE3C");
Pair2 Fn_7100560370(u64, void*, u64) __asm__("Fn_7100560370");
Pair2 Fn_7100560B70(u64, void*, u64, u32) __asm__("Fn_7100560B70");
void Fn_71005614A4(u64, u64) __asm__("Fn_71005614A4");
u64 Fn_7100563240(void*) __asm__("Fn_7100563240");
u64 Fn_7100563740(void*) __asm__("Fn_7100563740");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadProperties560A2C(u64, void*, u64) __asm__("_Z20ReadProperties560A2CP16Properties560A2CR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps52B35C(u64, void*, u64) __asm__("_Z15ReadProps52B35CP11Props52B35CR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps5615E8(void*, void*, u64) __asm__("_Z15ReadProps5615E8P11Props5615E8R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps56179C(u64, void*, u64) __asm__("_Z15ReadProps56179CP11Props56179CR12CInputStreamRK14LooseDataScope");

struct Obj55FB18 {
    u8 mPad0[0x180];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u64 mUnk188;  // 0x188
    u8 mPad190[0x10];
    u8 mUnk1A0;  // 0x1A0
    u8 mUnk1A1;  // 0x1A1
};

void Init55FB18(Obj55FB18* self, u8* a1, u64 a2);

// 0x710055FB18
void Init55FB18(Obj55FB18* self, u8* a1, u64 a2) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(16) u8 loc0[0x28];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc0, 0x24) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc0 + 0x24), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc0, 0x24);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m50;
    if (t2 == 0) {
        m50 = m4;
    } else {
        At<void*>(loc0, 0x10) = (u8*)self + 0x190;
        At<void*>(loc0, 0x18) = (u8*)self + 0x170;
        At<void*>(loc0, 0x0) = (u8*)self + 0x50;
        At<void*>(loc0, 0x8) = (u8*)self + 0x138;
        u64 m46;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc28, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc28, 0x0);  // warm 1
                m8 = v8;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x2, 0x0);  // warm 1
                u32 v15 = (u32)At<u16>(loc2C, 0x0);  // warm 1
                u32 v16 = At<u32>(a1, 0x38);  // warm 1
                m12 = v16;  // warm 1
                m11 = v15;  // warm 1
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m11;
            }
            u64 m43;
            if ((s32)m9 <= (s32)0x6B059F2Fu) {
                u64 m22;
                if ((s32)m9 > (s32)0x6326B06Eu) {
                    u64 m14;
                    if (m9 != 0x6326B06Fu) {
                        u64 r3 = Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                        m14 = r3;  // warm 1
                    } else {
                        u64 v21 = At<u64>(loc0, 0x8);
                        u64 r4 = Fn_ReadProps52B35C(v21, a1, a2);
                        m14 = r4;
                    }
                    m22 = m14;
                } else {
                    u64 m20;
                    if (m9 != 0x2E2D1FE9u) {
                        u64 m18;  // warm 1
                        if (m9 != 0x1D2A42D2u) {  // warm 1
                            u64 m16;  // warm 1
                            if (m9 != 0x8248B85Du) {  // warm 1
                                u64 r5 = Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                                m16 = r5;  // warm 1
                            } else {
                                u64 r6 = Fn_7100563740(a1);  // warm 1
                                self->mUnk1A1 = (u8)(u32)r6;  // warm 1
                                m16 = r6;  // warm 1
                            }
                            m18 = m16;  // warm 1
                        } else {
                            u64 r7 = Fn_7100563240(a1);  // warm 1
                            self->mUnk1A0 = (u8)(u32)r7;  // warm 1
                            m18 = r7;  // warm 1
                        }
                        m20 = m18;  // warm 1
                    } else {
                        u64 v22 = At<u64>(loc0, 0x10);
                        u64 r8 = Fn_ReadProperties560A2C(v22, a1, a2);
                        m20 = r8;
                    }
                    m22 = m20;
                }
                m43 = m22;
            } else {
                u64 m40;
                if (m9 == 0x6B059F30u) {
                    u32 v23 = self->mUnk180;
                    u64 v24 = At<u64>(loc0, 0x18);
                    Pair2 p9 = Fn_7100560B70(v24, a1, a2, (u64)v23);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    u64 m33;
                    if ((u32)r9 == 0) {
                        m33 = r9;
                    } else {
                        u64 m30;
                        u64 l2 = y9;
                        u64 l3 = (u64)(u32)r9;
                        for (;;) {
                            u32 v25 = self->mUnk180;
                            u32 v26 = self->mUnk184;
                            u32 m25;
                            if ((s32)v25 >= (s32)v26) {
                                u64 v27 = At<u64>(loc0, 0x18);  // warm 1
                                u32 t7 = (u32)(v26 << 1);  // warm 1
                                u32 t8 = (u32)((v26 == 0x0u) ? 0x4u : t7);  // warm 1
                                u64 t9 = (u64)(s32)t8;  // warm 1
                                Fn_71005614A4(v27, t9);  // warm 1
                                u32 v28 = self->mUnk180;  // warm 1
                                m25 = v28;  // warm 1
                            } else {
                                m25 = v25;
                            }
                            u64 v29 = self->mUnk188;
                            u32 t10 = (u32)(m25 + 0x1u);
                            self->mUnk180 = t10;
                            u64 t11 = (u64)(v29 + (u64)(s64)(s32)m25 * (u64)(s64)(s32)0x760u);
                            Fn_710055FE3C(t11);
                            u64 v30 = self->mUnk188;
                            u64 v31 = (u64)(s32)self->mUnk180;
                            u64 t12 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x760u);
                            u64 t13 = (u64)(t12 - 0x760ull);
                            Pair2 p12 = Fn_7100560370(t13, a1, a2);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u32 t14 = (u32)((u32)l3 - 0x1u);
                            if ((u32)l3 != 0x1u) {
                                u64 nl2 = y12;
                                u64 nl3 = (u64)t14;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m30 = r12;
                                break;
                            }
                        }
                        m33 = m30;
                    }
                    m40 = m33;
                } else {
                    u64 m38;
                    if (m9 == 0x7D2E9DCBu) {
                        u64 v32 = At<u64>(loc0, 0x0);
                        u64 r13 = Fn_ReadProps56179C(v32, a1, a2);
                        m38 = r13;
                    } else {
                        u64 m36;
                        if (m9 != 0x77FB9701u) {
                            u64 r14 = Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                            m36 = r14;  // warm 1
                        } else {
                            u64 r15 = Fn_ReadProps5615E8((u8*)self + 0x8, a1, a2);
                            m36 = r15;
                        }
                        m38 = m36;
                    }
                    m40 = m38;
                }
                m43 = m40;
            }
            u32 t15 = (u32)((u32)l1 + 0x1u);
            if (t15 != t2) {
                u64 nl0 = m43;
                u64 nl1 = (u64)t15;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m46 = m43;
                break;
            }
        }
        m50 = m46;
    }

}
