// Whether the entity an object links to (FollowLink673A2C) is within one unit of the object. Names
// are guesses.
#include "game/EntityWorld.h"

struct LinkHolder673A2C;
EntityBase* FollowLink673A2C(LinkHolder673A2C* self, EntityWorld* world);  // 0x7100673A2C

struct Placement6739C0 {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Body6739C0 {
    u8 _00[0x38];
    Placement6739C0* mPlacement;  // 0x38
};

struct Located6739C0 {
    u8 _00[0x20];
    Body6739C0* mBody;  // 0x20
};

bool LinkIsNear6739C0(LinkHolder673A2C* self, EntityWorld* world);  // 0x71006739C0

// 0x71006739C0
bool LinkIsNear6739C0(LinkHolder673A2C* self, EntityWorld* world) {
    Located6739C0* other = (Located6739C0*)FollowLink673A2C(self, world);
    if (!other)
        return false;  // hot
    const f32* a = other->mBody->mPlacement->mPos;  // warm 10
    const f32* b = ((Located6739C0*)self)->mBody->mPlacement->mPos;  // warm 10
    f32 dx = a[0] - b[0];  // warm 10
    f32 dy = a[1] - b[1];  // warm 10
    f32 dz = a[2] - b[2];  // warm 10
    return dx * dx + dy * dy + dz * dz <= 1.0f;  // warm 10
}
