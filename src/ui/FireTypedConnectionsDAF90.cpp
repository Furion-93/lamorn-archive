// Fires the connections of a state (or, for the state 0, all of those with a filter value of a certain kind) that are
// for one value, with the caller's arguments and sender. Names are guesses.
#include "ui/FilteredConnections.h"
#include "ui/Message.h"
#include "ui/SendStateFrom.h"

void FireForValue(CEntityComponent* self, StateContext* ctx, StateId state, const u32* index, ConnectionArgs* args,
                  SenderInfo* sender) __asm__(
    "_Z25FireTypedConnectionsDAF90P16CEntityComponentP12StateContext7StateIdPKjP14ConnectionArgsP10SenderInfo");

// M: the type search for state 0 is not laid out cold (the original spills around GetType and puts it
// last), and the firing loop is rotated differently
// 0x71006DAF90
void FireForValue(CEntityComponent* self, StateContext* ctx, StateId state, const u32* index, ConnectionArgs* args,
                  SenderInfo* sender) {  // hot
    FilteredConnectionQuery query = MakeConnectionQueryInline(self, state.value, kFilterNumber);
    Connection* cur = query.mList->mData;
    Connection* end = cur + query.mList->mCount;
    if (query.mState != 0) {
        for (; cur != end; ++cur)
            if (cur->state == query.mState)
                break;
    } else {                                                      // cold
        for (; cur != end; ++cur) {                               // cold
            if (GetFilterProperty(cur) == query.mFilterProperty)  // cold
                break;                                            // cold
        }
    }
    FilteredConnectionIter it = {&query, cur};
    Connection* last = query.mList->End();
    for (; it.mConnection != last; it.Next()) {
        if (((const MessageValue*)it.mConnection->filter)->u == *index)
            FireConnection(self, ctx, it.mConnection, args, sender);
    }
}
