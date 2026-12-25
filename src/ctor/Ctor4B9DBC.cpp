// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B28A8[] __asm__("g_71017B28A8");
extern u8 G_71017B2AD8[] __asm__("g_71017B2AD8");
extern ENGINE_API u8 G_71017B32D0[] __asm__("g_71017B32D0");
extern u8 G_7101826E48[] __asm__("g_7101826E48") __attribute__((aligned(8)));

struct Obj4B9DBC {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x8];
    u8 mUnk7C;  // 0x7C
    u8 mUnk7D;  // 0x7D
    u8 mPad7E[0x2];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u8 mUnk94;  // 0x94
};

f32 Fn_71004B9DBC(Obj4B9DBC* self, u8* a1, f32 f0) __asm__("Fn_71004B9DBC");

// 0x71004B9DBC
f32 Fn_71004B9DBC(Obj4B9DBC* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = At<u64>(a1, 0x18);
    self->mUnk08 = 0x0;
    self->mUnk00 = G_71017B28A8;
    u32 m0;
    u32 t1 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);
    m0 = t1;
    u32 t4 = (u32)(m0 & 0xFFFFFFFu);
    u32 m4;
    if (t4 == 0xFFFFFFFu) {
        u32 m2;  // cold
        u32 t6 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m2 = t6;  // cold
        u32 t9 = (u32)(m2 & 0xFFFFFFFu);  // cold
        m4 = t9;  // cold
    } else {
        m4 = t4;
    }
    u32 t10 = (u32)(m4 | 0x10000000u);
    self->mUnk0C = t10;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x7F3;
    self->mUnk20 = v0;
    self->mUnk28 = 0x3F800000;
    self->mUnk00 = G_71017B2AD8;
    u32 v2 = (u32)At<u8>((void*)v1, 0x7);
    u32 t11 = (u32)(0x7F3u | (v2 << 11));
    self->mUnk18 = t11;
    self->mUnk30 = 0x0;
    self->mUnk00 = (G_71017B32D0 + 0x10);
    u64 v3 = At<u64>(a1, 0x8);
    u64 v4 = At<u64>((void*)v3, 0x28);
    self->mUnk38 = v4;
    self->mUnk40 = 0x0;
    u64 v5 = At<u64>(a1, 0x18);
    u32 v6 = (u32)At<u8>((void*)v5, 0x6);
    self->mUnk48 = v6;
    At<u64>(self, 0x4C) = 0x0;
    At<u64>(self, 0x54) = 0x0;
    self->mUnk5C = 0x0;
    u64 v7 = At<u64>(a1, 0x18);
    u32 v8 = At<u32>((void*)v7, 0x60);
    self->mUnk60 = v8;
    u64 v9 = At<u64>(a1, 0x10);
    self->mUnk68 = v9;
    u32 v10 = (u32)(s16)At<u16>((void*)v0, 0x14);
    self->mUnk70 = v10;
    At<u64>(self, 0x74) = 0x3F800000;
    u64 v11 = At<u64>(a1, 0x8);
    u32 v12 = (u32)At<u8>((void*)v11, 0x49);
    self->mUnk7C = (u8)v12;
    self->mUnk7D = 0x0;
    self->mUnk80 = v4;
    self->mUnk88 = v8;
    self->mUnk8C = 0x0;
    self->mUnk94 = 0x0;
    u64 v13 = At<u64>(a1, 0x18);
    u32 v14 = (u32)At<u8>((void*)v13, 0x9);
    f32 m6;
    if (v14 != 0) {
        f32 v15 = At<f32>((void*)v13, 0x10);
        At<f32>(self, 0x74) = v15;
        m6 = v15;
    } else {
        m6 = f0;
    }
    u32 v16 = (u32)At<u8>((void*)v0, 0x48);
    if (v16 != 0) {
        u64 v17 = At<u64>(a1, 0x18);  // warm 300
        u64 v18 = At<u64>((void*)v17, 0x48);  // warm 300
        if (!(v18 == 0)) {  // warm 300
            u32 v19 = At<u32>((void*)v18, 0x0);  // warm 1
            u32 v20 = (u32)(s16)At<u16>((void*)v0, 0x14);  // warm 1
            if (!(v19 == v20)) {  // warm 1
                self->mUnk70 = v19;  // warm 1
            }
        }
    }
    return m6;
}
