// Whether the player shoots the bike's projectile: never in state 1, while the entity's 0x387CD84E component is off or
// while the player's 0xFB450C40 component blocks it. Else the fire button must be held with a target acquired, or a
// target must still be left.
// Status M: equiv finds no difference (66 % / 71 % covered); block layout and the search loops differ.
#include "game/BikeProjectile.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "game/PlayerAim.h"

struct Enabled {
    u8 _000[0x1B4];
    u8 mEnabled;  // 0x1B4
};
struct Blocker {
    u8 _0000[0x2309];
    u8 mBlocking;  // 0x2309
};

// 0x710027E390
bool IsBikeShooting(BikeProjectile* self, EntityWorld* world) {
    if (self->mState == 1)
        return false;
    EntityBase* switchable = world->Find(self->mParams->GetSel(0x387CD84E), 0x387CD84E);
    if (!switchable || !((Enabled*)switchable)->mEnabled)
        return false;
    if (const ParamSet* globals = world->mPlayer->mParams) {
        EntityBase* blocker = world->Find(globals->GetSel(0xFB450C40), 0xFB450C40);
        if (blocker && ((Blocker*)blocker)->mBlocking)
            return false;
    }
    EntityBase* input = world->Find(self->mParams->GetSel(kTypePlayerInput), kTypePlayerInput);
    if (input) {
        const PlayerCommand* fire = ((PlayerInput*)input)->FindCommand(self->mProps->mFireCommand);
        bool isHeld = fire && fire->mIsHeld;
        if (self->mAcquired.mCount != 0 && isHeld)
            return true;
    }
    return self->mTarget != kNullHandle;
}
