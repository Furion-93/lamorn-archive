// The camera entity of the main view, asked by an entity or component; nullptr while that is not active.
// Names are guesses.
#include "camera/View.h"
#include "game/ComponentState.h"


struct ViewUser {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C

    EntityBase* FindCamera(EntityWorld* world) const
        __asm__("_ZNK18ActiveObject062A7814ResolveCurrentEP11ObjectTable");  // 0x7100062A78
};

// 0x7100062A78
EntityBase* ViewUser::FindCamera(EntityWorld* world) const {
    if (!IsActiveState(mFlags))
        return nullptr;
    return GetDirector(MainViewOf(world))->FindCamera(world);
}
