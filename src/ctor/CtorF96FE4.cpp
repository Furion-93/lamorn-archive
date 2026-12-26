// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjF96FE4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void InitF96FE4(ObjF96FE4* self, u64 a1);

// 0x7100F96FE4
void InitF96FE4(ObjF96FE4* self, u64 a1) {
    u32 v0 = self->mUnk00;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk04, 0x6B091E44u);
    if (ent0) {
        u64 v7 = At<u64>((u64)ent0, 0x38);
        if (v7 != 0) {
            At<u32>(v7, 0x64) = 0;
        }
    }
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x6B091E44u);
    if (ent1) {
        u64 v13 = At<u64>((u64)ent1, 0x38);
        if (v13 != 0) {
            At<u32>(v13, 0x64) = 0;
        }
    }
}
