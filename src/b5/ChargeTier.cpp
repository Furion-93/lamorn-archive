// Properties that get better with four upgrades: a table has five entries, the first one for none, and the highest
// upgrade that the player has counts. All of them are called from 0x71004DC944. Names are guesses.
#include "game/EntityComponent.h"
#include "game/GameVariables.h"

namespace b5 {

struct UpgradeNumber {
    u8 _00[0x10];
    f32 mValue;  // 0x10
};
SIZE_ASSERT(UpgradeNumber, 0x14);

struct UpgradeEntry {
    u8 _00[0x28];
};

struct UpgradeProps {
    static constexpr s32 kNumUpgrades = 4;

    u8 _000[0x200];
    UpgradeEntry mTable200[kNumUpgrades + 1];  // 0x200
    u8 _2C8[0x37C - 0x2C8];
    UpgradeEntry mTable37C[kNumUpgrades + 1];  // 0x37C
    u8 _444[0x588 - 0x444];
    UpgradeNumber mTable588[kNumUpgrades + 1];  // 0x588
    u8 _5EC[0x798 - 0x5EC];
    GameVariableRef mUpgrades[kNumUpgrades];  // 0x798, set when the player has it
};
OFFSET_ASSERT(UpgradeProps, mTable37C, 0x37C);
OFFSET_ASSERT(UpgradeProps, mTable588, 0x588);
OFFSET_ASSERT(UpgradeProps, mUpgrades, 0x798);

struct UpgradeOwner : ComponentWith<UpgradeProps> {
    // the entry of a table for what the player has now
    template <typename T>
    [[gnu::always_inline]] T* Pick(StateContext* ctx, T* table) const {
        const GameVariableTable* variables = GetGameVariables(ctx);
#pragma clang loop unroll(full)
        for (s32 i = UpgradeProps::kNumUpgrades; i > 0; i--) {
            if (variables->IsSetInline(mProps->mUpgrades[i - 1]))
                return &table[i];
        }
        return &table[0];
    }

    UpgradeEntry* PickEntry(StateContext* ctx, UpgradeEntry* table) const
        __asm__("_ZN2b510PickTier28EPKNS_9TierOwnerEPKNS_11TierContextEPNS_11TierEntry28E");
    UpgradeNumber* PickNumber588(StateContext* ctx) const
        __asm__("_ZN2b511PickTier588EPKNS_9TierOwnerEPKNS_11TierContextE");
    UpgradeNumber* PickNumber(StateContext* ctx, UpgradeNumber* table) const
        __asm__("_ZN2b510PickTier14EPKNS_9TierOwnerEPKNS_11TierContextEPNS_11TierEntry14E");
    UpgradeEntry* PickEntry200(StateContext* ctx) const
        __asm__("_ZN2b511PickTier200EPKNS_9TierOwnerEPKNS_11TierContextE");
    UpgradeEntry* PickEntry37C(StateContext* ctx) const
        __asm__("_ZN2b511PickTier37CEPKNS_9TierOwnerEPKNS_11TierContextE");
    f32 GetValue588(StateContext* ctx) const __asm__("_ZN2b516PickTierValue588EPKNS_9TierOwnerEPKNS_11TierContextE");
    f32 GetValue(StateContext* ctx, UpgradeNumber* table) const
        __asm__("_ZN2b515PickTierValue14EPKNS_9TierOwnerEPKNS_11TierContextEPNS_11TierEntry14E");
};

// 0x71004DD124
UpgradeEntry* UpgradeOwner::PickEntry(StateContext* ctx, UpgradeEntry* table) const { return Pick(ctx, table); }

// 0x71004DD418
UpgradeNumber* UpgradeOwner::PickNumber588(StateContext* ctx) const { return Pick(ctx, mProps->mTable588); }

// 0x71004DD70C
UpgradeNumber* UpgradeOwner::PickNumber(StateContext* ctx, UpgradeNumber* table) const { return Pick(ctx, table); }

// 0x71004DDA00
UpgradeEntry* UpgradeOwner::PickEntry200(StateContext* ctx) const { return Pick(ctx, mProps->mTable200); }

// 0x71004DDCF4
UpgradeEntry* UpgradeOwner::PickEntry37C(StateContext* ctx) const { return Pick(ctx, mProps->mTable37C); }

// 0x71004DDFE8
f32 UpgradeOwner::GetValue588(StateContext* ctx) const { return Pick(ctx, mProps->mTable588)->mValue; }

// 0x71004DE2E0
f32 UpgradeOwner::GetValue(StateContext* ctx, UpgradeNumber* table) const { return Pick(ctx, table)->mValue; }

}  // namespace b5
