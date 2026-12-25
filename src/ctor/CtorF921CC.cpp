// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004F0698(u64, u32) __asm__("Fn_71004F0698");
u64 Fn_7100F92688(void*, u64) __asm__("Fn_7100F92688");
u64 Fn_7100F92778(void*, u64) __asm__("Fn_7100F92778");
u64 Fn_7100F927F0(void*, u64, u64) __asm__("Fn_7100F927F0");
u64 Fn_CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct ObjF921CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    f32 mUnk88;  // 0x88
};

u64 InitF921CC(ObjF921CC* self, u64 a1, f32 f0);

// 0x7100F921CC
u64 InitF921CC(ObjF921CC* self, u64 a1, f32 f0) {
    f32 v0 = self->mUnk88;
    u32 v1 = self->mUnk80;
    f32 t0 = v0 - f0;
    f32 t1 = 0.0f - t0;
    f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
    self->mUnk88 = t2;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v2 = (u64)ent0;
        m0 = v2;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity4F06AC(m6);
    u32 v5 = At<u32>((void*)r0, 0x110);
    if (v5 != 0x1u) {
        u64 r1 = Fn_7100F92778(self, a1);
        if (!((((u32)r1 >> 0) & 1) == 0)) {
            Fn_71004F0698(r0, 0x1);
        }
    } else {
        u64 r3 = Fn_7100F92688(self, a1);
        if (!((((u32)r3 >> 0) & 1) == 0)) {
            Fn_71004F0698(r0, 0x0);
            u64 v6 = self->mUnk20;
            u64 v7 = At<u64>((void*)v6, 0x90);
            u64 v8 = self->mUnk30;
            f32 v9 = At<f32>((void*)v8, 0x8);
            f32 v10 = At<f32>((void*)v8, 0xC);
            f32 r5 = Fn_RandomRangeF(v7, v9, v10);
            self->mUnk88 = r5;
        }
    }
    u32 v11 = At<u32>((void*)r0, 0x110);
    return Fn_7100F927F0(self, a1, (u64)v11);
}
