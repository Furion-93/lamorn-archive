// OmegaGriever_RefreshTongueDamageOverTime, OmegaGriever_DrainHealth: deals a damage once more, at other places and
// without its amounts, so that only the rest of what it does counts, such as damage over time. Names are guesses,
// except those of the script functions.
#include "game/SpreadDamage.h"

void DealWithoutAmounts(const DamageInfo* damage, StateContext* ctx, const u32* component, const u32* entity,
                        const OptionalPlace* hitPlace, const OptionalPlace* place) __asm__("Fn_71006A5CF0");

// 0x71006A5CF0
void DealWithoutAmounts(const DamageInfo* damage, StateContext* ctx, const u32* component, const u32* entity,
                        const OptionalPlace* hitPlace, const OptionalPlace* place) {  // hot
    DamageInfo info(*damage);
    info.mAmounts = {};
    info.mTotalAmount = 0.0f;
    info.mPlace = *place;
    info.mHitPlace = *hitPlace;
    if ((info.mKind.mAmountMask != 0 || info.mOverTime.mValid || (info.mKind.mFlags & DamageKind::kInstantKill)) &&
        *entity != kNullHandle) {
        DamageInfo applied(info);
        applied.mKind.mFlags |= DamageKind::kUnk8;
        SpreadDamage(ctx, DamageSource(*component, *entity), applied, applied, {}, {}, {});
    }
}
