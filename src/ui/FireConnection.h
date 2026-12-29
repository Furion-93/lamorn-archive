#pragma once
// Finding a connection and sending a state through it. Names are guesses.
#include "types.h"
#include "ui/Component.h"

static inline Connection* FindConnection(Connection* it, Connection* end, u32 state) {
    for (; it != end; ++it)
        if (it->state == state)
            return it;
    return end;
}

// CEntityComponent::SendState, inlined
[[gnu::always_inline]] static inline void SendStateInline(CEntityComponent* self, const u32& state, StateContext* ctx) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    ConnectionArgs args;
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, ctx, conn, &args, &sender);
        }
    }
}
