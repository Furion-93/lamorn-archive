// Waiting for the command queue: queue a fence and block until the worker signals it.
#include "res/Fence.h"

// 0x710027AF4C: flush the queue (MainLoop::Run calls it while the loader drains on shutdown)
void PumpLoader() {
    TSharedPtr<Fence> fence = MakeFence();  // hot
    fence->Reset();
    IDevice* cmd = new ("NA(0)", nullptr) FenceCommand(fence);
    ShutdownDevice(&cmd);
    if (cmd)
        delete cmd;
    fence->Wait();
}
