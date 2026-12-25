// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB7DF44 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

u64 Fn_7100B7DF44(ObjB7DF44* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B7DF44");

// 0x7100B7DF44
u64 Fn_7100B7DF44(ObjB7DF44* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(self, 0x28);
    u64 v1 = At<u64>(a1, 0x10);
    u32 v2 = self->mUnk30;
    u32 t0 = (u32)__builtin_bswap32((u32)v1);
    At<void*>(self, 0x28) = (u8*)v0 + 0x4;
    u64 v3 = At<u64>(self, 0x8);
    u64 v4 = self->mUnk10;
    u32 t1 = (u32)((v2 != 0x0u) ? (u32)v1 : t0);
    At<u32>(frame, 0xC) = t1;
    u64 m29;
    if ((u64)(u64)((u8*)v3 + 0x4) > v4) {
        u64 m20;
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
            u64 v5 = self->mUnk10;
            u64 t2 = (u64)(v5 - l9);
            u64 t3 = (u64)((l10 < t2) ? l10 : t2);
            u64 m14;
            u64 m12;
            u64 m13;
            if (t3 == 0) {
                u64 m5;
                u64 m6;
                if (l9 == 0) {
                    m5 = l8;
                    m6 = l9;
                } else {
                    u64 v6 = self->mUnk00;
                    u64 v7 = self->mUnk20;
                    u64 v8 = At<u64>((void*)v6, 0x10);
                    u64 r0 = ((u64 (*)(void*, u64, u64))v8)(self, v7, l9);
                    u32 v9 = (u32)self->mUnk34;
                    if (v9 != 0) {
                        u64 v10 = self->mUnk20;
                        u64 v11 = At<u64>(self, 0x8);
                        u64 v12 = self->mUnk10;
                        u64 t4 = (u64)(v10 + v11);
                        self->mUnk20 = t4;
                        u64 t5 = (u64)(v12 - v11);
                        u64 t6 = (u64)((v12 < v11) ? 0x0ull : t5);
                        self->mUnk10 = t6;
                    }
                    At<u64>(self, 0x8) = 0x0;
                    m5 = r0;
                    m6 = 0x0;
                }
                m14 = l10;
                m12 = m5;
                m13 = m6;
            } else {
                u64 v13 = self->mUnk20;
                u64 t7 = (u64)((u64)(u64)((frame + 0x10)) - l10);
                u64 t8 = (u64)(v13 + l9);
                u64 r1 = Fn_memcpy(t8, t7, t3);
                u64 v14 = At<u64>(self, 0x8);
                u64 t9 = (u64)(l10 - t3);
                u64 t10 = (u64)(v14 + t3);
                At<u64>(self, 0x8) = t10;
                m14 = t9;
                m12 = r1;
                m13 = t10;
            }
            if (m14 != 0) {
                u64 nl8 = m12;
                u64 nl9 = m13;
                u64 nl10 = m14;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m20 = m12;
                break;
            }
        }
        m29 = m20;
    } else {
        u64 v15 = self->mUnk20;
        u64 t11 = (u64)((u8*)v15) + v3;
        At<u32>((void*)t11, 0x0) = t1;
        u64 v16 = At<u64>(self, 0x8);
        At<void*>(self, 0x8) = (u8*)v16 + 0x4;
        m29 = (u64)(u64)self;
    }
    u64 m40;
    if ((s32)(u32)v1 >= (s32)0x1u) {
        u64 t12 = (u64)(v1 & 0xFFFFFFFFull);
        u64 m34;
        u64 l16 = m29;
        u64 l17 = 0x0;
        for (;;) {
            u64 v17 = At<u64>(a1, 0x0);
            u64 t13 = (u64)((u8*)v17) + l17;
            u32 v18 = (u32)At<u8>((void*)t13, 0x0);
            u64 v19 = At<u64>(self, 0x8);
            u64 v20 = self->mUnk10;
            u64 m33;
            u64 m32;
            if (v19 >= v20) {
                u64 r2 = Fn_COutputStream_FlushBuffer(self, 0x0, 0x0);
                u64 v21 = At<u64>(self, 0x8);
                m33 = v21;
                m32 = r2;
            } else {
                m33 = v19;
                m32 = l16;
            }
            u64 v22 = self->mUnk20;
            u64 v23 = At<u64>(self, 0x28);
            At<void*>(self, 0x8) = (u8*)m33 + 0x1;
            At<void*>(self, 0x28) = (u8*)v23 + 0x1;
            u64 t14 = (u64)((u8*)v22) + m33;
            At<u8>((void*)t14, 0x0) = (u8)v18;
            if (t12 == (u64)(u64)((u8*)l17 + 0x1)) {
                m34 = m32;
                break;
            } else {
                u64 nl16 = m32;
                u64 nl17 = (u64)(u64)(u8*)l17 + 0x1;
                l16 = nl16;
                l17 = nl17;
                continue;
            }
        }
        m40 = m34;
    } else {
        m40 = m29;
    }
    return m40;
}
