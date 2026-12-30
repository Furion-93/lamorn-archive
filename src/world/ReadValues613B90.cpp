// Reads two values of a linked entity's key/value lists; true when both exist. Names are guesses.
#include "game/ComponentLookup.h"
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct Reader {
    u8 _00[0xA8];
    u32 mHandle;  // 0xA8
    u32 mValueA;  // 0xAC
    u32 mValueB;  // 0xB0
};

bool ReadValues(Reader* self, EntityWorld* world)
    __asm__("_Z16ReadValues613B90P12Reader613B90P11World613B90");  // 0x7100613B90

// M: the original keeps a branch for the second test (early SimplifyCFG folds it into ccmn/cset
// before the profile applies); x19/x20 swapped
// 0x7100613B90
bool ReadValues(Reader* self, EntityWorld* world) {
    EntityBase* e = GetEntityAt(world, self->mHandle);
    const ParamSet* entity = e->mParams;
    bool ok = (self->mValueA = GetComponentOfType(entity, kTypeSight)) != kNullHandle;
    if ((self->mValueB = GetComponentOfType(entity, kTypeMovement)) == kNullHandle)
        return false;
    return ok;
}

struct SwappedReader {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
    u32 mValueB;  // 0xCC
    u32 mValueA;  // 0xD0
    u32 mValueD;  // 0xD4
    u32 mValueC;  // 0xD8
};

bool ReadValues(SwappedReader* self, EntityWorld* world)
    __asm__("_Z16ReadValues7A73C4P12Reader7A73C4P11World613B90");  // 0x71007A73C4

// four values; false when any is missing (m: x20/x21 swapped; the empty asm keeps the branches)
// 0x71007A73C4
bool ReadValues(SwappedReader* self, EntityWorld* world) {  // hot
    EntityBase* e = GetEntityAt(world, self->mHandle);
    const ParamSet* entity = e->mParams;
    bool ok = (self->mValueA = GetComponentOfType(entity, kTypeSight)) != kNullHandle;
    if ((self->mValueB = GetComponentOfType(entity, kTypeMovement)) == kNullHandle)
    {
        ok = false;  // cold
        __asm__ volatile("");  // cold
    }
    if ((self->mValueC = GetComponentOfType(entity, 0x84C4EDE1)) == kNullHandle)
    {
        ok = false;  // cold
        __asm__ volatile("");  // cold
    }
    if ((self->mValueD = GetComponentOfType(entity, kTypeAnimatedModel)) == kNullHandle)
    {
        ok = false;  // cold
        __asm__ volatile("");  // cold
    }
    return ok;
}
