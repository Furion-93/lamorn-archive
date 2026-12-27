// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj12C30E0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
};

u32 Get12C30E0(Obj12C30E0* self, u64 a1);

// 0x71012C30E0
[[gnu::cold]] u32 Get12C30E0(Obj12C30E0* self, u64 a1) {
    u32 v0 = self->mUnk20;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xBCEDD586u);
    if (!ent0) {
        m23 = 0;
    } else {
        u64 m15 = (u64)ent0;
        m23 = m15;
    }
    m31 = m23;
    u32 v7 = At<u8>(self->mUnk08, 0x1F6);
    u32 m33;
    if (v7 == 0) {
        m33 = 0;
    } else {
        m33 = At<u32>(m31, 0xA8) == 0;
    }
    return m33;
}
