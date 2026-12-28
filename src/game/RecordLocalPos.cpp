// Storing a world position in an entity's record as a scaled offset from the record's origin; the
// record is marked dirty (flag 0x40) only when the value changes. Names are guesses.
#include "game/EntityWorld.h"
#include "math/Types.h"

struct EntityRecord {
    u32 mHandle;        // 0x00
    u8 mUnk04[0x14];
    u64 mFlags;         // 0x18
    u8 mUnk20[8];
    f64 mPos[3];        // 0x28
    u8 mUnk40[0x84 - 0x40];
    Vec3 mLocal;     // 0x84
    u8 mUnk90[0x120 - 0x90];
    f64 mOrigin[3];     // 0x120
};

void SetRecordLocalPos(EntityBase* e, EntityWorld* world, const Vec3* p)
    __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");  // 0x71003A3E88

// M: one fcvt scheduled earlier and the last compare branches the other way
// 0x71003A3E88
void SetRecordLocalPos(EntityBase* e, EntityWorld* world, const Vec3* p) {
    RecordTable* table = world->mRecords;
    if (!table)
        return;
    u32 link = e->mLinkHandle;
    if (link == kNullHandle)
        return;
    EntityRecord* rec = (EntityRecord*)table->mRecords[RecordSlotOf(link)];
    if (!rec || rec->mHandle != link)
        return;
    f32 ox = (f32)(rec->mPos[0] - rec->mOrigin[0]);
    f32 oy = (f32)(rec->mPos[1] - rec->mOrigin[1]);
    f32 oz = (f32)(rec->mPos[2] - rec->mOrigin[2]);
    f32 dx = p->x - ox;
    f32 dy = p->y - oy;
    f32 dz = p->z - oz;
    f32 inv = 1.0f / *(const f32*)table;
    f32 x = dx * inv;
    f32 y = dy * inv;
    f32 z = dz * inv;
    if (__builtin_fabsf(rec->mLocal.x - x) < 1.1920929e-07f) {
        if (__builtin_fabsf(rec->mLocal.y - y) < 1.1920929e-07f) {  // cold
            if (__builtin_fabsf(rec->mLocal.z - z) < 1.1920929e-07f)  // cold
                return;  // warm 1
        }
    }
    rec->mLocal.x = x;
    rec->mLocal.y = y;
    rec->mLocal.z = z;
    rec->mFlags |= 0x40;
}

// --- adding a scaled world offset to a record's accumulated motion (dirty flag 0x400)
struct PositionRecord {
    u32 mHandle;        // 0x00
    u8 mUnk04[0x14];
    u64 mFlags;         // 0x18
    u8 mUnk20[4];
    f32 mScale;         // 0x24
    f64 mPos[3];        // 0x28
    u8 mUnk40[0xB4 - 0x40];
    Vec3 mMotion;    // 0xB4
    u8 mUnkC0[0x120 - 0xC0];
    f64 mOrigin[3];     // 0x120
};
static_assert(offsetof(PositionRecord, mOrigin) == 0x120);

void AddRecordMotion(EntityBase* e, EntityWorld* world, const Vec3* p)
    __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3");  // 0x710022DA8C

// 0x710022DA8C
void AddRecordMotion(EntityBase* e, EntityWorld* world, const Vec3* p) {
    RecordTable* table = world->mRecords;
    if (!table)
        return;
    u32 link = e->mLinkHandle;
    if (link == kNullHandle)
        return;
    PositionRecord* rec = (PositionRecord*)table->mRecords[RecordSlotOf(link)];
    if (!rec || rec->mHandle != link)
        return;
    f64 qx = rec->mPos[0] - rec->mOrigin[0], qy = rec->mPos[1] - rec->mOrigin[1], qz = rec->mPos[2] - rec->mOrigin[2];
    f32 ox = (f32)qx, oy = (f32)qy, oz = (f32)qz;
    f32 dx = p->x - ox;
    f32 dy = p->y - oy;
    f32 dz = p->z - oz;
    f32 scale = rec->mScale;
    dx = dx * scale;
    dy = dy * scale;
    dz = dz * scale;
    f32 inv = 1.0f / *(const f32*)table;
    f32 x = dx * inv;
    f32 y = dy * inv;
    f32 z = dz * inv;
    if (__builtin_fabsf(x) < 1.1920929e-07f && __builtin_fabsf(y) < 1.1920929e-07f &&
        __builtin_fabsf(z) < 1.1920929e-07f)
        return;
    rec->mMotion.x += x;
    rec->mMotion.y += y;
    rec->mMotion.z += z;
    rec->mFlags |= 0x400;
}
