// Callees of the InitRenderer steps (src/main/RendererInit.cpp). Names are guesses.
#include "memory/Alloc.h"
#include "render/RenderDevice.h"
#include "util/Atomic.h"
#include "util/PlacementNew.h"
#include "util/String.h"

// --- StartRenderBase ---
struct RenderPool;
extern RenderPool* const gRenderBaseParts[3];  // 0x71017752E0
void StartRenderPart(RenderPool* pool);         // 0x7100910EA8

// --- OnRenderDeviceFailed ---
void ShutdownRenderD();  // 0x710090F594

void StartRenderBase();                                 // 0x7100910E70
bool CreateRenderDevice(RenderDeviceSetupPtr& setup);   // 0x7100910F98
void PrepareRenderDevice();                             // 0x7100910FD8
void ResetString(String* str);                          // 0x7100911418
bool OnRenderDeviceFailed();                            // 0x71009132A0

// 0x7100910E70
void StartRenderBase() {
#pragma nounroll
    for (RenderPool* part : gRenderBaseParts)
        StartRenderPart(part);
}

// 0x7100910F98
bool CreateRenderDevice(RenderDeviceSetupPtr& setup) {
    InitThreadContexts();
    CreateJobSystem();
    if (!ApplyRenderDeviceSetup(setup))
        return false;  // cold
    return StartRenderDevice();
}

// 0x7100910FD8
void PrepareRenderDevice() {
    OptionalOf<RenderDeviceState, u8>& state = gRenderDeviceState;
    if (state.mHas)
        state.mValue.~RenderDeviceState();  // cold
    state.mHas = true;
    ConstructRenderDeviceState(&state.mValue);
}

// 0x7100911020
RenderDeviceSetup::RenderDeviceSetup() {
    mConfig = new ("NA(0)", nullptr) RenderDeviceConfig();
}

// 0x7100911418: empty string, dropping the buffer (String::Clear, include/util/String.h)
[[gnu::noinline]] void ResetString(String* str) {  // hot
    if (StringBuffer* buffer = str->mBuffer) {
        if (DropCount(&buffer->refCount) == 0)  // cold
            Free(str->mBuffer);  // cold
    }
    str->mLength = 0;
    str->mData = "";
    str->mBuffer = nullptr;
}

// 0x71009132A0
bool OnRenderDeviceFailed() {
    bool ok = (int)DestroyRenderFences() & (int)DestroyRenderThread();
    DestroyJobSystem();
    ShutdownRenderD();
    return ok;
}
