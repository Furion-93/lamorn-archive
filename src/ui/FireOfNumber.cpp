// Fires the connections of one state that are for the component's own number (FilteredConnections.h). Names are
// guesses.
#include "ui/FilteredConnections.h"

extern u8 gNullBytes[] __asm__("g_7101825338");  // 0x7101825338, gNullResource; its size is not known here

struct NumberedComponent : CEntityComponent {
    u8 _28[0xB4 - 0x28];
    s32 mNumber;       // 0xB4
    s32 mOtherNumber;  // 0xB8
};
struct NumberFilter {
    void* mVtbl;
    s32 mNumber;  // 0x08
};

void FireOfNumber7132B4(NumberedComponent* self, StateContext* ctx) __asm__("Fn_71007132B4");
// 0x71007132B4
void FireOfNumber7132B4(NumberedComponent* self, StateContext* ctx) {  // hot 100
    FilteredConnectionQuery query = MakeConnectionQuery(self, 0x2D026714, kFilterNumber);  // count 10000
    FilteredConnectionIter it = BeginConnections(&query);  // cold
    for (FilteredConnectionIter end = EndConnections(&query); it != end; it.Next()) {
        Connection* conn = it.mConnection;  // cold
        if (((const NumberFilter*)conn->filter)->mNumber == self->mOtherNumber) {  // cold
            ConnectionArgs args((RefCounted*)gNullBytes);
            SenderInfo sender;
            sender.valid = false;
            sender.sender = self->mId;
            FireConnection(self, ctx, conn, &args, &sender);
        }  // inline ~TRef
    }
}
