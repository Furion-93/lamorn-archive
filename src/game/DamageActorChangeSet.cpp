// DamageActor::ChangeResponseSet: see include/game/DamageComponent.h.
#include "game/DamageComponent.h"

extern const EnumRef kNoEnum __asm__("g_71013CB294");  // 0x71013CB294, 0x1344B4AA

// 0x71007387AC
void DamageActor::ChangeResponseSet(StateContext* ctx, const EnumRef* id) {  // hot 1
    if (id->IsNone())
        mLastSet = kNoEnum;  // count 100000
    else
        mLastSet = mSet;  // cold
    bool isNew = id->mId != mSet.mId;
    mHasNewSet = isNew;
    mSet = *id;
    if (!isNew)
        return;
    mWantedSet = *id;
    if (!mIsSetHeld && mForcedSet.IsNone())
        ApplyResponseSet(ctx, id);
}
