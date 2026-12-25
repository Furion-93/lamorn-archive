#pragma once
// The render target MainLoop keeps in mUnk50 and the commands that tell the render thread about it.
// Names are guesses.
#include "render/RenderQueue.h"

// what ResHandle::mData of MainLoop::mUnk50 points at
struct RenderSetupHandle;
struct RenderTarget {
    // takes the setup handle, tells the render thread about the new target and its flags
    explicit RenderTarget(const RenderSetupHandle& setup);  // 0x710099FAA8

    ResHandle mHandle;  // 0x00, handle to this target, copied into the commands
    u32 mFlags;         // 0x10, bit 0 set by InitRenderTarget, bit 1 = clock running
};

// 0x20 bytes, vtable 0x7101775518: a command that carries a render target handle
class TargetCommand : public RenderCommand {
public:
    TargetCommand(u32 type, const ResHandle& target) : RenderCommand(type), mTarget(target) {}
    ~TargetCommand() override {}  // at 0x7100D53098

    ResHandle mTarget;  // 0x10
};
SIZE_ASSERT(TargetCommand, 0x20);

// 0x28 bytes, vtable 0x7101775538
class TargetFlagsCommand : public TargetCommand {
public:
    TargetFlagsCommand(const ResHandle& target, u32 flags)
        : TargetCommand(kRenderCmd_TargetFlags, target), mFlags(flags) {}

    u32 mFlags;  // 0x20
};
SIZE_ASSERT(TargetFlagsCommand, 0x28);

void SendTargetFlags(RenderTarget* target, u32 flags);  // 0x710099FB8C
void SendTargetCreate(RenderTarget* target);             // 0x710099FAFC
void SendTargetBegin(RenderTarget* target);              // 0x710099FDC8
void SetTargetFlags(RenderTarget* target, u32 flags);   // 0x710099F9EC
