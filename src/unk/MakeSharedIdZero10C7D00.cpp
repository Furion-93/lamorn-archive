// build-flags: -Os
// Factories of shared objects holding an id and four zeroed words (control block with the object
// inline at +0x10; the id is set by an out-of-line initialiser). Built for size in the original.
// Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/MadePtrs.h"

// the id initialisers, taking the id's address
// 0x71011CD27C
void InitDefaultId(void* id) __asm__("_Z20InitDefaultId11CD27CP11DefaultId20");
// 0x71005AD8C0
void InitIdFlag(void* id) __asm__("_Z16InitIdFlag5AD8C0P12IdFlag5AD8C0");

extern u8 kBlockVtable1E1613F2[] __asm__("g_71017EC5F8");  // 0x71017EC5F8, block vtable (+0x10)
extern u8 kVtable1E1613F2[] __asm__("g_71017EC550");  // 0x71017EC550, object vtable (+0x10)
extern u8 kBlockVtableCDEEB8F3[] __asm__("g_71017EC880");  // 0x71017EC880
extern u8 kVtableCDEEB8F3[] __asm__("g_71017EC7D8");  // 0x71017EC7D8
extern u8 kBlockVtable44AB82AC[] __asm__("g_7101805D68");  // 0x7101805D68
extern u8 kVtable44AB82AC[] __asm__("g_7101805CA8");  // 0x7101805CA8
extern u8 kBlockVtableCFDB713D[] __asm__("g_7101805F48");  // 0x7101805F48
extern u8 kVtableCFDB713D[] __asm__("g_7101805E88");  // 0x7101805E88

struct IdZeroObj {
    void* mVtbl;     // 0x00
    u8 mId[0x18];    // 0x08, DefaultId20 (+ a flag)
    u64 mUnk20[4];   // 0x20
};

struct IdZeroBlock {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    IdZeroObj mObj;  // 0x10
};

template <u8* BlockVtbl, u8* ObjVtbl, void (*Init)(void*)>
[[gnu::always_inline]] inline MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero() {
    IdZeroBlock* block = AllocFor<IdZeroBlock>();
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    Init(block->mObj.mId);
    block->mObj.mUnk20[0] = 0;
    block->mObj.mUnk20[1] = 0;
    block->mObj.mUnk20[2] = 0;
    block->mObj.mUnk20[3] = 0;
    return {&block->mObj, block};
}

MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero10C7D00() __asm__("_Z23MakeSharedIdZero10C7D00v");  // 0x71010C7D00
MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero10CA130() __asm__("_Z23MakeSharedIdZero10CA130v");  // 0x71010CA130
MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero11C2030() __asm__("_Z23MakeSharedIdZero11C2030v");  // 0x71011C2030
MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero11C3120() __asm__("_Z23MakeSharedIdZero11C3120v");  // 0x71011C3120

// 0x71010C7D00
MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero10C7D00() {
    return MakeSharedIdZero<kBlockVtable1E1613F2, kVtable1E1613F2, InitDefaultId>();
}

// 0x71010CA130
MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero10CA130() {
    return MakeSharedIdZero<kBlockVtableCDEEB8F3, kVtableCDEEB8F3, InitDefaultId>();
}

// 0x71011C2030
MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero11C2030() {
    return MakeSharedIdZero<kBlockVtable44AB82AC, kVtable44AB82AC, InitIdFlag>();
}

// 0x71011C3120
MadeShared<IdZeroObj, IdZeroBlock> MakeSharedIdZero11C3120() {
    return MakeSharedIdZero<kBlockVtableCFDB713D, kVtableCFDB713D, InitIdFlag>();
}

// --- 0x7101080F20: a larger object; the cleared words are at +0xD8
void Init8567A0(void* id) __asm__("Fn_71008567A0");

struct LargeIdZeroObj {
    void* mVtbl;     // 0x00
    u8 mId[0xD0];    // 0x08
    u64 mUnkD8[4];   // 0xD8
};

struct LargeIdZeroBlock {
    void* mVtbl;            // 0x00
    u32 mRefCount;          // 0x08
    LargeIdZeroObj mObj;  // 0x10
};

extern u8 kBlockVtableFFE7889A[] __asm__("g_71017E5EA8");  // 0x71017E5EA8, block vtable (+0x10)
extern u8 kVtableFFE7889A[] __asm__("g_71017E5CC0");  // 0x71017E5CC0, object vtable (+0x10)

MadeShared<LargeIdZeroObj, LargeIdZeroBlock> MakeSharedIdZero1080F20() __asm__("Fn_7101080F20");  // 0x7101080F20

// 0x7101080F20
MadeShared<LargeIdZeroObj, LargeIdZeroBlock> MakeSharedIdZero1080F20() {
    LargeIdZeroBlock* block = AllocFor<LargeIdZeroBlock>();
    block->mRefCount = 1;
    block->mVtbl = kBlockVtableFFE7889A;
    block->mObj.mVtbl = kVtableFFE7889A;
    Init8567A0(block->mObj.mId);
    block->mObj.mUnkD8[0] = 0;
    block->mObj.mUnkD8[1] = 0;
    block->mObj.mUnkD8[2] = 0;
    block->mObj.mUnkD8[3] = 0;
    return {&block->mObj, block};
}
