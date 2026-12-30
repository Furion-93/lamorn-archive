// build-flags: -fno-builtin-memcpy
// Fires the connections that a script's event is for, with a variable as a whole number: a tiny bit is added before the
// fraction is cut off. The same as FireEnumValue7C6530.cpp but for how the shared value is handed over.
// Names are guesses.
#include "math/Near.h"
#include "memory/Alloc.h"
#include "ui/Message.h"
#include "ui/ScriptEvents.h"
#include "ui/SendStateFrom.h"
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

void InitIntValue(MessageValue* value) __asm__("Fn_7100681EC4");

void FireEventWithIntVar(
    CEntityComponent* self, StateContext* ctx, ScriptEvent* const* eventRef,
    StateId state) __asm__("_Z17FireEnumIntF2CC0CP16CEntityComponentP12StateContextPKP9MsgF2CC0C7StateId");

// 0x7100F2CC0C
void FireEventWithIntVar(CEntityComponent* self, StateContext* ctx, ScriptEvent* const* eventRef, StateId state) {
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
                InitIntValue(&value);
                value.i = (s32)(number.AsFloat() + kFloatEpsilon);
                MessageValueBlock* block =
                    AllocFor<MessageValueBlock>();
                block->mRefCount = 1;
                block->mVtable = vt_IntValueBlock;
                block->mObj.vtable = vt_IntValue;
                block->mObj.i = value.i;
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
