// DamageActor::ChangeResponseSet: see include/game/DamageComponent.h.
#include "game/DamageComponent.h"

extern const EnumRef kNoEnum __asm__("g_71013CB294");  // 0x71013CB294, 0x1344B4AA

// M: the address of the empty id is formed after the compare (scheduling and register choice)
// 0x71007387AC
void DamageActor::ChangeResponseSet(StateContext* ctx, const EnumRef* id) {  // hot 1
    mLastSet = id->IsNone() ? kNoEnum : mSet;
    bool isNew = id->mId != mSet.mId;
    mHasNewSet = isNew;
    mSet = *id;
    if (!isNew)
        return;
    mWantedSet = *id;
    if (!mIsSetHeld && mForcedSet.IsNone())
        ApplyResponseSet(ctx, id);
}
