#pragma once
// The connections of a component that react to one state and are filtered by a value of one property (the original
// goes through them with a filtered iterator, src/unk/FilteredIterator.cpp). Names are guesses.
#include "ui/Component.h"

// the connections of a component's definition, from 0x20 of it on
struct ConnectionList {
    u8 _00[0x10];
    s32 mCount;         // 0x10
    Connection* mData;  // 0x18

    Connection* End() const { return mData + mCount; }
};

// the connections with a certain state
struct ConnectionsOfState {
    [[gnu::always_inline]] Connection* Find(Connection* from) const {
        Connection* end = mList->End();
#pragma nounroll
        while (from != end && from->state != mState)
            ++from;
        return from;
    }
    [[gnu::always_inline]] Connection* First() const { return Find(mList->mData); }
    [[gnu::always_inline]] Connection* Next(Connection* it) const { return Find(it + 1); }

    const ConnectionList* mList;
    u32 mState;
};

struct FilteredConnectionQuery {
    ConnectionList* mList;  // 0x00
    u32 mState;             // 0x08
    u32 mFilterProperty;    // 0x0C
};
struct FilteredConnectionIter {
    FilteredConnectionQuery* mQuery;
    Connection* mConnection;

    void Next() __asm__("_ZN16FilteredIterator4NextEv");  // 0x710043EC24
};

// 0x71005C4944
FilteredConnectionQuery MakeConnectionQuery(CEntityComponent* self, u32 state,
                                            u32 filterProperty) __asm__("Fn_71005C4944");
// 0x710050B01C
FilteredConnectionIter BeginConnections(FilteredConnectionQuery* query) __asm__("_Z15FindEntry50B01CP11Query50B01C");
// 0x71005C4954
FilteredConnectionIter EndConnections(FilteredConnectionQuery* query) __asm__("Fn_71005C4954");
// 0x71005C4970
bool operator!=(const FilteredConnectionIter& a, const FilteredConnectionIter& b) __asm__("Fn_71005C4970");

// the types of filter values, the property that holds them
enum : u32 {
    kFilterInt = 0x705EB09F,
    kFilterIndex = 0x00747750,
    kFilterBool = 0x0A78C2DD,
    kFilterMessageKind = 0xB4D92C46,
    kFilterReference = 0xA62A133D,
};

// MakeConnectionQuery, inline
[[gnu::always_inline]] inline FilteredConnectionQuery MakeConnectionQueryInline(CEntityComponent* self, u32 state,
                                                                                u32 filterProperty) {
    return {(ConnectionList*)((u8*)self->mDef + 0x20), state, filterProperty};
}

// MakeConnectionQuery and BeginConnections as the compiler inlined the first one; the query must stay alive
[[gnu::always_inline]] inline FilteredConnectionIter BeginConnectionsOf(CEntityComponent* self, u32 state,
                                                                        u32 filterProperty,
                                                                        FilteredConnectionQuery* query) {
    query->mList = (ConnectionList*)((u8*)self->mDef + 0x20);
    query->mState = state;
    query->mFilterProperty = filterProperty;
    return BeginConnections(query);
}
