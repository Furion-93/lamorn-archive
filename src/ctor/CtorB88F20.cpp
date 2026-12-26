// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");

struct ObjB88F20 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void InitB88F20(ObjB88F20* self, u8* a1);

// 0x7100B88F20
void InitB88F20(ObjB88F20* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = At<u8>(a1, 0x29);
    At<u8>(locC, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, locC, 1, 0);
        m6 = At<u8>(locC, 0);
        m4 = r0;
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u8>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x1;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 t1 = (u32)(s8)m6;
    At<u64>(self, 0x4) = 0;
    self->mUnk00 = t1;
    self->mUnk0C = 0;
    if (m6 != 0xFFu) {
        u32 t2 = t1 - 1;
        if (t2 > 9) {
            self->mUnk00 = 0xFFFFFFFF;
        } else {
            switch (t2) {
            case 8:
                {
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
                {
                    u32 v6 = At<u8>(a1, 0x29);
                    At<u32>(locC, 0) = 0;
                    u32 m13;
                    if (v6 == 0) {
                        u64 r1 = CInputStream_Read(a1, locC, 4, 0);
                        m13 = At<u32>(locC, 0);
                    } else {
                        u8* v8 = At<u8*>(a1, 0x20);
                        u64 v9 = At<u64>(a1, 0x8);
                        u8* t3 = (u8*)((u64)(v8) + v9);
                        u32 v10 = At<u32>(t3, 0);
                        At<void*>(a1, 0x8) = (u8*)v9 + 0x4;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                        m13 = v10;
                    }
                    u32 v12 = At<u32>(a1, 0x38);
                    At<u32>(locC, 0) = 0;
                    u32 t5 = m13;
                    if (!((v12 != 0)))  // cold
                        t5 = (u32)((u32)((u32)__builtin_bswap32(m13)));  // cold
                    f32 t6 = (f32)(u32)t5;
                    self->mUnk04 = t6;
                    u32 v13 = At<u8>(a1, 0x29);
                    u32 m20;
                    if (v13 == 0) {
                        u64 r2 = CInputStream_Read(a1, locC, 4, 0);
                        m20 = At<u32>(locC, 0);
                    } else {
                        u8* v15 = At<u8*>(a1, 0x20);
                        u64 v16 = At<u64>(a1, 0x8);
                        u8* t7 = (u8*)((u64)(v15) + v16);
                        u32 v17 = At<u32>(t7, 0);
                        At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                        m20 = v17;
                    }
                    u32 v19 = At<u32>(a1, 0x38);
                    u32 m21;
                    if (v19 == 0) {
                        u32 t8 = (u32)((u32)(m20) >> 24 | ((u32)(m20) >> 8 & 0xFF00) | ((u32)(m20) << 8 & 0xFF0000) | (u32)(m20) << 24);  // cold
                        m21 = t8;  // cold
                    } else {
                        m21 = m20;
                    }
                    self->mUnk08 = m21;
                }
                break;
            case 5:
            case 6:
                {
                    u32 v20 = At<u8>(a1, 0x29);
                    At<u32>(locC, 0) = 0;
                    u32 m28;
                    if (v20 == 0) {
                        u64 r3 = CInputStream_Read(a1, locC, 4, 0);
                        m28 = At<u32>(locC, 0);
                    } else {
                        u8* v22 = At<u8*>(a1, 0x20);
                        u64 v23 = At<u64>(a1, 0x8);
                        u8* t9 = (u8*)((u64)(v22) + v23);
                        u32 v24 = At<u32>(t9, 0);
                        At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                        m28 = v24;
                    }
                    u32 v26 = At<u32>(a1, 0x38);
                    At<u32>(locC, 0) = 0;
                    u32 t11 = m28;
                    if (!((v26 != 0)))  // cold
                        t11 = (u32)((u32)((u32)__builtin_bswap32(m28)));  // cold
                    f32 t12 = (f32)(u32)t11;
                    self->mUnk04 = t12;
                    u32 v27 = At<u8>(a1, 0x29);
                    u32 m35;
                    if (v27 == 0) {
                        u64 r4 = CInputStream_Read(a1, locC, 4, 0);
                        m35 = At<u32>(locC, 0);
                    } else {
                        u8* v29 = At<u8*>(a1, 0x20);
                        u64 v30 = At<u64>(a1, 0x8);
                        u8* t13 = (u8*)((u64)(v29) + v30);
                        u32 v31 = At<u32>(t13, 0);
                        At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                        m35 = v31;
                    }
                    u32 v33 = At<u32>(a1, 0x38);
                    u32 m36;
                    if (v33 == 0) {
                        u32 t14 = (u32)((u32)(m35) >> 24 | ((u32)(m35) >> 8 & 0xFF00) | ((u32)(m35) << 8 & 0xFF0000) | (u32)(m35) << 24);  // cold
                        m36 = t14;  // cold
                    } else {
                        m36 = m35;
                    }
                    self->mUnk0C = m36;
                }
                break;
            case 4:
            case 9:
                {
                    u64 r5 = CInputStream_ReadLong(a1);
                    f32 t15 = (f32)(u32)r5;
                    self->mUnk04 = t15;
                    f32 r6 = ReadFloatCurve(a1);
                    At<f32>(self, 0x8) = r6;
                    f32 r7 = ReadFloatCurve(a1);
                    At<f32>(self, 0xC) = r7;
                }
                break;
            case 7:
                {
                    u64 r8 = CInputStream_ReadLong(a1);
                    f32 t16 = (f32)(u32)r8;
                    self->mUnk04 = t16;
                }
                break;
            }
        }
    }

}
