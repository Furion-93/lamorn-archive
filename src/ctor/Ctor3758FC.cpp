// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_PutRecord2CDAFC(u64, void*, u64) __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3758FC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Init3758FC(Obj3758FC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003758FC
void Init3758FC(Obj3758FC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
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
    u64 m13;
    if ((u64)(u64)((u8*)v3 + 0x4) > v4) {
        u64 m8;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v3;
        u64 l10 = 0x4;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u64 v5 = At<u64>(a1, 0x10);
            u64 t2 = (u64)(v5 - l9);
            u64 t3 = (u64)((l10 < t2) ? l10 : t2);
            u64 m6;
            u64 m4;
            u64 m5;
            if (t3 == 0) {
                u64 m1;
                u64 m2;
                if (l9 == 0) {
                    m1 = l8;
                    m2 = l9;
                } else {
                    u64 v6 = At<u64>(a1, 0x0);
                    u64 v7 = At<u64>(a1, 0x20);
                    u64 v8 = At<u64>((void*)v6, 0x10);
                    u64 r0 = ((u64 (*)(void*, u64, u64))v8)(a1, v7, l9);
                    u32 v9 = (u32)At<u8>(a1, 0x34);
                    if (v9 != 0) {
                        u64 v10 = At<u64>(a1, 0x20);
                        u64 v11 = At<u64>(a1, 0x8);
                        u64 v12 = At<u64>(a1, 0x10);
                        u64 t4 = (u64)(v10 + v11);
                        At<u64>(a1, 0x20) = t4;
                        u64 t5 = (u64)(v12 - v11);
                        u64 t6 = (u64)((v12 < v11) ? 0x0ull : t5);
                        At<u64>(a1, 0x10) = t6;
                    }
                    At<u64>(a1, 0x8) = 0x0;
                    m1 = r0;
                    m2 = 0x0;
                }
                m6 = l10;
                m4 = m1;
                m5 = m2;
            } else {
                u64 v13 = At<u64>(a1, 0x20);
                u64 t7 = (u64)((u64)(u64)((frame + 0x20)) - l10);
                u64 t8 = (u64)(v13 + l9);
                u64 r1 = Fn_memcpy(t8, t7, t3);
                u64 v14 = At<u64>(a1, 0x8);
                u64 t9 = (u64)(l10 - t3);
                u64 t10 = (u64)(v14 + t3);
                At<u64>(a1, 0x8) = t10;
                m6 = t9;
                m4 = r1;
                m5 = t10;
            }
            if (m6 != 0) {
                u64 nl8 = m4;
                u64 nl9 = m5;
                u64 nl10 = m6;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m8 = m4;
                break;
            }
        }
        m13 = m8;
    } else {
        u64 v15 = At<u64>(a1, 0x20);
        u64 t11 = (u64)((u8*)v15) + v3;
        At<u32>((void*)t11, 0x0) = t1;
        u64 v16 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
        m13 = (u64)(u64)self;
    }
    u64 v17 = (u64)(s32)self->mUnk00;
    u64 m19;
    if ((u32)v17 == 0) {
        m19 = m13;
    } else {
        u64 v18 = self->mUnk08;
        u64 t12 = (u64)(v17 << 4);
        u64 m16;
        u64 l16 = m13;
        u64 l17 = v18;
        u64 l18 = t12;
        for (;;) {
            u64 r2 = Fn_PutRecord2CDAFC(l17, a1, 0x0);
            u64 t13 = (u64)(l18 - 0x10ull);
            if (l18 != 0x10ull) {
                u64 nl16 = r2;
                u64 nl17 = (u64)(u64)(u8*)l17 + 0x10;
                u64 nl18 = t13;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                m16 = r2;
                break;
            }
        }
        m19 = m16;
    }

}
