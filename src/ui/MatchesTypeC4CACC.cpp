// Whether a reference id is this component's own (+0x30 object, +0x30) or the reference of an object (+0x20 of the
// connection) of a connection reacting to one of four states (looked up through the 0xA62A133D search).
// Names are guesses.
// Status M (behaviour checked, synth REAL-EQUAL 98 %): 180 instruction differences (the original keeps self, the
// reference and the end in stack slots spilled around Next instead of callee-saved registers; block order). Generated
// equiv INCONCLUSIVE 98 %, 0 different (weak: hang, the stubbed Next does not move the iterator); synth states
// (tools/synth/Accepts.py, --real
// --no-step-in, Next described) REAL-EQUAL 98 %; breaks caught (wrong state, state missing, own reference check).
#include "ui/FilteredConnections.h"

struct ReferenceProps {
    u8 _00[0x30];
    u32 mReference;  // 0x30
};

struct ReferenceComponent : CEntityComponent {
    u8 _28[8];
    ReferenceProps* mProps;  // 0x30
};

// profile: _ZL12IsReferredToP18ReferenceComponentjPKj
[[gnu::always_inline]] static inline bool IsReferredTo(ReferenceComponent* self, u32 state, const u32* reference) {
    ComponentDef* def = self->mDef;
    FilteredConnectionQuery query;
    query.mList = (ConnectionList*)((u8*)def + 0x20);
    *(u64*)&query.mState = (u64)kFilterReference << 32 | state;
    Connection* c = def->connections;
    Connection* e = c + def->numConnections;
    for (; c != e; ++c) {
        if (c->state == state)
            break;
    }
    FilteredConnectionIter it = {&query, c};
    Connection* end = def->connections + def->numConnections;
    while (it.mConnection != end) {
        if (*reference == GetReference(it.mConnection))  // cold
            return true;                                 // cold
        it.Next();                                       // cold
    }
    return false;
}

bool Accepts(ReferenceComponent* self, const u32* reference) __asm__("_Z17MatchesTypeC4CACCP10CompC4CACCPKj");

// 0x7100C4CACC
bool Accepts(ReferenceComponent* self, const u32* reference) {
    if (*reference == self->mProps->mReference)
        return true;
    return IsReferredTo(self, 0x83EA2A59, reference) ||  // warm 100
           IsReferredTo(self, 0xEC238E42, reference) ||  // warm 100
           IsReferredTo(self, 0x984261DA, reference) ||  // warm 100
           IsReferredTo(self, 0xC5CE08D2, reference);    // warm 100
}
