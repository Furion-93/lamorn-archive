// Grows an array of 0x38-byte records that hold a counted reference (+0x08) and 0x24 plain bytes
// (+0x10): moves them into a new block (the moved-from references point at gNullResource), releases
// the old references and frees the old block. Names are guesses.
#include "util/RefCounted.h"
#include "util/Opaque.h"

void Free(void* ptr);                                       // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void* CopyBytesCall(void* dst, const void* src, size_t size) __asm__("Fn_710138EDC0");

struct RecordD63844 {
    u64 mKey;              // 0x00
    RefCounted* mRef;      // 0x08
    u8 mData[0x24];        // 0x10
    u8 _34[4];
};

struct RecordVecD63844 {
    s32 mSize;             // 0x00
    s32 mCapacity;         // 0x04
    RecordD63844* mData;   // 0x08

    void Reserve(u64 capacity);  // 0x7100D63844
};

// M: gNullResource and the end pointer swap registers (x24 / x25)
// 0x7100D63844
void RecordVecD63844::Reserve(u64 capacity) {
    if ((u64)(s64)mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(RecordD63844);
    RecordD63844* data =
        bytes ? (RecordD63844*)new ("NA(0)", nullptr) u8[bytes] : nullptr;  // hot
    RecordD63844* src = mData;
    if (s32 n = mSize) {
        RecordD63844* end = src + n;
        RecordD63844* dst = data;
        size_t size = (sizeof(src->mData));
#pragma clang loop unroll(disable)
        do {
            dst->mKey = src->mKey;
            dst->mRef = src->mRef;
            src->mKey = 0;
            src->mRef = &gNullResource;
            gNullResource.AddRef();
            CopyBytesCall(dst->mData, src->mData, size);
            src++;
            dst++;
        } while (src != end);
        src = mData;
        if (s32 m = mSize) {
            RecordD63844* last = src + m;
#pragma clang loop unroll(disable)
            for (; src != last; src++)
                if (__atomic_sub_fetch(&src->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    src->mRef->Destroy();  // cold
            src = mData;
        }
    }
    Free(src);
    mData = data;
    mCapacity = capacity;
}
