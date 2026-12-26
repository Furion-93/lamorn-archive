// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj12631B0 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x4];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void* Init12631B0(Obj12631B0* self, u8* a1, u8* a2);

// 0x71012631B0
void* Init12631B0(Obj12631B0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(a1, 0xC);
    f32 v1 = At<f32>(a1, 0x10);
    f32 v2 = self->mUnk0C;
    f32 t0 = __builtin_fabsf(v0 - v2);
    u32 t1 = v1 < self->mUnk10;
    f32 v4 = At<f32>(kEpsilon, 0);
    u32 t2 = v0 < v2;
    f32 m1;
    f32 m0;
    if (((t0 < v4) ? t1 : t2) != 1) {
        m1 = v1;
        m0 = v0;
    } else {
        u64 v5 = At<u64>(a1, 0);
        u64 v6 = At<u64>(a1, 0x8);
        u32 v7 = At<u32>(a1, 0x10);
        u64 v8 = self->mUnk00;
        u64 v9 = At<u64>(self, 0x8);
        self->mUnk00 = v5;
        At<u64>(self, 0x8) = v6;
        u32 v10 = At<u32>(self, 0x10);
        At<u32>(self, 0x10) = v7;
        At<u64>(a1, 0) = v8;
        At<u64>(a1, 0x8) = v9;
        At<u32>(a1, 0x10) = v10;
        f32 v11 = At<f32>(a1, 0xC);
        f32 v12 = At<f32>(a1, 0x10);
        m1 = v12;
        m0 = v11;
    }
    f32 v13 = At<f32>(a2, 0xC);
    f32 v14 = At<f32>(a2, 0x10);
    f32 t4 = __builtin_fabsf(v13 - m0);
    u32 t5 = v14 < m1;
    u32 t6 = v13 < m0;
    void* m12;
    f32 m9;
    if (((t4 < v4) ? t5 : t6) != 1) {
        m12 = self;
        m9 = m0;
    } else {
        At<u64>(frame, 0x8) = At<u64>(a2, 0);
        u32 v16 = At<u32>(a2, 0x8);
        u64 v17 = At<u64>(a1, 0);
        u64 v18 = At<u64>(a1, 0x8);
        At<u32>(frame, 0x10) = v16;
        u32 v19 = At<u32>(a1, 0x10);
        At<u64>(a2, 0) = v17;
        At<u64>(a2, 0x8) = v18;
        At<u32>(a2, 0x10) = v19;
        f32 v20 = self->mUnk0C;
        f32 v21 = self->mUnk10;
        f32 t8 = __builtin_fabsf(v13 - v20);
        u32 t9 = v14 < v21;
        u32 t10 = v13 < v20;
        void* m5;
        if (((t8 < v4) ? t9 : t10) != 1) {
            m5 = a1;
        } else {
            u64 v22 = self->mUnk00;
            u64 v23 = At<u64>(self, 0x8);
            u32 v24 = At<u32>(self, 0x10);
            At<u32>(a1, 0x10) = v24;
            At<u64>(a1, 0) = v22;
            At<u64>(a1, 0x8) = v23;
            m5 = self;
        }
        u64 v25 = At<u64>(frame, 0x8);
        At<f32>(m5, 0xC) = v13;
        At<f32>(m5, 0x10) = v14;
        At<u64>(m5, 0) = v25;
        u32 v26 = At<u32>(frame, 0x10);
        At<u32>(m5, 0x8) = v26;
        m12 = m5;
        m9 = v20;
    }
    return m12;
}
