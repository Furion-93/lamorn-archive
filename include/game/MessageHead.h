#pragma once
// The front of every message from component to component; the value that goes with it follows. Message (ui/Message.h)
// is the same as its receiver sees it. Names are guesses.
#include "game/SenderInfo.h"

struct MessageHead {
    [[gnu::always_inline]] MessageHead() {}
    [[gnu::always_inline]] MessageHead(u32 from, u32 target, u32 sender, s32 id, u32 state) {
        Fill(from, target, sender, id, state);
    }

    // the sender is told without a place
    [[gnu::always_inline]] void Fill(u32 from, u32 target, u32 sender, s32 id, u32 state) {
        mFrom = from;
        mTarget = target;
        FillSender(mSender, sender);
        mId = id;
        mState = state;
    }

    u32 mFrom;           // 0x00, id of the sending component
    u32 mTarget;         // 0x04, handle of the receiver
    SenderInfo mSender;  // 0x08, who set it off; often the same as mFrom
    s32 mId;             // 0x40, a hash or four letters
    u32 mState;          // 0x44, the state that fired the connection, 0: none did
};
SIZE_ASSERT(MessageHead, 0x48);
