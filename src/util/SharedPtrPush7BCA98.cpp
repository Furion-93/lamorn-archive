// Push (by move) of a shared pointer onto the array of ReserveHeapSharedInline81C730
// (util/VectorReserve.cpp), as SharedPtrPush540120.cpp. Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct SharedPtrArray81C730 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void PushMove(TSharedPtr<void>* value);  // 0x71007BCA98
};

void ReserveHeapSharedInline81C730(SharedPtrArray81C730* vec, u64 cap)
    __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");

// 0x71007BCA98
void SharedPtrArray81C730::PushMove(TSharedPtr<void>* value) {  // hot 100000
    if (mCount >= mCapacity)
        ReserveHeapSharedInline81C730(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}
