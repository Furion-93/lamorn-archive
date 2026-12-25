// Picks one of five per-tier entries by the highest of four tier actions that is held: tier 4 down to
// 1, else entry 0 (all called from 0x71004DC944). Names are guesses.
#include "input/ActionMap.h"

namespace b5 {

struct TierEntry14 {
    u8 unk00[0x10];
    f32 value;  // 0x10
};
SIZE_ASSERT(TierEntry14, 0x14);

struct TierEntry28 {
    u8 unk00[0x28];
};

struct TierActionKey {
    u32 hash;
    u8 unk04[0x10];
};

struct TierNames {
    u8 unk000[0x200];
    TierEntry28 mTable200[5];  // 0x200
    u8 unk2C8[0x37C - 0x2C8];
    TierEntry28 mTable37C[5];  // 0x37C
    u8 unk444[0x588 - 0x444];
    TierEntry14 mTable588[5];  // 0x588
    u8 unk5EC[0x798 - 0x5EC];
    TierActionKey mTierActions[4];  // 0x798, tiers 1-4
};
static_assert(offsetof(TierNames, mTable37C) == 0x37C);
static_assert(offsetof(TierNames, mTable588) == 0x588);
static_assert(offsetof(TierNames, mTierActions) == 0x798);

struct TierOwner {
    u8 unk00[0x30];
    TierNames* mNames;  // 0x30
};

struct TierMapHolder {
    u8 unk00[0x7F5F0];
    ActionMap* mMap;  // 0x7F5F0
};
struct TierContextInner {
    u8 unk00[8];
    TierMapHolder* mHolder;  // 0x08
};
struct TierContext {
    u8 unk00[0x10];
    TierContextInner* mInner;  // 0x10
};

// ActionMap::IsActive with the length taken as an unsigned byte distance
[[gnu::always_inline]] inline bool IsTierActive(const ActionMap* map, u32 hash) {
    if (hash == kNoAction)
        return false;
    const ActionKey* keys = map->mKeys;
    const ActionKey* it = keys;
    s32 count = map->mCount;
    const ActionKey* end = keys + count;
    u64 bytes = (u64)(s64)count * sizeof(ActionKey);
    if (count > 0) {
        s64 n = bytes / sizeof(ActionKey);
        do {
            s64 half = (u64)n >> 1;
            const ActionKey* mid = it + half;
            bool less = mid->hash < hash;
            it = less ? mid + 1 : it;
            n = less ? n - half - 1 : half;
        } while (n > 0);
    }
    if (it == end || hash < it->hash || !map->mValues)
        return false;
    return map->mValues[it - keys].value > 0.0f;
}

template <typename T>
[[gnu::always_inline]] inline T* PickTier(const TierOwner* owner, const TierContext* ctx, T* tiers) {
    const TierNames* names = owner->mNames;
    const ActionMap* map = ctx->mInner->mHolder->mMap;
    if (IsTierActive(map, names->mTierActions[3].hash))
        return &tiers[4];
    if (IsTierActive(map, names->mTierActions[2].hash))
        return &tiers[3];
    if (IsTierActive(map, names->mTierActions[1].hash))
        return &tiers[2];
    if (IsTierActive(map, names->mTierActions[0].hash))
        return &tiers[1];
    return &tiers[0];
}

TierEntry28* PickTier28(const TierOwner* owner, const TierContext* ctx, TierEntry28* tiers);  // 0x71004DD124
TierEntry14* PickTier588(const TierOwner* owner, const TierContext* ctx);  // 0x71004DD418
TierEntry14* PickTier14(const TierOwner* owner, const TierContext* ctx, TierEntry14* tiers);  // 0x71004DD70C
TierEntry28* PickTier200(const TierOwner* owner, const TierContext* ctx);  // 0x71004DDA00
TierEntry28* PickTier37C(const TierOwner* owner, const TierContext* ctx);  // 0x71004DDCF4
f32 PickTierValue588(const TierOwner* owner, const TierContext* ctx);  // 0x71004DDFE8
f32 PickTierValue14(const TierOwner* owner, const TierContext* ctx, TierEntry14* tiers);  // 0x71004DE2E0

// 0x71004DD124
TierEntry28* PickTier28(const TierOwner* owner, const TierContext* ctx, TierEntry28* tiers) {
    return PickTier(owner, ctx, tiers);
}

// 0x71004DD418
TierEntry14* PickTier588(const TierOwner* owner, const TierContext* ctx) {
    return PickTier(owner, ctx, owner->mNames->mTable588);
}

// 0x71004DD70C
TierEntry14* PickTier14(const TierOwner* owner, const TierContext* ctx, TierEntry14* tiers) {
    return PickTier(owner, ctx, tiers);
}

// 0x71004DDA00
TierEntry28* PickTier200(const TierOwner* owner, const TierContext* ctx) {
    return PickTier(owner, ctx, owner->mNames->mTable200);
}

// 0x71004DDCF4
TierEntry28* PickTier37C(const TierOwner* owner, const TierContext* ctx) {
    return PickTier(owner, ctx, owner->mNames->mTable37C);
}

// 0x71004DDFE8
f32 PickTierValue588(const TierOwner* owner, const TierContext* ctx) {
    return PickTier(owner, ctx, owner->mNames->mTable588)->value;
}

// 0x71004DE2E0
f32 PickTierValue14(const TierOwner* owner, const TierContext* ctx, TierEntry14* tiers) {
    return PickTier(owner, ctx, tiers)->value;
}

}  // namespace b5
