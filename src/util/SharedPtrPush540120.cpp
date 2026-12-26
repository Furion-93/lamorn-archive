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

    void PushMove(TSharedPtr<void>* value);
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

struct SharedPtrArray18E660 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void PushMove(TSharedPtr<void>* value) __asm__("Fn_710018E660");  // 0x710018E660
};

void ReserveShared68E3D0(SharedPtrArray18E660* vec, u64 cap) __asm__("Fn_710068E3D0");

// 0x710018E660
void SharedPtrArray18E660::PushMove(TSharedPtr<void>* value) {  // hot 100000
    if (mCount >= mCapacity)
        ReserveShared68E3D0(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

struct SharedPtrArray85F068 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void PushMove(TSharedPtr<void>* value) __asm__("Fn_710085F068");  // 0x710085F068
};

void ReserveShared85F174(SharedPtrArray85F068* vec, u64 cap) __asm__("Fn_710085F174");

// 0x710085F068
void SharedPtrArray85F068::PushMove(TSharedPtr<void>* value) {  // hot 100000
    if (mCount >= mCapacity)
        ReserveShared85F174(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

struct SharedPtrArray94D254 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void PushMove(TSharedPtr<void>* value) __asm__("Fn_710094D254");  // 0x710094D254
};

void ReserveShared54564C(SharedPtrArray94D254* vec, u64 cap) __asm__("Fn_710054564C");

// 0x710094D254
void SharedPtrArray94D254::PushMove(TSharedPtr<void>* value) {  // hot 100000
    if (mCount >= mCapacity)
        ReserveShared54564C(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

struct SharedPtrArrayAD7098 {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void PushMove(TSharedPtr<void>* value) __asm__("Fn_7100AD7098");  // 0x7100AD7098
};

void ReserveShared5059F0(SharedPtrArrayAD7098* vec, u64 cap) __asm__("Fn_71005059F0");

// 0x7100AD7098
void SharedPtrArrayAD7098::PushMove(TSharedPtr<void>* value) {  // hot 100000
    if (mCount >= mCapacity)
        ReserveShared5059F0(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}
