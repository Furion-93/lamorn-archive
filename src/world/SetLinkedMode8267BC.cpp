// SNA_TargetPlayer: lets a nanite arm target the player or stops that: the targeting component is updated with the
// current block of the world, chooses no targets itself meanwhile (+0x4DF7, a guess), and the arm remembers it in
// kTargetsPlayer. Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"
#include "game/ComponentTypes.h"

const void* GetCurrentBlock(EntityWorld* world) __asm__("_Z18CurrentBlock801550P11World801550");  // 0x7100801550
void UpdateTargetsPlayer(EntityBase* targeting, EntityWorld* world, const void* block,
                         bool on) __asm__("Fn_71008268AC");                                     // 0x71008268AC
void StartTargetingPlayer(EntityBase* targeting, EntityWorld* world) __asm__("Fn_71007C369C");  // 0x71007C369C

// 0x71008267BC
void NaniteArm::SetTargetsPlayer(EntityWorld* world, bool on) {  // hot
    EntityBase* targeting = FindTypedEntityOnce(world, mTargeting, kTypeTargeting);
    UpdateTargetsPlayer(targeting, world, GetCurrentBlock(world), on);
    ((u8*)targeting)[0x4DF7] = !on;
    u32 flag = 0;
    if (on) {
        StartTargetingPlayer(targeting, world);  // count 10
        flag = kTargetsPlayer;                   // count 10
    }
    mStateFlags = (mStateFlags & ~kTargetsPlayer) | flag;
}
