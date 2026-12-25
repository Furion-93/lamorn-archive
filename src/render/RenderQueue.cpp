// Out-of-line parts of the render command queue (include/render/RenderQueue.h). Names are guesses.
#include "render/RenderQueue.h"
#include "res/Fence.h"

// IDevice (res/Fence.h) and RenderCommand (render/RenderQueue.h) are the same command base class seen
// from two places; both declare this operator new. It is defined (and named in functions.csv) as
// IDevice's so that PumpLoader keeps matching; SendTargetFlags calls the RenderCommand spelling.
// ShutdownDevice is named after its use in InputSystem::~InputSystem: it hands an owned command to the
// render thread.

void ShutdownDevice(IDevice** device);  // 0x710067BDB8

// 0x710067BF74: ring allocation rounded up to 4 bytes; the tag and heap are ignored
void* IDevice::operator new(size_t size, const char*, void*) {  // hot
    return gRenderRing->Reserve((size + 3) & ~3u);
}

// 0x710067BDB8: moves the command out of *device into the FIFO and wakes the render thread
void ShutdownDevice(IDevice** device) {  // hot 10000
    CommandFifo* fifo = gRenderThread->mFifo;
    while (((__atomic_load_n(&fifo->mHead, __ATOMIC_ACQUIRE) + 1) & (CommandFifo::kSize - 1)) ==
           __atomic_load_n(&fifo->mTail, __ATOMIC_ACQUIRE))
        ThreadYield();  // cold
    u32 head = __atomic_load_n(&fifo->mHead, __ATOMIC_ACQUIRE);
    RenderCommand* cmd = reinterpret_cast<RenderCommand*>(*device);
    *device = nullptr;
    fifo->mItems[head] = cmd;
    __atomic_store_n(&fifo->mHead, (__atomic_load_n(&fifo->mHead, __ATOMIC_ACQUIRE) + 1) & (CommandFifo::kSize - 1),
                     __ATOMIC_RELEASE);
    nn::os::SignalLightEvent(gRenderThread->mEvent);
}
