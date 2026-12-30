// Whether a damage counts for the damage component at all.
#include "camera/View.h"
#include "game/DamageComponent.h"
#include "game/EntityFlags.h"

EntityBase* CastEntity(EntityBase* entity)
    __asm__("_Z16CastEntity385AE4P10EntityBase");  // 0x7100385AE4, null: another type
bool AllowsDamage(EntityBase* entity)
    __asm__("Fn_7100385AD8");                           // 0x7100385AD8, from its properties

// may an entity of the player be damaged now?
[[gnu::always_inline]] static inline bool CanDamagePlayer(EntityWorld* world, const CameraDirector* director) {
    if (director->mUnk134)
        return false;
    if (director->mCinematicCamera)
        return director->mCinematicCamera->mAllowsDamage;
    if (director->mUnk64 == kNullHandle || director->mUnk68 == kNullHandle)
        return true;
    EntityBase* entity = FindAliveEntity(world, director->mUnk68);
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
    const CameraDirector* director = MainViewOf(ctx)->mDirector;
    if (mEntity->mEntityFlags & kEntityIsPlayer)
        return CanDamagePlayer((EntityWorld*)ctx, director);
    if (director->mUnk134 || director->mCinematicCamera)
        return !mProps->mIgnoresDamageByState;
    return true;
}
