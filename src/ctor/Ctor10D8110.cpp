// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Obj10D8110 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xB8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
};

u32 Get10D8110(Obj10D8110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010D8110
u32 Get10D8110(Obj10D8110* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x8);
    u64 m11;
    u64 m12;
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(v0, 0x10);  // cold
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
        u64 l8 = (u64)self;  // cold
        u64 l9 = v1 << 4;  // cold
        u64 l10 = (u64)v2 + 0x8;  // cold
        u64 l11 = a3;  // cold
        u64 l12 = a4;  // cold
        u64 l13 = a5;  // cold
        u64 l14 = a6;  // cold
        u64 l15 = a7;  // cold
        for (;;) {  // cold
            u64 v3 = At<u64>(l10, 0);  // cold
            u64 v5 = (u64)VtableEntry(v0, 0x20);  // cold
            Floats4f r0 = ((Floats4f (*)(u64, void*, u64))VtableEntry(v3, 0x18))(v3, a1, v5);  // cold
            u64 t1 = l9 - 0x10ull;  // cold
            if (l9 == 0x10ull) {  // cold
                m4 = 0;  // cold
                m5 = 0;  // cold
                break;
            }
            l0 = r0.f0;  // cold
            l1 = r0.f1;  // cold
            l2 = r0.f2;  // cold
            l3 = r0.f3;  // cold
            l8 = 0;  // cold
            l9 = t1;  // cold
            l10 = (u64)l10 + 0x10;  // cold
        }
        m11 = m4;  // cold
        m12 = m5;  // cold
    } else {
        m11 = (u64)self;
        m12 = (u64)a1;
    }
    u64 v8 = (u64)(s32)At<u32>(v0, 0x18);
    u64 m24;
    u64 m25;
    if ((u32)v8 == 0) {
        m24 = m11;
        m25 = m12;
    } else {
        u64 v9 = At<u64>(v0, 0x20);
        u64 m17;
        u64 m18;
        u64 l16 = m11;
        u64 l17 = (v8 + (v8 << 1)) << 3;
        u64 l18 = (u64)v9 + 0x8;
        for (;;) {
            u64 v10 = At<u64>(l18, 0);
            u64 v11 = At<u64>(v0, 0);
            Pair2 p1 = ((Pair2 (*)(u64, void*, u64, u64))VtableEntry(v10, 0x18))(v10, a1, v0, v11);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 t4 = l17 - 0x18ull;
            if (l17 == 0x18ull) {
                m17 = r1;
                m18 = y1;
                break;
            }
            l16 = r1;
            l17 = t4;
            l18 = (u64)l18 + 0x18;
        }
        m24 = m17;
        m25 = m18;
    }
    u64 v14 = (u64)(s32)At<u32>(v0, 0x28);
    u64 m37;
    u64 m38;
    if ((u32)v14 == 0) {
        m37 = m24;
        m38 = m25;
    } else {
        u64 v15 = At<u64>(v0, 0x30);
        u64 m30;
        u64 m31;
        u64 l19 = m24;
        u64 l20 = v14 << 4;
        u64 l21 = (u64)v15 + 0x8;
        for (;;) {
            u64 v16 = At<u64>(l21, 0);
            u64 v18 = (u64)VtableEntry(v0, 0x20);
            Pair2 p2 = ((Pair2 (*)(u64, void*, u64))VtableEntry(v16, 0x18))(v16, a1, v18);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 t6 = l20 - 0x10ull;
            if (l20 == 0x10ull) {
                m30 = r2;
                m31 = y2;
                break;
            }
            l19 = r2;
            l20 = t6;
            l21 = (u64)l21 + 0x10;
        }
        m37 = m30;
        m38 = m31;
    }
    u64 v21 = (u64)(s32)self->mUnkD8;
    if ((u32)v21 != 0) {
        u64 l22 = m37;  // cold
        u64 l23 = m38;  // cold
        u64 l24 = v21 << 4;  // cold
        u64 l25 = (u64)self->mUnkE0 + 0x8;  // cold
        for (;;) {  // cold
            u64 v24 = At<u64>(l25, 0);  // cold
            u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnkE8 & 0x1FFFFull)]);  // cold
            u64 v25 = At<u64>(t10, 0);  // cold
            ((void (*)(u64))VtableEntry(v25, 0x10))(v25);  // cold
            u8* v28 = At<u8*>(v24, 0);  // cold
            Pair2 p4 = ((Pair2 (*)(u64, void*, u64))At<u64>(v28, 0x18))(v24, a1, At<u64>(v25, 0x20));  // cold
            u64 r4 = p4.x;  // cold
            u64 y4 = p4.y;  // cold
            u64 t11 = l24 - 0x10ull;  // cold
            if (l24 == 0x10ull) {  // cold
                break;
            }
            l22 = r4;  // cold
            l23 = y4;  // cold
            l24 = t11;  // cold
            l25 = (u64)l25 + 0x10;  // cold
        }
    }
    return 1;
}
