// Is a point within reach (radius + margin) of anything tagged with an id: fixed spheres, spheres
// reported through member-function callbacks, and entities of one type whose current position is known
// (their own radius when set, else their type's). Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

// 12 bytes of value + presence flag at +0x0C (as in CurrentValue2F3A74.cpp; the copy constructor makes
// it a memory return)
struct OptVal {
    OptVal(const OptVal& o) : mPresent(o.mPresent) {
        if (mPresent) {
            mA = o.mA;
            mB = o.mB;
        }
    }
    u64 mA;
    u32 mB;
    u8 mPresent;  // 0x0C
};

struct Owner2F3A74 {
    OptVal GetValue() __asm__("_ZN11Owner2F3A748GetValueEv");  // 0x71002F3A74
};

struct Vec3 {
    f32 x, y, z;
};

struct SphereResult {
    f32 radius;
    f32 x, y, z;
};

struct World;
struct Target;

struct FixedSphere {
    u32 mId;        // 0x00
    f32 mPos[3];    // 0x04
    f32 mRadius;    // 0x10
    u8 _14[0x14];
};

struct SphereSource {
    Target* mTarget;                             // 0x00
    SphereResult (Target::*mGet)(World* world);  // 0x08
    u8 _18[8];
    u32 mId;                                     // 0x20
    u8 _24[4];
};

struct EntityType {
    u8 _00[0x54];
    f32 mRadius;  // 0x54
};

class Entity {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // +0x10

    u8 _08[0x18 - 8];
    u32 mId;            // 0x18
    u8 mFlags;          // 0x1C
    u8 _1D[0x30 - 0x1D];
    EntityType* mType;  // 0x30
    u8 _38[0x208 - 0x38];
    f32 mRadius;        // 0x208
    u8 mHasRadius;      // 0x20C
};

struct EntitySlot {
    Entity* mEntity;
    u64 unk8;
};

struct World {
    u8 _00[0x570160];
    EntitySlot mSlots[1];  // 0x570160
};

struct Self {
    u8 _00[0x180];
    s32 mEntityIdCount;      // 0x180
    u8 _184[4];
    u32* mEntityIds;         // 0x188
    s32 mFixedCount;         // 0x190
    u8 _194[4];
    FixedSphere* mFixed;     // 0x198
    s32 mSourceCount;        // 0x1A0
    u8 _1A4[4];
    SphereSource* mSources;  // 0x1A8
};

bool InReach(Self* self, World* world, const Vec3* pos, u32 id, f32 margin)
    __asm__("_Z13InReach2F382CP10Self2F382CP11World2F382CPK11Vec3_2F382Cjf");  // 0x71002F382C

// 0x71002F382C
bool InReach(Self* self, World* world, const Vec3* pos, u32 id, f32 margin) {  // hot
    f32 px = pos->x, py = pos->y, pz = pos->z;
    for (FixedSphere *s = self->mFixed, *e = s + self->mFixedCount; s != e; ++s) {
        if (s->mId != id)
            continue;
        f32 dx = px - s->mPos[0];
        f32 dy = py - s->mPos[1];
        f32 dz = pz - s->mPos[2];
        f32 r = s->mRadius + margin;
        if (dx * dx + dy * dy + dz * dz < r * r)
            return true;  // cold
    }
    for (SphereSource *s = self->mSources, *e = s + self->mSourceCount; s != e; ++s) {
        if (s->mId != id)  // cold
            continue;  // cold
        SphereResult sp = (s->mTarget->*s->mGet)(world);  // cold
        f32 dx = pos->x - sp.x;  // cold
        f32 dy = pos->y - sp.y;  // cold
        f32 dz = pos->z - sp.z;  // cold
        f32 r = sp.radius + margin;  // cold
        if (dx * dx + dy * dy + dz * dz < r * r)  // cold
            return true;  // cold
    }
    for (u32 *p = self->mEntityIds, *e = p + self->mEntityIdCount; p != e; ++p) {
        u32 handle = *p;
        if (handle != id)
            continue;
        if (handle == 0xFFFFFFFF)
            continue;
        Entity* ent = world->mSlots[handle & 0x1FFFF].mEntity;
        if (!ent || ent->mId != handle || (ent->mFlags & 6) != 2)
            continue;
        if (ent->TypeId() != 0xD5DCB013)
            continue;
        if (!((Owner2F3A74*)ent)->GetValue().mPresent)
            continue;
        OptVal v = ((Owner2F3A74*)ent)->GetValue();
        f32 vx, vy, vz;
        __builtin_memcpy(&vx, (u8*)&v.mA, 4);
        __builtin_memcpy(&vy, (u8*)&v.mA + 4, 4);
        __builtin_memcpy(&vz, &v.mB, 4);
        f32 dx = pos->x - vx;
        f32 dy = pos->y - vy;
        f32 dz = pos->z - vz;
        f32 r = *(ent->mHasRadius ? &ent->mRadius : &ent->mType->mRadius) + margin;
        if (dx * dx + dy * dy + dz * dz < r * r)
            return true;  // cold
    }
    return false;
}
