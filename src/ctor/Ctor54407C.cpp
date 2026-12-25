// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71005442B0(u64, void*, u64) __asm__("Fn_71005442B0");
Pair2 Fn_7100544450(void*, void*, u64, u64) __asm__("Fn_7100544450");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReserveArenaPod64_54457C(void*, u64) __asm__("_Z24ReserveArenaPod64_54457CP15ArenaPodArray64m");

struct Obj54407C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

void Init54407C(Obj54407C* self, u8* a1, u64 a2);

// 0x710054407C
void Init54407C(Obj54407C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x44];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m2;
    u64 m0;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m2 = v1;
        m0 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m2 = v4;
        m0 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u64 m27;
    if (t2 == 0) {
        m27 = m0;
    } else {
        u64 m23;
        u64 l0 = m0;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x4) = 0x0;
            u32 m4;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x4), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x4);
                m4 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m4 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m5;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m4);
                m5 = t4;
            } else {
                m5 = m4;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc28, 0x0) = 0x0;
            u32 m8;
            u32 m7;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc28, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m8 = v15;
                m7 = v16;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m8 = v19;
                m7 = v13;
            }
            u32 t6 = (u32)(u32)(((m8 >> 8) & 0x00FF00FF) | ((m8 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m7 != 0x0u) ? m8 : t6);
            u64 m20;
            if (m5 != 0x1B8BE80u) {
                u64 m17;
                if (m5 != 0xE3570D14u) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    m17 = r3;
                } else {
                    u32 v21 = self->mUnk20;
                    Pair2 p4 = Fn_7100544450((u8*)self + 0x10, a1, a2, (u64)v21);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m14;
                    if ((u32)r4 == 0) {
                        m14 = r4;
                    } else {
                        u64 m11;
                        u64 l2 = y4;
                        u64 l3 = (u64)(u32)r4;
                        for (;;) {
                            u32 v22 = self->mUnk20;
                            u32 v23 = self->mUnk24;
                            u32 m10;
                            if ((s32)v22 >= (s32)v23) {
                                u32 t8 = (u32)(v23 << 1);
                                u32 t9 = (u32)((v23 == 0x0u) ? 0x4u : t8);
                                u64 t10 = (u64)(s32)t9;
                                Fn_ReserveArenaPod64_54457C((u8*)self + 0x10, t10);
                                u32 v24 = self->mUnk20;
                                m10 = v24;
                            } else {
                                m10 = v22;
                            }
                            u64 v25 = self->mUnk28;
                            u32 t11 = (u32)(m10 + 0x1u);
                            self->mUnk20 = t11;
                            u64 t12 = (u64)((u8*)v25) + ((u64)(s32)m10 << 3);
                            At<u64>((void*)t12, 0x0) = 0x0;
                            u64 v26 = self->mUnk28;
                            u64 v27 = (u64)(s32)self->mUnk20;
                            u64 t13 = (u64)(v26 + (v27 << 3));
                            u64 t14 = (u64)(t13 - 0x8ull);
                            Pair2 p6 = Fn_71005442B0(t14, a1, a2);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u32 t15 = (u32)((u32)l3 - 0x1u);
                            if ((u32)l3 != 0x1u) {
                                u64 nl2 = y6;
                                u64 nl3 = (u64)t15;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m11 = r6;
                                break;
                            }
                        }
                        m14 = m11;
                    }
                    m17 = m14;
                }
                m20 = m17;
            } else {
                u64 r7 = Fn_ReadByteFlags((loc2C + 0x0), a1);
                u32 v28 = At<u32>(loc2C, 0x0);
                self->mUnk08 = v28;
                m20 = r7;
            }
            u32 t16 = (u32)((u32)l1 + 0x1u);
            if (t16 != t2) {
                u64 nl0 = m20;
                u64 nl1 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m23 = m20;
                break;
            }
        }
        m27 = m23;
    }

}
