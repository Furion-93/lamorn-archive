// Weighted vote over an object's list of (handle, flag) entries: every live entry other than `other`
// that passes the visibility test counts 1 (0.6 when it is behind the object's facing), negative and
// three times when flagged, near (20 units) and linked to `other` through its kTypeTargeting link. Returns
// the balance scaled to [-300, 300]. Names are guesses. M: harness, every instruction covered.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "math/Abs.h"
#include "math/MinMax.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

extern const f32 kBehind __asm__("g_71013BE6EC");  // 0.6

bool Visible(void* scene, void* node, EntityBase* other, u32 mode) __asm__("Fn_71002D5350");

struct VoteEntry {
    u32 mHandle;
    u8 mFlag;
};

// type kTypeTargeting
struct TargetPart {
    u8 _00[0x120];
    u32 mTarget;  // 0x120
};

struct Voter : EntityComponent {
    u8 _28[0xA0 - 0x28];
    s32 mCount;  // 0xA0
    u8 _A4[0x1C0 - 0xA4];
    VoteEntry* mEntries;  // 0x1C0
};

f32 SideVote(EntityWorld* world, Voter* self, EntityBase* other) __asm__("fn_7100475E10");

// 0x7100475E10
f32 SideVote(EntityWorld* world, Voter* self, EntityBase* other) {
    if (self->mCount == 0)
        return 0.0f;
    f32 sum = 0.0f;
    f32 total = 0.0f;
    for (VoteEntry *it = self->mEntries, *end = it + self->mCount; it != end; ++it) {
        u32 h = it->mHandle;
        if (h == kNullHandle || h == other->mHandle)
            continue;
        EntityBase* e = FindLiveEntity(world, h);
        if (!e)
            continue;
        Entity* p = e->mEntity;
        if (!p || !Visible(world->mObjectTable, p, other, 0))
            continue;
        u32 link = p->Find(kTypeTargeting);
        u32 linked = kNullHandle;
        EntityBase* t;
        if ((t = FindLiveEntity(world, link)) && t->GetTypeId() == kTypeTargeting && t->GetTypeId() == kTypeTargeting)
            linked = ((TargetPart*)t)->mTarget;
        const f32* a = (const f32*)p->mPlace;
        const f32* b = (const f32*)self->mEntity->mPlace;
        f32 dx = a[15] - b[15];
        f32 dy = a[16] - b[16];
        f32 dz = a[17] - b[17];
        f32 dot = a[2] * (b[15] - a[15]) + (b[16] - a[16]) * a[6] + a[10] * (b[17] - a[17]);
        bool strong = dx * dx + dy * dy + dz * dz <= 400.0f && linked == other->mHandle && it->mFlag;
        f32 weight = it->mFlag ? -(strong ? 3.0f : 1.0f) : 1.0f;
        f32 v = weight * (dot > 0.0f ? 1.0f : kBehind);
        sum += v;
        total += Abs(v);
    }
    if (!(total > 0.0f))
        return 0.0f;
    f32 r = sum / total;
    r = Max(-1.0f, r);
    return r + -1.0f >= 0.0f ? 300.0f : r * 300.0f;
}
