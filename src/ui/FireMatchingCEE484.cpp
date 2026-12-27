// While the component is active: fires its connections of two states that are meant for one of the two references in
// the message, without a reference to an entity in the sender. Names are guesses.
#include "ui/FilteredConnections.h"
#include "util/KeyedSharedPtr.h"

struct TwoReferences {
    u8 _00[0x84];
    u32 mSecondReference;  // 0x84
    u8 _88[4];
    u32 mFirstReference;  // 0x8C
};

void FireForReferences(CEntityComponent* self, StateContext* ctx, void* unused, TwoReferences* msg) __asm__(
    "_Z18FireMatchingCEE484P16CEntityComponentP12StateContextPvP9MsgCEE484");

// m: the fire blocks are not split and tail-duplicated like in the original (block layout only)
// 0x7100CEE484
void FireForReferences(CEntityComponent* self, StateContext* ctx, void* unused, TwoReferences* msg) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    {
        FilteredConnectionQuery query;
        FilteredConnectionIter it = BeginConnectionsOf(self, 0x2BCF040C, kFilterReference, &query);
        Connection* end = query.mList->End();
        {
            while (it.mConnection != end) {                           // warm 1
                Connection* conn = it.mConnection;                    // warm 1
                if (GetReference(conn) == msg->mFirstReference) {     // warm 1
                    ConnectionArgs args(&gEmptyKeyedObject);          // cold
                    SenderInfo sender;                                // cold
                    sender.sender = self->mId;                        // cold
                    sender.valid = false;                             // cold
                    FireConnection(self, ctx, conn, &args, &sender);  // cold
                }  // cold
                it.Next();  // warm 1
            }
        }
    }
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOf(self, 0xD90A4AE3, 0xA2CB6284, &query);
    Connection* end = query.mList->End();
    while (it.mConnection != end) {                           // warm 1
        Connection* conn = it.mConnection;                    // warm 1
        if (GetReference(conn) == msg->mSecondReference) {    // warm 1
            ConnectionArgs args(&gEmptyKeyedObject);          // cold
            SenderInfo sender;                                // cold
            sender.sender = self->mId;                        // cold
            sender.valid = false;                             // cold
            FireConnection(self, ctx, conn, &args, &sender);  // cold
        }  // cold
        it.Next();  // warm 1
    }
}
