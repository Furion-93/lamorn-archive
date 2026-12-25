// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
u64 Fn_710015D774(void*, u32, u64) __asm__("Fn_710015D774");
Pair2 Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
Pair2 Fn_OptionalRecordBuilder_End(void*, u64) __asm__("_ZN21OptionalRecordBuilder3EndEv");

struct Obj159430 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u32 Init159430(Obj159430* self, u8* a1, f32 f0);

// 0x7100159430
u32 Init159430(Obj159430* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk00;
    u32 t0 = (u32)(v0 & 0x3u);
    if (!((t0 == 0x0u) ? v0 == 0x0u : 1)) {
        u64 v1 = self->mUnk08;
        u64 m41;
        u64 m39;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)((u64)v1 + 0x38);
        for (;;) {
            Pair2 p0 = Fn_OptionalRecordBuilder_Begin(a1, (u8*)l2 - 0x38);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v2 = At<u32>(a1, 0x4);
            u32 m6;
            u64 m5;
            u64 m4;
            if (((v2 >> 9) & 1) != 0) {
                Pair2 p1 = Fn_OptionalRecordBuilder_End(a1, y0);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                u32 v3 = At<u32>(a1, 0x4);  // cold
                m6 = v3;  // cold
                m5 = y1;  // cold
                m4 = r1;  // cold
            } else {
                m6 = v2;
                m5 = y0;
                m4 = r0;
            }
            u32 t1 = (u32)(m6 | 0x200u);
            At<u32>(a1, 0x110) = 0x28;
            At<u32>(a1, 0x4) = t1;
            u64 v4 = At<u64>((void*)l2, -0x24);
            f32 v5 = At<f32>((void*)l2, -0x1C);
            f32 v6 = At<f32>((void*)l2, -0x18);
            At<u64>(a1, 0x9C) = v4;
            u32 v7 = (u32)At<u8>(a1, 0xAC);
            At<f32>(a1, 0xA4) = v5;
            At<f32>(a1, 0xA8) = v6;
            if (!(v7 != 0)) {
                At<u8>(a1, 0xAC) = 0x1;
            }
            u32 m13;
            u64 m12;
            u64 m11;
            if (((m6 >> 5) & 1) != 0) {
                Pair2 p2 = Fn_OptionalRecordBuilder_End(a1, m5);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                u32 v8 = At<u32>(a1, 0x4);  // warm 1
                m13 = v8;  // warm 1
                m12 = y2;  // warm 1
                m11 = r2;  // warm 1
            } else {
                m13 = t1;
                m12 = m5;
                m11 = m4;
            }
            u32 t2 = (u32)(m13 | 0x20u);
            At<u32>(a1, 0x108) = 0x1D;
            u32 v9 = (u32)At<u8>(a1, 0x5C);
            At<u32>(a1, 0x4) = t2;
            f32 v10 = At<f32>((void*)l2, -0x2C);
            f32 v11 = At<f32>((void*)l2, -0x28);
            At<u64>(a1, 0x54) = 0x0;
            At<f32>(a1, 0x4C) = v10;
            At<f32>(a1, 0x50) = v11;
            if (!(v9 != 0)) {
                At<u8>(a1, 0x5C) = 0x1;
            }
            u32 v12 = (u32)At<u8>((void*)l2, -0x4);
            u64 m25;
            if (v12 != 0) {
                u32 m20;
                u64 m18;
                if (((m13 >> 15) & 1) != 0) {
                    u64 r3 = ((u64 (*)(void*, u64))Fn_OptionalRecordBuilder_End)(a1, m12);  // warm 2
                    u32 v13 = At<u32>(a1, 0x4);  // warm 2
                    m20 = v13;  // warm 2
                    m18 = r3;  // warm 2
                } else {
                    m20 = t2;
                    m18 = m11;
                }
                u32 t3 = (u32)(m20 | 0x8000u);
                At<u32>(a1, 0x110) = 0x28;
                At<u32>(a1, 0x4) = t3;
                u64 v14 = At<u64>((void*)l2, -0x14);
                f32 v15 = At<f32>((void*)l2, -0xC);
                f32 v16 = At<f32>((void*)l2, -0x8);
                At<u64>(a1, 0xB0) = v14;
                u32 v17 = (u32)At<u8>(a1, 0xC0);
                At<f32>(a1, 0xB8) = v15;
                At<f32>(a1, 0xBC) = v16;
                if (!(v17 != 0)) {
                    At<u8>(a1, 0xC0) = 0x1;
                }
                m25 = m18;
            } else {
                m25 = m11;
            }
            u32 v18 = (u32)At<u8>((void*)l2, 0x10);
            u64 m33;
            if (v18 != 0) {
                u64 r4 = Fn_710015D774(a1, 0x2, l2);  // warm 3
                m33 = r4;  // warm 3
            } else {
                m33 = m25;
            }
            u64 v19 = self->mUnk08;
            u64 v20 = (u64)(s32)self->mUnk00;
            u64 t4 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x4Cu);
            if ((u64)((u64)l2 + 0x14) != t4) {
                u64 nl1 = m33;
                u64 nl2 = (u64)((u64)l2 + 0x4C);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m41 = v20;
                m39 = m33;
                break;
            }
        }
        if (!((u32)m41 == 0)) {
            u64 l3 = m39;
            u64 l4 = 0x0;
            for (;;) {
                Fn_7100159618(a1, (u64)(u32)l4);
                u32 t5 = (u32)((u32)l4 + 0x1u);
                Fn_7100159618(a1, (u64)t5);
                u32 t6 = (u32)((u32)l4 + 0x2u);
                Fn_7100159618(a1, (u64)t6);
                Fn_7100159618(a1, (u64)t6);
                Fn_7100159618(a1, (u64)t5);
                u32 t7 = (u32)((u32)l4 + 0x3u);
                u64 r10 = Fn_7100159618(a1, (u64)t7);
                u32 v21 = self->mUnk00;
                u32 t8 = (u32)((u32)l4 + 0x4u);
                if (t8 < v21) {
                    u64 nl3 = r10;
                    u64 nl4 = (u64)t8;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 t9 = (u32)((t0 == 0x0u) ? 1 : 0);
    return t9;
}
