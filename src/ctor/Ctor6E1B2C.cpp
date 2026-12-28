// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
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
u32 Fn_71006E1B2C(Obj6E1B2C* self, u64 a1) {  // hot
    alignas(16) u8 pos[0x10];
    alignas(4) u8 dist[4];
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk88, 0xD0368513);
    EntityBase* t = ((EntityWorld*)a1)->mEntries[self->mUnk8C & 0x1FFFF].mEntity;
    t->GetTypeId();
    u32 state = At<u8>(t, 0x3BC);
    At<u8>(pos, 0xC) = (u8)state;
    if (state != 0) {
        u64 xy = At<u64>(t, 0x3B0);
        u32 z = At<u32>(t, 0x3B8);
        At<u32>(dist, 0) = 0;
        At<u64>(pos, 0) = xy;
        At<u32>(pos, 0x8) = z;
        Adjust(At<u64>(e, 0xA8), pos, dist, 0, 0, 0.0f);
        if (At<f32>(dist, 0) < At<f32>((u8*)self->mUnk30, 0x70))
            return Opaque(1);  // warm 10
    }
    return Opaque(0);
}
