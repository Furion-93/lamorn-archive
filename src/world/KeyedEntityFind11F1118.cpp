// The effect component that is kept under a key. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"

static constexpr u32 kTypeEffect = 0xA6EED34F;

struct KeyedEffect {
    u32 mKey;  // 0x00
    u8 _04[0x10];
    u32 mComponent;  // 0x14, handle
};

struct KeyedEffects {
    u8 _00[0x390];
    s32 mCount;          // 0x390
    s32 mCapacity;       // 0x394
    KeyedEffect* mData;  // 0x398
};

EntityBase* FindEffectOf(const KeyedEffects* effects, EntityWorld* world, const u32* key)
    __asm__("_Z22FindKeyedEntity11F1118PK17KeyedLinks11F1118P11EntityWorldPKj");  // 0x71011F1118

// the search is written out: as a function of its own it gives other code
// 0x71011F1118
EntityBase* FindEffectOf(const KeyedEffects* effects, EntityWorld* world, const u32* key) {
    EntityBase* component;
    const KeyedEffect* it;
    if (effects->mCount != 0) {
        it = effects->mData;
        const KeyedEffect* end = it + effects->mCount;
        for (; it != end; ++it) {
            if (it->mKey == *key)
                goto found;
        }
    }
    component = nullptr;  // cold
    return component;
found:
    u32 handle = it->mComponent;
    if (handle == 0xFFFFFFFF || !(component = world->mEntries[handle & 0x1FFFF].mEntity) ||
        component->mHandle != handle || (component->mFlags & 6) != 2 || component->GetTypeId() != kTypeEffect)
        component = Opaque(nullptr);  // cold
    return component;  // hot
}
