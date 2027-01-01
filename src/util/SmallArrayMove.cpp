// Arrays that keep their first elements inside themselves: the move to the heap. Names are guesses.
#include "util/SmallArray.h"

template <int Size, int Align>
struct alignas(Align) Elem {
    u8 mBytes[Size];
};

using Items2E30B0 = SmallArray<Elem<48, 4>, 16>;
void Reserve2E30B0(void* heap, size_t count) __asm__("_Z25ReserveHeapPodElems71F37CP12PodElemArrayILm48EEm");
void Push2E30B0(void* heap, Elem<48, 4>* item) __asm__("Fn_71002E3DE8");
void Move2E30B0(Items2E30B0* self, size_t count) __asm__("Fn_71002E30B0");

// 0x71002E30B0
void Move2E30B0(Items2E30B0* self, size_t count) {  // hot 100000
    if (count <= 16)
        return;
    if (self->mState.mIsOnHeap)  // count 50000
        return;  // count 50000
    self->mState.mIsOnHeap = true;  // count 5
    Reserve2E30B0(&self->mHeap, count);  // count 5
#pragma nounroll
    for (auto *it = self->mInline.Data(), *last = it + self->mInline.mCount; it != last; ++it)  // cold
        Push2E30B0(&self->mHeap, it);  // cold
    self->mItems = self->mHeap.mItems;  // count 2
}

using Items548000 = SmallArray<Elem<16, 8>, 32>;
void Reserve548000(void* heap, size_t count) __asm__("Fn_7100547F3C");
void Push548000(void* heap, Elem<16, 8>* item) __asm__("Fn_7100547E88");
void Move548000(Items548000* self, size_t count) __asm__("Fn_7100548000");

// 0x7100548000
void Move548000(Items548000* self, size_t count) {  // hot 100000
    if (count <= 32)
        return;
    if (self->mState.mIsOnHeap)  // count 50000
        return;  // count 50000
    self->mState.mIsOnHeap = true;  // count 10
    Reserve548000(&self->mHeap, count);  // count 10
#pragma nounroll
    for (auto *it = self->mInline.Data(), *last = it + self->mInline.mCount; it != last; ++it)  // count 1
        Push548000(&self->mHeap, it);  // count 1
    self->mItems = self->mHeap.mItems;  // count 10
}

using Items94C540 = SmallArray<Elem<16, 8>, 64>;
void Reserve94C540(void* heap, size_t count) __asm__("Fn_710054564C");
void Push94C540(void* heap, Elem<16, 8>* item) __asm__("Fn_710094D254");
void Move94C540(Items94C540* self, size_t count) __asm__("Fn_710094C540");

// 0x710094C540
void Move94C540(Items94C540* self, size_t count) {  // hot 100000
    if (count <= 64)
        return;
    if (self->mState.mIsOnHeap)  // count 50000
        return;  // count 50000
    self->mState.mIsOnHeap = true;  // count 10
    Reserve94C540(&self->mHeap, count);  // count 10
#pragma nounroll
    for (auto *it = self->mInline.Data(), *last = it + self->mInline.mCount; it != last; ++it)  // count 1
        Push94C540(&self->mHeap, it);  // count 1
    self->mItems = self->mHeap.mItems;  // count 10
}

using ItemsF0067C = SmallArray<Elem<16, 8>, 4>;
void ReserveF0067C(void* heap, size_t count) __asm__("_Z25ReserveTaggedShared0C3644P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
void PushF0067C(void* heap, Elem<16, 8>* item) __asm__("Fn_71000C34B0");
void MoveF0067C(ItemsF0067C* self, size_t count) __asm__("Fn_7100F0067C");

// 0x7100F0067C
void MoveF0067C(ItemsF0067C* self, size_t count) {  // hot 100000
    if (count <= 4)
        return;
    if (self->mState.mIsOnHeap)  // count 50000
        return;  // count 50000
    self->mState.mIsOnHeap = true;  // count 2
    ReserveF0067C(&self->mHeap, count);  // count 2
#pragma nounroll
    for (auto *it = self->mInline.Data(), *last = it + self->mInline.mCount; it != last; ++it)  // count 5
        PushF0067C(&self->mHeap, it);  // count 5
    self->mItems = self->mHeap.mItems;  // count 2
}

using ItemsDEB290 = SmallArray<Elem<8, 8>, 1024>;
void ReserveDEB290(void* heap, size_t count) __asm__("Fn_71002D3C18");
void PushDEB290(void* heap, Elem<8, 8>* item) __asm__("Fn_71002D3B14");
void MoveDEB290(ItemsDEB290* self, size_t count) __asm__("Fn_7100DEB290");

// 0x7100DEB290
void MoveDEB290(ItemsDEB290* self, size_t count) {  // hot 100000
    if (count <= 1024)
        return;
    if (self->mState.mIsOnHeap)  // count 50000
        return;  // count 50000
    self->mState.mIsOnHeap = true;  // count 2
    ReserveDEB290(&self->mHeap, count);  // count 2
#pragma nounroll
    for (auto *it = self->mInline.Data(), *last = it + self->mInline.mCount; it != last; ++it)  // count 5
        PushDEB290(&self->mHeap, it);  // count 5
    self->mItems = self->mHeap.mItems;  // count 2
}

using Items86BFD4 = SmallArray<Elem<32, 8>, 32>;
void Reserve86BFD4(void* heap, size_t count) __asm__("Fn_710086BF28");
void Push86BFD4(void* heap, Elem<32, 8>* item) __asm__("Fn_710086C05C");
void Move86BFD4(Items86BFD4* self, size_t count) __asm__("Fn_710086BFD4");

// 0x710086BFD4
void Move86BFD4(Items86BFD4* self, size_t count) {  // hot 100000
    if (count <= 32)
        return;
    if (self->mState.mIsOnHeap)  // count 50000
        return;  // count 50000
    self->mState.mIsOnHeap = true;  // count 200
    Reserve86BFD4(&self->mHeap, count);  // count 200
#pragma nounroll
    for (auto *it = self->mInline.Data(), *last = it + self->mInline.mCount; it != last; ++it)  // count 5
        Push86BFD4(&self->mHeap, it);  // count 5
    self->mItems = self->mHeap.mItems;  // count 200
}

using Items29011C = SmallArray<Elem<24, 4>, 20>;
void Reserve29011C(void* heap, size_t count) __asm__("_Z21ReservePodElems2902DCP12PodElemArrayILm24EEm");
void Push29011C(void* heap, Elem<24, 4>* item) __asm__("Fn_710028FF7C");
void Move29011C(Items29011C* self) __asm__("Fn_710029011C");

// 0x710029011C
void Move29011C(Items29011C* self) {  // hot 100000
    if (self->mState.mIsOnHeap)
        return;
    self->mState.mIsOnHeap = true;  // cold
    Reserve29011C(&self->mHeap, 40);  // cold
#pragma nounroll
    for (auto *it = self->mInline.Data(), *last = it + self->mInline.mCount; it != last; ++it)  // cold
        Push29011C(&self->mHeap, it);  // cold
    self->mItems = self->mHeap.mItems;  // cold
}
