// The last factor of a damage: some entities take more or less of it, depending on an id of the running game (its
// difficulty, a guess). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityFlags.h"
#include "game/ProcessedDamage.h"
#include "ui/ComponentLinks.h"

struct GameSettings {
    u8 _00000[0x7F608];
    EnumRef mCurrentId;  // 0x7F608
};
struct GameSettingsOwner {
    void* vtable;
    const GameSettings* mSettings;
};

// one of DamageWorldState::mCharacters
struct MarkedCharacter {
    enum : u32 { kType = kTypePlayerCharacter };

    struct Props {
        u8 _00[0x24];
        u32 mMarks;  // 0x24, entities with one of these take a damage with the factor
    };

    u8 _00[0x30];
    const Props* mProps;  // 0x30
};
extern const u32 kNoCharacterMarks __asm__("g_71013D20F8");  // 0x71013D20F8, 0

f32 GetExtraFactor(StateContext* ctx, const EntityInfo* entity, const DamageResponses* responses);

// M: equiv EQUAL (100 %)
// 0x7100305A70
f32 GetExtraFactor(StateContext* ctx, const EntityInfo* entity, const DamageResponses* responses) {
    EntityWorld* world = (EntityWorld*)ctx;
    u32 handle = *GetDamageState(ctx)->mCharacters.GetCurrent();
    bool isSpecial = entity->flags8C & (kEntityIsPlayer | kEntityUnk100);
    auto* character = (const MarkedCharacter*)FindTypedEntityOnce(world, handle, MarkedCharacter::kType);
    const u32* wanted = character ? &character->mProps->mMarks : &kNoCharacterMarks;
    auto* marks = (const EntityMarks*)FindTypedEntityOnce(world, FindSiblingOfClass(entity, EntityMarks::kType),
                                                          EntityMarks::kType);
    u32 bits = *(marks ? &marks->mBits : &kNoMarks);
    const DamageResponseProps* props = responses->mProps;
    if (!(*wanted & bits) && !isSpecial && !props->mAlwaysUseFactors)
        return 1.0f;
    u32 id = ((const GameSettingsOwner*)world->mShared)->mSettings->mCurrentId.mId;
#pragma nounroll
    for (s64 i = 0; i != props->mNumFactors; i++) {
        if (props->mFactors[i].mId.mId == id)
            return props->mFactors[i].mFactor;
    }
    return 1.0f;
}
