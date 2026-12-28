// When the links of a component can be followed, it registers itself at the component that it is linked to (type
// 0x4FE57689, as PreferredTargetFind.cpp), to be called when that one changes. Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/LinkCallbackC2D47C.py,
// equiv --real --no-step-in): REAL-EQUAL.
#include "game/EntityLookup.h"
#include "ui/LinkIterator.h"
#include "ui/ValueComponent.h"

static constexpr u32 kLinkSource = 0x3EEAA5E1;
static constexpr u32 kSourceClass = 0x079E2181;
static constexpr u32 kTypeSource = 0x4FE57689;

extern u8 vt_SourceListener[] __asm__("g_71017D2D40");  // 0x71017D2D40

struct SourceComponent : CEntityComponent {
    u8 _28[0x40 - 0x28];
    ValueListenerListBase mListeners;  // 0x40
};

struct SourceListenerComponent : CEntityComponent {
    void OnSourceChanged() __asm__("fn_71007F8D7C");  // 0x71007F8D7C
    void OnLinksResolved(EntityWorld* world)
        __asm__("_Z18LinkCallbackC2D47CP11OwnerC2D47CP11LinkWorldFL");  // 0x7100C2D47C

    u8 _28[0x80 - 0x28];
    ValueListener* mListener;  // 0x80, owned
};
OFFSET_ASSERT(SourceListenerComponent, mListener, 0x80);

[[gnu::always_inline]] static inline void Delete(ValueListener* listener) {
    (*(void (**)(ValueListener*))(*(u8**)listener + 8))(listener);
}

// 0x7100C2D47C
void SourceListenerComponent::OnLinksResolved(EntityWorld* world) {  // hot
    ResolveLinks(this, (StateContext*)world);
    LinkQuery query(this, (StateContext*)world, kLinkSource, kSourceClass);
    LinkCursor it = LinkCursor::First(&query);
    if (it.IsAtEnd())
        return;
    auto* source = (SourceComponent*)FindTypedEntityEven(world, it.mTargets.mHandle, kTypeSource);
    if (!source)
        return;
    ValueListener* listener =
        source->mListeners.Listen(vt_SourceListener, this, &SourceListenerComponent::OnSourceChanged);
    ValueListener* old = mListener;
    if (old != listener) {
        mListener = listener;
        if (old)
            Delete(old);
    }
}
