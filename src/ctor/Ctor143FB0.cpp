// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 MeasureList(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001543E0");
Floats4f Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj143FB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

Pair2 Init143FB0(Obj143FB0* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                 f32 f7) __asm__("_Z10Init143FB0P9Obj143FB0");

// 0x7100143FB0
Pair2 Init143FB0(Obj143FB0* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x8];
    u32 v0 = self->mUnk29;
    At<u32>(loc38, 0) = 0;
    u32 m16;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    if (v0 == 0) {
        Floats4f r0 = Fn_CInputStream_Read(self, loc38, 4, 0);
        m16 = At<u32>(loc38, 0);
        m0 = r0.f0;
        m1 = r0.f1;
        m2 = r0.f2;
        m3 = r0.f3;
        m4 = JUNK_S(4);
        m5 = JUNK_S(5);
        m6 = JUNK_S(6);
        m7 = JUNK_S(7);
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
        m16 = v4;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
    }
    u32 t2 = (self->mUnk38 != 0) ? m16 : ((u32)__builtin_bswap32(m16));
    u64 m67;
    u64 m68;
    if (t2 != 0) {
        Pair2 p1 = MeasureList(self, (u64)t2, m0, m1, m2, m3, m4, m5, m6, m7);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m18;
        if (y1 != 0) {
            m18 = (r1 > 1) ? r1 : 0 + 1;
        } else {
            m18 = 1;
        }
        u32 v7 = self->mUnk29;
        At<u32>(loc38, 0x4) = 0;
        u32 m25;
        u64 m23;
        u64 m24;
        if (v7 == 0) {
            At<u64>(loc0, 0x18) = y1;
            At<u64>(loc0, 0x10) = m18;
            Fn_CInputStream_Read(self, loc38 + 0x4, 4, 0);
            u64 v8 = At<u64>(loc0, 0x10);
            u64 v9 = At<u64>(loc0, 0x18);
            m25 = At<u32>(loc38, 0x4);
            m23 = v8;
            m24 = v9;
        } else {
            u8* v11 = (u8*)self->mUnk20;
            u64 v12 = self->mUnk08;
            u8* t4 = (u8*)((u64)(v11) + v12);
            u32 v13 = At<u32>(t4, 0);
            At<void*>(self, 0x8) = (u8*)v12 + 0x4;
            At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
            m25 = v13;
            m23 = m18;
            m24 = y1;
        }
        u32 v15 = self->mUnk38;
        u32 m27 = v15 == 0 ? (u32)__builtin_bswap32(m25) : m25;
        u64 v16 = self->mUnk08;
        u64 t6 = (u64)(s32)m27;
        u64 m43;
        u64 m47;
        u64 m41;
        u64 m52;
        u64 m42;
        u64 m53;
        if (m27 == 0) {
            m43 = v16;
            m47 = t6;
            m41 = m23;
            m42 = m24;
            goto tail0;
        }
        {
            u64 v17 = self->mUnk10;
            u64 m32;
            u64 m33;
            u64 l0 = v16;
            u64 l1 = t6;
            for (;;) {
                u64 t7 = v17 - l0;
                u64 t8 = (l1 < t7) ? l1 : t7;
                if (t8 == 0) {
                    u8* v18 = (u8*)self->mUnk00;
                    At<u64>(loc0, 0x10) = m23;
                    At<u64>(loc0, 0x18) = m24;
                    u64 v19 = At<u64>(v18, 0x20);
                    At<u64>(loc0, 0) = l0;
                    At<u64>(loc0, 0x8) = t6;
                    u64 r3 = ((u64 (*)(void*, u64))v19)(self, l1);
                    u64 v20 = At<u64>(loc0, 0);
                    u64 v21 = At<u64>(loc0, 0x8);
                    u64 v22 = At<u64>(loc0, 0x18);
                    u64 v23 = At<u64>(loc0, 0x10);
                    if ((((u32)r3 >> 0) & 1) != 0) {
                        m43 = v20;
                        m47 = v21;
                        m41 = v23;
                        m42 = v22;
                        goto tail0;
                    } else {
                        m32 = v23;
                        m33 = v22;
                        break;
                    }
                } else {
                    u64 t9 = t8 + l0;
                    u64 t10 = l1 - t8;
                    if ((u8*)l1 == (u8*)t8) {
                        m43 = t9;
                        m47 = t6;
                        m41 = m23;
                        m42 = m24;
                        goto tail0;
                    } else {
                        l0 = t9;
                        l1 = t10;
                        continue;
                    }
                }
            }
            m52 = m32;
            m53 = m33;
            goto tail1;
        }
        tail0:;
        {
            u64 v24 = self->mUnk30;
            self->mUnk08 = m43;
            self->mUnk30 = v24 + m47;
            m52 = m41;
            m53 = m42;
        }
        tail1:;
        m67 = m52;
        m68 = m53;
    } else {
        m67 = 1;
        m68 = 0;
    }
    return Pair2{m67, m68};
}
