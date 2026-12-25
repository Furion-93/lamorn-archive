// Constructor of a CountedBuffer.h class (vtable 0x710178E8B8): the base header, a copied word at
// +0x18 and a vector of owned objects with an initial capacity (the inline reserve moves the (no)
// old elements and frees the old buffer). Names are guesses.
#include "shapes/CountedBuffer.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
inline void* operator new(size_t, void* p) noexcept { return p; }

struct CountedBufferTypeStats3A2038 {
    u32 mUnk00;
    s32 mLive;  // 0x04
};
extern CountedBufferTypeStats3A2038 gCountedBufferTypes3A2038[] __asm__("g_71018514C0");
extern u8 gOwnedVecVtbl3A2038[] __asm__("g_710178E8B8");

struct OwnedPtr3A2038 {
    CountedBufferOwned* mPtr;

    OwnedPtr3A2038(OwnedPtr3A2038&& o) {
        CountedBufferOwned* p = o.mPtr;
        o.mPtr = nullptr;
        mPtr = p;
    }
    ~OwnedPtr3A2038() {
        if (CountedBufferOwned* p = mPtr) {
            mPtr = nullptr;
            p->Destroy();
        }
    }
};

struct OwnedVec3A2038 {
    void* mVtbl;     // 0x00
    u16 mLow : 5;    // 0x08
    u16 mHigh : 11;
    u16 mType;       // 0x0A
    u8 mUnk0C[4];
    void* mBuffer;   // 0x10
    u64 mKey;        // 0x18
    s32 mCount;      // 0x20
    s32 mCapacity;   // 0x24
    OwnedPtr3A2038* mData;  // 0x28
};

void InitOwnedVec3A2038(OwnedVec3A2038* self, u32 low, u32 type, const u64* key, s32 capacity)
    __asm__("fn_71003A2038");

// M: the reserve loops and the free are dead (the vector was just cleared); registers differ
// Status M: REAL-EQUAL on hand-made states (tools/synth/CountedPtrVec3A2038.py, --no-step-in; operator new[]
// refills the vector so the dead loops run), 92 % covered; a move that keeps the source, a missing default
// allocator and capacity + 1 are caught (DIFFERENT).
// 0x71003A2038
void InitOwnedVec3A2038(OwnedVec3A2038* self, u32 low, u32 type, const u64* key, s32 capacity) {
    self->mVtbl = gCountedBufferVtbl0;
    self->mType = type;
    self->mBuffer = nullptr;
    self->mLow = low;
    self->mHigh = 0;
    gCountedBufferTypes3A2038[self->mType].mLive++;
    __atomic_add_fetch(&gCountedBufferObjects, 1, __ATOMIC_SEQ_CST);
    self->mVtbl = gOwnedVecVtbl3A2038;
    self->mKey = *key;
    self->mCount = 0;
    self->mCapacity = 0;
    self->mData = nullptr;
    if (capacity == 0)
        return;
    auto* data = (OwnedPtr3A2038*)operator new[]((s64)capacity * sizeof(OwnedPtr3A2038), "NA(0)", nullptr);
    OwnedPtr3A2038* old = self->mData;
    if (self->mCount != 0) {
        OwnedPtr3A2038* dst = data;  // cold
#pragma nounroll
        for (OwnedPtr3A2038 *src = old, *end = old + self->mCount; src != end; ++src, ++dst)  // cold
            new (dst) OwnedPtr3A2038(static_cast<OwnedPtr3A2038&&>(*src));  // cold
        old = self->mData;  // cold
        if (self->mCount != 0) {  // cold
#pragma nounroll
            for (OwnedPtr3A2038 *it = old, *e = old + self->mCount; it != e; ++it)  // cold
                it->~OwnedPtr3A2038();  // cold
            old = self->mData;  // cold
        }
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    self->mData = data;
    self->mCapacity = capacity;
}
