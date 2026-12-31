// A component starts: it looks up the object that it is linked to, passes the default value to it when it is there, and
// its signal link is then on while it is active and linked. When it is active, a listener of its entity's scene
// hears of it. Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "util/SignalLink.h"
#include "world/ComponentLists.h"
#include "world/Entity.h"
#include "world/FirstLinked.h"
#include "world/Room.h"

static constexpr u32 kLinkType = 0x25D40AC3;
extern u32 gLinkKind __asm__("g_7101967864");  // 0x7101967864, 0xD264B925, the kind of the link
extern u8 kDefaultValue __asm__("g_71013CB294");  // 0x71013CB294, the default value

struct LinkedStarter : LinkEntityFL {
    void Start(EntityWorld* world) __asm__("_Z20ActivateLinkedC4F304P11OwnerC4F304P11LinkWorldFL");  // 0x7100C4F304

    bool IsActive() const { return IsActiveState(mFlags); }

    u8 _1D[0x20 - 0x1D];
    Entity* mEntity;  // 0x20
    u8 _28[0x40 - 0x28];
    SignalLink mLink;  // 0x40
    u8 _80[0xA0 - 0x80];
    u32 mLinked;  // 0xA0, -1 for none
};

void ResolveHandles(LinkedStarter* self, EntityWorld* world)
    __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void PassValue(LinkEntityFL* target, EntityWorld* world, s32 mode, const void* value) __asm__("Fn_7100593DFC");

// 0x7100C4F304
void LinkedStarter::Start(EntityWorld* world) {
    ResolveHandles(this, world);
    u32 handle = FindFirstLinkedHandle(this, world, gLinkKind, kLinkType);
    mLinked = handle;
    if (LinkEntityFL* linked = LiveOfType<LinkEntityFL>(world, handle, kTypeCurveTargetDriver)) {
        PassValue(linked, world, 1, &kDefaultValue);
        mLink.SetActive(IsActive() & (mLinked != kNullHandle));
    }
    if (!IsActive())
        return;
    ComponentList<LinkedStarter>* list = mEntity->mRoom->mEntities->ListOf<LinkedStarter>(kStarterList);
    TAIL_NEXT();
    list->OnStarted(world->mObjectTable, this, 0);
}
