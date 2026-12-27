// build-flags: -fno-builtin-memcpy
// Fires the connections that a script's event is for, with whether a variable is not 0. The same as
// FireEnumValue7C6530.cpp but for how the shared value is handed over.
// Names are guesses.
#include "memory/Alloc.h"
#include "ui/Message.h"
#include "ui/ScriptEvents.h"
#include "ui/SendStateFrom.h"
#include "util/RefCounted.h"

void InitBoolValue(MessageValue* value) __asm__("Fn_7100B383B0");
extern u8 vt_BoolValue[] __asm__("g_71017DE650");
extern u8 vt_BoolValueBlock[] __asm__("g_71017C3D70");
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct EventArgs {
    void* target;
    RefCounted* owner;
};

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
                const u8* src = self->mEntity->ref;
                sender.sender = id;
                sender.valid = true;
                memcpy(sender.ref, src, sizeof(sender.ref));
                MessageValue value;
                InitBoolValue(&value);
                value.b = (number.value & 0x7FFFFFFF) != 0;
                MessageValueBlock* block =
                    (MessageValueBlock*)operator new(sizeof(MessageValueBlock), "NA(0)", nullptr);
                block->refCount = 1;
                block->vtable = vt_BoolValueBlock;
                block->value.vtable = vt_BoolValue;
                block->value.b = value.b;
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
