#pragma once
// Render device start-up (InitRendererDevice -> CreateRenderDevice): the setup object it gets, the
// thread contexts and job system it creates first, and the render device state PrepareRenderDevice
// keeps. Names are guesses.
#include "jobs/WorkerGroup.h"
#include "main/MainLoop.h"
#include "main/Thread.h"
#include "nn/os.h"
#include "util/HeapArray.h"
#include "util/Mutex.h"
#include "util/SharedPtr.h"
#include "util/OptionalOf.h"

// 0x2F8 bytes (gRenderBase): the decompression workers
struct RenderBase {
    RenderBase();  // 0x7100911D4C

    u64 mUnk00;                   // 0x00
    u64 mUnk08;                   // 0x08
    u64 mUnk10;                   // 0x10
    u64 mUnk18;                   // 0x18
    u64 mUnk20;                   // 0x20
    ResHandle mQueue;             // 0x28, JobQueue
    WorkerGroup mRenderWorkers;   // 0x38, "Decompression-RenderCore"
    WorkerGroup mGameWorkers;     // 0x188, "Decompression-GameCore"
    Mutex mMutex;                 // 0x2D8
};
SIZE_ASSERT(RenderBase, 0x2F8);

// --- RenderDeviceSetup ---

// vtable 0x71017865C0
class RenderDeviceSetupBase {
public:
    RenderDeviceSetupBase();  // 0x710091106C
    virtual ~RenderDeviceSetupBase();

    ResHandle mUnk08;  // 0x08
    ResHandle mUnk18;  // 0x18
    u64 mUnk28;        // 0x28
    u64 mUnk30;        // 0x30
    u64 mUnk38;        // 0x38
    u64 mUnk40;        // 0x40
    u64 mUnk48;        // 0x48
    u64 mUnk50;        // 0x50
    u8 mUnk58;         // 0x58
};
SIZE_ASSERT(RenderDeviceSetupBase, 0x60);

// 0x18-byte payload of the shared object at RenderDeviceConfig+0x20 (vtable 0x71017B04B8)
struct RenderConfigShared;
TSharedPtr<RenderConfigShared> MakeRenderConfigShared();  // 0x71009111F0

// 0xE0 bytes at RenderDeviceConfig+0x30
struct RenderConfigLimits {
    [[gnu::noinline]] RenderConfigLimits(int unk, f32 maxA, f32 maxB);  // 0x710091111C

    s32 mUnk00;        // 0x00
    u8 unk04[4];
    u32 mUnk08;        // 0x08
    u32 mUnk0C;        // 0x0C
    u64 mUnk10;        // 0x10
    void* mUnk18;      // 0x18, = &mUnk0C
    void* mUnk20;      // 0x20, = &mUnk0C
    u32 mUnk28;        // 0x28
    u32 mUnk2C;        // 0x2C
    u64 mUnk30;        // 0x30
    void* mUnk38;      // 0x38, = &mUnk2C
    void* mUnk40;      // 0x40, = &mUnk2C
    s32 mUnk48;        // 0x48
    u8 unk4C[0x80 - 0x4C];
    s32 mUnk80;        // 0x80
    u8 unk84[0xB8 - 0x84];
    ResHandle mUnkB8;  // 0xB8
    f32 mMaxA;         // 0xC8
    f32 mMaxB;         // 0xCC
    u64 mUnkD0;        // 0xD0
    u8 mUnkD8;         // 0xD8
};
SIZE_ASSERT(RenderConfigLimits, 0xE0);

// {count, capacity, data} of ResHandles
struct ResHandleArray : HeapArray<ResHandle> {
    ResHandleArray() : HeapArray{0, 0, nullptr} {}
    ~ResHandleArray();              // 0x7100D544F0
    void Reserve(size_t capacity);  // 0x71002AA528
};

[[gnu::noinline]] void InitRenderScratch();  // 0x71009112A0

// a mask of free slots: count bits, set while free
struct SlotMask {
    explicit SlotMask(u32 count);   // 0x71001088F4
    [[gnu::noinline]] void Reset();  // 0x7100911314, all free

    u32 mCount;  // 0x00
    u32 mFree;   // 0x04
};

// 0x120 bytes
struct RenderDeviceConfig {
    RenderDeviceConfig();  // 0x71009110C4

    u64 mUnk00;                                // 0x00
    u64 mUnk08;                                // 0x08
    u64 mUnk10;                                // 0x10
    u64 mUnk18;                                // 0x18
    TSharedPtr<RenderConfigShared> mShared;    // 0x20
    RenderConfigLimits mLimits;                // 0x30
    ResHandleArray mHandles;                   // 0x110
};
SIZE_ASSERT(RenderDeviceConfig, 0x120);

// 0x68 bytes, vtable 0x71017B0470
class RenderDeviceSetup : public RenderDeviceSetupBase {
public:
    RenderDeviceSetup();  // 0x7100911020
    ~RenderDeviceSetup() override;

    RenderDeviceConfig* mConfig;  // 0x60
};
SIZE_ASSERT(RenderDeviceSetup, 0x68);

// owning pointer InitRendererDevice passes down (deleted through the vtable)
struct RenderDeviceSetupPtr {
    // profile: _ZN20RenderDeviceSetupPtrD2Ev
    ~RenderDeviceSetupPtr() {
        if (RenderDeviceSetup* p = mPtr) {
            mPtr = nullptr;  // cold
            delete p;  // cold
        }
    }

    RenderDeviceSetup* mPtr;
};

// --- PrepareRenderDevice ---

// empty object whose construction/destruction sets up and tears down the render device globals (the
// first construction does the work, guarded by a mutex and a count)
struct RenderDeviceState {
    ~RenderDeviceState();  // 0x71009132D4
    u8 unk;
};
extern OptionalOf<RenderDeviceState, u8> gRenderDeviceState;  // 0x710182C9C8
void ConstructRenderDeviceState(RenderDeviceState* state);  // 0x7100911EC0

// --- CreateRenderDevice ---
void InitThreadContexts();                                 // 0x710090F5B8
void CreateJobSystem();                                    // 0x7100911180
bool ApplyRenderDeviceSetup(RenderDeviceSetupPtr& setup);  // 0x7100912A8C
bool StartRenderDevice();                                  // 0x71009128B0

// --- the render thread object ---

// 0xA0 bytes (gRenderThread, 0x710182CAF8; RenderThread in render/RenderQueue.h)
struct GraphicsThread : HeapObject {
    [[gnu::noinline]] GraphicsThread();   // 0x71009130B8
    [[gnu::noinline]] ~GraphicsThread();  // 0x710091334C

    ResHandle mFifo;              // 0x00, CommandFifo
    ResHandle mUnk10;             // 0x10
    ResHandle mDevice;            // 0x20
    ResHandle mEvent;             // 0x30, nn::os::LightEventType, wakes the thread
    Thread mThread;               // 0x40, "Graphics Thread"
    nn::os::ThreadType* mOwner;   // 0x98, the thread that started it
};
SIZE_ASSERT(GraphicsThread, 0xA0);

// --- StartRenderDevice ---

struct Fence;  // res/Fence.h

// 0x28 bytes (gRenderFences, 0x71018748A8): two fences for the render thread
struct RenderFences {
    RenderFences() {}
    [[gnu::noinline]] ~RenderFences();  // 0x7100E280CC

    TSharedPtr<Fence> mFenceA;  // 0x00
    TSharedPtr<Fence> mFenceB;  // 0x10
    u32 mUnk20;                 // 0x20
};
SIZE_ASSERT(RenderFences, 0x28);
extern RenderFences* gRenderFences;  // 0x71018748A8

// --- OnRenderDeviceFailed / shutdown ---
bool DestroyRenderFences();  // 0x7100E28090
bool DestroyRenderThread();  // 0x7100D52B70
void DestroyJobSystem();     // 0x7100D4FF50
