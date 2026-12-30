// Downed_ShouldGetUp: whether an enemy that is down has enough health again: a number, or that part of its maximum. Two
// copies. Names are guesses, except that of the script function.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"

struct GetUpProps {
    u8 unk00[0xC];
    f32 mHealth;  // 0x0C
    u8 unk10[0xD];
    u8 mIsPartOfMax;  // 0x1D
};

struct Downed : ComponentWith<GetUpProps> {
    u8 unk38[0x5C];
    u32 mHealthHolder;  // 0x94
    u8 unk98[0x2A];
    u8 mStaysDown;  // 0xC2
};

bool HasEnoughHealth(Downed* self, EntityWorld* world) __asm__(
    "_Z24LinkedValueReached244A70P16ValueCheck244A70P11EntityWorld");  // 0x7100244A70
bool ShouldGetUp(Downed* self, EntityWorld* world) __asm__(
    "_Z24LinkedValueReached252C34P16ValueCheck244A70P11EntityWorld");  // 0x7101252C34

// 0x7100244A70
bool HasEnoughHealth(Downed* self, EntityWorld* world) {  // hot
    if (self->mStaysDown)
        return false;  // cold
    f32 max = 0.0f;
    if (EntityBase* holder = FindTypedEntityOnce(world, self->mHealthHolder, kTypeHealthHolder))
        max = ((AiHealthHolder*)holder)->mHealth->GetMax(world);
    GetUpProps* props = self->mProps;
    u8 isPart = props->mIsPartOfMax;
    f32 health = props->mHealth;
    f32 threshold = health * (isPart ? max : 1.0f);
    f32 current = 0.0f;
    if (EntityBase* holder = FindTypedEntityOnce(world, self->mHealthHolder, kTypeHealthHolder))
        current = ((AiHealthHolder*)holder)->mHealth->Get(world);
    return current >= threshold;
}

// 0x7101252C34
bool ShouldGetUp(Downed* self, EntityWorld* world) {  // hot
    if (self->mStaysDown)
        return false;  // cold
    f32 max = 0.0f;
    if (EntityBase* holder = FindTypedEntityOnce(world, self->mHealthHolder, kTypeHealthHolder))
        max = ((AiHealthHolder*)holder)->mHealth->GetMax(world);
    GetUpProps* props = self->mProps;
    u8 isPart = props->mIsPartOfMax;
    f32 health = props->mHealth;
    f32 threshold = health * (isPart ? max : 1.0f);
    f32 current = 0.0f;
    if (EntityBase* holder = FindTypedEntityOnce(world, self->mHealthHolder, kTypeHealthHolder))
        current = ((AiHealthHolder*)holder)->mHealth->Get(world);
    return current >= threshold;
}
