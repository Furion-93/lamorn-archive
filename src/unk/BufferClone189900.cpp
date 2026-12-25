// A heap copy of a data source: a 0x20-byte buffer object (vtable 0x7101783878, kind copied from the
// source, type 5) sized to the source's Size() and filled from its Data(). Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void CopyMemory(void* dst, const void* src, size_t size);          // 0x7100022260

extern u8 vt_7101783878[] __asm__("vt_7101783878");  // 0x7101783878

struct Source189900 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual const void* Data();  // +0x20
    virtual u32 Size();          // +0x28
    u32 mKind;                   // 0x08
};

struct Buffer189900 {
    const void* mVtbl;  // 0x00
    u32 mKind;          // 0x08
    u32 mType;          // 0x0C
    s32 mSize;          // 0x10
    s32 mCapacity;      // 0x14
    u8* mData;          // 0x18
};

void CloneBuffer189900(Buffer189900** out, Source189900* src) __asm__("fn_7100189900");

// 0x7100189900
[[gnu::cold]] void CloneBuffer189900(Buffer189900** out, Source189900* src) {
    u32 kind = src->mKind;
    Buffer189900* buf = (Buffer189900*)operator new(0x20, "NA(0)", nullptr);
    buf->mKind = kind;
    buf->mType = 5;
    buf->mVtbl = vt_7101783878;
    buf->mSize = 0;
    buf->mCapacity = 0;
    buf->mData = nullptr;
    u32 n = src->Size();
    u8* data;
    if ((u64)buf->mCapacity < n) {
        data = (u8*)operator new[](n, "NA(0)", nullptr);
        u8* old = buf->mData;
        if (s64 count = buf->mSize) {
            u8* dst = data;  // cold
#pragma nounroll
            do {
                *dst++ = *old++;  // cold
            } while (--count != 0);  // cold
            old = buf->mData;  // cold
        }
        if (old != nullptr) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 1
            if (!owner)  // cold
                owner = gDefaultAllocator;  // cold
            if (owner)  // cold
                owner->Free(old);  // cold
        }
        buf->mData = data;
        buf->mCapacity = n;
    } else {
        data = buf->mData;  // cold
    }
    buf->mSize = n;
    const void* p = src->Data();
    CopyMemory(data, p, src->Size());
    *out = buf;
}
