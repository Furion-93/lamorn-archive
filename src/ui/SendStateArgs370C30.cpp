// build-flags: -fno-builtin-memcpy -falign-loops=16
// SendState with given arguments: this component is the sender (8 callers). Names are guesses.
#include "util/Opaque.h"
#include "ui/SendStateFrom.h"

void SendStateArgs(CEntityComponent* self, StateId state, StateContext* ctx, ConnectionArgs* args);  // 0x7100370C30

// 0x7100370C30
void SendStateArgs(CEntityComponent* self, StateId state, StateContext* ctx, ConnectionArgs* args) {
    auto* keep = Opaque(self);
    SenderInfo sender;  // hot
    sender.sender = self->mId;
    u8* dst = sender.ref;
    const u8* src = self->mEntity->ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    ComponentDef* def = keep->mDef;
    if (s64 n = def->numConnections) {
        Connection *conn = def->connections, *end = conn + n;
#pragma nounroll
        do {
            if (conn->state == state.value)  // count 5000
                FireConnection(keep, ctx, conn, args, &sender);  // count 990
        } while (++conn != end);  // count 5000
    }
}
