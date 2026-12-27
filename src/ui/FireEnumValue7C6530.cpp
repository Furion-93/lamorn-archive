// build-flags: -fno-builtin-memcpy
// Fires the connections that a script's event is for, with the value of a variable as a float.
// Names are guesses.
#include "memory/Alloc.h"
#include "ui/Message.h"
#include "ui/ScriptEvents.h"
#include "ui/SendStateFrom.h"
#include "util/RefCounted.h"

void InitFloatValue(MessageValue* value) __asm__("Fn_71007C6730");

struct EventArgs {
    void* target;
    TRef<RefCounted> owner;
};

void FireEventWithRealVar(CEntityComponent* self, StateContext* ctx, ScriptEvent* const* eventRef,
                          StateId state) __asm__("fn_71007C6530");

// 0x71007C6530
void FireEventWithRealVar(CEntityComponent* self, StateContext* ctx, ScriptEvent* const* eventRef, StateId state) {
    ScriptEvent* event = *eventRef;
    if (!event || event->mType != ScriptEvent::kType)
        return;
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOfAny(self, state.value, kFilterReference, &query);
    Connection* end = query.mList->End();
    if (it.mConnection == end)
        return;
    do {
        Connection* conn = it.mConnection;
        if (event->mReference == GetReference(conn)) {
            OptionalU32 number = FindEnumValue(GetVariables(self, ctx), event->mVariable);  // warm 10
            if (number.has) {                                                               // warm 10
                SenderInfo sender;
                const u8* src = self->mEntity->ref;
                sender.sender = self->mId;
                sender.valid = true;
                memcpy(sender.ref, src, sizeof(sender.ref));
                MessageValue value;
                InitFloatValue(&value);
                value.f = __builtin_bit_cast(f32, number.value);
                MessageValueBlock* block =
                    (MessageValueBlock*)operator new(sizeof(MessageValueBlock), "NA(0)", nullptr);
                block->refCount = 1;
                block->vtable = vt_FloatValueBlock;
                block->value.vtable = vt_FloatValue;
                block->value.f = value.f;
                TRef<RefCounted> ref((RefCounted*)block, TRef<RefCounted>::Adopt());
                EventArgs args = {&block->value, static_cast<TRef<RefCounted>&&>(ref)};
                FireConnection(self, ctx, conn, (ConnectionArgs*)&args, &sender);
            }
        }
        it.Next();
    } while (it.mConnection != end);
}
