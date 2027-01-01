#pragma once
// A fence for the command queue: a flag plus a light event, kept alive by a ref-counted holder.
// Layout from PumpLoader (0x710027AF4C) and its callees; names are guesses.
#include "nn/os.h"
#include "util/RefCounted.h"
#include "util/SharedPtr.h"

struct Fence {
    void Reset();  // 0x710027B010, flag = 0 (release store)
    void Wait();   // 0x710027B094, waits until the flag is 1

    s32 mSignaled;                  // 0x00
    nn::os::LightEventType mEvent;  // 0x04
};

TSharedPtr<Fence> MakeFence();  // at 0x710027B020 (left unnamed: an auto thunk jumps to it), one heap block of 0x20: owner (0x10) + Fence

// commands for the render/loader thread queue (allocated in the queue by their operator new)
class IDevice {
public:
    enum class InlineType : u32 {};
    explicit IDevice(u32 type);  // 0x71009622FC
    explicit IDevice(InlineType type) : mType((u32)type), mUnk0C(-1) {}  // the same without a call
    virtual ~IDevice();
    static void* operator new(size_t size, const char* tag, void* heap);  // in the queue: 0x710067BF74
    static void operator delete(void* ptr);

    u32 mType;   // 0x08
    s32 mUnk0C;  // 0x0C
};

// pushes the command into the queue (takes it and clears *cmd) and wakes the worker
void ShutdownDevice(IDevice** cmd);  // 0x710067BDB8

// signals its fence when the worker reaches it
class FenceCommand : public IDevice {
public:
    explicit FenceCommand(const TSharedPtr<Fence>& fence) : IDevice(InlineType(7)), mFence(fence) {}
    ~FenceCommand() override;

    TSharedPtr<Fence> mFence;  // 0x10
};
SIZE_ASSERT(FenceCommand, 0x20);

void PumpLoader();  // 0x710027AF4C
