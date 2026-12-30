// SNAC_IsLeadArmAlignedToTarget: whether a nanite arm points to the target, as seen from the centre of all arms: the
// dot product of its forward axis and the direction on the ground, limited to 0..1, is above a threshold. Names are
// guesses, except that of the script function.
#include "ai/NaniteArms.h"
#include "audio/SoundShape.h"
#include "game/EntityLookup.h"
#include "math/Functions.h"
#include "math/MinMax.h"
#include "util/Opaque.h"

// FindUsableArm (0x710061738C) with the handle passed zero-extended
NaniteArm* FindUsableArmWide(EntityWorld* world, u64 entity) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");

struct TargetSelector {
    u8 _00[0x6C];
    u32 mTarget;  // 0x6C, handle
};

bool IsArmAlignedToTarget(NaniteArms* self, EntityWorld* world, u64 armEntity,
                          f32 threshold) __asm__("_Z17FacesTarget892D40P11Owner892D40P11EntityWorldmf");

// m: the original zero-extends the handle with `and x1, x21, #0xffffffff` (we get `mov w1, w21`).
// 0x7100892D40
bool IsArmAlignedToTarget(NaniteArms* self, EntityWorld* world, u64 armEntity, f32 threshold) {
    u32 selectorHandle = self->mTargetSelector;
    EntityEntry* table = world->mEntries;
    EntityBase* selector = GetEntityAt(table, selectorHandle);
    u32 h = ((TargetSelector*)selector)->mTarget;
    if (h == kNullHandle)
        return false;  // cold
    EntityBase* e = EntityAt(table, h);
    if (!IsAliveAs(e, h))
        return false;  // cold
    Entity* target = e->mEntity;
    if (!target)
        return false;  // cold
    NaniteArm* arm = FindUsableArmWide(world, Opaque(armEntity) & 0xFFFFFFFF);
    if (!arm)
        return false;
    Entity* entity = self->mEntity;
    const f32* center = self->mProps->mCenter;
    const EntityPlace* own = entity->mPlace;
    f32 px = own->mPosition.x + center[0];
    f32 pz = own->mPosition.z + center[2];
    const EntityPlace* there = target->mPlace;
    f32 tx = there->mPosition.x;
    f32 dx = tx - px;
    f32 tz = there->mPosition.z;
    AudioVec3 d = {dx, 0.0f, tz - pz};
    AudioVec3 n = SafeNormalized(&d);
    const EntityPlace* m = arm->mEntity->mPlace;
    f32 m0 = m->mToWorld.m[0][2];
    f32 m1 = m->mToWorld.m[1][2];
    f32 m2 = m->mToWorld.m[2][2];
    f32 dot = n.x * m0 + n.y * m1 + n.z * m2;
    f32 c = Clamp01(dot);
    return c > threshold;
}
