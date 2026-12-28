// The steps of InitRenderer (src/main/RunHelpers.cpp). The objects they create are not identified
// yet; names are guesses.
#include "main/RendererInitSteps.h"
#include "memory/Alloc.h"
#include "render/RenderDevice.h"
#include "res/Fence.h"
#include "util/Mutex.h"
#include "util/PlacementNew.h"
#include "util/String.h"

extern RenderBase* gRenderBase;  // 0x710182C858
extern bool gRenderBaseOwned;    // 0x710182C860
void StartRenderBase();          // 0x7100910E70

void PrepareRenderDevice();  // 0x7100910FD8
bool CreateRenderDevice(RenderDeviceSetupPtr& setup);  // 0x7100910F98
void OnRenderDeviceFailed();  // 0x71009132A0

struct OptionalShutdownGuard {
    ShutdownGuard mValue;  // 0x00
    u8 mSet;               // 0x01
};
extern OptionalShutdownGuard gShutdownGuard;  // 0x710182C9CA
void ConstructShutdownGuard(ShutdownGuard* guard) __asm__("Fn_7100910D90");  // jump thunk, src/auto

// 0x58 bytes: zeroed state plus a mutex
struct TextureCache {
    TextureCache() : unk00(), mMutex(0) {}

    u8 unk00[0x38];
    Mutex mMutex;  // 0x38
};
extern TextureCache* gTextureCache;  // 0x7101874988
extern s32 gTextureCacheRefs;        // 0x7101874990
extern String gTextureSetName;       // 0x71018748C8
void ResetString(String* str);       // 0x7100911418

// 0x7100910DF0
void InitRendererBase() {
    if (gRenderBase)
        return;  // cold
    gRenderBase = new (AllocTagged(sizeof(RenderBase), 0, 1, 8, "NA(0)", nullptr)) RenderBase();
    gRenderBaseOwned = true;
    StartRenderBase();
}

// 0x7100910F20
bool InitRendererDevice() {
    PrepareRenderDevice();
    RenderDeviceSetupPtr setup = {new ("NA(0)", nullptr) RenderDeviceSetup()};
    bool ok = CreateRenderDevice(setup);
    if (ok)
        PumpLoader();
    else
        OnRenderDeviceFailed();  // cold
    return ok;
}

// 0x7100910D48
void InitRendererQueues() {
    OptionalShutdownGuard& guard = gShutdownGuard;
    if (guard.mSet)
        guard.mValue.~ShutdownGuard();  // cold
    guard.mSet = true;
    ConstructShutdownGuard(&guard.mValue);
}

// 0x710091139C
void InitRendererTextures() {
    if (gTextureCacheRefs++ != 0)
        return;  // cold
    gTextureCache = new ("NA(0)", nullptr, 0, 0x18) TextureCache();
    ResetString(&gTextureSetName);
}
