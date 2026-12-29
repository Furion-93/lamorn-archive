// The camera entity of the main view, asked by an entity or component; nullptr while that is not active.
// Names are guesses.
#include "camera/View.h"
#include "game/ComponentState.h"
#include "world/HandleSource.h"

struct EntityWorld;
struct HashedObject;

// mDirector of the view; its Resolve finds the camera entity
HandleSource* GetDirector(MainView* view) __asm__("Fn_71005DD790");  // 0x71005DD790

struct ViewUser {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C

    HashedObject* FindCamera(EntityWorld* world) const
        __asm__("_ZNK18ActiveObject062A7814ResolveCurrentEP11ObjectTable");  // 0x7100062A78
};

// 0x7100062A78
HashedObject* ViewUser::FindCamera(EntityWorld* world) const {
    if (!IsActiveState(mFlags))
        return nullptr;
    return GetDirector(MainViewOf(world))->Resolve(world);
}
