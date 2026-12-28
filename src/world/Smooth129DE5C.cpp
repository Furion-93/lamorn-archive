// Follows a 2D source value: stores the new value at 0x74 and the squared step at 0x7C, moves the
// smoothed value (0x6C) towards it by 1 - (1 - k)^dt (k from the tuning record of kind 0xF4E73F72, else
// 1), then gives the smoothed value to the pose of the character that the linked entity shows, through a clip
// that only stands for inputs (+0x48). Names are guesses.
// Status M: equiv EQUAL (100 %); register choice and scheduling differ.
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "ui/CharacterPose.h"
#include "unk/ParamSet.h"

extern "C" f32 powf(f32, f32);

struct Source {
    virtual void Fn00();
    virtual void Fn08();
    virtual void Fn10();
    virtual void Fn18();
    virtual void Fn20();
    virtual Vec2 Get(EntityWorld* world, void* a, void* b);  // 0x28
};

struct Tune {
    u8 _00[8];
    u32 mKind;  // 0x08
    f32 mRate;  // 0x0C
};

struct ModelRef {
    u8 _00[8];
    AnimatedCharacter* mCharacter;  // 0x08
};

struct Linked : EntityBase {
    u8 _144[0x208 - 0x144];
    ModelRef** mModel;  // 0x208
};

struct Holder {
    u8 _00[8];
    u8 mA[0x14];  // 0x08
    u8 mB[4];     // 0x1C
};

struct SmoothedValue {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[8];
    Holder* mHolder;          // 0x30
    u8 _38[8];
    Source* mSource;          // 0x40
    s32 mClip;                // 0x48
    u8 _4C[0x6C - 0x4C];
    f32 mSmooth[2];           // 0x6C
    Vec2 mValue;              // 0x74
    f32 mStep;                // 0x7C

    void Update(EntityWorld* world, Tune** tune, f32 dt)
        __asm__("_ZN10Obj129DE5C6UpdateEP11ObjectTablePP11Tune129DE5Cf");  // 0x710129DE5C
};

// 0x710129DE5C
void SmoothedValue::Update(EntityWorld* world, Tune** tune, f32 dt) {  // hot 2
    Vec2 prev = mValue;
    Vec2 v = {0.0f, 0.0f};
    if (mSource)
        v = mSource->Get(world, mHolder->mA, mHolder->mB);  // cold
    mValue = v;
    f32 dx = prev.x - v.x;
    f32 dy = prev.y - v.y;
    mStep = dx * dx + dy * dy;
    f32 k = 1.0f;
    Tune* t = *tune;
    if (t && t->mKind == 0xF4E73F72) k = t->mRate;
    f32 a = 1.0f - powf(1.0f - k, dt);
    f32 b = 1.0f - a;
    mSmooth[0] = mSmooth[0] * b + a * mValue.x;
    mSmooth[1] = mSmooth[1] * b + a * mValue.y;

    u32 handle = mParams->GetCounted(0xE7D5ED8B);
    if (handle == kNullHandle) return;
    EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;
    if (!obj || obj->mHandle != handle || !IsAlive(obj)) return;
    if (obj->GetTypeId() != 0xE7D5ED8B) return;
    s32 index = mClip;
    if (index == -1) return;
    if (index < 0) return;
    AnimatedCharacter* character = (*((Linked*)obj)->mModel)->mCharacter;
    const CharacterAsset* asset = character->mAsset;
    if (index >= asset->mNumClips) return;
    const auto* clip = (const CharacterAsset::InputClip*)asset->mClips[index];
    if (!clip) return;
    if (!clip->IsInput()) return;
    if (clip->mCount < 1) return;
    CharacterPose* pose = character->GetPose();
    const u32* values = (const u32*)mSmooth;
#pragma nounroll
    for (s64 i = 0; i < clip->mCount; i++) {
        SetPoseNumber(pose, clip->mValues[i], values[i]);
    }
}
