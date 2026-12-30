// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/FilteredConnections.h"

struct Event {
    u8 mPad00[8];
    s32 mKind;       // 0x08
    u32 mReference;  // 0x0C
};
extern const s32 kStateOffsets[] __asm__("g_71013D66F4");
extern const u32 kNoState[] __asm__("g_71013BE550");
void Send(CEntityComponent* self, StateContext* ctx, const Event* event) __asm__("_Z10InitCEE2E8P9ObjCEE2E8mPh");

// 0x7100CEE2E8
void Send(CEntityComponent* self, StateContext* ctx, const Event* event) {
    SenderInfo sender;
    FillSender(sender, self->mId, self->mEntity);
    s64 kind = event->mKind;
    asm("" : "+r"(kind));
    const u32* state = (u32)kind <= 2 ? (const u32*)((const u8*)kStateOffsets + kStateOffsets[kind]) : kNoState;
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOfAny(self, *state, kFilterReference, &query);
    Connection* end = query.mList->End();
    if (it.mConnection == end)
        return;
    do {
        Connection* conn = it.mConnection;  // count 100000
        u32 id = GetReference(conn);
        if (event->mReference == id) {
            ConnectionArgs args(&gEmptyKeyedObject);
            FireConnection(self, ctx, conn, &args, &sender);
        }
        it.Next();
    } while (it.mConnection != end);
}
