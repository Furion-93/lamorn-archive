// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj754080 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mPad3[0x21];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Init754080(Obj754080* self, u8* a1);

// 0x7100754080
void Init754080(Obj754080* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x0);
    self->mUnk00 = (u8)v0;
    u32 v1 = (u32)At<u8>(a1, 0x1);
    self->mUnk02 = 0x0;
    At<u64>(self, 0x4) = 0x0;
    At<u64>(self, 0xC) = 0x0;
    At<u64>(self, 0x14) = 0x0;
    At<u64>(self, 0x1C) = 0x0;
    self->mUnk01 = (u8)v1;
    Fn_memcpy((u8*)self + 0x24, (u8*)a1 + 0x10, 0x24);
    self->mUnk48 = 0x3F80000000000000;
    Fn_memset((u8*)self + 0x50, 0x0, 0x44);
    At<u64>(self, 0x94) = 0x3F8000003F800000;
    At<u64>(self, 0x9C) = 0x3F800000;
    u64 v2 = At<u64>(a1, 0x8);
    if (!(v2 == 0)) {
        f32 v3 = self->mUnk24;
        f32 v4 = self->mUnk28;
        f32 v5 = self->mUnk44;
        f32 v6 = self->mUnk2C;
        f32 v7 = self->mUnk30;
        f32 v8 = self->mUnk34;
        f32 v9 = self->mUnk38;
        f32 v10 = self->mUnk3C;
        f32 v11 = self->mUnk40;
        f32 l0 = v3;
        f32 l1 = v4;
        f32 l2 = v5;
        f32 l3 = v6;
        f32 l4 = v7;
        f32 l5 = v8;
        f32 l6 = v9;
        f32 l7 = v10;
        f32 l8 = v11;
        u64 l9 = v2;
        for (;;) {
            f32 v12 = At<f32>((void*)l9, 0x10);
            f32 t0 = v12 + l0;
            self->mUnk24 = t0;
            f32 v13 = At<f32>((void*)l9, 0x14);
            f32 t1 = v13 + l1;
            self->mUnk28 = t1;
            f32 v14 = At<f32>((void*)l9, 0x18);
            f32 t2 = v14 + l3;
            self->mUnk2C = t2;
            f32 v15 = At<f32>((void*)l9, 0x1C);
            f32 t3 = v15 + l4;
            self->mUnk30 = t3;
            f32 v16 = At<f32>((void*)l9, 0x20);
            f32 t4 = l5 - v16;
            f32 t5 = (t4 >= 0.0f) ? l5 : v16;
            self->mUnk34 = t5;
            f32 v17 = At<f32>((void*)l9, 0x24);
            f32 t6 = l6 - v17;
            f32 t7 = (t6 >= 0.0f) ? l6 : v17;
            self->mUnk38 = t7;
            f32 v18 = At<f32>((void*)l9, 0x28);
            f32 t8 = v18 * l7;
            self->mUnk3C = t8;
            f32 v19 = At<f32>((void*)l9, 0x2C);
            f32 t9 = l8 - v19;
            f32 t10 = (t9 >= 0.0f) ? l8 : v19;
            self->mUnk40 = t10;
            f32 v20 = At<f32>((void*)l9, 0x30);
            f32 m3;
            if (!(l2 < 0.0f)) {
                f32 m0;  // cold
                if (!(v20 > 0.0f)) {  // cold
                    m0 = l2;  // cold
                } else {
                    f32 t11 = l2 - v20;  // cold
                    f32 t12 = (t11 >= 0.0f) ? v20 : l2;  // cold
                    self->mUnk44 = t12;  // cold
                    m0 = t12;  // cold
                }
                m3 = m0;  // cold
            } else {
                self->mUnk44 = v20;
                m3 = v20;
            }
            u64 v21 = At<u64>((void*)l9, 0x8);
            if (v21 != 0) {
                f32 nl0 = t0;
                f32 nl1 = t1;
                f32 nl2 = m3;
                f32 nl3 = t2;
                f32 nl4 = t3;
                f32 nl5 = t5;
                f32 nl6 = t7;
                f32 nl7 = t8;
                f32 nl8 = t10;
                u64 nl9 = v21;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
}
