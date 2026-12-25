// Push (by move) of a shared pointer onto the array of SharedPtrReserve5401FC.cpp, doubling the
// capacity (4 at first) when it is full. Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct SharedPtrArray5401FC {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void Reserve(u64 count);  // 0x71005401FC
    void PushMove(TSharedPtr<void>* value);  // 0x7100540120
};

// 0x7100540120
void SharedPtrArray5401FC::PushMove(TSharedPtr<void>* value) {  // hot 100000
    if (mCount >= mCapacity)
        Reserve(mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

// --- the same for the array of ReserveHeapShared847F70 (util/VectorReserve.cpp)
struct SharedPtrArray847F70 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void PushMove(TSharedPtr<void>* value);  // M: the original copies both arguments to x19/x20 at the entry
// 0x7100847CE0
};

void ReserveHeapShared847F70(SharedPtrArray847F70* vec, u64 cap)
    __asm__("_Z23ReserveHeapShared847F70P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

// 0x7100847CE0
void SharedPtrArray847F70::PushMove(TSharedPtr<void>* value) {
    if (mCount >= mCapacity)
        ReserveHeapShared847F70(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}
