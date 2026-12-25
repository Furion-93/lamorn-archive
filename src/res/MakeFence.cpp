// MakeFence (PumpLoader, StartRenderDevice): one heap block with the reference count and the Fence
// after it. res/Fence.h declares it as returning TSharedPtr<Fence> (same layout), which has no adopting
// constructor, so the header is not included here. Names are guesses.
#include "util/RefCounted.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

// nn::os light event wrapper (src/render/LightEvent.cpp)
struct LightEvent {
    LightEvent(int cleared, int autoClear);  // 0x7100911AB8

    u32 mEvent[3];
};

// res/Fence.h
struct Fence {
    [[gnu::noinline]] Fence();  // 0x710027B080

    s32 mSignaled;      // 0x00
    LightEvent mEvent;  // 0x04
};

// vtable 0x7101775678; the Fence sits right after the count (0x0C)
class FenceBox : public RefCounted {
public:
    FenceBox() {}
    void Unk00() override;
    void Destroy() override;

    Fence mValue;  // 0x0C
};

// TSharedPtr<Fence> that takes over the first reference
struct AdoptedFence {
    ~AdoptedFence();

    Fence* mPtr;
    RefCounted* mOwner;
};

AdoptedFence MakeFence();  // 0x710027B020

// 0x710027B020
AdoptedFence MakeFence() {
    FenceBox* box = new ("NA(0)", nullptr) FenceBox();
    return AdoptedFence{&box->mValue, box};
}

// 0x710027B080
Fence::Fence() : mSignaled(1), mEvent(0, 1) {}
