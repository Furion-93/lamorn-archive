// The command InputSystem::~InputSystem sends to detach its object from the render thread (op 1 of the
// proxy commands, include/input/RenderCommand.h). Names are guesses.
#include "render/RenderQueue.h"

// a ProxyCommand with its own vtable (0x71017754D8) and an out-of-line constructor
class DetachCommand : public RenderCommand {
public:
    [[gnu::noinline]] DetachCommand();  // 0x710067BE5C

    s32 mOp;             // 0x10
    ResHandle mTarget;   // 0x18
    ResHandle mConfig;   // 0x28
    ResHandle mData;     // 0x38
    s32 mKind;           // 0x48
    s32 mSub;            // 0x4C
    ResHandle mPayload;  // 0x50
};
SIZE_ASSERT(DetachCommand, 0x60);

enum {
    kProxyOp_Detach = 1,
};

// ResHandle assignment, out of line here
[[gnu::noinline]] void SetHandle(ResHandle& dst, const ResHandle& src);  // 0x710067BEE8
RenderCommand* DetachDevice(InputSystem* input);                           // 0x710067BD68

// 0x710067BD68
RenderCommand* DetachDevice(InputSystem* input) {
    DetachCommand* cmd = new ("NA(0)", nullptr) DetachCommand();
    cmd->mOp = kProxyOp_Detach;
    SetHandle(cmd->mTarget, *reinterpret_cast<const ResHandle*>(input));
    return cmd;
}

// 0x710067BE5C
DetachCommand::DetachCommand() : RenderCommand(kRenderCmd_Proxy), mOp(-1), mKind(-1) {}

// 0x710067BEE8
void SetHandle(ResHandle& dst, const ResHandle& src) {  // hot 10000
    if (dst.mData != src.mData) {
        if (__atomic_sub_fetch(&dst.mObj.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            dst.mObj.mPtr->Destroy();  // cold
        dst.mData = src.mData;
        dst.mObj.mPtr = src.mObj.mPtr;
        dst.mObj.mPtr->AddRef();
    }
}
