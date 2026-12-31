#pragma once
// A Message (ui/Message.h) as its sender builds it or a component keeps it: it holds a reference to its payload.
// Names are guesses.
#include "game/MessageHead.h"
#include "ui/Component.h"
#include "world/Room.h"

struct MessageRecord : MessageHead {
    explicit MessageRecord(const ConnectionArgs& args) : mArgs(args) {}
    explicit MessageRecord(ConnectionArgs&& args) : mArgs(static_cast<ConnectionArgs&&>(args)) {}

    ConnectionArgs mArgs;  // 0x48
};
SIZE_ASSERT(MessageRecord, 0x58);

// sends a message in the name of the component `sender`, without its place; without a value unless
// `args` has one
[[gnu::always_inline]] inline void PostMessage(Room* room, u32 sender, u32 target, s32 id,
                                              const ConnectionArgs& args) {
    MessageRecord msg(args);
    msg.Fill(sender, target, sender, id, 0);
    room->Send(&msg);
}
