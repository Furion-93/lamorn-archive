// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100122EA0(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100122EA0");
void EnsureRecords(void*, u64, u64, u64) __asm__("Fn_710017316C");
void Gather(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");

struct Obj5938A0 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

struct Arg1_5938A0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

u64 Fn_71005938A0(Obj5938A0* self, Arg1_5938A0* a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71005938A0");

// 0x71005938A0
u64 Fn_71005938A0(Obj5938A0* self, Arg1_5938A0* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x260];
    f32 v0 = a1->mUnk00;
    f32 v1 = a1->mUnk04;
    f32 v2 = a1->mUnk08;
    f32 v3 = a1->mUnk0C;
    f32 v4 = a1->mUnk10;
    f32 v5 = a1->mUnk14;
    u64 v6 = self->mUnk6F02B8;
    At<u32>(loc10, 0) = 0;
    f32 t0 = v0 - v3;
    f32 t1 = v1 - v4;
    f32 t2 = (t0 >= 0.0f) ? v3 : v0;
    f32 t3 = (t0 >= 0.0f) ? v0 : v3;
    f32 t4 = v2 - v5;
    f32 t5 = (t1 >= 0.0f) ? v4 : v1;
    f32 t6 = (t1 >= 0.0f) ? v1 : v4;
    At<f32>(loc10, 0x204) = t2;
    At<f32>(loc10, 0x208) = t5;
    f32 t7 = (t4 >= 0.0f) ? v5 : v2;
    At<f32>(loc10, 0x20C) = t7;
    At<f32>(loc10, 0x210) = t3;
    At<f32>(loc10, 0x214) = t6;
    At<f32>(loc10, 0x218) = (t4 >= 0.0f) ? v2 : v5;
    u64 m3;
    u64 m4;
    u64 m2;
    if (v6 == 0) {
        At<u64>(loc0, 0) = a4;
        At<u64>(loc0, 0x8) = a2;
        EnsureRecords(self, ((u64)a1), a2, a2);
        u64 v7 = At<u64>(loc0, 0);
        u64 v8 = At<u64>(loc0, 0x8);
        u64 v9 = self->mUnk6F02B8;
        m3 = v7;
        m4 = v9;
        m2 = v8;
    } else {
        m3 = a4;
        m4 = v6;
        m2 = a2;
    }
    At<u32>(loc10, 0x21C) = At<u32>(m3, 0);
    Gather((u8*)m4 + 0x1E190, loc10 + 0x204, loc10 + 0x21C, m2, loc10);
    u64 v11 = self->mUnk6F02B8;
    u64 m5;
    if (v11 == 0) {
        EnsureRecords(self, (u32)0, (u32)0, (u32)0);
        m5 = self->mUnk6F02B8;
    } else {
        m5 = v11;
    }
    return Fn_7100122EA0(m5, loc10, a1, a3, 0, a5);
}
