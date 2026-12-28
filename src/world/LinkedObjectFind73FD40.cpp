// The effect component that plays an effect. Names are guesses.
#include "game/EntityWorld.h"

static constexpr u32 kTypeEffect = 0xA6EED34F;

struct PlayingEffect {
    u8 _00[0x12C];
    u32 mHandle;  // 0x12C
};

struct EffectSlots {
    struct Slot {
        PlayingEffect* mEffect;  // 0x00
        u32 mComponent;          // 0x08, handle
        u8 _0C[0xC];
    };

    u8 _00[0x90];
    Slot mSlots[1];  // 0x90, by handle & 0xFFFF
};

EntityBase* FindEffectComponent(EffectSlots* effects, EntityWorld* world, const u32* effect)
    __asm__("_Z22FindLinkedObject73FD40P15LinkTable73FD40P11ObjectTablePKj");  // 0x710073FD40

// 0x710073FD40
EntityBase* FindEffectComponent(EffectSlots* effects, EntityWorld* world, const u32* effect) {  // hot
    u32 handle = *effect;
    const EffectSlots::Slot* slot = &effects->mSlots[handle & 0xFFFF];
    u32 id;
    EntityBase* component;
    if (handle == 0xFFFFFFFF || !slot->mEffect || slot->mEffect->mHandle != handle ||
        (id = slot->mComponent) == 0xFFFFFFFF || !(component = world->mEntries[id & 0x1FFFF].mEntity) ||
        component->mHandle != id || (component->mFlags & 6) != 2 || component->GetTypeId() != kTypeEffect)
        component = nullptr;
    return component;  // hot
}
