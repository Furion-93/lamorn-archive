// Frees an object whose references are listed in the object itself. Names are guesses.
#include "types.h"

// what a reference in the object points to
struct Part {
    virtual void DestroyInPlace();
    virtual void Release();
};
struct Allocator {
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2();
    virtual void Unk3();
    virtual void Unk4();
    virtual void Unk5();
    virtual void Free(void* p);  // 0x30
};
// the allocator of each page of 1 MiB
struct PageTable {
    u64 mStart;           // 0x00
    u64 mUnk08;           // 0x08
    Allocator** mOwners;  // 0x10
};
extern PageTable gPages __asm__("g_710182C348");
extern Allocator* gDefaultAllocator __asm__("g_710182C368");

struct FieldEntry {
    enum Kind { kPlain, kEmbedded, kPointer };

    u16 mUnk00;  // 0x00
    u16 mValue;  // 0x02, a kind (two bits) and an offset
};
struct ObjD654B0 {
    u8 mPad00[0x20];
    u16 mEntries : 15;  // 0x20, offset of the list
    u16 mUnk20 : 1;
    u16 mEntryCount;  // 0x22
};

void FreeObject(ObjD654B0* self) __asm__("_Z9GetD654B0P9ObjD654B0mmmmmmmffffffff");

// 0x7100D654B0
[[gnu::cold]] void FreeObject(ObjD654B0* self) {
    const FieldEntry* entry = (const FieldEntry*)((u8*)self + self->mEntries);
    for (const FieldEntry* end = entry + self->mEntryCount; entry != end; ++entry) {
        u32 value = entry->mValue;
        u32 kind = value >> 14;  // count 5000
        if (kind == FieldEntry::kEmbedded) {
            Part* part = (Part*)((u8*)self + (value & 0x3FFF));
            part->DestroyInPlace();
        } else if (kind == FieldEntry::kPointer) {
            Part* part = *(Part**)((u8*)self + (value & 0x3FFF));
            if (part != nullptr)
                part->Release();
        }
    }
    Allocator* allocator = gPages.mOwners[((u64)self - gPages.mStart) >> 20];
    if (allocator == nullptr)
        allocator = gDefaultAllocator;
    if (allocator != nullptr)
        allocator->Free(self);
}
