#pragma once
// A Message (ui/Message.h) as its sender builds it or a component keeps it: it holds a reference to its payload.
// Names are guesses.
#include "ui/Component.h"

struct MessageRecord {
    explicit MessageRecord(const ConnectionArgs& args) : mArgs(args) {}
    explicit MessageRecord(ConnectionArgs&& args) : mArgs(static_cast<ConnectionArgs&&>(args)) {}

    u32 mFrom;             // 0x00, id of the sending component
    u32 mTarget;           // 0x04, handle of the receiver
    SenderInfo mSender;    // 0x08
    s32 mId;               // 0x40
    u32 mState;            // 0x44, the state that fired the connection
    ConnectionArgs mArgs;  // 0x48
};
SIZE_ASSERT(MessageRecord, 0x58);

// what delivers the messages of a scene, a member function of another object (part of the scene's SceneCalls)
struct MessageDispatcher {
    struct Target;

    u8 _00[0x3FF0];
    Target* mTarget;                             // 0x3FF0
    void (Target::*mFunction)(MessageRecord*);  // 0x3FF8

    [[gnu::always_inline]] void Send(MessageRecord* msg) { (mTarget->*mFunction)(msg); }
};
OFFSET_ASSERT(MessageDispatcher, mFunction, 0x3FF8);

// sends a message in the name of the component `sender`, without its entity; without a value unless
// `args` has one
[[gnu::always_inline]] inline void PostMessage(SceneCalls* calls, u32 sender, u32 target, s32 id,
                                              const ConnectionArgs& args) {
    MessageRecord msg(args);
    msg.mFrom = sender;
    msg.mTarget = target;
    msg.mSender.sender = sender;
    msg.mSender.valid = false;
    msg.mId = id;
    msg.mState = 0;
    ((MessageDispatcher*)calls)->Send(&msg);
}
