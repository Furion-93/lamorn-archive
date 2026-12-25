// build-flags: -fno-builtin-memcpy
// Fires, on behalf of this component, the connections that react to a state (looked up through the
// 0xA62A133D search of FindEntry50B01C) whose object's type id is 0x1344B4AA or the given type, each
// with fresh empty arguments. Only when the component knows the state (HasEntryId3F5D14). Names
// are guesses.
#include "ui/SendStateFrom.h"

// HasEntryId3F5D14 (0x71003F5D14) with the state passed whole
bool HasStateId886C5C(const CEntityComponent* o, u64 id) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");

struct Query886C5C {
    void* mTable;  // 0x00
    u32 mId;       // 0x08
    u32 mKey;      // 0x0C
};
struct Iter886C5C {
    Query886C5C* mQuery;  // 0x00
    Connection* mCur;     // 0x08
};
struct Query50B01C;
struct Found50B01C {
    Query50B01C* query;
    void* entry;
};
Found50B01C FindEntry50B01C(Query50B01C* q);  // 0x710050B01C
struct FilteredIterator {
    void Next();  // 0x710043EC24
};

Query886C5C MakeQuery886C5C(CEntityComponent* self, u64 state, u32 key) __asm__("Fn_71005C4944");
Iter886C5C QueryEnd886C5C(Query886C5C* q) __asm__("Fn_71005C4954");
bool IterNotEqual886C5C(Iter886C5C* a, Iter886C5C* b) __asm__("Fn_71005C4970");

struct TypedObj886C5C {
    void* vtable;
    u32 mTypeId;  // 0x08
};

void FireTypedConnections886C5C(CEntityComponent* self, StateContext* ctx, const u32* type, StateId state);  // 0x7100886C5C

// 0x7100886C5C
void FireTypedConnections886C5C(CEntityComponent* self, StateContext* ctx, const u32* type, StateId state) {
    if (!HasStateId886C5C(self, state.value))
        return;
    SenderInfo sender;  // cold
    u32 id = self->mId;  // cold
    EntityInfo* entity = self->mEntity;  // cold
    sender.sender = id;  // cold
    const u8* src = entity->ref;  // cold
    u8* dst = sender.ref;  // cold
    sender.valid = true;  // cold
    memcpy(dst, src, sizeof(sender.ref));  // cold
    Query886C5C q = MakeQuery886C5C(self, state.value, 0xA62A133D);  // cold
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);  // cold
    Iter886C5C it = {(Query886C5C*)f.query, (Connection*)f.entry};  // cold
    Iter886C5C end = QueryEnd886C5C(&q);  // cold
#pragma nounroll
    while (IterNotEqual886C5C(&it, &end)) {  // count 10
        Connection* conn = it.mCur;  // count 10
        u32 t = (*(TypedObj886C5C**)((u8*)conn + 0x20))->mTypeId;  // count 10
        if ((t == 0x1344B4AA) | (*type == t)) {  // count 10
            ConnectionArgs args;  // count 10
            FireConnection(self, ctx, conn, &args, &sender);  // count 10
        }  // count 10 // inline ~TRef
        ((FilteredIterator*)&it)->Next();  // count 10
    }  // count 10
}  // cold
