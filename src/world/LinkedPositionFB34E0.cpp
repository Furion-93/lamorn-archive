// The place of the entity that a component follows, or of its own entity without one. Names are guesses.
#include "world/EntityPlace.h"

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

struct FollowingComponent : CEntityComponent {
    u8 _28[0xA8 - 0x28];
    u32 mFollowed;  // 0xA8, handle of a component of the other entity
};

PlaceVec3 GetFollowedPosition(FollowingComponent* self, u8* world)
    __asm__("_Z20LinkedPositionFB34E0P10SelfFB34E0Ph");  // 0x7100FB34E0

// 0x7100FB34E0
PlaceVec3 GetFollowedPosition(FollowingComponent* self, u8* world) {  // hot
    EntityInfo* entity = nullptr;
    if (self->mFollowed != 0xFFFFFFFF) {
        auto* followed = (CEntityComponent*)FindAliveEntity31DF70((EntityTable*)(world + 0x38), self->mFollowed);
        if (followed)
            entity = followed->mEntity;
    }
    if (!entity)
        entity = self->mEntity;
    const PlaceVec3& pos = GetPlace(entity)->mPosition;
    f32 x = pos.x;
    f32 z = pos.z;
    f32 y = pos.y;
    return {x, y, z};
}
