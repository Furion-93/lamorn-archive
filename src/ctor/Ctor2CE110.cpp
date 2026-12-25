// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2CE110 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Init2CE110(Obj2CE110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002CE110
void Init2CE110(Obj2CE110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a1, 0x30);
    u64 v1 = At<u64>(a1, 0x28);
    u32 v2 = self->mUnk00;
    u32 t0 = (u32)__builtin_bswap32(v2);
    At<void*>(a1, 0x28) = (u8*)v1 + 0x4;
    u64 v3 = At<u64>(a1, 0x8);
    u64 v4 = At<u64>(a1, 0x10);
    u32 t1 = (u32)((v0 != 0x0u) ? v2 : t0);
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
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = v3;  // cold
        u64 l10 = 0x4;  // cold
        u64 l11 = a3;  // cold
        u64 l12 = a4;  // cold
        u64 l13 = a5;  // cold
        u64 l14 = a6;  // cold
        u64 l15 = a7;  // cold
        for (;;) {  // cold
            u64 v5 = At<u64>(a1, 0x10);  // cold
            u64 t2 = (u64)(v5 - l9);  // cold
            u64 t3 = (u64)((l10 < t2) ? l10 : t2);  // cold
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
                    u64 v6 = At<u64>(a1, 0x0);  // warm 1
                    u64 v7 = At<u64>(a1, 0x20);  // warm 1
                    u64 v8 = At<u64>((void*)v6, 0x10);  // warm 1
                    u64 r0 = ((u64 (*)(void*, u64, u64))v8)(a1, v7, l9);  // warm 1
                    u32 v9 = (u32)At<u8>(a1, 0x34);  // warm 1
                    if (v9 != 0) {  // warm 1
                        u64 v10 = At<u64>(a1, 0x20);  // warm 1
                        u64 v11 = At<u64>(a1, 0x8);  // warm 1
                        u64 v12 = At<u64>(a1, 0x10);  // warm 1
                        u64 t4 = (u64)(v10 + v11);  // warm 1
                        At<u64>(a1, 0x20) = t4;  // warm 1
                        u64 t5 = (u64)(v12 - v11);  // warm 1
                        u64 t6 = (u64)((v12 < v11) ? 0x0ull : t5);  // warm 1
                        At<u64>(a1, 0x10) = t6;  // warm 1
                    }
                    At<u64>(a1, 0x8) = 0x0;  // warm 2
                    m5 = r0;  // warm 2
                    m6 = 0x0;  // warm 2
                }
                m14 = l10;  // warm 3
                m12 = m5;  // warm 3
                m13 = m6;  // warm 3
            } else {
                u64 v13 = At<u64>(a1, 0x20);  // warm 4
                u64 t7 = (u64)((u64)(u64)((frame + 0x20)) - l10);  // warm 4
                u64 t8 = (u64)(v13 + l9);  // warm 4
                u64 r1 = Fn_memcpy(t8, t7, t3);  // warm 4
                u64 v14 = At<u64>(a1, 0x8);  // warm 4
                u64 t9 = (u64)(l10 - t3);  // warm 4
                u64 t10 = (u64)(v14 + t3);  // warm 4
                At<u64>(a1, 0x8) = t10;  // warm 4
                m14 = t9;  // warm 4
                m12 = r1;  // warm 4
                m13 = t10;  // warm 4
            }
            if (m14 != 0) {  // warm 5
                u64 nl8 = m12;  // warm 5
                u64 nl9 = m13;  // warm 5
                u64 nl10 = m14;  // warm 5
                l8 = nl8;  // warm 5
                l9 = nl9;  // warm 5
                l10 = nl10;  // warm 5
                continue;
            } else {
                m20 = m12;  // warm 6
                break;
            }
        }
        m29 = m20;  // warm 7
    } else {
        u64 v15 = At<u64>(a1, 0x20);
        u64 t11 = (u64)((u8*)v15) + v3;
        At<u32>((void*)t11, 0x0) = t1;
        u64 v16 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
        m29 = (u64)(u64)self;
    }
    u64 v17 = (u64)(s32)self->mUnk00;
    u64 m41;
    if ((u32)v17 == 0) {
        m41 = m29;
    } else {
        u64 v18 = self->mUnk08;
        u64 m34;
        u64 l16 = m29;
        u64 l17 = v18;
        u64 l18 = v17;
        for (;;) {
            u64 v19 = At<u64>(a1, 0x8);
            u64 v20 = At<u64>(a1, 0x10);
            u32 v21 = (u32)At<u8>((void*)l17, 0x0);
            u64 m33;
            u64 m32;
            if (v19 >= v20) {
                u64 r2 = Fn_COutputStream_FlushBuffer(a1, 0x0, 0x0);  // warm 8
                u64 v22 = At<u64>(a1, 0x8);  // warm 8
                m33 = v22;  // warm 8
                m32 = r2;  // warm 8
            } else {
                m33 = v19;
                m32 = l16;
            }
            u64 v23 = At<u64>(a1, 0x20);
            u64 v24 = At<u64>(a1, 0x28);
            u64 t12 = (u64)(l18 - 0x1ull);
            At<void*>(a1, 0x8) = (u8*)m33 + 0x1;
            At<void*>(a1, 0x28) = (u8*)v24 + 0x1;
            u64 t13 = (u64)((u8*)v23) + m33;
            At<u8>((void*)t13, 0x0) = (u8)v21;
            if (l18 != 0x1ull) {
                u64 nl16 = m32;
                u64 nl17 = (u64)((u64)l17 + 0x1);
                u64 nl18 = t12;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                m34 = m32;
                break;
            }
        }
        m41 = m34;
    }

}
