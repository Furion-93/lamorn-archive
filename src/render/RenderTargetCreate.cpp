// CreateRenderTarget (called by InitRenderTarget, src/render/RenderTarget.cpp) and the RenderTarget
// constructor. Names are guesses.
#include "util/Opaque.h"
#include "render/RenderTarget.h"

class IDevice;
void ShutdownDevice([[clang::noescape]] IDevice** device);  // 0x710067BDB8

// like ResHandle, but it takes over a new object (src/render/RenderTarget.cpp)
struct RenderSetupHandle {
    void* mData;
    RefCounted* mObj;
};

// a ResHandle as CreateRenderTarget returns it (src/render/RenderTarget.cpp)
struct TargetHandle {
    ~TargetHandle();

    void* mData;
    RefCounted* mObj;
};

// the reference-counted box CreateRenderTarget puts the target in, vtable 0x7101775458
class RenderTargetBox : public RefCounted {
public:
    explicit RenderTargetBox(const RenderSetupHandle& setup) : mValue(setup) {}
    void Unk00() override;
    void Destroy() override;

    RenderTarget mValue;  // 0x10
};

enum {
    kRenderCmd_TargetCreate = 0x12,
};

TargetHandle CreateRenderTarget(const RenderSetupHandle& setup);  // 0x710099FA40

// 0x710099FA40
TargetHandle CreateRenderTarget(const RenderSetupHandle& setup) {
    RenderTargetBox* box = new ("NA(0)", nullptr) RenderTargetBox(setup);
    return TargetHandle{&box->mValue, box};
}

// 0x710099FAA8
[[gnu::noinline]] RenderTarget::RenderTarget(const RenderSetupHandle& setup)
    : mHandle(reinterpret_cast<const ResHandle&>(setup)), mFlags(0) {
    SendTargetCreate(this);
    SendTargetFlags(this, mFlags);
}

// 0x710099FAFC
[[gnu::noinline]] void SendTargetCreate(RenderTarget* target) {
    RenderCommand* cmd = new ("NA(0)", nullptr) TargetCommand(kRenderCmd_TargetCreate, target->mHandle);
    ShutdownDevice((IDevice**)&cmd);
    if (Opaque(cmd))
        delete Opaque(cmd);  // cold
}
