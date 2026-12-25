// SendState with a given sender and arguments: fire every connection of a component that reacts to one
// state (28 callers). Names are guesses.
#include "ui/SendStateFrom.h"

void SendStateWithArgs(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender, ConnectionArgs* args);  // 0x71004066E8

// 0x71004066E8
void SendStateWithArgs(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender,
                       ConnectionArgs* args) {
    ComponentDef* def = self->mDef;  // hot
    if (s64 n = def->numConnections) {
        Connection *conn = def->connections, *end = conn + n;
#pragma nounroll
        do {
            if (conn->state == state.value)  // count 2000
                FireConnection(self, ctx, conn, args, sender);  // count 900
        } while (++conn != end);  // count 2000
    }
}
