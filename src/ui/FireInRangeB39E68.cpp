// Fires the connections of one state whose filter holds: it can ask for the range of one or two values of the
// component, and each value is looked up only once. The sender has no reference. Names are guesses.
#include "ui/FilteredConnections.h"
#include "util/KeyedSharedPtr.h"

bool HasConnectionsOf(const CEntityComponent* o, u32 id) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");

extern u32 gInRangeState __asm__("g_71019F49B0");  // 0x71019F49B0

struct RangeFilter {
    u8 _00[8];
    f32 mMinFirst;     // 0x08
    f32 mMaxFirst;     // 0x0C
    f32 mMinSecond;    // 0x10
    f32 mMaxSecond;    // 0x14
    bool mUsesFirst;   // 0x18
    bool mUsesSecond;  // 0x19
};

f32 GetFirstValue(CEntityComponent* self, StateContext* ctx) __asm__("Fn_7100B3A020");
f32 GetSecondValue(CEntityComponent* self, StateContext* ctx) __asm__("_Z10InitB3A11CP9ObjB3A11CPh");

void FireInRange(CEntityComponent* self,
                 StateContext* ctx) __asm__("_Z17FireInRangeB39E68P16CEntityComponentP12StateContext");

// 0x7100B39E68
void FireInRange(CEntityComponent* self, StateContext* ctx) {
    if (!HasConnectionsOf(self, gInRangeState))
        return;
    u32 state = gInRangeState;                                                           // cold
    FilteredConnectionQuery query;                                                       // cold
    FilteredConnectionIter it = BeginConnectionsOfAny(self, state, 0xC3DC01C1, &query);  // cold
    Connection* end = query.mList->End();                                                // cold
    int hasFirst = 0;                                                                    // cold
    int hasSecond = 0;                                                                   // cold
    f32 second;                                                                          // cold
    f32 first;                                                                           // cold
    // clang-format off: the markers belong to these lines
    for (; it.mConnection != end;  // cold
         it.Next()) {  // warm 1
        // clang-format on
        Connection* conn = it.mConnection;                               // cold
        RangeFilter* filter = (RangeFilter*)conn->filter;                // cold
        if (filter->mUsesFirst) {                                        // cold
            if (!hasFirst)                                               // cold
                first = GetFirstValue(self, ctx);                        // cold
            hasFirst = 1;                                                // cold
            if (first < filter->mMinFirst || first > filter->mMaxFirst)  // warm 1
                continue;                                                // warm 1
        }  // cold
        if (filter->mUsesSecond) {                                           // cold
            if (!hasSecond)                                                  // cold
                second = GetSecondValue(self, ctx);                          // cold
            hasSecond = 1;                                                   // cold
            if (second < filter->mMinSecond || second > filter->mMaxSecond)  // warm 1
                continue;                                                    // warm 1
        }  // cold
        {                                                     // cold
            SenderInfo sender;                                // cold
            sender.sender = self->mEntity->mHandle;                // cold
            sender.valid = false;                             // cold
            ConnectionArgs args(&gEmptyKeyedObject);          // cold
            FireConnection(self, ctx, conn, &args, &sender);  // cold
        }  // cold
    }  // cold
}
