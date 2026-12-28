// Push (by move) of a shared pointer onto the array of SharedPtrReserve5401FC.cpp, doubling the
// capacity (4 at first) when it is full. Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct SharedPtrArray {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void Reserve(u64 count) __asm__("_ZN20SharedPtrArray5401FC7ReserveEm");  // 0x71005401FC
    void PushMove(TSharedPtr<void>* value)
        __asm__("_ZN20SharedPtrArray5401FC8PushMoveEP10TSharedPtrIvE");  // 0x7100540120
};

// 0x7100540120
void SharedPtrArray::PushMove(TSharedPtr<void>* value) {  // hot 100000
    if (mCount >= mCapacity)
        Reserve(mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    new (&mData[mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

// --- the same for the array of ReserveHeapShared (util/VectorReserve.cpp)
void PushMove847F70(SharedPtrArray* self, TSharedPtr<void>* value)
    __asm__("_ZN20SharedPtrArray847F708PushMoveEP10TSharedPtrIvE");  // 0x7100847CE0

void ReserveHeapShared(SharedPtrArray* vec, u64 cap)
    __asm__("_Z23ReserveHeapShared847F70P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

// 0x7100847CE0
void PushMove847F70(SharedPtrArray* self, TSharedPtr<void>* value) {
    if (self->mCount >= self->mCapacity)
        ReserveHeapShared(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);  // cold
    new (&self->mData[self->mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

void PushMove18E660(SharedPtrArray* self, TSharedPtr<void>* value) __asm__("Fn_710018E660");  // 0x710018E660

void ReserveShared68E3D0(SharedPtrArray* vec, u64 cap) __asm__("Fn_710068E3D0");

// 0x710018E660
void PushMove18E660(SharedPtrArray* self, TSharedPtr<void>* value) {  // hot 100000
    if (self->mCount >= self->mCapacity)
        ReserveShared68E3D0(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);  // cold
    new (&self->mData[self->mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

void PushMove85F068(SharedPtrArray* self, TSharedPtr<void>* value) __asm__("Fn_710085F068");  // 0x710085F068

void ReserveShared85F174(SharedPtrArray* vec, u64 cap) __asm__("Fn_710085F174");

// 0x710085F068
void PushMove85F068(SharedPtrArray* self, TSharedPtr<void>* value) {  // hot 100000
    if (self->mCount >= self->mCapacity)
        ReserveShared85F174(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);  // cold
    new (&self->mData[self->mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

void PushMove94D254(SharedPtrArray* self, TSharedPtr<void>* value) __asm__("Fn_710094D254");  // 0x710094D254

void ReserveShared54564C(SharedPtrArray* vec, u64 cap) __asm__("Fn_710054564C");

// 0x710094D254
void PushMove94D254(SharedPtrArray* self, TSharedPtr<void>* value) {  // hot 100000
    if (self->mCount >= self->mCapacity)
        ReserveShared54564C(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);  // cold
    new (&self->mData[self->mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}

void PushMoveAD7098(SharedPtrArray* self, TSharedPtr<void>* value) __asm__("Fn_7100AD7098");  // 0x7100AD7098

void ReserveShared5059F0(SharedPtrArray* vec, u64 cap) __asm__("Fn_71005059F0");

// 0x7100AD7098
void PushMoveAD7098(SharedPtrArray* self, TSharedPtr<void>* value) {  // hot 100000
    if (self->mCount >= self->mCapacity)
        ReserveShared5059F0(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);  // cold
    new (&self->mData[self->mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}
