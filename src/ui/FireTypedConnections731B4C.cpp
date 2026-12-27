// Fires the connections of one state that are for a reference, in the caller's name. Names are guesses.
#include "ui/FilteredConnections.h"
#include "ui/SendStateFrom.h"
#include "util/KeyedSharedPtr.h"

void FireForReferenceFrom(CEntityComponent* self, StateContext* ctx, const u32* reference, SenderInfo* sender) __asm__(
    "_Z26FireTypedConnections731B4CP16CEntityComponentP12StateContextPKjP10SenderInfo");

// Status M: equiv INCONCLUSIVE 100 / 100 % (eqbatch, big budget, weak notes only);
// mutations: different 11 (91.7 %), inconclusive 1 (8.3 %).
// clang-format off
// 0x7100731B4C
void FireForReferenceFrom(CEntityComponent* self, StateContext* ctx, const u32* reference, SenderInfo* sender) {
    FilteredConnectionQuery query = MakeConnectionQuery(self, 0x7B2920CD, kFilterReference);  // hot 2
    // clang-format on
    FilteredConnectionIter it = BeginConnections(&query);
    FilteredConnectionIter end = EndConnections(&query);
    while (it.mConnection != end.mConnection) {                        // count 100000
        if (*reference == GetReference(it.mConnection)) {              // count 100000
            ConnectionArgs args(&gEmptyKeyedObject);                   // count 30000
            FireConnection(self, ctx, it.mConnection, &args, sender);  // count 30000
        }  // count 30000
        // FilteredIterator::Next (0x710043EC24), inlined
        FilteredConnectionQuery* rest = it.mQuery;     // count 100000
        Connection* cur = it.mConnection + 1;          // count 100000
        Connection* last = rest->mList->End();         // count 100000
        if (rest->mState != 0) {                       // count 100000
            for (; cur != last; ++cur)                 // count 100000
                if (rest->mState == cur->state)        // count 100000
                    break;                             // count 100000
        } else if (cur != last) {                      // cold
            u32 wanted = rest->mFilterProperty;        // cold
            for (; cur != last; ++cur) {               // cold
                if (wanted == GetFilterProperty(cur))  // cold
                    break;                             // cold
            }  // cold
        }  // cold
        it.mConnection = cur;  // count 100000
    }  // count 100000
}
