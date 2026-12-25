// The position of an object's transform: taken from the linked entity (handle at +0xA8) when it is
// alive and has a transform owner, else from the object's own. Names are guesses.
#include "types.h"

struct EntityTable;
struct EntityBase;

struct Vec3FB34E0 {
    f32 x, y, z;
};

struct TransformFB34E0 {
    u8 unk00[0x3C];
    Vec3FB34E0 mPos;  // 0x3C
};

struct TransformOwnerFB34E0 {
    u8 unk00[0x38];
    TransformFB34E0* mTransform;  // 0x38
};

struct LinkedFB34E0 {
    u8 unk00[0x20];
    TransformOwnerFB34E0* mOwner;  // 0x20
};

struct SelfFB34E0 {
    u8 unk00[0x20];
    TransformOwnerFB34E0* mOwner;  // 0x20
    u8 unk28[0xA8 - 0x28];
    u32 mLinkHandle;  // 0xA8
};

EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

Vec3FB34E0 LinkedPositionFB34E0(SelfFB34E0* self, u8* world);  // 0x7100FB34E0

// 0x7100FB34E0
Vec3FB34E0 LinkedPositionFB34E0(SelfFB34E0* self, u8* world) { // hot
    TransformOwnerFB34E0* owner = nullptr;
    if (self->mLinkHandle != 0xFFFFFFFF) {
        LinkedFB34E0* linked = (LinkedFB34E0*)FindAliveEntity31DF70((EntityTable*)(world + 0x38), self->mLinkHandle);
        if (linked)
            owner = linked->mOwner;
    }
    if (!owner)
        owner = self->mOwner;
    const Vec3FB34E0& pos = owner->mTransform->mPos;
    f32 x = pos.x;
    f32 z = pos.z;
    f32 y = pos.y;
    return {x, y, z};
}
