// Reads a table from an object's blob at an offset: a memory stream over the blob (borrowed data), a
// header (Fn_71000FE854, its second word the byte size of the 0xC-byte records), then Init392FA0 over
// the records; returns Init392FA0's result, or `prev` unchanged for offset 0. Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"

extern u8 gMemStreamVtbl392E7C[] __asm__("g_7101774F80");  // CMemoryInStream
extern u8 gStreamVtbl392E7C[] __asm__("g_71017737E0");     // CInputStream

struct Stream392E7C {
    void* mVtbl;         // 0x00
    u64 mPos;            // 0x08
    u64 mSize;           // 0x10
    u64 mCapacity;       // 0x18
    const u8* mData;     // 0x20
    u8 mOwned;           // 0x28
    u8 mInMemory;        // 0x29
    u8 mPooled;          // 0x2A
    u64 mTotalRead;      // 0x30
    s32 mNativeOrder;    // 0x38
    s32 mNoDirect;       // 0x3C

    Stream392E7C(const u8* data, u64 size)
        : mVtbl(gMemStreamVtbl392E7C), mPos(0), mSize(size), mCapacity(size), mData(data), mOwned(0),
          mInMemory(1), mPooled(0), mTotalRead(0), mNativeOrder(1), mNoDirect(0) {}
};

struct Header392E7C {
    u64 mUnk00;
    u64 mSize;  // 0x08, bytes
    u8 unk10[0x10];
};
void ReadHeaderFE854(Header392E7C* out, Stream392E7C* in) __asm__("Fn_71000FE854");

struct Pair392E7C {
    u64 a, b;
};

struct Obj392FA0;
Pair392E7C Init392FA0(Obj392FA0* self, u64 a1, u8* a2, Stream392E7C* in, u64 count, u32 a5)
    __asm__("_Z10Init392FA0P9Obj392FA0mPhS1_mmf");

struct Blob392E7C {
    u8 unk00[0x78];
    const u8* mData;  // 0x78
    u64 mSize;        // 0x80
};

Pair392E7C Init392E7C(Blob392E7C* self, const Pair392E7C* prev, u8* a2, u32 a3, u64 offset)
    __asm__("_Z10Init392E7CP9Obj392E7CPhmmm");

// M: equiv EQUAL; the stream setup is scheduled differently and the two frees swap places
// 0x7100392E7C
Pair392E7C Init392E7C(Blob392E7C* self, const Pair392E7C* prev, u8* a2, u32 a3, u64 offset) {
    Pair392E7C r = *prev;
    if (offset != 0) {
        Stream392E7C in(self->mData + offset, self->mSize);
        Header392E7C header;
        ReadHeaderFE854(&header, &in);
        r = Init392FA0((Obj392FA0*)r.a, r.b, a2, &in, header.mSize / 0xC, a3);
        // ~CInputStream inline
        in.mVtbl = gStreamVtbl392E7C;
        if (in.mOwned) {  // cold
            if (!in.mPooled) {  // cold
                if (in.mData) {
                    Allocator* owner = gHeapRegions.owners[((uintptr_t)in.mData - gHeapRegions.base) >> 20];  // cold
                    owner = owner ? owner : gDefaultAllocator;  // cold
                    if (owner)  // cold
                        owner->Free((void*)in.mData);  // cold
                }
            } else {
                FreeStreamBuffer(in.mData);  // cold
            }
        }
    }
    return r;
}
