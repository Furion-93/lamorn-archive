// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kBaseVtable[] __asm__("g_71017B28A8");
extern u8 Vtable_71017B2AD8[] __asm__("g_71017B2AD8");
extern ENGINE_API u8 G_71017B32D0[] __asm__("g_71017B32D0");
extern u8 gNextId[] __asm__("g_7101826E48") __attribute__((aligned(8)));

struct Obj4B9DBC {
    void* mVtable;  // 0x00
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
    f32 mUnk74;  // 0x74
    u8 mPad78[0x4];
    u8 mUnk7C;  // 0x7C
    u8 mUnk7D;  // 0x7D
    u8 mPad7E[0x2];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u8 mUnk94;  // 0x94
};

struct Arg1_4B9DBC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

f32 Fn_71004B9DBC(Obj4B9DBC* self, Arg1_4B9DBC* a1, f32 f0) __asm__("Fn_71004B9DBC");

// 0x71004B9DBC
f32 Fn_71004B9DBC(Obj4B9DBC* self, Arg1_4B9DBC* a1, f32 f0) {
    u64 v0 = a1->mUnk08;
    u8* v1 = (u8*)a1->mUnk18;
    self->mUnk08 = 0;
    self->mVtable = kBaseVtable;
    u32 m0 = __atomic_add_fetch((u32*)(gNextId), 1, __ATOMIC_ACQ_REL);
    u32 t4 = m0 & 0xFFFFFFFu;
    u32 m4;
    if (t4 == 0xFFFFFFFu) {
        u32 m2 = __atomic_add_fetch((u32*)(gNextId), 1, __ATOMIC_ACQ_REL);  // cold
        m4 = m2 & 0xFFFFFFFu;  // cold
    } else {
        m4 = t4;
    }
    self->mUnk0C = m4 | 0x10000000u;
    self->mUnk10 = 0;
    self->mUnk18 = 0x7F3;
    self->mUnk20 = v0;
    self->mUnk28 = FloatBits(1.0f);
    self->mVtable = Vtable_71017B2AD8;
    u32 v2 = At<u8>(v1, 0x7);
    self->mUnk18 = 0x7F3u | (v2 << 11);
    self->mUnk30 = 0;
    self->mVtable = G_71017B32D0 + 0x10;
    u64 v4 = At<u64>((u8*)a1->mUnk08, 0x28);
    self->mUnk38 = v4;
    self->mUnk40 = 0;
    self->mUnk48 = At<u8>((u8*)a1->mUnk18, 0x6);
    At<u64>(self, 0x4C) = 0;
    At<u64>(self, 0x54) = 0;
    self->mUnk5C = 0;
    u32 v8 = At<u32>((u8*)a1->mUnk18, 0x60);
    self->mUnk60 = v8;
    self->mUnk68 = a1->mUnk10;
    u32 v10 = (u32)(s16)At<u16>(v0, 0x14);
    self->mUnk70 = v10;
    At<u64>(self, 0x74) = FloatBits(1.0f);
    self->mUnk7C = (u8)At<u8>((u8*)a1->mUnk08, 0x49);
    self->mUnk7D = 0;
    self->mUnk80 = v4;
    self->mUnk88 = v8;
    self->mUnk8C = 0;
    self->mUnk94 = 0;
    u8* v13 = (u8*)a1->mUnk18;
    u32 v14 = At<u8>(v13, 0x9);
    f32 m6;
    if (v14 != 0) {
        f32 v15 = At<f32>(v13, 0x10);
        self->mUnk74 = v15;
        m6 = v15;
    } else {
        m6 = f0;
    }
    if (At<u8>(v0, 0x48) != 0) {
        u8* v18 = At<u8*>((u8*)a1->mUnk18, 0x48);  // warm 300
        if (v18 != 0) {  // warm 300
            u32 v19 = At<u32>(v18, 0);  // warm 1
            u32 v20 = (u32)(s16)At<u16>(v0, 0x14);  // warm 1
            if (v19 != v20) {  // warm 1
                self->mUnk70 = v19;  // warm 1
            }
        }
    }
    return m6;
}
