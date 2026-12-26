// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 G_710182C000[] __asm__("g_710182C000");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_71006C3AC0(void*) __asm__("Fn_71006C3AC0");

struct Obj6C3988 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init6C3988(Obj6C3988* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006C3988
u64 Init6C3988(Obj6C3988* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u64 t1 = (s64)((u64)a1 - v0) >> 4;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    u64 m10;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    if (((u32)t2 + 1) > v2) {
        u64 r0 = Fn_71006C3AC0(self);  // warm 10
        m4 = 0.0f;  // warm 10
        m5 = 0.0f;  // warm 10
        m6 = 0.0f;  // warm 10
        m7 = 0.0f;  // warm 10
        m8 = r0;  // warm 10
        m10 = 0;  // warm 10
        m11 = 0;  // warm 10
        m12 = 0;  // warm 10
        m13 = 0;  // warm 10
        m14 = 0;  // warm 10
        m15 = 0;  // warm 10
    } else {
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)self;
        m10 = (u64)a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
    }
    if (!((s64)(u64)((~t1) + t2) < 0)) {
        f32 l0 = m4;
        f32 l1 = m5;
        f32 l2 = m6;
        f32 l3 = m7;
        u64 l4 = m8;
        u64 l5 = m10;
        u64 l6 = t1 - t2;
        u64 l7 = t2 << 4;
        u64 l8 = m11;
        u64 l9 = m12;
        u64 l10 = m13;
        u64 l11 = m14;
        u64 l12 = m15;
        for (;;) {
            u64 v3 = self->mUnk08;
            u8* t7 = (u8*)(v3 + l7);
            u32 v4 = At<u32>(t7, -0x10);
            u32 v5 = At<u32>(t7, -0xC);
            At<u32>(t7, 0) = v4;
            At<u32>(t7, 0x4) = v5;
            u64 v6 = At<u64>(t7, -8);
            At<u64>(t7, -0x10) = 0;
            At<u64>(t7, -8) = 0;
            At<u64>(t7, 0x8) = v6;
            u64 v7 = self->mUnk08;
            u64 v8 = At<u64>((u8*)(v7 + l7), -8);
            f32 m41;
            f32 m42;
            f32 m43;
            f32 m44;
            u64 m45;
            u64 m48;
            u64 m49;
            u64 m50;
            u64 m51;
            u64 m52;
            u64 m53;
            if (v8 != 0) {
                u64 t9 = v8 - G_710182C348;  // cold
                u8* t12 = (u8*)((u64)((u8*)G_710182C358) + ((t9 >> 17) & 0x7FFFFFFFFFF8ull));  // cold
                u64 v11 = At<u64>(t12, 0);  // cold
                u64 t13 = (v11 == 0) ? G_710182C368 : v11;  // cold
                f32 m22;  // cold
                f32 m23;  // cold
                f32 m24;  // cold
                f32 m25;  // cold
                u64 m26;  // cold
                u64 m29;  // cold
                u64 m30;  // cold
                u64 m31;  // cold
                u64 m32;  // cold
                u64 m33;  // cold
                u64 m34;  // cold
                if (t13 == 0) {  // cold
                    m22 = l0;
                    m23 = l1;
                    m24 = l2;
                    m25 = l3;
                    m26 = t13;
                    m29 = l5;
                    m30 = l8;
                    m31 = l9;
                    m32 = l10;
                    m33 = l11;
                    m34 = l12;
                } else {  // cold
                    u64 r1 = ((u64 (*)(u64, u64))VtableEntry(t13, 0x30))(t13, v8);
                    m22 = 0.0f;
                    m23 = 0.0f;
                    m24 = 0.0f;
                    m25 = 0.0f;
                    m26 = r1;
                    m29 = 0;
                    m30 = 0;
                    m31 = 0;
                    m32 = 0;
                    m33 = 0;
                    m34 = 0;
                }
                m41 = m22;  // cold
                m42 = m23;  // cold
                m43 = m24;  // cold
                m44 = m25;  // cold
                m45 = m26;  // cold
                m48 = m29;  // cold
                m49 = m30;  // cold
                m50 = m31;  // cold
                m51 = m32;  // cold
                m52 = m33;  // cold
                m53 = m34;  // cold
            } else {
                m41 = l0;
                m42 = l1;
                m43 = l2;
                m44 = l3;
                m45 = l4;
                m48 = l5;
                m49 = l8;
                m50 = l9;
                m51 = l10;
                m52 = l11;
                m53 = l12;
            }
            u64 t14 = l6 + 1;
            if (!((u64)(l6 + 1) < l6)) {
                l0 = m41;
                l1 = m42;
                l2 = m43;
                l3 = m44;
                l4 = m45;
                l5 = m48;
                l6 = t14;
                l7 = (u64)l7 - 0x10;
                l8 = m49;
                l9 = m50;
                l10 = m51;
                l11 = m52;
                l12 = m53;
                continue;
            }
            break;
        }
    }
    u8* t15 = (u8*)((u64)&((Stride<16>*)(self->mUnk08))[t1]);
    At<Copy4<8>>(t15, 0) = At<Copy4<8>>(a2, 0);
    At<u64>(t15, 0x8) = At<u64>(a2, 0x8);
    At<u64>(a2, 0) = 0;
    At<u64>(a2, 0x8) = 0;
    u32 v19 = self->mUnk00;
    self->mUnk00 = v19 + 1;
    u64 t17 = (u64)&((Stride<16>*)(self->mUnk08))[t1];
    return t17;
}
