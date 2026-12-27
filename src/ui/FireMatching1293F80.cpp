// While the component is active: fires its connections of two states that are meant for one of the two references in
// the message, without a reference to an entity in the sender. FireMatchingCEE484.cpp has the same code.
// Names are guesses.
#include "ui/FilteredConnections.h"
#include "util/KeyedSharedPtr.h"

struct TwoReferences {
    u8 _00[0x84];
    u32 mSecondReference;  // 0x84
    u8 _88[4];
    u32 mFirstReference;  // 0x8C
};

void FireForReferences(
    CEntityComponent* self, StateContext* ctx, void* unused, void* unused2,
    TwoReferences* msg) __asm__("_Z19FireMatching1293F80P16CEntityComponentP12StateContextPvS3_P10Msg1293F80");

// Status M: equiv no difference at 70 % / 70 % (--force on the loop branches; the second loop, the same code
// as the first, is covered); the loop latch is placed before the body.
// 0x7101293F80
void FireForReferences(CEntityComponent* self, StateContext* ctx, void* unused, void* unused2,
                       TwoReferences* msg) {  // hot
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    {
        FilteredConnectionQuery query;
        FilteredConnectionIter it = BeginConnectionsOf(self, 0x2BCF040C, kFilterReference, &query);
        Connection* end = query.mList->End();
        {
            if (it.mConnection != end)
                do {
                    Connection* conn = it.mConnection;
                    if (GetReference(conn) == msg->mFirstReference) {
                        ConnectionArgs args(&gEmptyKeyedObject);
                        SenderInfo sender;
                        sender.sender = self->mId;
                        sender.valid = false;
                        FireConnection(self, ctx, conn, &args, &sender);
                    }
                    it.Next();
                } while (it.mConnection != end);
        }
    }
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOf(self, 0xD90A4AE3, 0xA2CB6284, &query);
    Connection* end = query.mList->End();
    if (it.mConnection != end)
        do {
            Connection* conn = it.mConnection;
            if (GetReference(conn) == msg->mSecondReference) {
                ConnectionArgs args(&gEmptyKeyedObject);
                SenderInfo sender;
                sender.sender = self->mId;
                sender.valid = false;
                FireConnection(self, ctx, conn, &args, &sender);
            }
            it.Next();
        } while (it.mConnection != end);
}
