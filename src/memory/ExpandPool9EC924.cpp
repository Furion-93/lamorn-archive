// Grows a pooled heap by 0x9A00000 bytes: asks the service for the pool (kind 3), allocates the block
// (tag "PooledHeapExpansion"), marks it in the owner's range map and hands it to the pool; on failure
// the range is unmarked and the block freed again. Names are guesses.
#include "types.h"

struct AllocDesc {
    u64 mSize;          // 0x00
    u64 mAlign;         // 0x08
    const char* mName;  // 0x10
    const char* mTag;   // 0x18
    u64 unk20;          // 0x20
    u32 unk28[3];       // 0x28
    u32 mKind;          // 0x34
    u64 unk38[4];       // 0x38
};
static_assert(sizeof(AllocDesc) == 0x58);

class Pool {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool AddBlock(void* mem, u64 size);  // 0x10
};
class Service {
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
    virtual bool Query(u32 kind, Pool** out);  // 0x60
};
class Allocator {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void* Allocate(u64 size, u64 align, u32 a, u32 b, const AllocDesc* desc);  // 0x28
    virtual void Free(void* mem);                                                      // 0x30
};

struct Owner {
    u8 unk00[0x50];
    Allocator* mAllocator;  // 0x50
    Service* mService;      // 0x58
    u8 unk60[0x28];
    u8 mRanges[8];          // 0x88
};
bool MarkRange(void* ranges, void* mem, u64 size, bool used) __asm__("Fn_71009EC7E8");

void ExpandPool(Owner* self) __asm__("Fn_71009EC924");

// 0x71009EC924
void ExpandPool(Owner* self) {
    Pool* pool;
    {
        Pool* found = nullptr;
        if (!self->mService)
            return;
        if (!self->mService->Query(3, &found))
            return;
        if (!found)
            return;
        pool = found;
    }
    AllocDesc desc = {};
    desc.mSize = 0x9A00000;
    desc.mAlign = 0x100000;
    desc.mName = "NA(0)";
    desc.mTag = "PooledHeapExpansion";
    desc.mKind = 0x14;
    void* mem = self->mAllocator->Allocate(0x9A00000, 0x100000, 3, 1, &desc);
    if (!mem)
        return;
    if (MarkRange(self->mRanges, mem, 0x9A00000, true)) {
        if (pool->AddBlock(mem, 0x9A00000))
            return;
        MarkRange(self->mRanges, mem, 0x9A00000, false);
    }
    self->mAllocator->Free(mem);
}
