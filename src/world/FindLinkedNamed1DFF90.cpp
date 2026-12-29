// build-flags: -fno-builtin-memcpy
// The first active entity that a component is linked to under kLinkNamed by a link with a certain name. An entity that
// stands in for another one counts as that one. Callers: 4. Names are guesses.
// Status M: equiv with hand-made states (tools/synth/FindLinkedNamed1DFF90.py, --real --no-step-in): 0 different
// (what is not covered: copies of the loop body the original keeps for the first link).
#include "game/ComponentState.h"
#include "ui/LinkIterator.h"
#include "util/PlacementNew.h"
#include "world/StandIn.h"

static constexpr u32 kLinkNamed = 0xDD8A0CAE;
extern const u32 kNoLinkName __asm__("g_71013CB294");  // 0x71013CB294

struct LinkNamePayload {
    void* mVtable;
    u32 mName;  // 0x08, hash
};

// the payload of the current link, kept until the next one is there
class HeldPayload {
public:
    HeldPayload() : mHasValue(false) {}
    ~HeldPayload() {
        if (mHasValue)
            mValue.~TSharedPtr();
    }
    void Set(const TSharedPtr<LinkPayload>& payload) {
        TSharedPtr<LinkPayload> copy(payload);
        if (mHasValue) {
            mValue.MoveFrom(static_cast<TSharedPtr<LinkPayload>&&>(copy));
        } else {
            new (&mValue) TSharedPtr<LinkPayload>(static_cast<TSharedPtr<LinkPayload>&&>(copy));
            mHasValue = true;
        }
    }
    const LinkNamePayload* Get() const { return (const LinkNamePayload*)mValue.mPtr; }

private:
    union {
        TSharedPtr<LinkPayload> mValue;
    };
    bool mHasValue;
};

EntityInfo* FindLinkedNamed(EntityWorld* world, CEntityComponent* self, const u32* name)
    __asm__("_Z21FindLinkedNamed1DFF90P11World1DFF90P15Component1DFF90PKj");  // 0x71001DFF90

// 0x71001DFF90
EntityInfo* FindLinkedNamed(EntityWorld* world, CEntityComponent* self, const u32* name) {
    if (*name == kNoLinkName)
        return nullptr;
    ActiveFilter filter;
    PlainLinkQuery query(self, (StateContext*)world, kLinkNamed, filter);
    HeldPayload payload;
    for (PlainLinkCursor it(&query); !it.IsAtEnd(); it.Next()) {
        payload.Set(it.mLink->mPayload);
        EntityInfo* entity = FindEntityOf(world, it.mTargets.mHandle);
        if (!entity)
            continue;
        entity = ResolveStandIn(world, entity);
        if (!IsActiveState(entity->flags))
            continue;
        if (payload.Get()->mName == *name)
            return entity;
    }
    return nullptr;
}
