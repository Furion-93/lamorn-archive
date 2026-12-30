// build-flags: -fno-builtin-memcpy
// CEntityComponent::SendState: fire every connection of this component that reacts to one state.
// Almost every component calls it (671 callers).
#include "ui/Component.h"

// 0x71000C3DB0
void CEntityComponent::SendState(u32 state, StateContext* ctx) {
    ConnectionArgs args(ConnectionArgs::Direct{});
    SenderInfo sender;
    sender.sender = mId;
    memcpy(sender.ref, mEntity->ref, sizeof(sender.ref));
    sender.valid = true;
    ComponentDef* def = mDef;
    if (s64 n = def->numConnections) {
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(this, ctx, conn, &args, &sender);
        }
    }
}

