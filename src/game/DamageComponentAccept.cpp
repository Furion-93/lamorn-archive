// Whether a damage counts for the damage component at all.
#include "game/DamageComponent.h"
#include "game/EntityFlags.h"
#include "game/PlayerSession.h"

EntityBase* CastEntity(EntityBase* entity)
    __asm__("_Z16CastEntity385AE4P10EntityBase");  // 0x7100385AE4, null: another type
bool AllowsDamage(EntityBase* entity)
    __asm__("Fn_7100385AD8");                           // 0x7100385AD8, from its properties

// may an entity of the player be damaged now?
[[gnu::always_inline]] static inline bool CanDamagePlayer(EntityWorld* world, const PlayerHandle* player) {
    if (player->mUnk134)
        return false;
    if (player->mUnk190)
        return player->mUnk190->mAllowsDamage;
    if (player->mUnk64 == kNullHandle || player->mUnk68 == kNullHandle)
        return true;
    EntityBase* entity = FindAliveEntity(world, player->mUnk68);
    if (entity)
        entity = CastEntity(entity);
    return !entity || AllowsDamage(entity);
}

// 0x7100383F48
bool CDamageComponent::AcceptsDamage(StateContext* ctx, const DamageSource& source, const DamageInfo& info) {
    if (mTookDeathFall)
        return false;
    typedef bool (ValueListener::Target::*Function)(StateContext*, EntityHandle, const DamageInfo&);
    EntityHandle component = {source.mComponent};
    for (ValueListener* listener = mListeners8C8.mHead; listener;) {
        ValueListener* next = listener->mNext;
        if ((listener->mTarget->*reinterpret_cast<Function>(listener->mFunction))(ctx, component, info))
            return false;
        listener = next;
    }
    if (mDamageDisabled)
        return false;
    const PlayerHandle* player = ((PlayerSession*)((EntityWorld*)ctx)->mView)->mPlayer;
    if (mEntity->flags8C & kEntityIsPlayer)
        return CanDamagePlayer((EntityWorld*)ctx, player);
    if (player->mUnk134 || player->mUnk190)
        return !mProps->mIgnoresDamageByState;
    return true;
}
