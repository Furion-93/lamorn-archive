// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_710034DBB8(void*) __asm__("Fn_710034DBB8");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init34DD08(void*) __asm__("_Z10Init34DD08P9Obj34DD08");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj34D860 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init34D860(Obj34D860* self);

// 0x710034D860
u64 Init34D860(Obj34D860* self) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(locC, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));  // warm 1
        m7 = t1;  // warm 1
    } else {
        m7 = m6;
    }
    u32 v7 = (u32)self->mUnk29;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m15;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (loc10 + 0x0), 0x2, 0x0);  // warm 2
        u32 v8 = (u32)At<u16>(loc10, 0x0);  // warm 2
        u32 v9 = self->mUnk38;  // warm 2
        m15 = v9;  // warm 2
        m14 = v8;  // warm 2
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(self, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u16>((void*)t2, 0x0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x2;
        u64 v13 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v13 + 0x2;
        m15 = v6;
        m14 = v12;
    }
    u32 m16;
    if (m15 == 0) {
        u32 t3 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));  // warm 3
        m16 = t3;  // warm 3
    } else {
        m16 = m14;
    }
    u32 v14 = (u32)self->mUnk29;
    At<u8>(loc14, 0x0) = 0x0;
    u32 m23;
    if (v14 == 0) {
        Fn_CInputStream_Read(self, (loc14 + 0x0), 0x1, 0x0);  // warm 4
        u32 v15 = (u32)At<u8>(loc14, 0x0);  // warm 4
        m23 = v15;  // warm 4
    } else {
        u64 v16 = self->mUnk20;
        u64 v17 = At<u64>(self, 0x8);
        u64 t4 = (u64)((u8*)v16) + v17;
        u32 v18 = (u32)At<u8>((void*)t4, 0x0);
        At<void*>(self, 0x8) = (u8*)v17 + 0x1;
        u64 v19 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v19 + 0x1;
        m23 = v18;
    }
    u32 t5 = (u32)(s16)m7;
    u32 t6 = (u32)(t5 * 0x14u);
    u32 t7 = (u32)(s16)m16;
    u32 t8 = (u32)(t7 + (u32)(s16)m7);
    u32 t9 = (u32)(t6 + (t8 << 3));
    u32 t10 = (u32)(m7 + 0x1Fu);
    At<u32>(loc8, 0x0) = t10;
    u32 t11 = (u32)((s32)(u32)(t10 << 16) >> 21);
    u32 t12 = (u32)(t11 << 2);
    u32 t13 = (u32)((m23 == 0x0u) ? 0x0u : t12);
    u32 t14 = (u32)(t9 + t13);
    u32 t15 = (u32)(t14 + 0x20u);
    u64 t16 = (u64)(s32)t15;
    u64 r3 = Fn_AllocTagged(t16, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 r4 = Fn_memset(r3, 0x0, t16);
    At<u16>((void*)r3, 0x0) = (u16)m7;
    At<u64>((void*)r3, 0x8) = 0x0;
    At<u16>((void*)r3, 0x2) = (u16)m16;
    At<u64>((void*)r3, 0x10) = 0x0;
    At<u64>((void*)r3, 0x18) = 0x0;
    u64 m24;
    if ((s32)t5 < (s32)0x1u) {
        m24 = (u64)((u64)r3 + 0x20);
    } else {
        At<void*>((void*)r3, 0x8) = (u8*)r3 + 0x20;
        u64 t17 = (u64)((u64)((u64)r3 + 0x20) + ((u64)(u32)m7 << 3));
        m24 = t17;
    }
    u64 m25;
    if ((s32)t7 >= (s32)0x1u) {
        At<u64>((void*)r3, 0x10) = m24;  // warm 5
        u64 t18 = (u64)(m24 + ((u64)(u32)m16 << 3));  // warm 5
        m25 = t18;  // warm 5
    } else {
        m25 = m24;
    }
    u64 m26;
    if ((s32)t5 < (s32)0x1u) {
        m26 = m25;
    } else {
        At<u64>((void*)r3, 0x18) = m25;
        u64 t19 = (u64)(m25 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0x14u);
        m26 = t19;
    }
    if (!(m23 == 0)) {
        u32 t20 = (u32)((u32)m26 - (u32)r3);
        u32 t21 = (u32)(s16)t20;
        At<u32>((void*)r3, 0x4) = t21;
    }
    u64 m43;
    if ((s32)t5 < (s32)0x1u) {
        m43 = r4;
    } else {
        u64 t22 = (u64)((u64)(u64)(u32)t5 * (u64)(u64)(u32)0x14u);
        u64 m34;
        u64 l0 = 0x0;
        for (;;) {
            u64 v20 = At<u64>((void*)r3, 0x18);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 v21 = (u32)self->mUnk29;
            u32 m28;
            if (v21 == 0) {
                Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // warm 6
                u32 v22 = At<u32>(loc1C, 0x0);  // warm 6
                m28 = v22;  // warm 6
            } else {
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>(self, 0x8);
                u64 t23 = (u64)((u8*)v23) + v24;
                u32 v25 = At<u32>((void*)t23, 0x0);
                At<void*>(self, 0x8) = (u8*)v24 + 0x4;
                u64 v26 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v26 + 0x4;
                m28 = v25;
            }
            u32 v27 = self->mUnk38;
            u32 m29;
            if (v27 == 0) {
                u32 t24 = (u32)__builtin_bswap32(m28);  // warm 7
                m29 = t24;  // warm 7
            } else {
                m29 = m28;
            }
            Pair2 p6 = Fn_710034DBB8(self);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 t25 = (u64)(v20 + l0);
            At<u32>((void*)t25, 0x0) = m29;
            At<u64>((void*)t25, 0x4) = r6;
            At<u64>((void*)t25, 0xC) = y6;
            if (t22 != (u64)((u64)l0 + 0x14)) {
                l0 = (u64)((u64)l0 + 0x14);
                continue;
            } else {
                m34 = r6;
                break;
            }
        }
        m43 = m34;
    }
    u64 m53;
    if ((s32)t7 < (s32)0x1u) {
        m53 = m43;
    } else {
        u64 t26 = (u64)(((u64)t7 & 0xFFFFFFFF) << 3);
        u64 m50;
        u64 l1 = m43;
        u64 l2 = 0x0;
        for (;;) {
            u64 r7 = Fn_Init34DD08(self);
            u64 v28 = At<u64>((void*)r3, 0x10);
            u64 t27 = (u64)((u8*)v28) + l2;
            At<u64>((void*)t27, 0x0) = r7;
            if (t26 != (u64)((u64)l2 + 0x8)) {
                u64 nl1 = r7;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m50 = r7;
                break;
            }
        }
        m53 = m50;
    }
    u64 v29 = (u64)(s32)At<u32>((void*)r3, 0x4);
    u64 t28 = (u64)(r3 + v29);
    u64 t29 = (u64)(((u32)v29 != 0x0u) ? t28 : 0x0ull);
    if (!((u32)v29 == 0)) {
        u32 v30 = At<u32>(loc8, 0x0);
        u32 t30 = (u32)(s16)v30;
        if (!((s32)t30 <= (s32)0x1Fu)) {
            u32 t31 = (u32)(((s32)t11 > (s32)0x1u) ? t11 : 0x0u + 1);
            u64 l3 = m53;
            u64 l4 = t29;
            u64 l5 = (u64)t31;
            for (;;) {
                u32 v31 = (u32)self->mUnk29;
                At<u32>(loc18, 0x0) = 0x0;
                u32 m59;
                u64 m58;
                if (v31 == 0) {
                    u64 r8 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x4, 0x0);  // warm 8
                    u32 v32 = At<u32>(loc18, 0x0);  // warm 8
                    m59 = v32;  // warm 8
                    m58 = r8;  // warm 8
                } else {
                    u64 v33 = self->mUnk20;
                    u64 v34 = At<u64>(self, 0x8);
                    u64 t32 = (u64)((u8*)v33) + v34;
                    u32 v35 = At<u32>((void*)t32, 0x0);
                    At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                    u64 v36 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v36 + 0x4;
                    m59 = v35;
                    m58 = l3;
                }
                u32 v37 = self->mUnk38;
                u32 m60;
                if (v37 == 0) {
                    u32 t33 = (u32)__builtin_bswap32(m59);  // warm 9
                    m60 = t33;  // warm 9
                } else {
                    m60 = m59;
                }
                u64 t34 = (u64)(l5 - 0x1ull);
                At<u32>((void*)l4, 0x0) = m60;
                if (l5 != 0x1ull) {
                    u64 nl3 = m58;
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t34;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return r3;
}
