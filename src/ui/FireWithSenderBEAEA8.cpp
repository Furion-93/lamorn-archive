// Fires one connection of a component in the name of its entity, without a reference to it. There are four copies of
// this function (D). Names are guesses.
#include "ui/Component.h"
#include "util/Opaque.h"

struct ConnectionFirer {
    u8 unk00[8];
    StateContext* mCtx;            // 0x08
    CEntityComponent* mComponent;  // 0x10
};

void FireForEntity(ConnectionFirer* self, Connection* conn) __asm__("Fn_7100BEAEA8");
// 0x7100BEAEA8
void FireForEntity(ConnectionFirer* self, Connection* conn) {  // hot
    CEntityComponent* comp = self->mComponent;
    StateContext* ctx = self->mCtx;
    SenderInfo sender;
    sender.sender = comp->mEntity->mHandle;
    RefCounted* empty = &gNullResource;  // address computed once
    sender.valid = false;
    ConnectionArgs args(empty);
    FireConnection(comp, ctx, conn, &args, &sender);
}
