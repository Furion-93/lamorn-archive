// SelfDestructDash: the squared distance to the target. Names are guesses, except that of the script component.
#include "ai/AiEntity.h"

struct EntityTable;
EntityBase* FindAlive(EntityTable* table,
                      u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70

struct SelfDestructDash {
    u8 mUnk00[0x20];
    AiEntity* mEntity;  // 0x20
    u8 mUnk28[0x14];
    u32 mTargeting;  // 0x3C
    u8 mUnk40[8];
    f32 mDistanceSquared;  // 0x48
};

void UpdateTargetDistance(SelfDestructDash* self, EntityWorld* world) __asm__(
    "_Z26UpdateLinkedDistance29CB4CP13Tracker29CB4CP11EntityWorld");  // 0x710129CB4C

// 0x710129CB4C
void UpdateTargetDistance(SelfDestructDash* self, EntityWorld* world) {
    EntityTable* table = (EntityTable*)((u8*)world + 0x38);
    u32 handle = self->mTargeting;
    EntityBase* e = CastTargeting(FindAlive(table, handle));
    AiEntity* target = FindTarget((Targeting*)e, world);
    if (!target)
        return;
    AiTransform* a = self->mEntity->mTransform;
    AiTransform* b = target->mTransform;
    f32 dx = a->mPos.x - b->mPos.x;
    f32 dy = a->mPos.y - b->mPos.y;
    f32 dz = a->mPos.z - b->mPos.z;
    self->mDistanceSquared = dx * dx + dy * dy + dz * dz;
}
