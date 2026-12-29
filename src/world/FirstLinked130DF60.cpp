// Hands the first linked object of kind gShieldState, link type kBehaviorClass and type kTypeDamageShield to
// Fn_71006964CC with weight 0. Names are guesses.
#include "game/ComponentTypes.h"
#include "world/FirstLinked.h"

extern u32 gShieldState __asm__("g_7101A92B50");  // 0x7101A92B50

TAILCALL void Apply(LinkEntityFL* self, EntityWorld* world, LinkEntityFL* target, f32 weight)
    __asm__("Fn_71006964CC");

void ApplyFirstLinked(LinkEntityFL* self, EntityWorld* world)
    __asm__("_Z23ApplyFirstLinked130DF60P12LinkEntityFLP11LinkWorldFL");

// 0x710130DF60
void ApplyFirstLinked(LinkEntityFL* self, EntityWorld* world) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, gShieldState, kBehaviorClass, kTypeDamageShield))
        Apply(self, world, e, 0.0f);
}
