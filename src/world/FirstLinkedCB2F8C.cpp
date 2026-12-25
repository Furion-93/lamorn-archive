// Passes the object behind the first linked entity of kind g_71019EB814, link type 0x327E6E8A and
// type 0x0C7DA72D on to Fn_7100191968 (as SendFirstLinked128EF8C). Names are guesses.
#include "world/FirstLinked.h"

extern u32 g_71019EB814;  // 0x71019EB814

struct TargetCB2F8C : LinkEntityFL {
    u8 _1D[0x48 - 0x1D];
    void** mHandle;  // 0x48
};

TAILCALL void SendCB2F8C(void* target, LinkWorldFL* world, u32 id, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100191968");

// 0x7100CB2F8C
void SendFirstLinkedCB2F8C(LinkEntityFL* self, LinkWorldFL* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_71019EB814, 0x327E6E8A, 0x0C7DA72D))
        SendCB2F8C(*static_cast<TargetCB2F8C*>(e)->mHandle, world, id, arg, -1, value);
}
