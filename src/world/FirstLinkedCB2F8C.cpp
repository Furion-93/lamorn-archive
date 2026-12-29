// Passes the object behind the first linked entity of kind gLinkKind, link type kPlayerPartClass and
// type kTypeGunArm on to Fn_7100191968 (as SendFirstLinked128EF8C). Names are guesses.
#include "game/ComponentTypes.h"
#include "world/FirstLinked.h"

extern u32 gLinkKind __asm__("g_71019EB814");  // 0x71019EB814

struct Target : LinkEntityFL {
    u8 _1D[0x48 - 0x1D];
    void** mHandle;  // 0x48
};

TAILCALL void AnimateOnce(void* target, EntityWorld* world, u32 id, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100191968");

void SendFirstLinked(LinkEntityFL* self, EntityWorld* world, u32 id, void* arg, f32 value)
    __asm__("_Z21SendFirstLinkedCB2F8CP12LinkEntityFLP11LinkWorldFLjPvf");

// 0x7100CB2F8C
void SendFirstLinked(LinkEntityFL* self, EntityWorld* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, gLinkKind, kPlayerPartClass, kTypeGunArm))
        AnimateOnce(*static_cast<Target*>(e)->mHandle, world, id, arg, -1, value);
}
