// Posts an on/off event with an empty payload to an object's linked entity when its state flags
// disagree (work3). Names are guesses.
#include "game/EntityWorld.h"
#include "util/SharedPtr.h"
#include "util/Opaque.h"

struct EventSender566;
void PostSharedEvent(EventSender566* sender, u32 kind, const TSharedPtr<void>& payload);  // 0x7100566998

// the same object, addressed directly (lld relaxed the GOT load in the original)
extern RefCounted gNullResourceDirectAB1A9C __asm__("gNullResource");

extern u32 gEventOffAB1A9C __asm__("g_7101A33F40");  // --- 0x7101A33F40
extern u32 gEventOnAB1A9C __asm__("g_7101A33F44");   // --- 0x7101A33F44

struct ToggleAB1A9C {
    u8 _00[0x44C];
    u32 mEntity;  // 0x44C
    u8 _450[0x24];
    u32 mFlags;   // 0x474
};

void PostToggleAB1A9C(ToggleAB1A9C* o, EntityWorld* world, bool on);  // 0x7100AB1A9C

// M: clang folds the two flag tests into one compare and shrink-wraps the early return
// 0x7100AB1A9C
void PostToggleAB1A9C(ToggleAB1A9C* o, EntityWorld* world, bool on) {
    u32 flags = o->mFlags & 0x201;
    if (on) {
        if (!flags)
            return;
    } else if (flags) {
        return;  // cold
    }
    EntityBase* e = world->mEntries[o->mEntity & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    TSharedPtr<void> payload(nullptr, &gNullResourceDirectAB1A9C, TSharedPtr<void>::AdoptTag());
    bool on2 = Opaque(on);
    u32 kind = *(on2 ? &gEventOnAB1A9C : &gEventOffAB1A9C);
    payload.mOwner->AddRef();
    PostSharedEvent((EventSender566*)e, kind, payload);
}
