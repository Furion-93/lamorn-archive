// Push (by move) of a shared pointer onto the array of ReserveHeapSharedInline81C730
// (util/VectorReserve.cpp) that returns the new last element, as SharedPtrPush7BCA98.cpp. Names are
// guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct SharedPtrArray66AAB8 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    TSharedPtr<void>& EmplaceBack(TSharedPtr<void>* value);  // 0x710066AAB8
};

void ReserveHeapSharedInline66AAB8(SharedPtrArray66AAB8* vec, u64 cap)
    __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");

// 0x710066AAB8
TSharedPtr<void>& SharedPtrArray66AAB8::EmplaceBack(TSharedPtr<void>* value) {
    if (mCount >= mCapacity)
        ReserveHeapSharedInline66AAB8(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
    return mData[mCount - 1];
}
