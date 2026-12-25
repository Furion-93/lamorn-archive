// build-flags: -faapcs-bitfield-load -falign-loops=16
// AcquireAsset, out of line (AssetRef::Lock calls it). The body of AcquireAssetInline (game/AssetAcquire.h),
// with the placeholder payload and its guard named by their original addresses (a function-local static gets
// no address that equiv.py / link.py can pair).
// Status M: equiv.py no difference at 70 % coverage (not covered: the spin-lock waits, as in AssetRef::Get);
// of 14 executed mutants 12 differ, two (the sleep time constant) don't matter without contention.
#include "game/AssetAcquire.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

extern AssetPayload gLoadingPayload __asm__("g_710182C7D8");  // 0x710182C7D8, AcquireAssetInline's sLoading
extern u64 gLoadingPayloadGuard __asm__("g_710182C7E8");      // 0x710182C7E8

// 0x71000AC830
void AcquireAsset(AssetObject* asset) {
    __atomic_add_fetch(&asset->mLockCount, 1, __ATOMIC_SEQ_CST);
    if (!(__atomic_load_n((u8*)&gLoadingPayloadGuard, __ATOMIC_ACQUIRE) & 1) &&
        __cxa_guard_acquire(&gLoadingPayloadGuard)) {
        new (&gLoadingPayload) AssetPayload();
        __cxa_guard_release(&gLoadingPayloadGuard);
    }
    AssetPayload* expected = nullptr;
    if (!__atomic_compare_exchange_n(&asset->mPayload, &expected, &gLoadingPayload, false, __ATOMIC_SEQ_CST,
                                     __ATOMIC_SEQ_CST))
        return;
    AllocFlagsScope scope(0x100);
    __atomic_store_n(&asset->mPayload, new (AllocTagged(0x10, 0, 1, 8, "NA(0)", nullptr)) AssetPayload(),
                     __ATOMIC_RELEASE);
    __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)->mState = 1;
    ResHandle source;
    {
        SharedHandle handle = FindAssetSource(asset->mPoolSlot).Lock();
        if (AssetSource* object = (AssetSource*)handle.mObject) {
            const ResHandle& other = object->GetHandle();
            if (source.mData != other.mData) {
                source.mObj.ReleaseRef();
                source.mData = other.mData;
                source.mObj.mPtr = other.mObj.mPtr;
                source.mObj.mPtr->AddRef();
            }
        }
    }
    if (gAssetPool)
        gAssetPool->Load(&asset->mKey, asset->mPoolSlot, source,
                         __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE));
}
