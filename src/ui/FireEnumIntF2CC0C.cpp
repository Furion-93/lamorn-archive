// build-flags: -fno-builtin-memcpy
// Fires the connections that a script's event is for, with a variable as a whole number: a tiny bit is added before the
// fraction is cut off. The same as FireEnumValue7C6530.cpp but for how the shared value is handed over.
// Names are guesses.
#include "memory/Alloc.h"
#include "ui/Message.h"
#include "ui/ScriptEvents.h"
#include "ui/SendStateFrom.h"
#include "util/RefCounted.h"

void InitIntValue(MessageValue* value) __asm__("Fn_7100681EC4");
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct EventArgs {
    void* target;
    RefCounted* owner;
};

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
                const u8* src = self->mEntity->ref;
                sender.sender = id;
                sender.valid = true;
                memcpy(sender.ref, src, sizeof(sender.ref));
                MessageValue value;
                InitIntValue(&value);
                value.i = (s32)(__builtin_bit_cast(f32, number.value) + 1.1920929e-07f);
                MessageValueBlock* block =
                    (MessageValueBlock*)operator new(sizeof(MessageValueBlock), "NA(0)", nullptr);
                block->refCount = 1;
                block->vtable = vt_IntValueBlock;
                block->value.vtable = vt_IntValue;
                block->value.i = value.i;
                EventArgs args = {&block->value, (RefCounted*)block};
                RefCounted* moved = &gEmptyKeyedObject;
                __atomic_add_fetch(&moved->mRefCount, 1, __ATOMIC_SEQ_CST);
                FireConnection(self, ctx, conn, (ConnectionArgs*)&args, &sender);
                if (__atomic_sub_fetch(&args.owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    args.owner->Destroy();  // cold
                if (__atomic_sub_fetch(&moved->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    moved->Destroy();  // cold
            }
        }
        it.Next();
    } while (it.mConnection != end);
}
