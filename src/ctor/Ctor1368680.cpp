// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
u64 Fn_7100316D0C(u64, u64, void*) __asm__("Fn_7100316D0C");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj1368680 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
};

u64 Fn_7101368680(Obj1368680* self, u64 a1, f32 f0) __asm__("Fn_7101368680");

// 0x7101368680
u64 Fn_7101368680(Obj1368680* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x14];
    alignas(8) u8 loc0[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x4);
    f32 v3 = At<f32>((void*)v1, 0x14);
    At<f32>(locC, 0x0) = v2;
    At<f32>(locC, 0x4) = v3;
    f32 v4 = At<f32>((void*)v1, 0x24);
    At<f32>(locC, 0x8) = v4;
    f32 v5 = G_71013BEE0C;
    u64 r0 = Fn_Vec3NearlyEqual((locC + 0x0), G_71013BFA88, v5);
    u64 m8;
    if ((((u32)r0 >> 0) & 1) != 0) {
        m8 = r0;
    } else {
        u64 v6 = self->mUnk30;
        f32 v7 = At<f32>((void*)v1, 0x4);
        f32 v8 = At<f32>((void*)v1, 0x14);
        At<f32>(loc0, 0x0) = v7;
        At<f32>(loc0, 0x4) = v8;
        f32 v9 = At<f32>((void*)v6, 0x20);
        f32 v10 = G_71013BEF24;
        f32 t0 = v9 * f0;
        f32 t1 = t0 * v10;
        f32 v11 = At<f32>((void*)v1, 0x24);
        At<f32>(locC, 0x10) = t1;
        At<f32>(loc0, 0x8) = v11;
        Floats4f r1 = Fn_71001EDDCC((loc0 + 0x0), G_71013BFA88, (locC + 0x10), v11);
        u32 v12 = self->mUnk44;
        At<f32>(locC, 0x0) = r1.f0;
        At<f32>(locC, 0x4) = r1.f1;
        At<f32>(locC, 0x8) = r1.f2;
        At<f32>(locC, 0xC) = r1.f3;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v12);
        if (!ent0) {
            m3 = 0x0;
        } else {
            u64 m1;
            u64 m0;
            u64 v13 = (u64)ent0;
            m0 = v13;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r2 = Fn_CastEntity61E1A4(m6);
        u64 r3 = Fn_7100316D0C(r2, a1, (locC + 0x0));
        m8 = r3;
    }
    return m8;
}
