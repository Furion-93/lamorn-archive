// Component 0x5650B971: sends a state and keeps the reference that it is about, until SendPending
// (ComponentStateSends3.cpp) ends that. Does nothing while one is still kept. Names are guesses.
#include "ui/Component.h"

extern u32 gState __asm__("g_71019D93FC");

struct ReferenceId {
    u32 mWords[5];
};

class PendingComponent : public CEntityComponent {
public:
    void Fire(StateContext* ctx, const ReferenceId* reference) __asm__(
        "_ZN15FireOnce11FC0804FireEP12StateContextPK14Payload11FC080");  // 0x71011FC080

    u8 _28[0x5C0 - 0x28];
    u8 mPending;  // 0x5C0
    u8 _5C1[3];
    ReferenceId mReference;  // 0x5C4
};

// 0x71011FC080
void PendingComponent::Fire(StateContext* ctx, const ReferenceId* reference) {
    if (mPending)
        return;               // hot
    SendState(gState, ctx);   // warm 400
    mPending = 1;             // warm 400
    mReference = *reference;  // warm 400
}
