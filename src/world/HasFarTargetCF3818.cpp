// Aberax_ShouldJump: whether the Aberax jumps to his target. He does so only while a weak point is left (active, not of
// the ignored kind, with health), and when the entity he is linked to is more than 6 units away on the ground. Names
// are guesses, except that of the script function.
// Status U: generated equiv 47 %; synth states (tools/synth/HasFarTargetCF3818.py, --real --no-step-in --real-x0
// 340E196) 96 %, 0 different, broken group/state/distance checks caught.
#include "ai/Aberax.h"
#include "game/ComponentTypes.h"

struct EntityLinks;
s32 FindLinkedTarget(
    AiComponent* self, EntityLinks* links,
    u32 state) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");  // 0x71000A6F8C
extern const u32 kLinkJumpTarget __asm__("g_7101A67700");

bool ShouldJump(Aberax* self, EntityWorld* world) __asm__("Fn_7100CF3818");

// 0x7100CF3818
bool ShouldJump(Aberax* self, EntityWorld* world) {
    s64 n = self->mWeakPointCount;
    if (n == 0)
        return false;
    EntityLinks* links = (EntityLinks*)world->mObjectTable;
    EntityEntry* table = world->mEntries;
    for (u32 *it = self->mWeakPoints, *end = it + n; it != end; it++) {
        u32 h = *it;           // warm 300
        if (h == kNullHandle)  // warm 300
            continue;
        EntityBase* e = table[SlotOf(h)].mEntity;  // warm 300
        if (!e || e->mHandle != h || !IsAlive(e))  // warm 300
            continue;
        if (e->GetTypeId() != kTypeAberaxWeakPoint)  // warm 300
            continue;
        WeakPoint* point = (WeakPoint*)e;  // warm 300
        if (!IsActive(point))              // warm 300
            continue;
        if (point->mProps->mKind == self->mProps->mIgnoredKind)  // warm 300
            continue;
        EntityBase* holder = table[SlotOf(point->mHealthHolder)].mEntity;  // warm 300
        holder->GetTypeId();                                               // warm 300
        if (!(((AiHealthHolder*)holder)->mHealth->Get(world) > 0.0f))      // warm 300
            continue;
        s32 t = FindLinkedTarget(self, links, kLinkJumpTarget);  // warm 300
        if (t == -1)                                             // warm 300
            return false;
        EntityBase* target = table[SlotOf((u32)t)].mEntity;                                 // warm 300
        if (!target || target->mHandle != (u32)t || !IsAlive(target) || !EntityOf(target))  // warm 300
            return false;
        AiTransform* a = EntityOf(target)->mTransform;  // warm 300
        AiTransform* b = self->mEntity->mTransform;     // warm 300
        f32 dx = a->mPos.x - b->mPos.x;                 // warm 300
        f32 dz = a->mPos.z - b->mPos.z;                 // warm 300
        return dz * dz + (dx * dx + 0.0f) > 36.0f;      // warm 300
    }
    return false;
}
