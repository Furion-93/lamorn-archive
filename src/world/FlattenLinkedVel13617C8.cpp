// Clears the vertical part of the velocity of the record linked to a tracked entity (marking the
// record dirty when it changes) and counts a timer down to zero. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Types.h"

struct Record {
    u32 mHandle;  // 0x00
    u8 unk04[0x14];
    u64 mDirty;  // 0x18
    u8 unk20[0x94];
    Vec3 mVelocity;  // 0xB4
};

static inline Record* FindRecord(EntityWorld* world, const EntityBase* e) {
    RecordTable* table = world->mRecords;
    if (table == nullptr)
        return nullptr;
    u32 handle = e->mLinkHandle;
    if (handle == kNullHandle)
        return nullptr;
    Record* r = (Record*)table->mRecords[RecordSlotOf(handle)];
    if (r == nullptr || r->mHandle != handle)
        return nullptr;
    return r;
}

static inline bool Near(const Vec3& a, const Vec3& b) {
    const f32 eps = 1.1920929e-7f;
    return __builtin_fabsf(a.x - b.x) < eps && __builtin_fabsf(a.y - b.y) < eps && __builtin_fabsf(a.z - b.z) < eps;
}

struct Self {
    void Update(EntityWorld* world, f32 dt) __asm__("_ZN11Self13617C86UpdateEP11EntityWorldf");

    u8 unk00[0xE0];
    u32 mTracked;  // 0xE0
    u8 unkE4[0x20C - 0xE4];
    f32 mTimer;  // 0x20C
};

// 0x71013617C8
void Self::Update(EntityWorld* world, f32 dt) {  // hot 1
    EntityBase* e = FindTypedEntityOnce(world, mTracked, kTypeCharacterPhysics);
    Record* r = FindRecord(world, e);
    if (r != nullptr) {
        Vec3 flat = {r->mVelocity.x, 0.0f, r->mVelocity.z};
        if (!Near(r->mVelocity, flat)) {
            r->mVelocity = flat;
            r->mDirty |= 0x400;
        }
    }
    f32 t = mTimer - dt;
    mTimer = 0.0f - t >= 0.0f ? 0.0f : t;
}
