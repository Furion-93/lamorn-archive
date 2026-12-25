// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006593B8(u64, void*, void*, u32, u32, f32) __asm__("Fn_71006593B8");

struct Obj6E1B2C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

u32 Fn_71006E1B2C(Obj6E1B2C* self, u64 a1) __asm__("Fn_71006E1B2C");

// 0x71006E1B2C
u32 Fn_71006E1B2C(Obj6E1B2C* self, u64 a1) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    u32 v0 = self->mUnk88;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xD0368513u);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v6 = self->mUnk8C;
    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
    u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
    u64 v7 = At<u64>((void*)t6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x10);
    ((void (*)(u64))v9)(v7);
    u32 v10 = (u32)At<u8>((void*)v7, 0x3BC);
    At<u8>(loc0, 0xC) = (u8)v10;
    u32 m36;
    if (v10 == 0) {
        m36 = 0x0;
    } else {
        u64 v11 = At<u64>((void*)v7, 0x3B0);
        u32 v12 = At<u32>((void*)v7, 0x3B8);
        u64 v13 = At<u64>((void*)m31, 0xA8);
        At<u32>(loc2C, 0x0) = 0x0;
        At<u64>(loc0, 0x0) = v11;
        At<u32>(loc0, 0x8) = v12;
        Fn_71006593B8(v13, (loc0 + 0x0), (loc2C + 0x0), 0x0, 0x0, 0.0f);
        u64 v14 = self->mUnk30;
        f32 v15 = At<f32>(loc2C, 0x0);
        f32 v16 = At<f32>((void*)v14, 0x70);
        u32 m33;
        if (v15 < v16) {
            m33 = 0x1;  // cold
        } else {
            m33 = 0x0;
        }
        m36 = m33;
    }
    return m36;
}
