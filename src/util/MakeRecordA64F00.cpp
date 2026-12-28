// make_shared of RecordA64F78 (control block with the record inline at +0x10). Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

extern u8 gVtblBlockA64F00[];  // 0x71017B7188, vtable (+0x10)

// RecordA64F78::RecordA64F78(u32, const SourceA64F78*), complete-object constructor
void ConstructRecord(void* self, u32 kind, const void* src) __asm__("_ZN12RecordA64F78C1EjPK12SourceA64F78");

struct Block {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    alignas(8) u8 mObj[0x38];  // 0x10, RecordA64F78
};

struct Shared {
    void* mObj;
    Block* mBlock;
    ~Shared();
};

Shared MakeRecord(const u32* kind, const void* src) __asm__("_Z16MakeRecordA64F00PKjPKv");  // 0x7100A64F00

// 0x7100A64F00
Shared MakeRecord(const u32* kind, const void* src) {
    Block* block = (Block*)operator new(0x48, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlockA64F00;
    ConstructRecord(block->mObj, *kind, src);
    return {block->mObj, block};
}
