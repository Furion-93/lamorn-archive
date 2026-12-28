// Looks up the entity of one type that a parameter set names and tests it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"
const ParamSet* ResolveTarget1B8E20(EntityWorld* world, u64 a2, u64 a3,
                                    u32 id) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

bool GetC5F890(void* self, EntityWorld* world, u64 a2, u64 a3) __asm__("_Z9GetC5F890P9ObjC5F890mmm");

// 0x7100C5F890
bool GetC5F890(void* self, EntityWorld* world, u64 a2, u64 a3) {  // hot
    const ParamSet* params = ResolveTarget1B8E20(world, a2, a3, At<u32>(At<u64>(self, 8), 8));
    if (!params)
        return false;
    EntityBase* e;
    u32 handle = params->GetCounted(0xA60A6693);  // inline GetCounted
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 ||
        e->GetTypeId() != 0xA60A6693 || e->GetTypeId() != 0xA60A6693) {
        asm("");  // count 2001
        return false;  // count 2001
    }
    return At<u32>(e, 0xD8) == At<u32>(At<u64>(self, 8), 0xC);
}
