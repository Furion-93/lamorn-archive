// build-flags: -fno-builtin-memcpy -falign-loops=16
// SendState with a given sender: fire every connection of a component that reacts to one state, on
// behalf of another sender (154 callers). Names are guesses.
#include "ui/SendStateFrom.h"

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

// 0x710050B0E0
void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender) {
    ConnectionArgs args;  // hot
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        Connection *conn = def->connections, *end = conn + n;
#pragma nounroll
        do {
            if (conn->state == state.value)  // count 5000
                FireConnection(self, ctx, conn, &args, sender);  // count 990
        } while (++conn != end);  // count 5000
    }
}
