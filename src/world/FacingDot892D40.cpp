// SNAC_IsLeadArmAlignedToTarget: whether a nanite arm points to the target, as seen from the centre of all arms: the
// dot product of its forward axis and the direction on the ground, limited to 0..1, is above a threshold. Names are
// guesses, except that of the script function.
#include "ai/NaniteArms.h"
#include "audio/SoundShape.h"
#include "util/Opaque.h"

AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4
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
    EntityBase* selector = table[selectorHandle & 0x1FFFF].mEntity;
    (void)selector->GetTypeId();
    u32 h = ((TargetSelector*)selector)->mTarget;
    if (h == kNoHandle)
        return false;  // cold
    EntityBase* e = table[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || !IsAlive(e))
        return false;  // cold
    AiEntity* target = EntityOf(e);
    if (!target)
        return false;  // cold
    NaniteArm* arm = FindUsableArmWide(world, Opaque(armEntity) & 0xFFFFFFFF);
    if (!arm)
        return false;
    AiEntity* entity = self->mEntity;
    const f32* center = self->mProps->mCenter;
    const AiTransform* own = entity->mTransform;
    f32 px = own->mPos.x + center[0];
    f32 pz = own->mPos.z + center[2];
    const AiTransform* there = target->mTransform;
    f32 tx = there->mPos.x;
    f32 dx = tx - px;
    f32 tz = there->mPos.z;
    AudioVec3 d = {dx, 0.0f, tz - pz};
    AudioVec3 n = SafeNormalized(&d);
    const AiTransform* m = arm->mEntity->mTransform;
    f32 m0 = m->m[0][2];
    f32 m1 = m->m[1][2];
    f32 m2 = m->m[2][2];
    f32 dot = n.x * m0 + n.y * m1 + n.z * m2;
    f32 c = 0.0f - dot >= 0.0f ? 0.0f : dot;
    c = c + -1.0f >= 0.0f ? 1.0f : c;
    return c > threshold;
}
