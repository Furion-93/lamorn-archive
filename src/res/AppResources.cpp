// Shutdown half of the app resources (MainLoop::Run calls Release, waits for the loader, then Finish).
#include "res/AppResources.h"
#include "res/HeapSet.h"
#include "res/TaskGroup.h"

namespace nn::os {
void YieldThread();
}

void PostLoaderTick();        // 0x7100B7D188, PumpLoader + a queued command
void UpdateWhileLoading();    // 0x7100DC7A34, fade, Unk33078, Unk50DF8 and Unk33070 updates
void ShutdownUnk9D8230();     // 0x71009D8230
void LeaveStateA();           // 0x7100E7F8D0, src/shutdown/AppStates.cpp
void LeaveStateB();           // 0x7100E7FA00

// 0x7100E44C90
[[gnu::noinline]] void WaitStep() {
    PostLoaderTick();
    UpdateWhileLoading();
    nn::os::YieldThread();
}

// 0x7100E44BB4
void ReleaseAppResources(void* data) {
    AppResources* res = (AppResources*)data;
    if (res->mHasHeldAsset)
        res->mHeldAsset.~AppResUnk90();
    res->mHasHeldAsset = false;
    if (res->mTasks.mPtr) {
        while (!res->mTasks->Wait(-1))
            WaitStep();
        res->mTasks.Clear();
    }
    ShutdownUnk9D8230();
    LeaveStateA();
    LeaveStateB();
    res->mAssetNames.Reset(nullptr);
    res->mUnk28.Reset();  // hot
}

// 0x7100E44DA0
void FinishAppResources(void* data) {
    AppResources* res = (AppResources*)data;
    res->mAssets.Reset(nullptr);  // hot
    if (res->mHeaps.mPtr) {
        while (!res->mHeaps->ReleaseIdle())
            WaitStep();
        res->mHeaps.Clear();  // warm 600
    }
    if (res->mFreeQueues.mPtr)
        res->mFreeQueues.Clear();
    res->mLoader = SharedHandle();
    gUnk74D48 = nullptr;
    gResourceFactory = nullptr;
    gLoader = nullptr;
    gUnk747F0 = nullptr;
}
