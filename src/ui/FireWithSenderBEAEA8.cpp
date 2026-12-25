// Fires one connection of a component with an empty argument set and a sender that holds only an id
// (read from the object at component +0x20, +0x18; no reference). Four identical copies (D). Names
// are guesses.
#include "ui/Component.h"
#include "util/Opaque.h"

struct ConnectionFirerBEAEA8 {
    u8 unk00[8];
    StateContext* mCtx;            // 0x08
    CEntityComponent* mComponent;  // 0x10
};

void FireWithSenderBEAEA8(ConnectionFirerBEAEA8* self, Connection* conn) __asm__("Fn_7100BEAEA8");
// M: the original stores the valid flag after it takes the address of gNullResource, keeps that
// address in x8 (+8 in x9) and branches back from the cold Destroy block to the epilogue
// 0x7100BEAEA8
void FireWithSenderBEAEA8(ConnectionFirerBEAEA8* self, Connection* conn) {  // hot
    CEntityComponent* comp = self->mComponent;
    StateContext* ctx = self->mCtx;
    SenderInfo sender;
    sender.sender = *(u32*)((u8*)comp->mEntity + 0x18);
    RefCounted* empty = Opaque(&gNullResourceDirect);  // address computed once
    sender.valid = false;
    ConnectionArgs args(empty);
    FireConnection(comp, ctx, conn, &args, &sender);
}
