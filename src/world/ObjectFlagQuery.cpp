// Whether a flag is set in the pose of the character that the caller's entity shows (component kTypePlayerAnimator);
// the caller has the flag as a PoseValue. Names are guesses.
#include "anim/ModelControl.h"
#include "game/ComponentTypes.h"
#include "ui/CharacterRenderer.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"

struct ModelObject {
    u8 _000[0x208];
    ModelControl** mModel;  // 0x208
};

struct FlagQueryOwner {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[0x70];
    u32 mFlag;                // 0x98
};

u32 IsObjectFlagSet(const FlagQueryOwner* owner, EntityWorld* world) __asm__("Fn_7100295D18");

// 0x7100295D18 (generated thunks call it by its placeholder name)
u32 IsObjectFlagSet(const FlagQueryOwner* owner, EntityWorld* world) {
    EntityBase* obj = world->Find(owner->mParams->Get(kTypePlayerAnimator), kTypePlayerAnimator);
    if (!obj)
        return 0;
    u32 flag = owner->mFlag;
    if (flag == PoseValue::kNowhere)
        return 0;
    AnimatedCharacter* character = (*((ModelObject*)obj)->mModel)->mCharacter;
    return character->GetPose()->GetFlag(flag);
}

struct KeyedFlagOwner {
    u8 unk0000[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk0028[0x1200];
    u32 mFlag;                // 0x1228
};

u32 IsObjectFlagSet1228(const KeyedFlagOwner* owner, EntityWorld* world)
    __asm__("_Z19IsObjectFlagSet1228PK18FlagQueryOwner1228P11ObjectTable");  // 0x710014078C

// M: the not-found path of the key search and the register choice differ (see 0x7100295D18)
// 0x710014078C
u32 IsObjectFlagSet1228(const KeyedFlagOwner* owner, EntityWorld* world) {  // hot
    u32 hash = Opaque(0xE7D5ED8Bu);
    EntityBase* obj = world->Find(owner->mParams->Get(hash), hash);
    if (!obj)
        return 0;
    u32 flag = owner->mFlag;
    if (flag == PoseValue::kNowhere)
        return 0;
    AnimatedCharacter* character = (*((ModelObject*)obj)->mModel)->mCharacter;
    u64 place = flag;
    u8* const* blocks = character->GetPose()->GetBlocks(PoseValue::KindOf(place));
    if (!blocks)
        return 0;
    const u32* words = (const u32*)blocks[PoseValue::BlockOf(place)] + 1;
    return (words[PoseValue::FlagWordOf(flag)] >> (place >> 6)) & 1;
}
