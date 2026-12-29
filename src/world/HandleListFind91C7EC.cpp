// Finds one of the Aberax' weak points by its id. Names are guesses.
#include "ai/Aberax.h"
#include "game/ComponentTypes.h"

// 0x710091C7EC
WeakPoint* FindWeakPoint(const Aberax* self, EntityWorld* world, const u32* id) {  // hot
    if (self->mWeakPointCount == 0)
        return nullptr;
#pragma nounroll
    for (u32 *it = self->mWeakPoints, *end = it + self->mWeakPointCount; it != end; ++it) {
        u32 handle = *it;
        if (handle == kNullHandle)
            continue;
        EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
        if (!e || e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != kTypeAberaxWeakPoint)
            continue;
        if (((WeakPoint*)e)->mProps->mId == *id)
            return (WeakPoint*)e;
    }
    return nullptr;
}
