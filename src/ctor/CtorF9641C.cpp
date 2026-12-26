// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjF9641C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void InitF9641C(ObjF9641C* self, u64 a1);

// 0x7100F9641C
void InitF9641C(ObjF9641C* self, u64 a1) {
    u32 v0 = self->mUnk00;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk04, 0x7DCAF170u);
    if (ent0) {
        At<u32>((u64)ent0, 0x38) = 0;
    }
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x7DCAF170u);
    if (ent1) {
        At<u32>((u64)ent1, 0x38) = 0;
    }
}
