// build-flags: -fno-builtin-memcpy
// Varmis_SpawnWithPositionLogic, Varmis_TeleportSpawn, Varmis_UndergroundIdle: puts the Varmis at a place and turns it
// as wanted (VarmisFacing). Names are guesses, except those of the script functions.
#include "ai/Varmis.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "util/Bytes.h"

enum VarmisFacing : u32 {
    kFacePlayer = 1,
    kFaceAwayFromPlayer = 2,
    kFaceAcrossPlayer = 3,  // towards the line on which the player looks
    kFaceTerrain = 4,       // a point that the Varmis component gives (LinkedRef9D46CC.cpp)
};

struct OptionalF32 {
    f32 mValue;
    bool mHas;
};
EntityBase* CastMovement(EntityBase* e) __asm__("_Z16CastEntity61E1A4P10EntityBase");  // 0x710061E1A4
// clang-format off
// 0x7100216650
void SetAttachTransform(EntityBase* movement, EntityWorld* world, const Matrix34* matrix, u32 mode, u32 addOffset,
                        OptionalF32 param)
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");
// clang-format on
const Matrix34* GetArenaTransform(EntityBase* varmis, EntityWorld* world) __asm__(
    "_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");  // 0x71009D46CC

[[gnu::always_inline]] inline EntityBase* FindLive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;  // cold
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e)
        return nullptr;  // cold
    if (e->mHandle != handle)
        return nullptr;  // cold
    if (!IsAlive(e))
        return nullptr;  // cold
    return e;
}

void PlaceVarmis(VarmisMotion* self, EntityWorld* world, u32 facing,
                 Vec3 pos) __asm__("_Z18AttachLookAtB21D18P9ObjB21D18P11WorldB21D18j9AudioVec3");

// 0x7100B21D18
void PlaceVarmis(VarmisMotion* self, EntityWorld* world, u32 facing, Vec3 pos) {  // hot
    Matrix34 m = WithTranslation(*(const Matrix34*)self->mEntity->mTransform, &pos.x);
    Matrix34 r;
    Vec3 t;
    switch (facing) {
    case kFacePlayer: {
        AiEntity* player = ((AiComponent*)world->mPlayer)->mEntity;
        if (!player)
            break;
        r = LookAt(&pos, (const Vec3*)&player->mTransform->mPos, &kUnitY, 1.9073486e-6f);
        CopyBytes(&m, &r, 0x30);
        break;
    }
    case kFaceAwayFromPlayer: {
        AiEntity* player = ((AiComponent*)world->mPlayer)->mEntity;  // cold
        if (!player)
            break;
        const Vec3& p = player->mTransform->mPos;             // cold
        Vec3 d = {pos.x - p.x, pos.y - p.y, pos.z - p.z};  // cold
        t = {pos.x + d.x, pos.y + d.y, pos.z + d.z};            // cold
        r = LookAt(&pos, &t, &kUnitY, 1.9073486e-6f);           // cold
        CopyBytes(&m, &r, 0x30);                           // cold
        break;
    }
    case kFaceAcrossPlayer: {
        AiEntity* player = ((AiComponent*)world->mPlayer)->mEntity;  // cold
        if (!player)
            break;
        AiTransform* x = player->mTransform;  // cold
        f32 px = pos.x, pz = pos.z;           // cold
        Vec3 s;
        {
            Vec3 v = {px - x->m[0][3], 0, pz - x->m[2][3]};  // cold
            Vec3 n = SafeNormalized(&v);                     // cold
            v = {x->m[0][2], 0, x->m[2][2]};                      // cold
            Vec3 f = SafeNormalized(&v);                     // cold
            f32 dot = n.x * f.x + n.y * f.y + n.z * f.z;          // cold
            f32 ax = f.x * dot, ay = f.y * dot, az = f.z * dot;   // cold
            v = {n.x - ax, n.y - ay, n.z - az};                   // cold
            s = SafeNormalized(&v);                               // cold
        }
        t = {px - s.x, pos.y - s.y, pz - s.z};         // cold
        r = LookAt(&pos, &t, &kUnitY, 1.9073486e-6f);  // cold
        CopyBytes(&m, &r, 0x30);                       // cold
        break;
    }
    case kFaceTerrain: {
        EntityBase* e = FindLive(world, self->mVarmis);  // cold
        if (!e || e->GetTypeId() != kVarmisClass)
            break;
        const Matrix34* ref = GetArenaTransform(e, world);  // cold
        t = {ref->m[0][3], ref->m[1][3], ref->m[2][3]};     // cold
        r = LookAt(&pos, &t, &kUnitY, 1.9073486e-6f);       // cold
        CopyBytes(&m, &r, 0x30);                            // cold
        break;
    }
    }
    EntityBase* movement = CastMovement(FindLive(world, self->mMovement));
    SetAttachTransform(movement, world, &m, 0, 0, {});
}
