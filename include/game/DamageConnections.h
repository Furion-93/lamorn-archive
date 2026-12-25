#pragma once
// Walking the connections of a component that react to damage. Names are guesses.
#include "game/DamageComponent.h"
#include "ui/FilteredConnections.h"

[[gnu::always_inline]] inline const ConnectionList* GetConnections(const CEntityComponent* component) {
    return (const ConnectionList*)((u8*)component->mDef + 0x20);
}

// the connections with that state, or with a damage filter when it is 0
struct DamageConnections {
    [[gnu::always_inline]] bool IsWanted(const Connection* it) const {
        if (mState != 0)
            return it->state == mState;
        return it->filter && ((DamageFilterProps*)it->filter)->GetType() == CDamageComponent::kFilterDamage;
    }
    [[gnu::always_inline]] Connection* Find(Connection* from) const {
        Connection* end = mList->End();
#pragma nounroll
        while (from != end && !IsWanted(from))
            ++from;
        return from;
    }
    [[gnu::always_inline]] Connection* First() const { return Find(mList->mData); }
    [[gnu::always_inline]] Connection* Next(Connection* it) const { return Find(it + 1); }

    const ConnectionList* mList;
    u32 mState;
};
