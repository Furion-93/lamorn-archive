// build-flags: -falign-loops=16 -fno-builtin-memcpy
// CEntityComponent::SendState: fire every connection of this component that reacts to one state.
// Almost every component calls it (671 callers).
#include "ui/SendStateFrom.h"
#include "util/PlacementNew.h"

// the state travels as a one-word struct, which the member's declaration does not show
void SendState(CEntityComponent* self, StateId state, StateContext* ctx) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

// 0x71000C3DB0
void SendState(CEntityComponent* self, StateId state, StateContext* ctx) {  // hot
    alignas(ConnectionArgs) u8 argsBuf[sizeof(ConnectionArgs)];  // above the sender in the frame
    SenderInfo sender;
    FillSender(sender, self->mId, self->mEntity);
    ConnectionArgs* args = new (argsBuf) ConnectionArgs(&gNullResource);
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        Connection *conn = def->connections, *end = conn + n;
#pragma nounroll
        do {
            if (conn->state == state.value)                       // count 3000
                FireConnection(self, ctx, conn, args, &sender);  // count 500
        } while (++conn != end);  // count 3000
    }
    RefCounted* owner = args->owner.mPtr;
    if (DropCount(&owner->mRefCount) <= 0) {
        TAIL_NEXT();  // cold
        args->owner.mPtr->Destroy();  // cold
    }
}
