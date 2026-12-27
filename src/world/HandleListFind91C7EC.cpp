// Finds one of the Aberax' weak points by its id. Names are guesses.
#include "ai/Aberax.h"

// 0x710091C7EC
WeakPoint* FindWeakPoint(const Aberax* self, EntityWorld* world, const u32* id) {  // hot
    if (self->mWeakPointCount == 0)
        return nullptr;
#pragma nounroll
    for (u32 *it = self->mWeakPoints, *end = it + self->mWeakPointCount; it != end; ++it) {
        u32 handle = *it;
        if (handle == kNoHandle)
            continue;
        EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (!e || e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != kAberaxWeakPointClass)
            continue;
        if (((WeakPoint*)e)->mProps->mId == *id)
            return (WeakPoint*)e;
    }
    return nullptr;
}
