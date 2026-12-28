// Hands the first linked object of kind g_7101A92B50, link type 0x47DD70D9 and type 0x1F969D66 to
// Fn_71006964CC with weight 0. Names are guesses.
#include "world/FirstLinked.h"

extern u32 g_7101A92B50;  // 0x7101A92B50

TAILCALL void Apply(LinkEntityFL* self, LinkWorldFL* world, LinkEntityFL* target, f32 weight)
    __asm__("Fn_71006964CC");

void ApplyFirstLinked(LinkEntityFL* self, LinkWorldFL* world)
    __asm__("_Z23ApplyFirstLinked130DF60P12LinkEntityFLP11LinkWorldFL");

// 0x710130DF60
void ApplyFirstLinked(LinkEntityFL* self, LinkWorldFL* world) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_7101A92B50, 0x47DD70D9, 0x1F969D66))
        Apply(self, world, e, 0.0f);
}
