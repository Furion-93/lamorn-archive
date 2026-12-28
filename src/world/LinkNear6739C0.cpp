// Whether the entity an object links to (FollowLink) is within one unit of the object. Names
// are guesses.
#include "game/EntityWorld.h"

struct LinkHolder;
EntityBase* FollowLink(LinkHolder* self, EntityWorld* world)
    __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");  // 0x7100673A2C

struct Placement {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Body {
    u8 _00[0x38];
    Placement* mPlacement;  // 0x38
};

struct Located {
    u8 _00[0x20];
    Body* mBody;  // 0x20
};

bool LinkIsNear(LinkHolder* self, EntityWorld* world)
    __asm__("_Z16LinkIsNear6739C0P16LinkHolder673A2CP11EntityWorld");  // 0x71006739C0

// 0x71006739C0
bool LinkIsNear(LinkHolder* self, EntityWorld* world) {
    Located* other = (Located*)FollowLink(self, world);
    if (!other)
        return false;  // hot
    const f32* a = other->mBody->mPlacement->mPos;  // warm 10
    const f32* b = ((Located*)self)->mBody->mPlacement->mPos;  // warm 10
    f32 dx = a[0] - b[0];  // warm 10
    f32 dy = a[1] - b[1];  // warm 10
    f32 dz = a[2] - b[2];  // warm 10
    return dx * dx + dy * dy + dz * dz <= 1.0f;  // warm 10
}
