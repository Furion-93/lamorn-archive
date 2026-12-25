// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasureProps5D67EC(void*, u64) __asm__("_Z18MeasureProps5D67ECR12CInputStream");

struct Obj5D65A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71005D65A4(Obj5D65A4* self) __asm__("Fn_71005D65A4");

// 0x71005D65A4
Pair2 Fn_71005D65A4(Obj5D65A4* self) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 locC[0x8];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x4) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (locC + 0x4), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(locC, 0x4);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m117;
    u64 m118;
    if (t2 == 0) {
        m117 = 0x1;
        m118 = 0x0;
    } else {
        u64 m99;
        u64 m100;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc14, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc14, 0x0);  // cold
                m24 = v8;  // cold
                m22 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc18, 0x0) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            u64 m31;
            if (v14 == 0) {
                At<u32>(locC, 0x0) = m26;  // cold
                u64 r2 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(locC, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc18, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m33 = v16;  // cold
                m36 = v17;  // cold
                m35 = v15;  // cold
                m31 = r2;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m33 = v20;
                m36 = v13;
                m35 = m26;
                m31 = m22;
            }
            u32 t7 = (u32)(m33);
            if (!((m36 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8))));  // cold
            u64 m77;
            u64 m75;
            u64 m74;
            u64 m83;
            u64 m76;
            u64 m87;
            u64 m88;
            u64 m64;
            if (m35 == 0xB609381Fu) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m46;
                u32 m42;
                u64 m41;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // cold
                    u32 v23 = At<u32>(loc1C, 0x0);  // cold
                    u32 v24 = self->mUnk38;  // cold
                    m46 = v24;  // cold
                    m42 = v23;  // cold
                    m41 = r3;  // cold
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m46 = m36;
                    m42 = v27;
                    m41 = m31;
                }
                u32 m47;
                if (m46 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m42);  // cold
                    m47 = t9;  // cold
                } else {
                    m47 = m42;
                }
                u64 m52;
                if (m47 == 0) {
                    m52 = m41;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m47);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (!(y4 == 0)) {
                        u64 t10 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                        u64 t11 = (u64)(l2 + t10);
                        u64 t12 = (u64)((l1 > t10) ? l1 : t10);
                        u64 t13 = (u64)(t11 - 0x1ull);
                        u64 t14 = (u64)(-t10);
                        u64 t15 = (u64)(t13 & t14);
                        m77 = t15;
                        m75 = y4;
                        m74 = r4;
                        m76 = t12;
                        goto tail0;
                    }
                    m52 = r4;
                }
                m64 = m52;
            } else {
                u64 m58;
                if (m35 != 0x663084Bu) {
                    u64 r5 = Fn_CInputStream_Skip(self, (u64)t7);
                    m58 = r5;
                } else {
                    Pair2 p6 = Fn_MeasureProps5D67EC(self, (u64)t7);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    if (y6 != 0) {
                        u64 t16 = (u64)(l2 + r6);  // cold
                        u64 t17 = (u64)(-r6);  // cold
                        u64 t18 = (u64)(t16 - 0x1ull);  // cold
                        u64 t19 = (u64)((l1 > r6) ? l1 : r6);  // cold
                        u64 t20 = (u64)(t18 & t17);  // cold
                        m77 = t20;  // cold
                        m75 = y6;  // cold
                        m74 = r6;  // cold
                        m76 = t19;  // cold
                        goto tail0;  // cold
                    }
                    m58 = r6;
                }
                m64 = m58;
            }
            m83 = m64;
            m87 = l1;
            m88 = l2;
            goto tail1;
            tail0:;
            {
                u64 t21 = (u64)(m77 + m75);
                m83 = m74;
                m87 = m76;
                m88 = t21;
            }
            tail1:;
            u32 t22 = (u32)((u32)l3 - 0x1u);
            if ((u32)l3 != 0x1u) {
                u64 nl0 = m83;
                u64 nl1 = m87;
                u64 nl2 = m88;
                u64 nl3 = (u64)t22;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m99 = m87;
                m100 = m88;
                break;
            }
        }
        m117 = m99;
        m118 = m100;
    }
    return {m117, m118};
}
