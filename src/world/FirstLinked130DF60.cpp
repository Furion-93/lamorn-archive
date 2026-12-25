// Hands the first linked object of kind g_7101A92B50, link type 0x47DD70D9 and type 0x1F969D66 to
// Fn_71006964CC with weight 0. Names are guesses.
#include "world/FirstLinked.h"

extern u32 g_7101A92B50;  // 0x7101A92B50

TAILCALL void Apply130DF60(LinkEntityFL* self, LinkWorldFL* world, LinkEntityFL* target, f32 weight)
    __asm__("Fn_71006964CC");

// 0x710130DF60
void ApplyFirstLinked130DF60(LinkEntityFL* self, LinkWorldFL* world) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_7101A92B50, 0x47DD70D9, 0x1F969D66))
        Apply130DF60(self, world, e, 0.0f);
}
