// Creation of the main render target (InitRenderTarget, called by MainLoop::Run) and the commands
// that tell the render thread about it. Names are guesses.
#include "render/FrameRender.h"

void PumpLoader();  // 0x710027AF4C

// named after its use in InputSystem::~InputSystem; really pushes an owned render command to the FIFO
class IDevice;
void ShutdownDevice([[clang::noescape]] IDevice** device);  // 0x710067BDB8

// 0x120 bytes, built from the display settings
class RenderSetup;
RenderSetup* CreateRenderSetup(App* app, u32 unk);  // 0x710099FC3C

// reference-counted owner of a RenderSetup, vtable 0x7101775428
class RenderSetupOwner : public RefCounted {
public:
    explicit RenderSetupOwner(RenderSetup* setup) : mSetup(setup) {}
    void Unk00() override;
    void Destroy() override;

    RenderSetup* mSetup;  // 0x10
};

// like ResHandle, but it takes over a new object (owner with one reference)
struct RenderSetupHandle {
    // profile: _ZN17RenderSetupHandleC2EP11RenderSetup
    explicit RenderSetupHandle(RenderSetup* setup) : mData(setup) {
        if (setup) {
            mObj = new ("NA(0)", nullptr) RenderSetupOwner(setup);
        } else {
            mObj = &gNullResource;  // cold
            mObj->AddRef();  // cold
        }
    }
    // profile: _ZN17RenderSetupHandleD2Ev
    ~RenderSetupHandle() {
        if (__atomic_sub_fetch(&mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObj->Destroy();  // cold
    }

    RenderSetup* mData;
    RefCounted* mObj;
};

// a ResHandle as CreateRenderTarget returns it
struct TargetHandle {
    // profile: _ZN12TargetHandleD2Ev
    ~TargetHandle() {
        if (__atomic_sub_fetch(&mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObj->Destroy();  // cold
    }

    void* mData;
    RefCounted* mObj;
};

TargetHandle CreateRenderTarget(const RenderSetupHandle& setup);  // 0x710099FA40

// the render thread's device; mUnk38 points at its count of pending work
struct RenderDevice {
    u8 unk00[0x38];
    s32* mPending;  // 0x38
};

// 0x710099FA20
[[gnu::noinline]] bool IsRenderDeviceIdle(RenderDevice* device) {  // 0x710099FA20
    return *device->mPending == 0;
}

// 0x710099FA04
[[gnu::noinline]] bool IsRenderThreadIdle() {
    RenderThread* thread = gRenderThread;
    if (!thread)
        return false;
    return IsRenderDeviceIdle((RenderDevice*)thread->mUnk20);
}

// move assignment of ResHandle (the shared header only has the copy)
// profile: _ZL10MoveHandleR9ResHandleR12TargetHandle
static inline void MoveHandle(ResHandle& dst, TargetHandle& src) {
    if (dst.mData != src.mData) {
        if (__atomic_sub_fetch(&dst.mObj.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            dst.mObj.mPtr->Destroy();  // cold
        dst.mData = src.mData;
        src.mData = nullptr;
        dst.mObj.mPtr = src.mObj;
        src.mObj = &gNullResource;
        src.mObj->AddRef();
    }
}

// 0x710099F844
bool InitRenderTarget(MainLoop* loop) {  // hot
    RenderSetupHandle setup(CreateRenderSetup(loop->mApp, false));
    {
        TargetHandle target = CreateRenderTarget(setup);
        MoveHandle(loop->mUnk50, target);
    }
    SetTargetFlags((RenderTarget*)loop->mUnk50.mData, 3);
    if (!loop->mUnk50.mData)
        return false;
    PumpLoader();
    if (!IsRenderThreadIdle())
        return false;
    SendTargetBegin((RenderTarget*)loop->mUnk50.mData);
    return true;
}

// 0x710099F9EC
[[gnu::noinline]] void SetTargetFlags(RenderTarget* target, u32 flags) {
    if (target->mFlags != flags) {
        target->mFlags = flags;
        SendTargetFlags(target, flags);
    }
}

// 0x710099FB8C
[[gnu::noinline]] void SendTargetFlags(RenderTarget* target, u32 flags) {  // hot
    // an owning pointer in the original (ShutdownDevice takes the command out of it)
    RenderCommand* cmd = new ("NA(0)", nullptr) TargetFlagsCommand(target->mHandle, flags);
    ShutdownDevice((IDevice**)&cmd);
    delete cmd;  // cold
}

// 0x710099FDC8
[[gnu::noinline]] void SendTargetBegin(RenderTarget* target) {  // hot
    SendRenderCommand<TargetCommand>(kRenderCmd_TargetBegin, target->mHandle);
}
