// Forwards a query to the object at 0x00 (Fn_710059983C) with a list of ids: none unless mode is 1,
// then the ids the provider at 0x08 reports (vfunc 0x18 fills an inline list of up to 6), copied to a
// heap array for the call and freed afterwards. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct IdList5996E8 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08
};

struct InlineIds5996E8 {
    s32 mCount;    // 0x00
    u64 mIds[6];   // 0x08
};

class Provider5996E8 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void Collect(u64 key, InlineIds5996E8* out);  // 0x18
};

struct Target5996E8;
void Query59983C(Target5996E8* target, u64 key, u32 arg, IdList5996E8* ids) __asm__("Fn_710059983C");

struct Forwarder5996E8 {
    Target5996E8* mTarget;      // 0x00
    Provider5996E8* mProvider;  // 0x08

    void Forward(u64 key, u32 arg, s32 mode);  // 0x71005996E8
};

// 0x71005996E8
void Forwarder5996E8::Forward(u64 key, u32 arg, s32 mode) {  // hot
    if (!mTarget)
        return;
    InlineIds5996E8 found;
    IdList5996E8 ids;
    ids.mCount = 0;
    ids.mCapacity = 0;
    ids.mData = nullptr;
    if (mode != 1) {
        Query59983C(mTarget, key, arg, &ids);
        return;
    }
    found.mCount = 0;
    u64* data;
    s32 n;
    if (mProvider) {
        mProvider->Collect(key, &found);
        n = found.mCount;
        if (n >= 1) {
            data = (u64*)operator new[]((u64)(u32)n * 8, "NA(0)", nullptr);  // warm 100
            u64* src = found.mIds;  // warm 100
            u64 bytes = (u64)(s64)n * 8;  // warm 100
            for (u64 off = 0; off != bytes; off += 8)  // count 3000
                *(u64*)((u8*)data + off) = *(u64*)((u8*)src + off);  // count 3000
        } else {
            data = nullptr;
        }
    } else {
        data = nullptr;  // cold
        n = 0;  // cold
    }
    ids.mCount = n;
    ids.mCapacity = n;
    ids.mData = data;
    Query59983C(mTarget, key, arg, &ids);
    if (data) {
        // HeapFree, spelled out for the markers
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 100
        if (!owner)
            owner = gDefaultAllocator;
        if (owner)  // warm 100
            owner->Free(data);  // warm 100
    }
}
