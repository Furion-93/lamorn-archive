// Grows a pooled heap by 0x9A00000 bytes: asks the service for the pool (kind 3), allocates the block
// (tag "PooledHeapExpansion"), marks it in the owner's range map and hands it to the pool; on failure
// the range is unmarked and the block freed again. Names are guesses.
#include "types.h"

struct AllocDesc9EC924 {
    u64 mSize;         // 0x00
    u64 mAlign;        // 0x08
    const char* mName; // 0x10
    const char* mTag;  // 0x18
    u64 unk20;         // 0x20
    u32 unk28[3];      // 0x28
    u32 mKind;         // 0x34
    u64 unk38[4];      // 0x38
};
static_assert(sizeof(AllocDesc9EC924) == 0x58);

class Pool9EC924 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool AddBlock(void* mem, u64 size);  // 0x10
};
class Service9EC924 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual bool Query(u32 kind, Pool9EC924** out);  // 0x60
};
class Allocator9EC924 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void* Allocate(u64 size, u64 align, u32 a, u32 b, const AllocDesc9EC924* desc);  // 0x28
    virtual void Free(void* mem);  // 0x30
};

struct Owner9EC924 {
    u8 unk00[0x50];
    Allocator9EC924* mAllocator;  // 0x50
    Service9EC924* mService;      // 0x58
    u8 unk60[0x28];
    u8 mRanges[8];                // 0x88
};
bool MarkRange9EC924(void* ranges, void* mem, u64 size, bool used) __asm__("Fn_71009EC7E8");

void ExpandPool9EC924(Owner9EC924* self) __asm__("Fn_71009EC924");

// 0x71009EC924
void ExpandPool9EC924(Owner9EC924* self) {
    Pool9EC924* pool;
    {
        Pool9EC924* found = nullptr;
        if (!self->mService)
            return;
        if (!self->mService->Query(3, &found))
            return;
        if (!found)
            return;
        pool = found;
    }
    AllocDesc9EC924 desc = {};
    desc.mSize = 0x9A00000;
    desc.mAlign = 0x100000;
    desc.mName = "NA(0)";
    desc.mTag = "PooledHeapExpansion";
    desc.mKind = 0x14;
    void* mem = self->mAllocator->Allocate(0x9A00000, 0x100000, 3, 1, &desc);
    if (!mem)
        return;
    if (MarkRange9EC924(self->mRanges, mem, 0x9A00000, true)) {
        if (pool->AddBlock(mem, 0x9A00000))
            return;
        MarkRange9EC924(self->mRanges, mem, 0x9A00000, false);
    }
    self->mAllocator->Free(mem);
}
