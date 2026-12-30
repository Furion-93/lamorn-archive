#pragma once
// The component behind EntityWorld::mPlayer, as far as it is known. It belongs to the player's entity
// (EntityBase::mParams) and keeps what concerns the player in the world. What is about the running game instead is in
// PlayerState (game/GameSession.h). Names are guesses.
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"

struct DamagePlaces;
struct HitEffects;
struct MarkTable;
struct PlayerRequests;

// the components that had some role one after the other, in a ring
struct ComponentHistory {
    // of the one that has it now
    [[gnu::always_inline]] const u32* GetCurrent() const {
        if (mCount == 0)
            return &kParamDefault;  // cold
        u64 back = (s64)mOffset;
        return &mHandles[mPosition < back ? mPosition : mPosition - back];
    }

    const u32* mHandles;
    u64 mPosition;
    u64 mUnk10;
    s32 mOffset;  // 0x18
    s32 mCount;   // 0x1C
};

// the properties of a component of type kTypePlayerCharacter
struct PlayerCharacterProps {
    u8 _00[0x18];
    u32 mLayers;      // 0x18, a bit for each layer it is on
    u8 _1C[8];
    u32 mMarks;  // 0x24, entities with one of these take a damage with a factor of their own (DamageFactors.cpp)
};

// started by the effects of the player, counted
struct EffectAsset {
    u8 _00[0x30];
    s32 mRefCount;  // 0x30
};

struct PlayerComponent : EntityHead {
    u8 _1D[0x20 - 0x1D];
    struct ParamSet* mEntity;  // 0x020, the player's
    u8 _028[0x58 - 0x28];
    ComponentHistory mUnk58;       // 0x058, of type kUnk58Type
    ComponentHistory mCharacters;  // 0x078, of type kTypePlayerCharacter
    const MarkTable* mMarkTable;   // 0x098, or null
    u8 _0A0[0xA4 - 0xA0];
    f32 mTime;  // 0x0A4, seconds
    u8 _0A8[0x158 - 0xA8];
    u8 mDamagePlaces[0xE4];  // 0x158, see GetDamagePlaces
    f32 mHealthLoss;         // 0x23C
    u8 _240[0x7A8 - 0x240];
    PlayerRequests* mRequests;  // 0x7A8, takes what objects ask for, see world/Dispatch58D1F8.cpp
    u8 _7B0[0x820 - 0x7B0];
    EffectAsset* mEffectAsset;  // 0x820
    u8 _828[0x840 - 0x828];
    HitEffects* mHitEffects;  // 0x840

    static constexpr u32 kUnk58Type = 0x088E7782;

    // of the last damage that mHealthLoss is about
    [[gnu::always_inline, gnu::nodebug]] DamagePlaces* GetDamagePlaces() { return (DamagePlaces*)mDamagePlaces; }
};
OFFSET_ASSERT(PlayerComponent, mUnk58, 0x58);
OFFSET_ASSERT(PlayerComponent, mTime, 0xA4);
OFFSET_ASSERT(PlayerComponent, mHealthLoss, 0x23C);
OFFSET_ASSERT(PlayerComponent, mRequests, 0x7A8);
OFFSET_ASSERT(PlayerComponent, mHitEffects, 0x840);

[[gnu::always_inline, gnu::nodebug]] inline PlayerComponent* PlayerOf(const void* world) {
    return (PlayerComponent*)((const EntityWorld*)world)->mPlayer;
}
