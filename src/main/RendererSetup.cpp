// Callees of the InitRenderer steps (src/main/RendererInit.cpp). Names are guesses.
#include "render/RenderDevice.h"
#include "util/String.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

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
    OptionalRenderDeviceState& state = gRenderDeviceState;
    if (state.mSet)
        state.mValue.~RenderDeviceState();  // cold
    state.mSet = true;
    ConstructRenderDeviceState(&state.mValue);
}

// 0x7100911020
RenderDeviceSetup::RenderDeviceSetup() {
    mConfig = new ("NA(0)", nullptr) RenderDeviceConfig();
}

// 0x7100911418: empty string, dropping the buffer (String::Clear, include/util/String.h)
[[gnu::noinline]] void ResetString(String* str) {  // hot
    if (StringBuffer* buffer = str->mBuffer) {
        if (__atomic_sub_fetch(&buffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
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
