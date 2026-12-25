// Whether a type id is this component's own (+0x30 object, +0x30) or the type of an object (+0x20 of the
// connection) of a connection reacting to one of four states (looked up through the 0xA62A133D search).
// Names are guesses.
// Status M (behaviour checked, synth REAL-EQUAL 98 %): 180 instruction differences (the original keeps self, the type and the end in stack slots spilled around Next
// instead of callee-saved registers; block order). Generated equiv INCONCLUSIVE 98 %, 0 different (weak: hang,
// the stubbed Next does not move the iterator); synth states (tools/synth/MatchesTypeC4CACC.py, --real
// --no-step-in, Next described) REAL-EQUAL 98 %; breaks caught (wrong state, state missing, own type check).
#include "ui/Component.h"

struct QueryC4CACC {
    void* mTable;  // 0x00, the definition from its +0x20 on
    u64 mIdKey;    // 0x08, the state in the low half, the search key in the high half
};
struct IterC4CACC {
    QueryC4CACC* mQuery;  // 0x00
    Connection* mCur;     // 0x08
};
struct FilteredIterator {
    void Next();  // 0x710043EC24
};

struct TypedObjC4CACC {
    void* vtable;
    u32 mTypeId;  // 0x08
};

struct OwnTypeC4CACC {
    u8 _00[0x30];
    u32 mTypeId;  // 0x30
};

struct CompC4CACC : CEntityComponent {
    u8 _28[8];
    OwnTypeC4CACC* mOwn;  // 0x30
};

// profile: _ZL14HasTypedC4CACCP10CompC4CACCjPKj
[[gnu::always_inline]] static inline bool HasTypedC4CACC(CompC4CACC* self, u32 state, const u32* type) {
    ComponentDef* def = self->mDef;
    QueryC4CACC q = {(u8*)def + 0x20, (u64)0xA62A133D << 32 | state};
    Connection* c = def->connections;
    Connection* e = c + def->numConnections;
    for (; c != e; ++c) {
        if (c->state == state)
            break;
    }
    IterC4CACC it = {&q, c};
    Connection* end = def->connections + def->numConnections;
    while (it.mCur != end) {
        if (*type == (*(TypedObjC4CACC**)((u8*)it.mCur + 0x20))->mTypeId)  // cold
            return true;  // cold
        ((FilteredIterator*)&it)->Next();  // cold
    }
    return false;
}

bool MatchesTypeC4CACC(CompC4CACC* self, const u32* type);

// 0x7100C4CACC
bool MatchesTypeC4CACC(CompC4CACC* self, const u32* type) {
    if (*type == self->mOwn->mTypeId)
        return true;
    return HasTypedC4CACC(self, 0x83EA2A59, type) ||  // warm 100
           HasTypedC4CACC(self, 0xEC238E42, type) ||  // warm 100
           HasTypedC4CACC(self, 0x984261DA, type) ||  // warm 100
           HasTypedC4CACC(self, 0xC5CE08D2, type);  // warm 100
}
