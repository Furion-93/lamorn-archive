// The place of the entity that a component follows, or of its own entity without one. Names are guesses.
#include "game/EntityWorld.h"
#include "ui/Component.h"
#include "world/EntityPlace.h"

struct FollowingComponent : CEntityComponent {
    u8 _28[0xA8 - 0x28];
    u32 mFollowed;  // 0xA8, handle of a component of the other entity
};

Vec3 GetFollowedPosition(FollowingComponent* self, EntityWorld* world)
    __asm__("_Z20LinkedPositionFB34E0P10SelfFB34E0Ph");  // 0x7100FB34E0

// 0x7100FB34E0
Vec3 GetFollowedPosition(FollowingComponent* self, EntityWorld* world) {  // hot
    EntityInfo* entity = nullptr;
    if (self->mFollowed != kNullHandle) {
        auto* followed = (CEntityComponent*)FindAliveEntity(world->GetTable(), self->mFollowed);
        if (followed)
            entity = followed->mEntity;
    }
    if (!entity)
        entity = self->mEntity;
    const Vec3& pos = GetPlace(entity)->mPosition;
    f32 x = pos.x;
    f32 z = pos.z;
    f32 y = pos.y;
    return {x, y, z};
}
