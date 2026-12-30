// Picks a kPlayerBaseClass object: the one linked from the caller's kTypeSceneCamera object if there is one,
// otherwise the first in the world's list whose state (vtable +0xC0) is below 2. Names are guesses.
#include "camera/View.h"
#include "game/ComponentClasses.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

// kTypeSceneCamera
struct SceneCamera : EntityHead {
    u8 _1D[0x3C - 0x1D];
    u32 mTarget;  // 0x3C, handle
};

// the object when it is alive
[[gnu::always_inline]] static inline EntityBase* FindAlive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    return FindAliveEntity(world, handle);
}

struct TargetSeeker {
    u8 unk000[0x1C0];
    u32 mSource;  // 0x1C0, handle of a kTypeSceneCamera object
};

EntityBase* FindPreferredTarget(const TargetSeeker* seeker, EntityWorld* world)
    __asm__("_Z19FindPreferredTargetPK12TargetSeekerP11TargetWorld");  // 0x7100225FE8

// 0x7100225FE8
EntityBase* FindPreferredTarget(const TargetSeeker* seeker, EntityWorld* world) {
    CameraDirector* director = MainViewOf(world)->mDirector;
    EntityBase* source = FindAlive(world, seeker->mSource);
    if (source && source->GetTypeId() == kTypeSceneCamera) {
        EntityBase* linked = FindAlive(world, ((SceneCamera*)source)->mTarget);
        if (linked && linked->GetClassType() == kPlayerBaseClass)
            return linked;
    }
    if (director->mHandleCount != 0) {
        for (u32* it = director->mHandles; it != director->mHandles + director->mHandleCount; ++it) {
            EntityBase* obj = FindAlive(world, *it);
            if (obj && obj->GetClassType() == kPlayerBaseClass && ((PlayerBaseComponent*)obj)->GetState(world) < 2)
                return obj;
        }
    }
    return nullptr;
}
