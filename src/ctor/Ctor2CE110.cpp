// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2CE110 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Init2CE110(Obj2CE110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002CE110
void Init2CE110(Obj2CE110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a1, 0x30);
    u64 v1 = At<u64>(a1, 0x28);
    u32 v2 = self->mUnk00;
    u32 t0 = (u32)__builtin_bswap32(v2);
    At<void*>(a1, 0x28) = (u8*)v1 + 0x4;
    u64 v3 = At<u64>(a1, 0x8);
    u64 v4 = At<u64>(a1, 0x10);
    u32 t1 = (v0 != 0) ? v2 : t0;
    At<u32>(frame, 0x1C) = t1;
    u64 m29;
    if ((u64)((u64)v3 + 0x4) > v4) {
        u64 m20;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)self;  // cold
        u64 l9 = v3;  // cold
        u64 l10 = 4;  // cold
        u64 l11 = a3;  // cold
        u64 l12 = a4;  // cold
        u64 l13 = a5;  // cold
        u64 l14 = a6;  // cold
        u64 l15 = a7;  // cold
        for (;;) {  // cold
            u64 t2 = At<u64>(a1, 0x10) - l9;  // cold
            u64 t3 = (l10 < t2) ? l10 : t2;  // cold
            u64 m14;  // cold
            u64 m12;  // cold
            u64 m13;  // cold
            if (t3 == 0) {  // cold
                u64 m5;  // cold
                u64 m6;  // cold
                if (l9 == 0) {  // cold
                    m5 = l8;  // cold
                    m6 = l9;  // cold
                } else {
                    u64 v6 = At<u64>(a1, 0);  // warm 1
                    u64 v7 = At<u64>(a1, 0x20);  // warm 1
                    u64 r0 = ((u64 (*)(void*, u64, u64))At<u64>(v6, 0x10))(a1, v7, l9);  // warm 1
                    if (At<u8>(a1, 0x34) != 0) {  // warm 1
                        u64 v10 = At<u64>(a1, 0x20);  // warm 1
                        u64 v11 = At<u64>(a1, 0x8);  // warm 1
                        u64 v12 = At<u64>(a1, 0x10);  // warm 1
                        At<u64>(a1, 0x20) = v10 + v11;  // warm 1
                        At<u64>(a1, 0x10) = (v12 < v11) ? 0 : (v12 - v11);  // warm 1
                    }
                    At<u64>(a1, 0x8) = 0;  // warm 2
                    m5 = r0;  // warm 2
                    m6 = 0;  // warm 2
                }
                m14 = l10;  // warm 3
                m12 = m5;  // warm 3
                m13 = m6;  // warm 3
            } else {
                u64 v13 = At<u64>(a1, 0x20);  // warm 4
                u64 t7 = (u64)(frame + 0x20) - l10;  // warm 4
                u64 r1 = RawMemcpy(v13 + l9, t7, t3);  // warm 4
                u64 v14 = At<u64>(a1, 0x8);  // warm 4
                u64 t9 = l10 - t3;  // warm 4
                u64 t10 = v14 + t3;  // warm 4
                At<u64>(a1, 0x8) = t10;  // warm 4
                m14 = t9;  // warm 4
                m12 = r1;  // warm 4
                m13 = t10;  // warm 4
            }
            if (m14 == 0) {  // warm 5
                m20 = m12;  // warm 6
                break;
            }
            l8 = m12;  // warm 5
            l9 = m13;  // warm 5
            l10 = m14;  // warm 5
        }
        m29 = m20;  // warm 7
    } else {
        u64 t11 = (u64)((u8*)At<u64>(a1, 0x20)) + v3;
        At<u32>(t11, 0) = t1;
        At<void*>(a1, 0x8) = (u8*)At<u64>(a1, 0x8) + 0x4;
        m29 = (u64)self;
    }
    u64 v17 = (u64)(s32)self->mUnk00;
    if ((u32)v17 == 0) {
    } else {
        u64 v18 = self->mUnk08;
        u64 l16 = m29;
        u64 l17 = v18;
        u64 l18 = v17;
        for (;;) {
            u64 v19 = At<u64>(a1, 0x8);
            u64 v20 = At<u64>(a1, 0x10);
            u32 v21 = At<u8>(l17, 0);
            u64 m33;
            u64 m32;
            if (v19 >= v20) {
                u64 r2 = COutputStream_FlushBuffer(a1, 0, 0);  // warm 8
                m33 = At<u64>(a1, 0x8);  // warm 8
                m32 = r2;  // warm 8
            } else {
                m33 = v19;
                m32 = l16;
            }
            u64 v23 = At<u64>(a1, 0x20);
            u64 v24 = At<u64>(a1, 0x28);
            u64 t12 = l18 - 1;
            At<void*>(a1, 0x8) = (u8*)m33 + 0x1;
            At<void*>(a1, 0x28) = (u8*)v24 + 0x1;
            u64 t13 = (u64)((u8*)v23) + m33;
            At<u8>(t13, 0) = (u8)v21;
            if (l18 == 1) {
                break;
            }
            l16 = m32;
            l17 = (u64)l17 + 0x1;
            l18 = t12;
        }
    }

}
