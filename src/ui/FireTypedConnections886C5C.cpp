// build-flags: -fno-builtin-memcpy
// Fires the connections of a state that are for a reference or for none in particular, in the component's own name.
// Names are guesses.
#include "ui/FilteredConnections.h"
#include "ui/SendStateFrom.h"

// HasEntryId3F5D14 (0x71003F5D14) with the state passed whole
bool HasConnectionsOf(const CEntityComponent* o, u64 id) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");

// MakeConnectionQuery with the state passed whole
FilteredConnectionQuery MakeConnectionQueryWhole(CEntityComponent* self, u64 state,
                                                 u32 filterProperty) __asm__("Fn_71005C4944");

void FireForReferenceOrAny(CEntityComponent* self, StateContext* ctx, const u32* reference, StateId state) __asm__(
    "_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");

// 0x7100886C5C
void FireForReferenceOrAny(CEntityComponent* self, StateContext* ctx, const u32* reference, StateId state) {
    if (!HasConnectionsOf(self, state.value))
        return;
    SenderInfo sender;                                                                              // cold
    u32 id = self->mId;                                                                             // cold
    Entity* entity = self->mEntity;                                                             // cold
    sender.sender = id;                                                                             // cold
    const EntityPlace* src = entity->mPlace;                                                                    // cold
    u8* dst = sender.ref;                                                                           // cold
    sender.valid = true;                                                                            // cold
    memcpy(dst, src, sizeof(sender.ref));                                                           // cold
    FilteredConnectionQuery query = MakeConnectionQueryWhole(self, state.value, kFilterReference);  // cold
    FilteredConnectionIter it = BeginConnections(&query);                                           // cold
    FilteredConnectionIter end = EndConnections(&query);                                            // cold
#pragma nounroll
    while (it != end) {                                           // count 10
        Connection* conn = it.mConnection;                        // count 10
        u32 wanted = GetReference(conn);                          // count 10
        if ((wanted == kNoReference) | (*reference == wanted)) {  // count 10
            ConnectionArgs args;                                  // count 10
            FireConnection(self, ctx, conn, &args, &sender);      // count 10
        }  // count 10 // inline ~TRef
        it.Next();  // count 10
    }  // count 10
}  // cold
