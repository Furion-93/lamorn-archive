// The setting ChargeShot: a fully charged shot of the power beam deals more, 50 in place of 30, with the beam's last upgrade 58 in place of 35.
// In the game it takes 1.6 s from one to the next (1.45 s of them charging). Tapping fires every 0.18 s and deals 4 or 5 each time, so 35 or 44
// in that time: more than the charged shot. Short charged shots (10, 12) and all others stay as they are. Called from launcher/FreeGame.cpp.
#pragma once
#include <cstdint>

namespace port::chargeshot {

constexpr uint32_t kType = 0x9E9E9C0F;  // DamageKind::mType of the charged shots; allies and enemies have some too
constexpr int kPlayer = 3;              // DamageKind::mDealer
constexpr float kFull = 30, kFullUpgraded = 35, kStronger = 50, kStrongerUpgraded = 58;

// The damage in place of `amount`; the same for all others, also for one that is stronger already
constexpr float Stronger(uint32_t type, int dealer, float amount) {
    if (type != kType || dealer != kPlayer) return amount;
    return amount == kFull ? kStronger : amount == kFullUpgraded ? kStrongerUpgraded : amount;
}

}  // namespace port::chargeshot
