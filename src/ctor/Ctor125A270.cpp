// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj125A270;

u64 Get125A270(Obj125A270* self, u32 a1) __asm__("_Z10Get125A270P10Obj125A270m");

// 0x710125A270
u64 Get125A270(Obj125A270* self, u32 a1) {
    EntityEntry* table = ((EntityWorld*)self)->mEntries;
    EntityBase* e = FindLiveEntityRareIn(table, a1);
    if (!e)
        return 0;
    u32 handle = At<const ParamSet*>(e, 0x20)->GetCounted(0x3FFFCCB4);  // inline GetCounted
    return (u64)FindTypedEntityTwiceOnceIn(table, handle, 0x3FFFCCB4);
}
