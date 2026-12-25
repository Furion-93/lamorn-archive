// Picks a result for a mode (1..8) from two actions of the owner's names (+0x30): the level action of
// the mode (slot 0 for modes 1-2, slot 1 for 3-8) rounded to a whole level, and, when the charge at
// +0x27C is above 2, whether the action picked by +0x1F4 is held. Modes 4, 6 and 8 give a charged
// result when the action is held and the level reaches 10, 15 or 20. Names are guesses.
#include "input/ActionMap.h"

namespace b5 {

struct LevelSlot59C674 {
    ActionKey mKey;
    u8 unk14[0x14];
};
static_assert(sizeof(LevelSlot59C674) == 0x28);

struct LevelNames59C674 {
    u8 unk000[0xC0];
    LevelSlot59C674 mSlots[5];  // 0xC0
};

struct Owner59C674 {
    u8 unk000[0x30];
    LevelNames59C674* mNames;  // 0x30
    u8 unk038[0x1F4 - 0x38];
    s32 mHeldKind;             // 0x1F4
    u8 unk1F8[0x27C - 0x1F8];
    f32 mCharge;               // 0x27C
};

struct MapHolder59C674 {
    u8 unk00[0x7F5F0];
    ActionMap* mMap;  // 0x7F5F0
};
struct ContextInner59C674 {
    u8 unk00[8];
    MapHolder59C674* mHolder;  // 0x08
};
struct Context59C674 {
    u8 unk00[0x10];
    ContextInner59C674* mInner;  // 0x10
};

// ActionMap::Find with the length taken as an unsigned byte distance (as in ChargeTier.cpp)
[[gnu::always_inline]] inline const ActionValue* FindValue59C674(const ActionMap* map, const u32& hash) {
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
        return nullptr;
    return &map->mValues[it - keys];
}

[[gnu::always_inline]] inline bool IsActive59C674(const ActionMap* map, u32 hash) {
    if (hash == kNoAction)
        return false;
    const ActionValue* v = FindValue59C674(map, hash);
    return v && v->value > 0.0f;
}

[[gnu::always_inline]] inline s32 Needed59C674(s32 mode) {
    switch (mode) {
    case 3:
    case 5:
    case 7:
        return 1;
    case 4:
        return 10;
    case 6:
        return 15;
    case 8:
        return 20;
    default:
        return 0;
    }
}

s32 ShotLevel59C674(const Owner59C674* self, const Context59C674* ctx, s32 mode);

// 0x710059C674
s32 ShotLevel59C674(const Owner59C674* self, const Context59C674* ctx, s32 mode) {
    const ActionMap* map = ctx->mInner->mHolder->mMap;
    bool held = false;
    if (self->mCharge > 2.0f) {
        const LevelSlot59C674* slot = nullptr;
        s32 kind = self->mHeldKind;
        if (kind == 7 || kind == 8)
            slot = &self->mNames->mSlots[4];
        else if (kind == 3 || kind == 4)
            slot = &self->mNames->mSlots[2];
        else if (kind == 5 || kind == 6)
            slot = &self->mNames->mSlots[3];
        if (slot)
            held = IsActive59C674(map, slot->mKey.hash);
    }
    const LevelSlot59C674* level = nullptr;
    if (mode == 1 || mode == 2)
        level = &self->mNames->mSlots[0];
    else if (mode >= 3 && mode <= 8)
        level = &self->mNames->mSlots[1];
    s32 r = 0;
    if (level) {
        const ActionValue* v = FindValue59C674(map, level->mKey.hash);
        r = (s32)__builtin_floorf((v ? v->value : 0.0f) + 0.5f);
    }
    bool on = (r >= Needed59C674(mode)) & held;
    switch (mode) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return on ? 6 : 9;
    case 5:
        return 4;
    case 6:
        return on ? 7 : 10;
    case 7:
        return 5;
    case 8:
        return on ? 8 : 11;
    default:
        return 1;
    }
}

}  // namespace b5
