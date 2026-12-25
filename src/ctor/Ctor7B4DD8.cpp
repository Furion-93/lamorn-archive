// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007B4FC0(void*, u64) __asm__("Fn_71007B4FC0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj7B4DD8 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
};

u64 Init7B4DD8(Obj7B4DD8* self, u8* a1);

// 0x71007B4DD8
u64 Init7B4DD8(Obj7B4DD8* self, u8* a1) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc4[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc4, 0x4) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc4 + 0x4), 0x2, 0x0);  // warm 1
        u32 v1 = (u32)At<u16>(loc4, 0x4);  // warm 1
        m6 = v1;  // warm 1
        m4 = r0;  // warm 1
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
    u64 m27;
    if (t2 == 0) {
        m27 = m4;
    } else {
        u64 m23;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(locC, 0x0);  // cold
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
            At<u16>(loc28, 0x0) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc4, 0x0) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc4, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc28, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
                m10 = m7;
            }
            u32 t7 = (u32)(m11);
            if (!((m13 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8))));  // cold
            u64 m20;
            if (m12 != 0x7601B611u) {
                u64 m14;
                if (m12 != 0x1DED6BCCu) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);  // cold
                    m14 = r3;  // cold
                } else {
                    u64 r4 = Fn_71007B4FC0(a1, (u64)t7);
                    self->mUnk08 = (u8)(u32)r4;
                    m14 = r4;
                }
                m20 = m14;
            } else {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u8>(loc2C, 0x0) = 0x0;
                u32 m19;
                u64 m17;
                if (v22 == 0) {
                    u64 r5 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x1, 0x0);  // cold
                    u32 v23 = (u32)At<u8>(loc2C, 0x0);  // cold
                    m19 = v23;  // cold
                    m17 = r5;  // cold
                } else {
                    u64 v24 = At<u64>(a1, 0x20);
                    u64 v25 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v24) + v25;
                    u32 v26 = (u32)At<u8>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                    u64 v27 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                    m19 = v26;
                    m17 = m10;
                }
                u32 t9 = (u32)((m19 != 0x0u) ? 1 : 0);
                self->mUnk09 = (u8)t9;
                m20 = m17;
            }
            u32 t10 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m20;
                u64 nl1 = (u64)t10;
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
    return m27;
}
