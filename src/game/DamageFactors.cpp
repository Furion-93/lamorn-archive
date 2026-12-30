// The last factor of a damage: some entities take more or less of it, depending on an id of the running game (its
// difficulty, a guess). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityFlags.h"
#include "game/GameVariables.h"
#include "game/ProcessedDamage.h"
#include "ui/ComponentLinks.h"

// one of PlayerComponent::mCharacters
struct MarkedCharacter : ComponentWith<const PlayerCharacterProps> {
    enum : u32 { kType = kTypePlayerCharacter };
};
extern const u32 kNoCharacterMarks __asm__("g_71013D20F8");  // 0x71013D20F8, 0

f32 GetExtraFactor(StateContext* ctx, const Entity* entity, const DamageResponses* responses)
    __asm__("_Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses");

// M: equiv EQUAL (100 %)
// 0x7100305A70
f32 GetExtraFactor(StateContext* ctx, const Entity* entity, const DamageResponses* responses) {
    EntityWorld* world = (EntityWorld*)ctx;
    u32 handle = *PlayerOf(ctx)->mCharacters.GetCurrent();
    bool isSpecial = entity->mEntityFlags & (kEntityIsPlayer | kEntityUnk100);
    auto* character = (const MarkedCharacter*)FindTypedEntityOnce(world, handle, MarkedCharacter::kType);
    const u32* wanted = character ? &character->mProps->mMarks : &kNoCharacterMarks;
    auto* marks = (const EntityMarks*)FindTypedEntityOnce(world, FindSiblingOfClass(entity, EntityMarks::kType),
                                                          EntityMarks::kType);
    u32 bits = *(marks ? &marks->mBits : &kNoMarks);
    const DamageResponseProps* props = responses->mProps;
    if (!(*wanted & bits) && !isSpecial && !props->mAlwaysUseFactors)
        return 1.0f;
    u32 id = GetState(ctx)->mChosenDifficulty.mId;
#pragma nounroll
    for (s64 i = 0; i != props->mNumFactors; i++) {
        if (props->mFactors[i].mId.mId == id)
            return props->mFactors[i].mFactor;
    }
    return 1.0f;
}
