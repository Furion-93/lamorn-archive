// Resolves a handle to a live object, then follows its entity (when it has
// kEntityUnk100) to its linked object. Names are guesses.
#include "game/EntityFlags.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"

EntityBase* FindParamLinked(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked862684PK8ParamSetP11ObjectTable");  // 0x7100862684

EntityBase* FindLinked(u64 handle, EntityWorld* world) __asm__("_Z16FindLinkedA05A20mP11ObjectTable");  // 0x7100A05A20

// 0x7100A05A20
EntityBase* FindLinked(u64 handle, EntityWorld* world) {
    EntityBase* obj = LiveAt(world, handle);
    if (!obj)
        return nullptr;
    Entity* entity = obj->mEntity;
    if (!entity || !(entity->mEntityFlags & kEntityUnk100))
        return nullptr;
    return FindParamLinked(entity, world);
}
