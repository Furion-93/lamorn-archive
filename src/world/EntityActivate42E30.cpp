// Marks an entity and the ones it is linked to as alive and linked, unless it is gone. Names are guesses.
#include "game/EntityWorld.h"

struct StatefulEntity {
    void* mVtbl;
    u8 mUnk08[0x10];
    u32 mHandle;       // 0x18
    u8 mState : 3;     // 0x1C
    u8 mStateHigh : 5;
    u8 mUnk1D[0xA8 - 0x1D];
    s32 mLinkCount;    // 0xA8
    u8 mUnkAC[4];
    u32* mLinks;       // 0xB0
    u8 mUnkB8[0x1BE - 0xB8];
    u16 mUnk1BE;       // 0x1BE

    void Activate(EntityWorld* world) __asm__("_ZN19StatefulEntity42E308ActivateEP11EntityWorld");  // 0x7100042E30
};

// 0x7100042E30
void StatefulEntity::Activate(EntityWorld* world) { // hot
    mUnk1BE = 0;
    if (mState == kIsAliveAndLinked) {
    } else if (mState == kIsGone) {
        return;  // warm 500
    } else {
        mState = kIsAliveAndLinked;  // warm 500
    }
#pragma nounroll
    for (u32 *it = mLinks, *end = it + mLinkCount; it != end; ++it) {
        u32 handle = *it;
        if (handle == kNullHandle)
            continue;
        StatefulEntity* e = (StatefulEntity*)world->mEntries[SlotOf(handle)].mEntity;
        if (!e || e->mHandle != handle || e->mState == kIsAliveAndLinked)
            continue;
        e->mState = kIsAliveAndLinked;
    }
}
