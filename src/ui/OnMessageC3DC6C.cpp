// build-flags: -fno-builtin-memcpy
// A component's message handler: two messages (value 0) send one state each, six messages set a flag to
// "value == 1", one is passed on to HandleMessage2721. Names are guesses.
// M: 158 differences (block order of the inlined SendState copies and the release blocks). Size optimised
// (no jump table) with profile weights that split the compare tree like the original. Generated equiv EQUAL
// 96 %; synth states (tools/synth/HandleValueMessage.py, --real) REAL-EQUAL 91 %; breaks caught (wrong state,
// wrong case, flag set on another value).
#include "ui/Component.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct ValueMessage {
    u8 _00[8];
    s32 value;  // 0x08
    s32 id;     // 0x0C
};

struct FlagComponent : CEntityComponent {
    u8 _28[0x6F0 - 0x28];
    bool mFlag0;  // 0x6F0
    bool mFlag1;  // 0x6F1
    u8 _6F2;
    bool mFlag3;  // 0x6F3
    bool mFlag4;  // 0x6F4
    bool mFlag5;  // 0x6F5
    bool mFlag6;  // 0x6F6
};

void HandleMessage2721(FlagComponent* self, StateContext* ctx) __asm__("Fn_71006E9634");

void HandleValueMessage(FlagComponent* self, StateContext* ctx,
                        const ValueMessage* msg) __asm__("_Z15OnMessageC3DC6CP10CompC3DC6CP12StateContextPK9MsgC3DC6C");

// 0x7100C3DC6C
[[gnu::cold]] void HandleValueMessage(FlagComponent* self, StateContext* ctx, const ValueMessage* msg) {  // hot 1
    switch (msg->id) {
    case 0x271A:
        self->mFlag0 = msg->value == 1;  // warm 10
        break;
    case 0x271B:
        self->mFlag1 = msg->value == 1;  // warm 10
        break;
    case 0x2721:
        HandleMessage2721(self, ctx);  // warm 10
        break;
    case 0x272C:
        self->mFlag3 = msg->value == 1;  // warm 10
        break;
    case 0x2737:
        self->mFlag4 = msg->value == 1;  // warm 30
        break;
    case 0x2748:
        if (msg->value == 0) {  // warm 80
            // CEntityComponent::SendState, inlined
            alignas(ConnectionArgs) u8 argsBuf[sizeof(ConnectionArgs)];  // above the sender in the frame
            SenderInfo sender;
            sender.sender = self->mId;                                                             // warm 80
            sender.valid = true;                                                                   // warm 80
            memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));                            // warm 80
            ConnectionArgs& args = *new (argsBuf) ConnectionArgs(ConnectionArgs::Direct{});        // warm 80
            ComponentDef* def = self->mDef;                                                        // warm 80
            if (s64 n = def->numConnections) {                                                     // warm 80
                for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {  // warm 500
                    if (conn->state == 0x94C40385)                                                 // warm 500
                        FireConnection(self, ctx, conn, &args, &sender);                           // warm 20
                }
            }
            args.~ConnectionArgs();  // warm 80 // inline ~TRef
        }
        break;
    case 0x2749:
        if (msg->value == 0) {  // warm 60
            // CEntityComponent::SendState, inlined
            alignas(ConnectionArgs) u8 argsBuf[sizeof(ConnectionArgs)];  // above the sender in the frame
            SenderInfo sender;
            sender.sender = self->mId;                                                             // warm 60
            sender.valid = true;                                                                   // warm 60
            memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));                            // warm 60
            ConnectionArgs& args = *new (argsBuf) ConnectionArgs(ConnectionArgs::Direct{});        // warm 60
            ComponentDef* def = self->mDef;                                                        // warm 60
            if (s64 n = def->numConnections) {                                                     // warm 60
                for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {  // warm 500
                    if (conn->state == 0x9F98949D)                                                 // warm 500
                        FireConnection(self, ctx, conn, &args, &sender);                           // warm 20
                }
            }
            args.~ConnectionArgs();  // warm 60 // inline ~TRef
        }
        break;
    case 0x274B:
        self->mFlag6 = msg->value == 1;  // warm 10
        break;
    case 0x2766:
        self->mFlag5 = msg->value == 1;  // warm 10
        break;
    }
}
