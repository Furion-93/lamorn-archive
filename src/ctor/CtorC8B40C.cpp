// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D2784[] __asm__("g_71013D2784");
extern u8 G_71013D27AC[] __asm__("g_71013D27AC");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadEnum5D5A50(void*) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct ObjC8B40C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
};

u64 InitC8B40C(ObjC8B40C* self, u8* a1);

// 0x7100C8B40C
u64 InitC8B40C(ObjC8B40C* self, u8* a1) {
    alignas(4) u8 loc1C[0x64];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(locC, 0x0);  // cold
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
    u64 m58;
    if (t2 == 0) {
        m58 = m4;
    } else {
        u64 m52;
        u64 l0 = m4;
        u64 l1 = 0x65DCE9EA;
        u64 l2 = 0xEF115624;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m10;
            u64 m8;
            u64 m9;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc10, 0x0);  // cold
                m10 = v8;  // cold
                m8 = 0x65DCE9EA;  // cold
                m9 = (u64)(u32)l2;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m10 = v11;
                m8 = l1;
                m9 = l2;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m11;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m10);  // cold
                m11 = t4;  // cold
            } else {
                m11 = m10;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc14, 0x0) = 0x0;
            u32 m15;
            u32 m16;
            u64 m13;
            u64 m14;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc14, 0x0);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m15 = v16;  // cold
                m16 = v15;  // cold
                m13 = 0x65DCE9EA;  // cold
                m14 = 0xEF115624;  // cold
                m12 = r2;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m15 = v13;
                m16 = v19;
                m13 = m8;
                m14 = m9;
                m12 = m7;
            }
            u32 m17;
            if (m15 == 0) {
                u32 t6 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));  // cold
                m17 = t6;  // cold
            } else {
                m17 = m16;
            }
            u64 m47;
            u64 m48;
            u64 m49;
            if (m11 != 0xD9237A00u) {
                u64 m26;
                u64 m27;
                u64 m28;
                if (m11 != (u32)m13) {
                    u64 m18;  // cold
                    if (m11 != (u32)m14) {  // cold
                        u64 r3 = Fn_CInputStream_Skip(a1, (u64)m17);  // cold
                        m18 = r3;  // cold
                    } else {
                        u64 r4 = Fn_ReadEnum5D5A50(a1);  // cold
                        self->mUnk0C = (u32)r4;  // cold
                        m18 = r4;  // cold
                    }
                    m26 = m18;  // cold
                    m27 = 0x65DCE9EA;  // cold
                    m28 = 0xEF115624;  // cold
                } else {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc18, 0x0) = 0x0;
                    u32 m25;
                    u64 m21;
                    u64 m22;
                    u64 m23;
                    if (v21 == 0) {
                        u64 r5 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);  // cold
                        u32 v22 = (u32)At<u8>(loc18, 0x0);  // cold
                        m25 = v22;  // cold
                        m21 = r5;  // cold
                        m22 = 0x65DCE9EA;  // cold
                        m23 = (u64)(u32)m14;  // cold
                    } else {
                        u64 v23 = At<u64>(a1, 0x20);
                        u64 v24 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v23) + v24;
                        u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                        u64 v26 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                        m25 = v25;
                        m21 = m12;
                        m22 = m13;
                        m23 = m14;
                    }
                    u32 t8 = (u32)((m25 != 0x0u) ? 1 : 0);
                    self->mUnk10 = (u8)t8;
                    m26 = m21;
                    m27 = m22;
                    m28 = m23;
                }
                m47 = m26;
                m48 = m27;
                m49 = m28;
            } else {
                u32 v27 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m35;
                u32 m36;
                u64 m31;
                u64 m32;
                u64 m33;
                if (v27 == 0) {
                    u64 r6 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);  // cold
                    u32 v28 = At<u32>(loc1C, 0x0);  // cold
                    u32 v29 = At<u32>(a1, 0x38);  // cold
                    m35 = v29;  // cold
                    m36 = v28;  // cold
                    m31 = r6;  // cold
                    m32 = 0x65DCE9EA;  // cold
                    m33 = (u64)(u32)m14;  // cold
                } else {
                    u64 v30 = At<u64>(a1, 0x20);
                    u64 v31 = At<u64>(a1, 0x8);
                    u64 t9 = (u64)((u8*)v30) + v31;
                    u32 v32 = At<u32>((void*)t9, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
                    u64 v33 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v33 + 0x4;
                    m35 = m15;
                    m36 = v32;
                    m31 = m12;
                    m32 = m13;
                    m33 = m14;
                }
                u32 m37;
                if (m35 == 0) {
                    u32 t10 = (u32)__builtin_bswap32(m36);  // cold
                    m37 = t10;  // cold
                } else {
                    m37 = m36;
                }
                u64 m43;
                u64 l4 = 0x5;
                u64 l5 = (u64)(u64)G_71013D2784;
                for (;;) {
                    u64 t11 = (u64)(l4 >> 1);
                    u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                    u64 t13 = (u64)(l4 + t12);
                    u64 t14 = (u64)&((u64*)(l5))[t11];
                    u32 v34 = At<u32>((void*)t14, 0x0);
                    u64 t15 = (u64)((v34 < m37) ? t13 : t11);
                    u64 t16 = (u64)((v34 < m37) ? (u64)((u64)t14 + 0x8) : l5);
                    if ((s64)t15 > (s64)0x0ull) {
                        u64 nl4 = t15;
                        u64 nl5 = t16;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m43 = t16;
                        break;
                    }
                }
                u32 m46;
                if (m43 == (u64)(u64)G_71013D27AC) {
                    m46 = 0x0;  // cold
                } else {
                    u32 v35 = At<u32>((void*)m43, 0x0);
                    u32 m44;
                    if (v35 > m37) {
                        m44 = 0x0;  // cold
                    } else {
                        u32 v36 = At<u32>((void*)m43, 0x4);
                        m44 = v36;
                    }
                    m46 = m44;
                }
                self->mUnk08 = m46;
                m47 = m31;
                m48 = m32;
                m49 = m33;
            }
            u32 t17 = (u32)((u32)l3 + 0x1u);
            if (t17 != t2) {
                u64 nl0 = m47;
                u64 nl1 = m48;
                u64 nl2 = m49;
                u64 nl3 = (u64)t17;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m52 = m47;
                break;
            }
        }
        m58 = m52;
    }
    return m58;
}
