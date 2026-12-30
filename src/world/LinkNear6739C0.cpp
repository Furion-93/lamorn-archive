// Whether the entity an object links to (FollowLink) is within one unit of the object. Names
// are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

struct LinkHolder;
EntityBase* FollowLink(LinkHolder* self, EntityWorld* world)
    __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");  // 0x7100673A2C

bool LinkIsNear(LinkHolder* self, EntityWorld* world)
    __asm__("_Z16LinkIsNear6739C0P16LinkHolder673A2CP11EntityWorld");  // 0x71006739C0

// 0x71006739C0
bool LinkIsNear(LinkHolder* self, EntityWorld* world) {
    EntityComponent* other = (EntityComponent*)FollowLink(self, world);
    if (!other)
        return false;  // hot
    const Vec3& a = other->mEntity->mPlace->mPosition;  // warm 10
    const Vec3& b = ((EntityComponent*)self)->mEntity->mPlace->mPosition;  // warm 10
    f32 dx = a.x - b.x;  // warm 10
    f32 dy = a.y - b.y;  // warm 10
    f32 dz = a.z - b.z;  // warm 10
    return dx * dx + dy * dy + dz * dz <= 1.0f;  // warm 10
}
