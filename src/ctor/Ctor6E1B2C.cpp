// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Adjust(u64, void*, void*, u32, u32, f32) __asm__("Fn_71006593B8");

struct Obj6E1B2C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

u32 Fn_71006E1B2C(Obj6E1B2C* self, u64 a1) __asm__("Fn_71006E1B2C");

// 0x71006E1B2C
u32 Fn_71006E1B2C(Obj6E1B2C* self, u64 a1) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[4];
    u32 v0 = self->mUnk88;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xD0368513u);
    if (!ent0) {
        m23 = 0;  // cold
    } else {
        u64 m15;
        u64 m7 = (u64)ent0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk8C & 0x1FFFFull)));
    u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
    u64 v7 = At<u64>(t6, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v7, 0), 0x10)))(v7);
    u32 v10 = At<u8>(v7, 0x3BC);
    At<u8>(loc0, 0xC) = (u8)v10;
    u32 m36;
    if (v10 == 0) {
        m36 = 0;
    } else {
        u64 v11 = At<u64>(v7, 0x3B0);
        u32 v12 = At<u32>(v7, 0x3B8);
        u64 v13 = At<u64>(m31, 0xA8);
        At<u32>(loc2C, 0) = 0;
        At<u64>(loc0, 0) = v11;
        At<u32>(loc0, 0x8) = v12;
        Adjust(v13, loc0, loc2C, 0, 0, 0.0f);
        f32 v15 = At<f32>(loc2C, 0);
        f32 v16 = At<f32>((u8*)self->mUnk30, 0x70);
        u32 m33;
        if (v15 < v16) {
            m33 = 1;  // cold
        } else {
            m33 = 0;
        }
        m36 = m33;
    }
    return m36;
}
