// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj4AE3F0;

u32 Get4AE3F0(Obj4AE3F0* self, u8* a1);

// 0x71004AE3F0
u32 Get4AE3F0(Obj4AE3F0* self, u8* a1) {  // hot
    u32 v5 = ((const ParamSet*)a1)->GetCounted(0x21C57D2B);  // inline GetCounted
    EntityBase* entity = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x21C57D2B);
    if (!entity)
        return 0xFFFFFFFF;
    u64 v13 = At<u64>(self, 0x6F02B8);
    if (v13 == 0)
        return 0xFFFFFFFF;
    u32 v14 = At<u32>(entity, 0x140);
    if (v14 == 0xFFFFFFFF)
        return 0xFFFFFFFF;
    u8* v15 = ((u8**)v13)[((u64)v14 & 0x7FF) + 2];
    if (v15 == 0)
        return 0xFFFFFFFF;
    return (At<u32>(v15, 0) == v14) ? v14 : ~0;
}
