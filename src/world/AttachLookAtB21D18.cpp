// build-flags: -fno-builtin-memcpy
// Varmis_SpawnWithPositionLogic, Varmis_TeleportSpawn, Varmis_UndergroundIdle: puts the Varmis at a place and turns it
// as wanted (VarmisFacing). Names are guesses, except those of the script functions.
#include "ai/Varmis.h"

// not the builtin, which the original does not use here
void Memcpy(void* dst, const void* src, u64 size) __asm__("memcpy");

enum VarmisFacing : u32 {
    kFacePlayer = 1,
    kFaceAwayFromPlayer = 2,
    kFaceAcrossPlayer = 3,  // towards the line on which the player looks
    kFaceTerrain = 4,       // a point that the Varmis component gives (LinkedRef9D46CC.cpp)
};

struct AudioVec3 {
    f32 x, y, z;
};
struct Matrix34 {
    f32 m[3][4];
};

struct PlayerSlot {
    u8 _000000[0x6F0268];
    AiComponent* mPlayer;  // 0x6F0268
};

struct OptionalF32 {
    f32 mValue;
    bool mHas;
};
EntityBase* CastMovement(EntityBase* e) __asm__("_Z16CastEntity61E1A4P10EntityBase");  // 0x710061E1A4
// clang-format off
// 0x7100216650
void SetTransform(EntityBase* movement, EntityWorld* world, const Matrix34* matrix, u32 mode, u32 addOffset,
                  OptionalF32 param)
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");
// clang-format on
Matrix34 WithTranslation(const Matrix34& m, const f32* t) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                f32 minLength) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC
AudioVec3 SafeNormalized(const AudioVec3* v);                                   // 0x710034ACF4
const Matrix34* GetTerrainPoint(EntityBase* varmis, EntityWorld* world) __asm__(
    "_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");  // 0x71009D46CC
extern const AudioVec3 kUnitY __asm__("g_71013BFA88");       // {0, 1, 0}

[[gnu::always_inline]] inline EntityBase* FindLive(EntityWorld* world, u32 handle) {
    if (handle == kNoHandle)
        return nullptr;  // cold
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e)
        return nullptr;  // cold
    if (e->mHandle != handle)
        return nullptr;  // cold
    if (!IsAlive(e))
        return nullptr;  // cold
    return e;
}

void PlaceVarmis(VarmisMotion* self, EntityWorld* world, u32 facing,
                 AudioVec3 pos) __asm__("_Z18AttachLookAtB21D18P9ObjB21D18P11WorldB21D18j9AudioVec3");

// 0x7100B21D18
void PlaceVarmis(VarmisMotion* self, EntityWorld* world, u32 facing, AudioVec3 pos) {  // hot
    Matrix34 m = WithTranslation(*(const Matrix34*)self->mEntity->mTransform, &pos.x);
    Matrix34 r;
    AudioVec3 t;
    switch (facing) {
    case kFacePlayer: {
        AiEntity* player = ((PlayerSlot*)world)->mPlayer->mEntity;
        if (!player)
            goto attach;
        r = LookAt(&pos, (const AudioVec3*)&player->mTransform->mPos, &kUnitY, 1.9073486e-6f);
        Memcpy(&m, &r, 0x30);
        break;
    }
    case kFaceAwayFromPlayer: {
        AiEntity* player = ((PlayerSlot*)world)->mPlayer->mEntity;  // cold
        if (!player)
            goto attach;
        const AiVec3& p = player->mTransform->mPos;             // cold
        AudioVec3 d = {pos.x - p.x, pos.y - p.y, pos.z - p.z};  // cold
        t = {pos.x + d.x, pos.y + d.y, pos.z + d.z};            // cold
        r = LookAt(&pos, &t, &kUnitY, 1.9073486e-6f);           // cold
        Memcpy(&m, &r, 0x30);                                   // cold
        break;
    }
    case kFaceAcrossPlayer: {
        AiEntity* player = ((PlayerSlot*)world)->mPlayer->mEntity;  // cold
        if (!player)
            goto attach;
        AiTransform* x = player->mTransform;  // cold
        f32 px = pos.x, pz = pos.z;           // cold
        AudioVec3 s;
        {
            AudioVec3 v = {px - x->m[0][3], 0, pz - x->m[2][3]};  // cold
            AudioVec3 n = SafeNormalized(&v);                     // cold
            v = {x->m[0][2], 0, x->m[2][2]};                      // cold
            AudioVec3 f = SafeNormalized(&v);                     // cold
            f32 dot = n.x * f.x + n.y * f.y + n.z * f.z;          // cold
            f32 ax = f.x * dot, ay = f.y * dot, az = f.z * dot;   // cold
            v = {n.x - ax, n.y - ay, n.z - az};                   // cold
            s = SafeNormalized(&v);                               // cold
        }
        t = {px - s.x, pos.y - s.y, pz - s.z};         // cold
        r = LookAt(&pos, &t, &kUnitY, 1.9073486e-6f);  // cold
        Memcpy(&m, &r, 0x30);                          // cold
        break;
    }
    case kFaceTerrain: {
        EntityBase* e = FindLive(world, self->mVarmis);  // cold
        if (!e || e->GetTypeId() != kVarmisClass)
            goto attach;
        const Matrix34* ref = GetTerrainPoint(e, world);  // cold
        t = {ref->m[0][3], ref->m[1][3], ref->m[2][3]};   // cold
        r = LookAt(&pos, &t, &kUnitY, 1.9073486e-6f);     // cold
        Memcpy(&m, &r, 0x30);                             // cold
        break;
    }
    }
attach:
    EntityBase* a;
    {
        u32 h = self->mMovement;
        if (h == kNoHandle)
            goto none;
        a = world->mEntries[h & 0x1FFFF].mEntity;
        if (!a)
            goto none;
        if (a->mHandle != h)
            goto none;
        if (IsAlive(a))
            goto have;
    }
none:
    a = nullptr;  // cold
have:
    EntityBase* movement = CastMovement(a);
    SetTransform(movement, world, &m, 0, 0, {});
}
