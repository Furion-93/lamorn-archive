// The setup object InitRendererDevice hands to CreateRenderDevice (RenderDeviceSetup, its base and its
// config). Names are guesses.
#include "math/Numbers.h"
#include "memory/Alloc.h"
#include "render/RenderDevice.h"
#include "util/Atomic.h"
#include "util/PlacementNew.h"

// 0x710091106C
RenderDeviceSetupBase::RenderDeviceSetupBase()
    : mUnk28(0), mUnk30(0), mUnk38(0), mUnk40(0), mUnk48(0), mUnk50(0), mUnk58(0) {}

// 0x71009110C4
RenderDeviceConfig::RenderDeviceConfig()
    : mUnk00(0), mUnk08(0), mUnk10(0), mUnk18(0), mShared(MakeRenderConfigShared()),
      mLimits(0, kMaxFloat, kMaxFloat) {
    InitRenderScratch();
    mHandles.Reserve(0x80);
}

// 0x710091111C
RenderConfigLimits::RenderConfigLimits(int unk, f32 maxA, f32 maxB)
    : mUnk00(unk), mUnk08(0), mUnk0C(0), mUnk10(0), mUnk18(&mUnk0C), mUnk20(&mUnk0C), mUnk28(0), mUnk2C(0),
      mUnk30(0), mUnk38(&mUnk2C), mUnk40(&mUnk2C), mUnk48(0), mUnk80(0), mMaxA(maxA), mMaxB(maxB),
      mUnkD0(0), mUnkD8(0) {}

// --- the render scratch buffer (an optional in static storage) ---

struct RenderScratch {
    RenderScratch() : mBuffer(nullptr), mSlots(0x20) {}
    ~RenderScratch() {
        if (u8* buffer = mBuffer) {
            mBuffer = nullptr;
            operator delete(buffer);
        }
    }

    u8* mBuffer;      // 0x00, 2 MB
    SlotMask mSlots;  // 0x08
};
struct OptionalRenderScratch {
    RenderScratch mValue;  // 0x00
    u8 mSet;               // 0x10
};
extern OptionalRenderScratch gRenderScratch;  // 0x7101832A28

[[gnu::noinline]] void ResetRenderScratch();    // 0x710091135C
[[gnu::noinline]] void EmplaceRenderScratch();  // 0x710091132C

// 0x71009112A0
void InitRenderScratch() {
    EmplaceRenderScratch();
    gRenderScratch.mValue.mSlots.Reset();
    u8* buffer = (u8*)AllocTagged(0x200000, 3, 1, 0x200, "NA(0)", nullptr);
    u8* old = gRenderScratch.mValue.mBuffer;
    if (old != buffer) {
        gRenderScratch.mValue.mBuffer = buffer;  // cold
        if (old)  // cold
            operator delete(old);  // cold
    }
}

// 0x710091132C
void EmplaceRenderScratch() {
    ResetRenderScratch();
    gRenderScratch.mSet = 1;
    new (&gRenderScratch.mValue) RenderScratch();
}

// 0x710091135C
void ResetRenderScratch() {
    if (gRenderScratch.mSet)
        gRenderScratch.mValue.~RenderScratch();  // cold
    gRenderScratch.mSet = 0;
}

// 0x7100911314
void SlotMask::Reset() {
    StoreRelease(&mFree, (u32)~(~(u64)0 << mCount));
}
