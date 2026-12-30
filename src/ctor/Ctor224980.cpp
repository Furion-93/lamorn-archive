// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

f32 ParamSize2A1930(void*, void*, u32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj224980;

f32 Get224980(Obj224980* self, u8* a1);

// 0x7100224980
f32 Get224980(Obj224980* self, u8* a1) {
    u32 made = ((const ParamSet*)(a1))->GetCounted(0xD0368513u);  // inline GetCounted  // count 5000
    EntityBase* entity = FindTypedEntityTwiceOnce((EntityWorld*)(self), made, 0xD0368513u);  // count 5000
    if (entity) {  // count 5000
        return At<f32>(At<u8*>((u64)entity, 0x30), 0x34);
    }
    u32 id = ((const ParamSet*)(a1))->GetCounted(0x986AD9EAu);  // inline GetCounted
    EntityBase* entity2;
    if (id == 0xFFFFFFFF || !(entity2 = ((EntityWorld*)(self))->mEntries[id & 0x1FFFF].mEntity) ||  // warm 10
        entity2->mHandle != id || (entity2->mFlags & 6) != 2 || entity2->GetTypeId() != 0x986AD9EAu ||  // warm 10
        entity2->GetTypeId() != 0x986AD9EAu) {  // warm 10
        return ParamSize2A1930(self, a1, 0);
    }
    return At<f32>((u64)entity2, 0x328);
}
