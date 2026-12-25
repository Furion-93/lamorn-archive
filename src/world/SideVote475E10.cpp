// Weighted vote over an object's list of (handle, flag) entries: every live entry other than `other`
// that passes the visibility test counts 1 (0.6 when it is behind the object's facing), negative and
// three times when flagged, near (20 units) and linked to `other` through its 0x2095A979 link. Returns
// the balance scaled to [-300, 300]. Names are guesses. M: harness, every instruction covered.
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name
extern const f32 kBehind475E10 __asm__("g_71013BE6EC");  // 0.6

bool Visible2D5350(void* scene, void* node, EntityBase* other, u32 mode) __asm__("Fn_71002D5350");

struct Params475E10 {
    u8 _00[0x38];
    f32* mXf;         // 0x38, 3x4 rows
    u8 _40[0xB0 - 0x40];
    u32* mValues;     // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;       // 0xE8
    u32* mKeys;       // 0xF0

    const u32& Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

struct VoteEntry475E10 {
    u32 mHandle;
    u8 mFlag;
};

struct Voter475E10 {
    u8 _00[0x20];
    u8* mFrame;                 // 0x20, transform at +0x38
    u8 _28[0xA0 - 0x28];
    s32 mCount;                 // 0xA0
    u8 _A4[0x1C0 - 0xA4];
    VoteEntry475E10* mEntries;  // 0x1C0
};

static inline EntityBase* Live475E10(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

f32 SideVote475E10(EntityWorld* world, Voter475E10* self, EntityBase* other) __asm__("fn_7100475E10");

// 0x7100475E10
f32 SideVote475E10(EntityWorld* world, Voter475E10* self, EntityBase* other) {
    if (self->mCount == 0)
        return 0.0f;
    f32 sum = 0.0f;
    f32 total = 0.0f;
    for (VoteEntry475E10 *it = self->mEntries, *end = it + self->mCount; it != end; ++it) {
        u32 h = it->mHandle;
        if (h == 0xFFFFFFFF || h == other->mHandle)
            continue;
        EntityBase* e = Live475E10(world, h);
        if (!e)
            continue;
        Params475E10* p = *(Params475E10**)((u8*)e + 0x20);
        if (!p || !Visible2D5350((u8*)world + 0x38, p, other, 0))
            continue;
        u32 link = p->Get(0x2095A979);
        u32 linked = 0xFFFFFFFF;
        EntityBase* t;
        if ((t = Live475E10(world, link)) && t->GetTypeId() == 0x2095A979 && t->GetTypeId() == 0x2095A979)
            linked = *(u32*)((u8*)t + 0x120);
        const f32* a = p->mXf;
        const f32* b = *(const f32**)(self->mFrame + 0x38);
        f32 dx = a[15] - b[15];
        f32 dy = a[16] - b[16];
        f32 dz = a[17] - b[17];
        f32 dot = a[2] * (b[15] - a[15]) + (b[16] - a[16]) * a[6] + a[10] * (b[17] - a[17]);
        bool strong = dx * dx + dy * dy + dz * dz <= 400.0f && linked == other->mHandle && it->mFlag;
        f32 weight = it->mFlag ? -(strong ? 3.0f : 1.0f) : 1.0f;
        f32 v = weight * (dot > 0.0f ? 1.0f : kBehind475E10);
        sum += v;
        total += __builtin_fabsf(v);
    }
    if (!(total > 0.0f))
        return 0.0f;
    f32 r = sum / total;
    r = -1.0f - r >= 0.0f ? -1.0f : r;
    return r + -1.0f >= 0.0f ? 300.0f : r * 300.0f;
}
