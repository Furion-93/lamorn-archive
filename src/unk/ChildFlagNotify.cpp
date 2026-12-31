// Switches two signal links of a component on or off: the second one also stays on while a child is not done. Names are
// guesses.
#include "types.h"
#include "util/SignalLink.h"

struct Child {
    enum Flags : u16 { kDone = 1 << 1 };

    u8 _00[0x54];
    u16 mFlags;  // 0x54
};

struct ParentComponent {
    u8 _00[0x40];
    SignalLink mOwnLink;       // 0x40
    SignalLink mChildrenLink;  // 0x80
    u8 _C0[0xC8 - 0xC0];
    Child* mChildren[9];  // 0xC8

    [[gnu::always_inline]] bool HasPendingChild() const {
        for (Child* child : mChildren)
            if (child && !(child->mFlags & Child::kDone))
                return true;
        return false;
    }
    void SetLinksActive(bool active) __asm__("_ZN17ChildFlagNotifier7SetFlagEb");  // 0x71001FC844
};

// 0x71001FC844
void ParentComponent::SetLinksActive(bool active) {
    if (SignalBase* signal = mOwnLink.mSignal)
        signal->SetActive(&mOwnLink, active);
    bool any = active;
    if (!any)
        any = HasPendingChild();  // warm
    if (SignalBase* signal = mChildrenLink.mSignal)
        signal->SetActive(&mChildrenLink, any);
}
