// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj10D8110 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xB8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
};

u32 Get10D8110(Obj10D8110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010D8110
u32 Get10D8110(Obj10D8110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x8);
    u64 m11;
    u64 m12;
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x10);  // cold
        u64 t0 = (u64)(v1 << 4);  // cold
        u64 m4;  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = t0;  // cold
        u64 l10 = (u64)((u64)v2 + 0x8);  // cold
        u64 l11 = a3;  // cold
        u64 l12 = a4;  // cold
        u64 l13 = a5;  // cold
        u64 l14 = a6;  // cold
        u64 l15 = a7;  // cold
        for (;;) {  // cold
            u64 v3 = At<u64>((void*)l10, 0x0);  // cold
            u64 v4 = At<u64>((void*)v0, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x20);  // cold
            u64 v6 = At<u64>((void*)v3, 0x0);  // cold
            u64 v7 = At<u64>((void*)v6, 0x18);  // cold
            Floats4f r0 = ((Floats4f (*)(u64, void*, u64))v7)(v3, a1, v5);  // cold
            u64 t1 = (u64)(l9 - 0x10ull);  // cold
            if (l9 == 0x10ull) {  // cold
                m4 = 0x0;  // cold
                m5 = 0x0;  // cold
                break;
            } else {
                f32 nl0 = r0.f0;  // cold
                f32 nl1 = r0.f1;  // cold
                f32 nl2 = r0.f2;  // cold
                f32 nl3 = r0.f3;  // cold
                u64 nl8 = 0x0;  // cold
                u64 nl9 = t1;  // cold
                u64 nl10 = (u64)((u64)l10 + 0x10);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l10 = nl10;  // cold
                continue;
            }
        }
        m11 = m4;  // cold
        m12 = m5;  // cold
    } else {
        m11 = (u64)(u64)self;
        m12 = (u64)(u64)a1;
    }
    u64 v8 = (u64)(s32)At<u32>((void*)v0, 0x18);
    u64 m24;
    u64 m25;
    if ((u32)v8 == 0) {
        m24 = m11;
        m25 = m12;
    } else {
        u64 v9 = At<u64>((void*)v0, 0x20);
        u64 t2 = (u64)(v8 + (v8 << 1));
        u64 t3 = (u64)(t2 << 3);
        u64 m17;
        u64 m18;
        u64 l16 = m11;
        u64 l17 = t3;
        u64 l18 = (u64)((u64)v9 + 0x8);
        for (;;) {
            u64 v10 = At<u64>((void*)l18, 0x0);
            u64 v11 = At<u64>((void*)v0, 0x0);
            u64 v12 = At<u64>((void*)v10, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x18);
            Pair2 p1 = ((Pair2 (*)(u64, void*, u64, u64))v13)(v10, a1, v0, v11);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 t4 = (u64)(l17 - 0x18ull);
            if (l17 != 0x18ull) {
                u64 nl16 = r1;
                u64 nl17 = t4;
                u64 nl18 = (u64)((u64)l18 + 0x18);
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                m17 = r1;
                m18 = y1;
                break;
            }
        }
        m24 = m17;
        m25 = m18;
    }
    u64 v14 = (u64)(s32)At<u32>((void*)v0, 0x28);
    u64 m37;
    u64 m38;
    if ((u32)v14 == 0) {
        m37 = m24;
        m38 = m25;
    } else {
        u64 v15 = At<u64>((void*)v0, 0x30);
        u64 t5 = (u64)(v14 << 4);
        u64 m30;
        u64 m31;
        u64 l19 = m24;
        u64 l20 = t5;
        u64 l21 = (u64)((u64)v15 + 0x8);
        for (;;) {
            u64 v16 = At<u64>((void*)l21, 0x0);
            u64 v17 = At<u64>((void*)v0, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x20);
            u64 v19 = At<u64>((void*)v16, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x18);
            Pair2 p2 = ((Pair2 (*)(u64, void*, u64))v20)(v16, a1, v18);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 t6 = (u64)(l20 - 0x10ull);
            if (l20 != 0x10ull) {
                u64 nl19 = r2;
                u64 nl20 = t6;
                u64 nl21 = (u64)((u64)l21 + 0x10);
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m30 = r2;
                m31 = y2;
                break;
            }
        }
        m37 = m30;
        m38 = m31;
    }
    u64 v21 = (u64)(s32)self->mUnkD8;
    if ((u32)v21 != 0) {
        u64 t7 = (u64)(v21 << 4);  // cold
        u64 v22 = self->mUnkE0;  // cold
        u64 l22 = m37;  // cold
        u64 l23 = m38;  // cold
        u64 l24 = t7;  // cold
        u64 l25 = (u64)((u64)v22 + 0x8);  // cold
        for (;;) {  // cold
            u32 v23 = self->mUnkE8;  // cold
            u64 t8 = (u64)((u64)v23 & 0x1FFFFull);  // cold
            u64 v24 = At<u64>((void*)l25, 0x0);  // cold
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];  // cold
            u64 v25 = At<u64>((void*)t10, 0x0);  // cold
            u64 v26 = At<u64>((void*)v25, 0x0);  // cold
            u64 v27 = At<u64>((void*)v26, 0x10);  // cold
            ((void (*)(u64))v27)(v25);  // cold
            u64 v28 = At<u64>((void*)v24, 0x0);  // cold
            u64 v29 = At<u64>((void*)v25, 0x20);  // cold
            u64 v30 = At<u64>((void*)v28, 0x18);  // cold
            Pair2 p4 = ((Pair2 (*)(u64, void*, u64))v30)(v24, a1, v29);  // cold
            u64 r4 = p4.x;  // cold
            u64 y4 = p4.y;  // cold
            u64 t11 = (u64)(l24 - 0x10ull);  // cold
            if (l24 == 0x10ull) {  // cold
                break;
            } else {
                u64 nl22 = r4;  // cold
                u64 nl23 = y4;  // cold
                u64 nl24 = t11;  // cold
                u64 nl25 = (u64)((u64)l25 + 0x10);  // cold
                l22 = nl22;  // cold
                l23 = nl23;  // cold
                l24 = nl24;  // cold
                l25 = nl25;  // cold
                continue;
            }
        }
    }
    return 0x1;
}
