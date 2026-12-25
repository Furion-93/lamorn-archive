// The render ("Graphics") thread object: four resource handles (command FIFO, device, wake-up event),
// the worker Thread and the thread that created it. include/render/RenderQueue.h sees the same object
// as RenderThread (gRenderThread). Created by ApplyRenderDeviceSetup, destroyed by
// DestroyRenderThread (both in src/render/RenderDeviceStart.cpp). The global Free is inline here
// (~String in ~Thread), not there. Names are guesses.
#include "render/RenderDevice.h"
#include "util/InlineFree.h"

// 0x71009130B8
GraphicsThread::GraphicsThread() : mOwner(nullptr) {}

// 0x710091334C
GraphicsThread::~GraphicsThread() {}  // inline ~TRef ~String
