// Static initializer of the asset sources (game/AssetSources.cpp): the empty weak handle, the slot map
// and its spin lock. Names are guesses.
// M: equiv.py EQUAL (92 % / 92 %).
#include "game/AssetSourceMap.h"
#include "util/ExitHandler.h"
#include "util/SharedHandle.h"

void DestroyNoAssetSource(void*) __asm__("Fn_710014D810");  // ~WeakHandle thunk
void DestroyAssetSources(void*) __asm__("Fn_7100D51864");
void DestroyAssetSourcesLock(void*) __asm__("Fn_71007EEB04");  // empty

void InitAssetSources() __asm__("_Z22InitAssetSourcesD51D00v");
// M: the last block schedules the callee-saved restores earlier (equiv: no difference)
// 0x7100D51D00
void InitAssetSources() {  // hot
    SharedControl* control = &gNullSharedControl;
    SpinLock* lock = &control->mLock;
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // warm 30
                nn::os::YieldThread();  // warm 10
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            __asm__ volatile("yield");  // warm 100
        } else if (n > i) {  // warm 50
            nn::os::YieldThread();  // warm 50
        } else {
            nn::os::SleepThread({1000000});  // warm 30
        }
    }
    control->mWeakCount++;
    control->mLock.Unlock();
    gNoAssetSource.mControl = control;
    gNoAssetSource.mObject = nullptr;
    RegisterExitHandler(DestroyNoAssetSource, &gNoAssetSource, gProgramHandle);
    gAssetSources = {};
    RegisterExitHandler(DestroyAssetSources, &gAssetSources, gProgramHandle);
    gAssetSourcesLock.mSpinCount = 0x20;
    gAssetSourcesLock.mLocked = 0;
    RegisterExitHandler(DestroyAssetSourcesLock, &gAssetSourcesLock, gProgramHandle);
}
