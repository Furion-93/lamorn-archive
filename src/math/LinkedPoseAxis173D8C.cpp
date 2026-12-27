// One of the six directions of the body that belongs to a character (component of type 0x21C57D2B, handle at +0xC8 of
// the owner); forward along z when it has none. Names are guesses.
#include "game/EntityWorld.h"
#include "physics/Physics.h"

static constexpr u32 kCharacterPhysics = 0x21C57D2B;

enum Direction : s32 { kForward, kBack, kRight, kLeft, kUp, kDown };

phys::Matrix GetMatrix(const phys::Body* body) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");  // 0x71001B7C1C

struct DirectionOwner {
    u8 _00[0xC8];
    u32 mCharacter;  // 0xC8
};

phys::Vec3 GetBodyDirection(const DirectionOwner* self, EntityWorld* world, s32 direction) __asm__(
    "_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");  // 0x7100173D8C

// M: order of the cold case blocks and the fail block differs; registers in the quaternion math
// 0x7100173D8C
phys::Vec3 GetBodyDirection(const DirectionOwner* self, EntityWorld* world, s32 direction) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mCharacter, kCharacterPhysics);
    phys::Vec3 r = {0.0f, 0.0f, 1.0f};
    RecordTable* bodies = world->mRecords;
    const phys::Body* body;
    u32 handle;
    if (!bodies)
        goto fail;
    handle = e->mLinkHandle;
    if (handle == 0xFFFFFFFF)
        goto fail;
    body = (const phys::Body*)bodies->mRecords[handle & 0x7FF];
    if (!body || body->mHandle != handle) {
    fail:
        r.y = 0.0f;  // cold
        return r;    // cold
    }
    switch (direction) {
    case kForward: {
        f32 w = body->mNow.mRot.w, x = body->mNow.mRot.x, y = body->mNow.mRot.y, z = body->mNow.mRot.z;
        f32 x2 = x + x;
        f32 y2 = y + y;
        f32 wx = w * x2;
        f32 xx = x * x2;
        f32 xz = x2 * z;
        f32 wy = w * y2;
        f32 yy = y * y2;
        f32 yz = y2 * z;
        r.x = xz + wy;
        r.y = yz - wx;
        r.z = 1.0f - xx - yy;
        break;
    }
    case kBack: {                          // cold
        phys::Matrix m = GetMatrix(body);  // cold
        r.x = -m.m[0][2];                  // cold
        r.y = -m.m[1][2];                  // cold
        r.z = -m.m[2][2];                  // cold
        break;                             // cold
    }  // cold
    case kDown: {                          // cold
        phys::Matrix m = GetMatrix(body);  // cold
        r.x = -m.m[0][1];                  // cold
        r.y = -m.m[1][1];                  // cold
        r.z = -m.m[2][1];                  // cold
        break;                             // cold
    }  // cold
    case kLeft: {                          // cold
        phys::Matrix m = GetMatrix(body);  // cold
        r.x = -m.m[0][0];                  // cold
        r.y = -m.m[1][0];                  // cold
        r.z = -m.m[2][0];                  // cold
        break;                             // cold
    }  // cold
    case kUp: {                            // cold
        phys::Matrix m = GetMatrix(body);  // cold
        r.x = m.m[0][1];                   // cold
        r.y = m.m[1][1];                   // cold
        r.z = m.m[2][1];                   // cold
        break;                             // cold
    }  // cold
    case kRight: {                         // cold
        phys::Matrix m = GetMatrix(body);  // cold
        r.x = m.m[0][0];                   // cold
        r.y = m.m[1][0];                   // cold
        r.z = m.m[2][0];                   // cold
        break;                             // cold
    }  // cold
    }  // cold
    return r;
}
