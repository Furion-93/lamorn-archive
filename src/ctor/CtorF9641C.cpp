// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF9641C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void InitF9641C(ObjF9641C* self, u64 a1);

// 0x7100F9641C
void InitF9641C(ObjF9641C* self, u64 a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x7DCAF170u);
    if (ent0) {
        u64 v2 = (u64)ent0;
        At<u32>((void*)v2, 0x38) = 0x0;
    }
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x7DCAF170u);
    if (ent1) {
        u64 v7 = (u64)ent1;
        At<u32>((void*)v7, 0x38) = 0x0;
    }
}
