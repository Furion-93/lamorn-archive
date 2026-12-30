// Sends an entity the event to switch on or off, but only when that makes sense: on needs at least one of two flags,
// off needs that both are clear. What the flags stand for is not known. Names are guesses.
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "util/RefCounted.h"
#include "util/SharedPtr.h"
#include "util/Opaque.h"

struct EventSender566;
void PostSharedEvent(EventSender566* sender, u32 kind, const TSharedPtr<void>& payload);  // 0x7100566998

extern u32 gSwitchOff __asm__("g_7101A33F40");  // 0x7101A33F40
extern u32 gSwitchOn __asm__("g_7101A33F44");   // 0x7101A33F44

struct RemoteSwitch {
    static constexpr u32 kIsOn = 0x201;  // of mFlags: one of them is enough, a guess

    u8 _00[0x44C];
    u32 mEntity;  // 0x44C
    u8 _450[0x24];
    u32 mFlags;   // 0x474
};

void SendSwitch(RemoteSwitch* self, EntityWorld* world, bool isOn)
    __asm__("_Z16PostToggleAB1A9CP12ToggleAB1A9CP11EntityWorldb");  // 0x7100AB1A9C

// M: clang folds the two flag tests into one compare and shrink-wraps the early return
// 0x7100AB1A9C
void SendSwitch(RemoteSwitch* self, EntityWorld* world, bool isOn) {
    u32 flags = self->mFlags & RemoteSwitch::kIsOn;
    if (isOn) {
        if (!flags)
            return;
    } else if (flags) {
        return;  // cold
    }
    EntityBase* e = GetEntityAt(world, self->mEntity);
    TSharedPtr<void> payload(nullptr, &gNullResourceDirect, TSharedPtr<void>::AdoptTag());
    bool isOnAgain = Opaque(isOn);
    u32 kind = *(isOnAgain ? &gSwitchOn : &gSwitchOff);
    payload.mOwner->AddRef();
    PostSharedEvent((EventSender566*)e, kind, payload);
}
