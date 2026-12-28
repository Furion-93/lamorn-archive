// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 FindEntity(u64, void*) __asm__("Fn_7100F1E5D4");

struct Handles2E3E50 {
    u32* mItems;  // 0x0
    u64 mCount;   // 0x8
};

void Fn_7100BBA26C(u64, void*, u64) __asm__("Fn_7100BBA26C");
void Fn_71002E3E50(EntityWorld* world, u64 a1, Handles2E3E50* list) __asm__("_Z9Get2E3E50P9Obj2E3E50mPhfff");

// 0x71002E3E50
[[gnu::cold]] void Fn_71002E3E50(EntityWorld* world, u64 a1, Handles2E3E50* list) {
    u64 count = list->mCount;
    if (count == 0)
        return;
    u32* it = list->mItems;
    u32* end = it + count;
    EntityEntry* table = world->mEntries;
    for (; it != end; ++it) {
        EntityBase* e = FindLiveEntityIn(table, *it);
        if (e && At<u64>(e, 0x20) != 0)
            Fn_7100BBA26C(At<u64>(e, 0x20), world, a1);
    }
}
