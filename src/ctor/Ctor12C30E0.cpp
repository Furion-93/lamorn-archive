// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj12C30E0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
};

u32 Get12C30E0(Obj12C30E0* self, u64 a1);

// 0x71012C30E0
u32 Get12C30E0(Obj12C30E0* self, u64 a1) {
    u32 v0 = self->mUnk20;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xBCEDD586u);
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
    u64 v6 = self->mUnk08;
    u32 v7 = (u32)At<u8>((void*)v6, 0x1F6);
    u32 m33;
    if (v7 == 0) {
        m33 = 0x0;
    } else {
        u32 v8 = At<u32>((void*)m31, 0xA8);
        u32 t4 = (u32)((v8 == 0x0u) ? 1 : 0);
        m33 = t4;
    }
    return m33;
}
