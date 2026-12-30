// build-flags: -Os
// Factories of shared objects holding one id (control block with the object inline at +0x10, the
// id reset to -1 with the shared default name). Names are guesses.
#include "types.h"
#include "util/EmptyText.h"
#include "util/Heap.h"
#include "util/MadePtrs.h"

void InitId(void* id, s32 value, const char* name) __asm__("Fn_71005C6904");  // 0x71005C6904

extern u8 kBlockVtableCE5607A2[] __asm__("g_71017DEC48");  // 0x71017DEC48, block vtable (+0x10)
extern u8 kVtableCE5607A2[] __asm__("g_71017DEBE0");  // 0x71017DEBE0, object vtable (+0x10)
extern u8 kBlockVtableF4A7D0D6[] __asm__("g_71017E1E70");  // 0x71017E1E70
extern u8 kVtableF4A7D0D6[] __asm__("g_71017E1E08");  // 0x71017E1E08
extern u8 kBlockVtableEEAB85A7[] __asm__("g_7101806688");  // 0x7101806688
extern u8 kVtableEEAB85A7[] __asm__("g_7101806620");  // 0x7101806620
extern u8 kBlockVtableCA41DE51[] __asm__("g_71018068E8");  // 0x71018068E8
extern u8 kVtableCA41DE51[] __asm__("g_7101806880");  // 0x7101806880

struct IdObj {
    void* mVtbl;  // 0x00
    u64 mId;      // 0x08
};

struct IdBlock {
    void* mVtbl;    // 0x00
    u32 mRefCount;  // 0x08
    IdObj mObj;     // 0x10
};

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline MadeShared<IdObj, IdBlock> MakeSharedId() {
    IdBlock* block = AllocFor<IdBlock>();
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    InitId(&block->mObj.mId, -1, kEmptyText);
    return {&block->mObj, block};
}

MadeShared<IdObj, IdBlock> MakeSharedId1039410() __asm__("_Z19MakeSharedId1039410v");  // 0x7101039410
MadeShared<IdObj, IdBlock> MakeSharedId105B520() __asm__("_Z19MakeSharedId105B520v");  // 0x710105B520
MadeShared<IdObj, IdBlock> MakeSharedId11C6C50() __asm__("_Z19MakeSharedId11C6C50v");  // 0x71011C6C50
MadeShared<IdObj, IdBlock> MakeSharedId11C8470() __asm__("_Z19MakeSharedId11C8470v");  // 0x71011C8470

// 0x7101039410
MadeShared<IdObj, IdBlock> MakeSharedId1039410() {
    return MakeSharedId<kBlockVtableCE5607A2, kVtableCE5607A2>();
}

// 0x710105B520
MadeShared<IdObj, IdBlock> MakeSharedId105B520() {
    return MakeSharedId<kBlockVtableF4A7D0D6, kVtableF4A7D0D6>();
}

// 0x71011C6C50
MadeShared<IdObj, IdBlock> MakeSharedId11C6C50() {
    return MakeSharedId<kBlockVtableEEAB85A7, kVtableEEAB85A7>();
}

// 0x71011C8470
MadeShared<IdObj, IdBlock> MakeSharedId11C8470() {
    return MakeSharedId<kBlockVtableCA41DE51, kVtableCA41DE51>();
}
