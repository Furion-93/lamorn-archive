// Fires the connections of one state that are for the component's own number (FilteredConnections.h). Names are
// guesses.
#include "ui/FilteredConnections.h"
#include "util/NullBytes.h"

static constexpr u32 kStateNumber = 0x2D026714;

struct NumberedComponent : CEntityComponent {
    u8 _28[0xB4 - 0x28];
    s32 mNumber;       // 0xB4
    s32 mOtherNumber;  // 0xB8
};
struct NumberFilter {
    void* mVtbl;
    s32 mNumber;  // 0x08
};

void FireOfNumber(NumberedComponent* self, StateContext* ctx) __asm__("Fn_71007132B4");
// 0x71007132B4
void FireOfNumber(NumberedComponent* self, StateContext* ctx) {  // hot 100
    FilteredConnectionQuery query = MakeConnectionQuery(self, kStateNumber, kFilterNumber);  // count 10000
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
