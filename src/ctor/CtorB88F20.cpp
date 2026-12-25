// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");

struct ObjB88F20 {
    u32 mUnk00;  // 0x00
};

void InitB88F20(ObjB88F20* self, u8* a1);

// 0x7100B88F20
void InitB88F20(ObjB88F20* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u8>(locC, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
        u32 v1 = (u32)At<u8>(locC, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u8>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x1;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x1;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 t1 = (u32)(s8)m6;
    At<u64>(self, 0x4) = 0x0;
    self->mUnk00 = t1;
    At<u32>(self, 0xC) = 0x0;
    u64 m53;
    if (m6 != 0xFFu) {
        u32 t2 = (u32)(t1 - 0x1u);
        u64 m47;
        if (t2 > 0x9u) {
            self->mUnk00 = 0xFFFFFFFF;
            m47 = m4;
        } else {
            u64 m41;
            switch (t2) {
            case 8:
                {
                    m41 = m4;
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
                {
                    u32 v6 = (u32)At<u8>(a1, 0x29);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m13;
                    u64 m11;
                    if (v6 == 0) {
                        u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                        u32 v7 = At<u32>(locC, 0x0);
                        m13 = v7;
                        m11 = r1;
                    } else {
                        u64 v8 = At<u64>(a1, 0x20);
                        u64 v9 = At<u64>(a1, 0x8);
                        u64 t3 = (u64)((u8*)v8) + v9;
                        u32 v10 = At<u32>((void*)t3, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v9 + 0x4;
                        u64 v11 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v11 + 0x4;
                        m13 = v10;
                        m11 = m4;
                    }
                    u32 v12 = At<u32>(a1, 0x38);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 t5 = (u32)(m13);
                    if (!((v12 != 0x0u)))  // cold
                        t5 = (u32)((u32)((u32)__builtin_bswap32(m13)));  // cold
                    f32 t6 = (f32)(u32)t5;
                    At<f32>(self, 0x4) = t6;
                    u32 v13 = (u32)At<u8>(a1, 0x29);
                    u32 m20;
                    u64 m18;
                    if (v13 == 0) {
                        u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                        u32 v14 = At<u32>(locC, 0x0);
                        m20 = v14;
                        m18 = r2;
                    } else {
                        u64 v15 = At<u64>(a1, 0x20);
                        u64 v16 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v15) + v16;
                        u32 v17 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
                        u64 v18 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v18 + 0x4;
                        m20 = v17;
                        m18 = m11;
                    }
                    u32 v19 = At<u32>(a1, 0x38);
                    u32 m21;
                    if (v19 == 0) {
                        u32 t8 = (u32)((u32)(m20) >> 24 | ((u32)(m20) >> 8 & 0xFF00) | ((u32)(m20) << 8 & 0xFF0000) | (u32)(m20) << 24);  // cold
                        m21 = t8;  // cold
                    } else {
                        m21 = m20;
                    }
                    At<u32>(self, 0x8) = m21;
                    m41 = m18;
                }
                break;
            case 5:
            case 6:
                {
                    u32 v20 = (u32)At<u8>(a1, 0x29);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m28;
                    u64 m26;
                    if (v20 == 0) {
                        u64 r3 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                        u32 v21 = At<u32>(locC, 0x0);
                        m28 = v21;
                        m26 = r3;
                    } else {
                        u64 v22 = At<u64>(a1, 0x20);
                        u64 v23 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v22) + v23;
                        u32 v24 = At<u32>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                        u64 v25 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v25 + 0x4;
                        m28 = v24;
                        m26 = m4;
                    }
                    u32 v26 = At<u32>(a1, 0x38);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 t11 = (u32)(m28);
                    if (!((v26 != 0x0u)))  // cold
                        t11 = (u32)((u32)((u32)__builtin_bswap32(m28)));  // cold
                    f32 t12 = (f32)(u32)t11;
                    At<f32>(self, 0x4) = t12;
                    u32 v27 = (u32)At<u8>(a1, 0x29);
                    u32 m35;
                    u64 m33;
                    if (v27 == 0) {
                        u64 r4 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                        u32 v28 = At<u32>(locC, 0x0);
                        m35 = v28;
                        m33 = r4;
                    } else {
                        u64 v29 = At<u64>(a1, 0x20);
                        u64 v30 = At<u64>(a1, 0x8);
                        u64 t13 = (u64)((u8*)v29) + v30;
                        u32 v31 = At<u32>((void*)t13, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
                        u64 v32 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v32 + 0x4;
                        m35 = v31;
                        m33 = m26;
                    }
                    u32 v33 = At<u32>(a1, 0x38);
                    u32 m36;
                    if (v33 == 0) {
                        u32 t14 = (u32)((u32)(m35) >> 24 | ((u32)(m35) >> 8 & 0xFF00) | ((u32)(m35) << 8 & 0xFF0000) | (u32)(m35) << 24);  // cold
                        m36 = t14;  // cold
                    } else {
                        m36 = m35;
                    }
                    At<u32>(self, 0xC) = m36;
                    m41 = m33;
                }
                break;
            case 4:
            case 9:
                {
                    u64 r5 = Fn_CInputStream_ReadLong(a1);
                    f32 t15 = (f32)(u32)(u32)r5;
                    At<f32>(self, 0x4) = t15;
                    f32 r6 = Fn_7100595648(a1);
                    At<f32>(self, 0x8) = r6;
                    f32 r7 = Fn_7100595648(a1);
                    At<f32>(self, 0xC) = r7;
                    m41 = 0x0;
                }
                break;
            case 7:
                {
                    u64 r8 = Fn_CInputStream_ReadLong(a1);
                    f32 t16 = (f32)(u32)(u32)r8;
                    At<f32>(self, 0x4) = t16;
                    m41 = r8;
                }
                break;
            }
            m47 = m41;
        }
        m53 = m47;
    } else {
        m53 = m4;
    }

}
