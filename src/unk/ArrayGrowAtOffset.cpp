// The array helpers of src/shapes for arrays that lie further inside their object. Names are guesses.
#include "shapes/ArrayGrowBy.h"
#include "shapes/SharedArrayPushMove10.h"

void ReserveDBE3D4(GrowArray* self, u64 n) __asm__("_Z20ReserveEntriesDBE3D4P17EntryVectorDBE3D4m");
void ReserveFE4174(u8* self, s64 n) __asm__("Fn_7100FE4174");
void ReserveB39A00(u8* self, s64 n) __asm__("Fn_7100B39A00");

void Grow14B6E0(u8* self, u64 n) __asm__("Fn_710014B6E0");
void PushMoveFE3FD8(u8* self, TSharedPtr<SharedObjectS>* value) __asm__("Fn_7100FE3FD8");
void PushMove11D0340(u8* self, TSharedPtr<SharedObjectS>* value) __asm__("Fn_71011D0340");

// 0x710014B6E0
void Grow14B6E0(u8* self, u64 n) {
    s32 count = *(s32*)(self + 8);
    u64 cap = (u64)(s64)*(s32*)(self + 12);
    u64 need = (s64)count + n;
    if (need <= cap)
        return;
    u64 doubled = cap * 2;
    asm("" : "+r"(cap));
    u64 capacity = n > cap * 2 ? n : doubled;
    while (capacity < need)
        capacity <<= 1;
    ReserveDBE3D4((GrowArray*)self, capacity);
}

// SharedArrayPushMove10 with the grow call in line
template <void (*Reserve)(u8*, s64)>
[[gnu::always_inline]] inline void SharedArrayPushMove10Hot(u8* self, TSharedPtr<SharedObjectS>* value) {
    s32& count = *(s32*)(self + 0x10);
    s32& capacity = *(s32*)(self + 0x14);
    if (count >= capacity)
        Reserve(self, capacity == 0 ? 4 : capacity * 2);
    TSharedPtr<SharedObjectS>* data = *(TSharedPtr<SharedObjectS>**)(self + 0x18);
    TSharedPtr<SharedObjectS>* slot = &data[count++];
    slot->mPtr = value->mPtr;
    slot->mOwner = value->mOwner;
    value->mPtr = nullptr;
    value->mOwner = &gNullResource;
    value->mOwner->AddRef();
}

// 0x7100FE3FD8
void PushMoveFE3FD8(u8* self, TSharedPtr<SharedObjectS>* value) {  // hot
    SharedArrayPushMove10Hot<ReserveFE4174>(self, value);
}

// 0x71011D0340
void PushMove11D0340(u8* self, TSharedPtr<SharedObjectS>* value) {  // hot
    SharedArrayPushMove10Hot<ReserveB39A00>(self, value);
}
