// One axis of the pose record linked to an entity (found through a handle the owner keeps at +0xC8).
// Names are guesses.
#include "game/EntityWorld.h"
#include "math/Transform.h"

struct Pose1B7C1C {
    u32 mHandle;
    u8 _4[0x28 - 0x4];
    f64 mPos[3];     // 0x28
    f32 mRot[4];     // 0x40, w x y z
    u8 _50[0x120 - 0x50];
    f64 mOrigin[3];  // 0x120

    Matrix34 GetMatrix() const;  // 0x71001B7C1C
};

struct Axis173D8C {
    f32 x, y, z;
};

struct AxisOwner173D8C {
    Axis173D8C GetLinkedAxis(EntityWorld* world, s32 axis) const;  // 0x7100173D8C

    u8 mUnk00[0xC8];
    u32 mEntityHandle;  // 0xC8
};

// M: order of the cold case blocks and the fail block differs; registers in the quaternion math
// 0x7100173D8C
Axis173D8C AxisOwner173D8C::GetLinkedAxis(EntityWorld* world, s32 axis) const {  // hot
    EntityBase* e = FindTypedEntityOnce(world, mEntityHandle, 0x21C57D2B);
    Axis173D8C r = {0.0f, 0.0f, 1.0f};
    RecordTable* records = world->mRecords;
    const Pose1B7C1C* pose;
    u32 handle;
    if (!records)
        goto fail;
    handle = e->mLinkHandle;
    if (handle == 0xFFFFFFFF)
        goto fail;
    pose = (const Pose1B7C1C*)records->mRecords[handle & 0x7FF];
    if (!pose || pose->mHandle != handle) {
    fail:
        r.y = 0.0f;  // cold
        return r;  // cold
    }
    switch (axis) {
    case 0: {
        f32 w = pose->mRot[0], x = pose->mRot[1], y = pose->mRot[2], z = pose->mRot[3];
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
    case 1: {  // cold
        Matrix34 m = pose->GetMatrix();  // cold
        r.x = -m.m[0][2];  // cold
        r.y = -m.m[1][2];  // cold
        r.z = -m.m[2][2];  // cold
        break;  // cold
    }  // cold
    case 5: {  // cold
        Matrix34 m = pose->GetMatrix();  // cold
        r.x = -m.m[0][1];  // cold
        r.y = -m.m[1][1];  // cold
        r.z = -m.m[2][1];  // cold
        break;  // cold
    }  // cold
    case 3: {  // cold
        Matrix34 m = pose->GetMatrix();  // cold
        r.x = -m.m[0][0];  // cold
        r.y = -m.m[1][0];  // cold
        r.z = -m.m[2][0];  // cold
        break;  // cold
    }  // cold
    case 4: {  // cold
        Matrix34 m = pose->GetMatrix();  // cold
        r.x = m.m[0][1];  // cold
        r.y = m.m[1][1];  // cold
        r.z = m.m[2][1];  // cold
        break;  // cold
    }  // cold
    case 2: {  // cold
        Matrix34 m = pose->GetMatrix();  // cold
        r.x = m.m[0][0];  // cold
        r.y = m.m[1][0];  // cold
        r.z = m.m[2][0];  // cold
        break;  // cold
    }  // cold
    }  // cold
    return r;
}
