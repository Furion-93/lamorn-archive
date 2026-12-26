// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 COutputStream_FlushBuffer(void*, u64, u64) __asm__("_ZN13COutputStream11FlushBufferEv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB7DF44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

struct Arg1_B7DF44 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100B7DF44(ObjB7DF44* self, Arg1_B7DF44* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1,
                  f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B7DF44");

// 0x7100B7DF44
u64 Fn_7100B7DF44(ObjB7DF44* self, Arg1_B7DF44* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1,
                  f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u8* v0 = (u8*)self->mUnk28;
    u64 v1 = a1->mUnk10;
    u32 v2 = self->mUnk30;
    u32 t0 = (u32)__builtin_bswap32((u32)v1);
    At<void*>(self, 0x28) = v0 + 0x4;
    u64 v3 = self->mUnk08;
    u64 v4 = self->mUnk10;
    u32 t1 = (v2 != 0) ? (u32)v1 : t0;
    At<u32>(frame, 0xC) = t1;
    u64 m29;
    if ((u64)((u8*)v3 + 0x4) > v4) {
        u64 m20;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = v3;
        u64 l10 = 4;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u64 v5 = self->mUnk10;
            u64 t2 = v5 - l9;
            u64 t3 = (l10 < t2) ? l10 : t2;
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
                    u8* v6 = (u8*)self->mUnk00;
                    u64 r0 = ((u64 (*)(void*, u64, u64))At<u64>(v6, 0x10))(self, self->mUnk20, l9);
                    if (self->mUnk34 != 0) {
                        u64 v10 = self->mUnk20;
                        u64 v11 = self->mUnk08;
                        u64 v12 = self->mUnk10;
                        self->mUnk20 = v10 + v11;
                        self->mUnk10 = (v12 < v11) ? 0 : (v12 - v11);
                    }
                    self->mUnk08 = 0;
                    m5 = r0;
                    m6 = 0;
                }
                m14 = l10;
                m12 = m5;
                m13 = m6;
            } else {
                u64 v13 = self->mUnk20;
                u64 t7 = (u64)((u64)(frame + 0x10) - l10);
                u64 r1 = RawMemcpy(v13 + l9, t7, t3);
                u64 v14 = self->mUnk08;
                u64 t9 = l10 - t3;
                u64 t10 = v14 + t3;
                self->mUnk08 = t10;
                m14 = t9;
                m12 = r1;
                m13 = t10;
            }
            if (m14 == 0) {
                m20 = m12;
                break;
            }
            l8 = m12;
            l9 = m13;
            l10 = m14;
        }
        m29 = m20;
    } else {
        u8* t11 = (u8*)((u64)((u8*)self->mUnk20) + v3);
        At<u32>(t11, 0) = t1;
        At<void*>(self, 0x8) = ((u8*)self->mUnk08) + 0x4;
        m29 = (u64)self;
    }
    u64 m40;
    if ((s32)(u32)v1 >= (s32)1) {
        u64 t12 = v1 & 0xFFFFFFFFull;
        u64 m34;
        u64 l16 = m29;
        u64 l17 = 0;
        for (;;) {
            u8* t13 = (u8*)((u64)((u8*)a1->mUnk00) + l17);
            u32 v18 = At<u8>(t13, 0);
            u64 v19 = self->mUnk08;
            u64 v20 = self->mUnk10;
            u64 m33;
            u64 m32;
            if (v19 >= v20) {
                u64 r2 = COutputStream_FlushBuffer(self, 0, 0);
                m33 = self->mUnk08;
                m32 = r2;
            } else {
                m33 = v19;
                m32 = l16;
            }
            u8* v22 = (u8*)self->mUnk20;
            u8* v23 = (u8*)self->mUnk28;
            At<void*>(self, 0x8) = (u8*)m33 + 0x1;
            At<void*>(self, 0x28) = v23 + 0x1;
            u8* t14 = (u8*)((u64)(v22) + m33);
            At<u8>(t14, 0) = (u8)v18;
            if (t12 == (u64)((u8*)l17 + 0x1)) {
                m34 = m32;
                break;
            } else {
                l16 = m32;
                l17 = (u64)l17 + 0x1;
                continue;
            }
        }
        m40 = m34;
    } else {
        m40 = m29;
    }
    return m40;
}
