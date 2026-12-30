// The kTypeControlBeam component of the entity of the world's player (world + 0x6F0268)
// when it is alive and of that type (asked twice, as shapes/ParamTypedEntityTwice.h).
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"

EntityBase* GlobalParamEntity(EntityWorld* world) __asm__("_Z23GlobalParamEntity835948P11EntityWorld");  // 0x7100835948

// 0x7100835948
EntityBase* GlobalParamEntity(EntityWorld* world) {  // hot
    const Entity* entity = world->mPlayer->mEntity;
    if (!entity)
        return nullptr;
    return FindTypedEntityTwiceOnce(world, entity->GetCounted(kTypeControlBeam),  // inline GetCounted
                                    kTypeControlBeam);
}
