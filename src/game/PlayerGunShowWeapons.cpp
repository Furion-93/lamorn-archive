// Writes what the player can shoot into the player's state, where others look it up, and into the game's info block.
#include "game/PlayerGun.h"

// the block with the mark "GMP4" (GameModuleInfo in src/main/GameInfo.cpp), its two last numbers
struct GameInfoBlock {
    u8 _00[8];
    u32 mWeapons;    // 0x08
    u32 mSubWeapon;  // 0x0C
};
extern GameInfoBlock* gGameModuleInfo;  // 0x71019D3D80

static inline void SetWeapon(PlayerState* player, GameInfoBlock* info, u8 weapon, bool hasIt) {
    u8 weapons = (player->mWeapons & ~weapon) | (hasIt ? weapon : 0);
    player->mWeapons = weapons;
    if (info)
        info->mWeapons = weapons;
}

// 0x710120FB64
void PlayerGun::ShowWeapons(StateContext* ctx, GameSession* session) {
    GameInfoBlock* info = gGameModuleInfo;
    PlayerState* player = session->mPlayer;
    if (!player)
        return;
    const GameVariableTable* variables = GetGameVariables(ctx);

    SetWeapon(player, info, PlayerState::kHasMissiles, variables->GetMaximumInline(mProps->mMissiles) > 0);
    SetWeapon(player, info, PlayerState::kHasSuperMissile, variables->IsSetInline(mProps->mSuperMissile));
    SetWeapon(player, info, PlayerState::kHasFireShot, variables->IsSetInline(mProps->mFireShot));
    SetWeapon(player, info, PlayerState::kHasChargedFireShot,
              variables->IsSetInline(mProps->mSuperFireShot) || variables->IsSetInline(mProps->mChargedFireShot));
    SetWeapon(player, info, PlayerState::kHasIceShot, variables->IsSetInline(mProps->mIceShot));
    SetWeapon(player, info, PlayerState::kHasChargedIceShot,
              variables->IsSetInline(mProps->mSuperIceShot) || variables->IsSetInline(mProps->mChargedIceShot));
    SetWeapon(player, info, PlayerState::kHasThunderShot, variables->IsSetInline(mProps->mThunderShot));
    // The original asks for this one too, but the byte has no bit left for it.
    [[maybe_unused]] bool hasChargedThunderShot =
        variables->IsSetInline(mProps->mSuperThunderShot) || variables->IsSetInline(mProps->mChargedThunderShot);
    if (info)
        info->mWeapons = player->mWeapons;

    player->mWantedSubWeapon = mWantedSubWeapon;
    if (info)
        info->mSubWeapon = mWantedSubWeapon;
    player->mUnk2104 = mUnk1E8;
    if (info)
        info->mSubWeapon = mUnk1E8;  // over the number from above, as the original does it
}
