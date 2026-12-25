// build-flags: -fno-builtin-memcpy
// Sends one state per set bit of a flag byte (bits 0-5 and 7), this component being the sender and
// every state with fresh empty arguments. Names are guesses.
#include "ui/SendStateFrom.h"

[[gnu::always_inline]] static inline void SendState47C298(CEntityComponent* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    EntityInfo* entity = self->mEntity;
    sender.sender = self->mId;
    u8* dst = sender.ref;
    const u8* src = entity->ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    ConnectionArgs args{ConnectionArgs::Direct{}};
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        Connection *conn = def->connections, *end = conn + n;
#pragma nounroll
        do {
            if (conn->state == state)
                FireConnection(self, ctx, conn, &args, &sender);
        } while (++conn != end);
    }
}

void FireFlagStates47C298(CEntityComponent* self, StateContext* ctx, const u8* flags) __asm__("fn_710047C298");

// M: stack slots and register choice differ. equiv on 12 hand-made states (tools/synth/FireFlagStates47C298.py,
// --real --no-step-in): INCONCLUSIVE at 89 % / 91 %, only '? stack argument' notes for x3 + 0x10 (past the
// 16-byte ConnectionArgs: the saved frame pointer in the original, the SenderInfo in the compiled code); a
// wrong state id and a wrong flag bit are caught (the SenderInfo itself sits at other frame addresses and is
// not compared).
// 0x710047C298
void FireFlagStates47C298(CEntityComponent* self, StateContext* ctx, const u8* flags) {  // hot
    if (*flags & 0x01)
        SendState47C298(self, ctx, 0x4D17CF8B);  // cold
    if (*flags & 0x02)
        SendState47C298(self, ctx, 0xCA720D25);  // cold
    if (*flags & 0x04)
        SendState47C298(self, ctx, 0x362ADD44);  // cold
    if (*flags & 0x08)
        SendState47C298(self, ctx, 0x0C803CA0);  // cold
    if (*flags & 0x10)
        SendState47C298(self, ctx, 0x07980013);  // cold
    if (*flags & 0x20)
        SendState47C298(self, ctx, 0x0A7CBA15);  // cold
    if (*flags & 0x80)
        SendState47C298(self, ctx, 0xFCF4B587);  // cold
}
