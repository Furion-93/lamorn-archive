// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Pod16Array78BD68_Reserve(void*, u64) __asm__("_ZN16Pod16Array78BD687ReserveEm");

struct Obj1F8690 {
    u8 mPad00[0xE8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
};

void Init1F8690(f32 f0, f32 f1, f32 f2, Obj1F8690* self, u8* a1);

// 0x71001F8690
void Init1F8690(f32 f0, f32 f1, f32 f2, Obj1F8690* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnkE8;
    u64 v1 = (u64)(s32)self->mUnkEC;
    u64 m3;
    u64 m4;
    u64 m1;
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        m3 = v0;
        m4 = v1;
        m1 = (u64)self;
    } else {
        u32 t0 = (u32)v1 << 1;
        u64 t2 = (u64)(s32)((t0 > 1) ? t0 : 0 + 1);
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            }
            break;
        }
        u64 r0 = Pod16Array78BD68_Reserve((u8*)self + 0xE8, l0);
        u32 v3 = self->mUnkEC;
        m3 = (u64)self->mUnkE8;
        m4 = (u64)v3;
        m1 = r0;
    }
    f32 v4 = At<f32>(a1, 0);
    f32 v5 = At<f32>(a1, 0x4);
    f32 v6 = At<f32>(a1, 0x8);
    f32 v7 = At<f32>(a1, 0xC);
    f32 m7;
    f32 m8;
    f32 m6;
    f32 m5;
    u64 m11;
    if ((s32)(u32)m3 >= (s32)(u32)m4) {
        At<f32>(frame, 0x8) = v6;
        At<f32>(frame, 0xC) = v4;
        u32 t5 = (u32)(((u32)m4 == 0) ? 4 : ((u32)m4 << 1));
        At<f32>(frame, 0) = v7;
        At<f32>(frame, 0x4) = v5;
        u64 t6 = (u64)(s32)t5;
        u64 r1 = Pod16Array78BD68_Reserve((u8*)self + 0xE8, t6);
        f32 v8 = At<f32>(frame, 0);
        f32 v9 = At<f32>(frame, 0x4);
        u32 v10 = self->mUnkE8;
        f32 v12 = At<f32>(frame, 0xC);
        m7 = At<f32>(frame, 0x8);
        m8 = v8;
        m6 = v9;
        m5 = v12;
        m11 = (u64)v10;
    } else {
        m7 = v6;
        m8 = v7;
        m6 = v5;
        m5 = v4;
        m11 = m3;
    }
    f32 t7 = m7 * 255.0f;
    f32 t8 = m8 * 255.0f;
    f32 t9 = m6 * 255.0f;
    f32 t10 = m5 * 255.0f;
    u32 t11 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
    u32 t13 = t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8;
    u32 t15 = t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9;
    u64 v13 = self->mUnkF0;
    self->mUnkE8 = (u32)m11 + 1;
    u64 t18 = (u64)(v13 + ((u64)(s32)(u32)m11 << 4));
    u32 t19 = t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10;
    At<f32>(t18, 0) = f0;
    At<f32>(t18, 0x4) = f1;
    At<f32>(t18, 0x8) = f2;
    At<u32>(t18, 0xC) = (((t11 << 16) | (t13 << 24)) | (t15 << 8)) | t19;

}
