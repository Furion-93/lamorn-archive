// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100122EA0(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*, u64, u64, u64) __asm__("Fn_710017316C");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");

struct Obj5938A0 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u64 Fn_71005938A0(Obj5938A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71005938A0");

// 0x71005938A0
u64 Fn_71005938A0(Obj5938A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x260];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = At<f32>(a1, 0xC);
    f32 v4 = At<f32>(a1, 0x10);
    f32 v5 = At<f32>(a1, 0x14);
    u64 v6 = self->mUnk6F02B8;
    At<u32>(loc10, 0x0) = 0x0;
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
    f32 t8 = (t4 >= 0.0f) ? v2 : v5;
    At<f32>(loc10, 0x20C) = t7;
    At<f32>(loc10, 0x210) = t3;
    At<f32>(loc10, 0x214) = t6;
    At<f32>(loc10, 0x218) = t8;
    u64 m3;
    u64 m4;
    u64 m2;
    if (v6 == 0) {
        At<u64>(loc0, 0x0) = a4;
        At<u64>(loc0, 0x8) = a2;
        Fn_710017316C(self, ((u64)(u64)a1), a2, a2);
        u64 v7 = At<u64>(loc0, 0x0);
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
    u32 v10 = At<u32>((void*)m3, 0x0);
    At<u32>(loc10, 0x21C) = v10;
    Fn_71001E1E60((u8*)m4 + 0x1E190, (loc10 + 0x204), (loc10 + 0x21C), m2, (loc10 + 0x0));
    u64 v11 = self->mUnk6F02B8;
    u64 m5;
    if (v11 == 0) {
        Fn_710017316C(self, (u32)0x0, (u32)0x0, (u32)0x0);
        u64 v12 = self->mUnk6F02B8;
        m5 = v12;
    } else {
        m5 = v11;
    }
    return Fn_7100122EA0(m5, (loc10 + 0x0), a1, a3, 0x0, a5);
}
