// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/Component.h"

extern u32 gState __asm__("g_7101A39970");
void SendNamed(CEntityComponent* self, StateContext* ctx, u32 state, const u32* name, ConnectionArgs* args,
               SenderInfo* sender) __asm__("Fn_7100A61D9C");

void SendName(CEntityComponent* self, StateContext* ctx, const u32* name) __asm__("_Z10InitA61C74P9ObjA61C74mPh");

// 0x7100A61C74
void SendName(CEntityComponent* self, StateContext* ctx, const u32* name) {
    if (*name == 0x1344B4AA)
        return;
    SenderInfo sender;
    FillSender(sender, self->mId, self->mEntity);
    u32 state = gState;
    TRef<RefCounted> none(&gEmptyKeyedObject);
    ConnectionArgs args(none.mPtr);
    SendNamed(self, ctx, state, name, &args, &sender);
}  // inline ~TRef
