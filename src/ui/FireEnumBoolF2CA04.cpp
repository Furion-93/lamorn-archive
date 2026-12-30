// build-flags: -fno-builtin-memcpy
// Fires the connections that a script's event is for, with whether a variable is not 0. The same as
// FireEnumValue7C6530.cpp but for how the shared value is handed over.
// Names are guesses.
#include "memory/Alloc.h"
#include "ui/Message.h"
#include "ui/ScriptEvents.h"
#include "ui/SendStateFrom.h"
#include "util/Atomic.h"
#include "util/BoolValue.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

void InitBoolValue(MessageValue* value) __asm__("Fn_7100B383B0");

void FireEventWithBoolVar(
    CEntityComponent* self, StateContext* ctx, ScriptEvent* const* eventRef,
    StateId state) __asm__("_Z18FireEnumBoolF2CA04P16CEntityComponentP12StateContextPKP9MsgF2CA047StateId");

// 0x7100F2CA04
void FireEventWithBoolVar(CEntityComponent* self, StateContext* ctx, ScriptEvent* const* eventRef, StateId state) {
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
        const MessageValue* filter = (const MessageValue*)conn->filter;
        if (event->mReference == filter->u) {
            OptionalU32 number = FindEnumValue(GetVariables(self, ctx), event->mVariable);
            if (number.has) {
                SenderInfo sender;
                u32 id = self->mId;
                const EntityPlace* src = self->mEntity->mPlace;
                sender.sender = id;
                sender.valid = true;
                memcpy(sender.ref, src, sizeof(sender.ref));
                MessageValue value;
                InitBoolValue(&value);
                value.b = (number.value & 0x7FFFFFFF) != 0;
                MessageValueBlock* block =
                    AllocFor<MessageValueBlock>();
                block->mRefCount = 1;
                block->mVtable = vt_BoolValueBlock;
                block->mObj.vtable = vt_BoolValue;
                block->mObj.b = value.b;
                SharedRef args = {&block->mObj, (RefCounted*)block};
                RefCounted* moved = &gEmptyKeyedObject;
                AddCount(&moved->mRefCount);
                FireConnection(self, ctx, conn, (ConnectionArgs*)&args, &sender);
                if (DropCount(&args.mOwner->mRefCount) <= 0)
                    args.mOwner->Destroy();  // cold
                if (DropCount(&moved->mRefCount) <= 0)
                    moved->Destroy();  // cold
            }
        }
        it.Next();
    } while (it.mConnection != end);
}
