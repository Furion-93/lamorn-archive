// Static initializer of the asset sources (game/AssetSources.cpp): the empty weak handle, the slot map
// and its spin lock. Names are guesses.
// M: equiv.py EQUAL (92 % / 92 %).
#include "util/SharedHandle.h"

struct AssetSourceMap {
    s32 mCount;       // 0x00
    s32* mSlots;      // 0x08
    void* mUnk10;     // 0x10
    WeakHandle* mItems;  // 0x18
};

extern WeakHandle gNoAssetSource;     // 0x710182C970, empty
extern AssetSourceMap gAssetSources;  // 0x710182C980
extern SpinLock gAssetSourcesLock;    // 0x710182C9A0

s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void DestroyNoAssetSource(void*) __asm__("Fn_710014D810");   // ~WeakHandle thunk
void DestroyAssetSources(void*) __asm__("Fn_7100D51864");
void DestroyAssetSourcesLock(void*) __asm__("Fn_71007EEB04");  // empty
extern u8 g_71017725E0;  // 0x71017725E0

// M: the last block schedules the callee-saved restores earlier (equiv: no difference)
// 0x7100D51D00
void InitAssetSourcesD51D00() {  // hot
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
    RegisterExitHandler(DestroyNoAssetSource, &gNoAssetSource, &g_71017725E0);
    gAssetSources = {};
    RegisterExitHandler(DestroyAssetSources, &gAssetSources, &g_71017725E0);
    gAssetSourcesLock.mSpinCount = 0x20;
    gAssetSourcesLock.mLocked = 0;
    RegisterExitHandler(DestroyAssetSourcesLock, &gAssetSourcesLock, &g_71017725E0);
}
