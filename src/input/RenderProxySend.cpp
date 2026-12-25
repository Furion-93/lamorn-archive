// build-flags: -falign-loops=16
// The two calls that InputSystem and UnkB0Target handles send to the command thread most often. The
// original pads their loops to 16 bytes and takes the command's vtable from another module, unlike
// RenderProxy.cpp. Names are guesses (see include/input/RenderCommand.h).
#define PROXY_API __attribute__((visibility("default")))
#include "input/RenderCommand.h"

// 0x710005A190
void InputSystem::Post(const Event& event) {  // hot 100000
    if (!mDevice)
        return;
    ProxyCommand* cmd = NewCommand();
    cmd->mOp = ProxyCommand::kPost;
    AssignHandle(cmd->mTarget, AsHandle(this));  // inline warm 10 AssignHandle
    cmd->mKind = event.mKind;
    AssignHandle(cmd->mPayload, EventHandle(event));  // inline warm 200 AssignHandle
    PushCommand(cmd);
}

// what a SetData handle points at: the handle to pass on lies at 0x50
struct HandleData {
    u8 unk00[0x50];
    ResHandle mInner;  // 0x50
};

// 0x7100063BB0
void UnkB0Target::SetData(const ResHandle& data) {  // hot 100000
    if (!AsHandle(this).mData)
        return;
    ResHandle inner = data.mData
                          ? static_cast<HandleData*>(data.mData)->mInner
                          : ResHandle();  // warm 1
    ProxyCommand* cmd = NewCommand();
    cmd->mOp = ProxyCommand::kSetData;
    AssignHandle(cmd->mTarget, AsHandle(this));  // inline warm 5 AssignHandle
    AssignHandle(cmd->mData, inner);  // inline warm 3 AssignHandle
    PushCommand(cmd);
}  // inline warm 4 ~TRef
