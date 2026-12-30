// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/FilteredConnections.h"

struct Menu {
    u8 mPad000[0x160];
    u8 mList[0xA4];      // 0x160
    u32 mReference;      // 0x204
    u8 mPad208[0x10];
    u32 mPhase;          // 0x218
};
struct Game {
    u8 mPad00000[0x7F5D0];
    Menu* mMenu;  // 0x7F5D0
};
struct Context {
    u8 mPad00[0x10];
    struct Scene {
        void* mUnk00;
        Game* mGame;  // 0x08
    }* mScene;        // 0x10
};
void CloseList(void* list) __asm__("Fn_710086E378");

bool Close(CEntityComponent* self, Context* ctx) __asm__("Fn_710086E610");

// 0x710086E610
bool Close(CEntityComponent* self, Context* ctx) {
    Menu* menu = ctx->mScene->mGame->mMenu;
    u32 phase = menu->mPhase;
    if (phase == 3) {
        FilteredConnectionQuery query = MakeConnectionQuery(self, 0x127B95F4, kFilterReference);
        FilteredConnectionIter it = BeginConnections(&query);
        Connection* conn = it.mConnection;
        Connection* end = EndConnections(&query).mConnection;
        while (conn != end) {
            if (GetReference(conn) == menu->mReference) {
                ConnectionArgs args;
                SenderInfo sender;
                FillSender(sender, self->mId, self->mEntity);
                FireConnection(self, (StateContext*)ctx, conn, &args, &sender);
                break;
            }  // inline ~TRef
            it.Next();
            conn = it.mConnection;
        }
        CloseList(ctx->mScene->mGame->mMenu->mList);
    }
    return phase == 3;
}
