// build-flags: -Os
// Factories of shared objects holding an id and four zeroed words (control block with the object
// inline at +0x10; the id is set by an out-of-line initialiser). Built for size in the original.
// Names are guesses.
#include "types.h"
#include "util/Heap.h"

// the id initialisers, taking the id's address
// 0x71011CD27C
void InitDefaultId10C7D00(void* id) __asm__("_Z20InitDefaultId11CD27CP11DefaultId20");
// 0x71005AD8C0
void InitIdFlag10C7D00(void* id) __asm__("_Z16InitIdFlag5AD8C0P12IdFlag5AD8C0");

extern u8 g_71017EC5F8[];  // 0x71017EC5F8, block vtable (+0x10)
extern u8 g_71017EC550[];  // 0x71017EC550, object vtable (+0x10)
extern u8 g_71017EC880[];  // 0x71017EC880
extern u8 g_71017EC7D8[];  // 0x71017EC7D8
extern u8 g_7101805D68[];  // 0x7101805D68
extern u8 g_7101805CA8[];  // 0x7101805CA8
extern u8 g_7101805F48[];  // 0x7101805F48
extern u8 g_7101805E88[];  // 0x7101805E88

struct IdZeroObj10C7D00 {
    void* mVtbl;     // 0x00
    u8 mId[0x18];    // 0x08, DefaultId20 (+ a flag)
    u64 mUnk20[4];   // 0x20
};

struct IdZeroBlock10C7D00 {
    void* mVtbl;            // 0x00
    u32 mRefCount;          // 0x08
    IdZeroObj10C7D00 mObj;  // 0x10
};

struct SharedIdZero10C7D00 {
    IdZeroObj10C7D00* mObj;
    IdZeroBlock10C7D00* mBlock;
    ~SharedIdZero10C7D00();
};

template <u8* BlockVtbl, u8* ObjVtbl, void (*Init)(void*)>
[[gnu::always_inline]] inline SharedIdZero10C7D00 MakeSharedIdZero() {
    IdZeroBlock10C7D00* block = (IdZeroBlock10C7D00*)operator new(0x50, "NA(0)", nullptr);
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

SharedIdZero10C7D00 MakeSharedIdZero10C7D00();  // 0x71010C7D00
SharedIdZero10C7D00 MakeSharedIdZero10CA130();  // 0x71010CA130
SharedIdZero10C7D00 MakeSharedIdZero11C2030();  // 0x71011C2030
SharedIdZero10C7D00 MakeSharedIdZero11C3120();  // 0x71011C3120

// 0x71010C7D00
SharedIdZero10C7D00 MakeSharedIdZero10C7D00() {
    return MakeSharedIdZero<g_71017EC5F8, g_71017EC550, InitDefaultId10C7D00>();
}

// 0x71010CA130
SharedIdZero10C7D00 MakeSharedIdZero10CA130() {
    return MakeSharedIdZero<g_71017EC880, g_71017EC7D8, InitDefaultId10C7D00>();
}

// 0x71011C2030
SharedIdZero10C7D00 MakeSharedIdZero11C2030() {
    return MakeSharedIdZero<g_7101805D68, g_7101805CA8, InitIdFlag10C7D00>();
}

// 0x71011C3120
SharedIdZero10C7D00 MakeSharedIdZero11C3120() {
    return MakeSharedIdZero<g_7101805F48, g_7101805E88, InitIdFlag10C7D00>();
}

// --- 0x7101080F20: a larger object; the cleared words are at +0xD8
void Init8567A0(void* id) __asm__("Fn_71008567A0");

struct IdZeroObj1080F20 {
    void* mVtbl;     // 0x00
    u8 mId[0xD0];    // 0x08
    u64 mUnkD8[4];   // 0xD8
};

struct IdZeroBlock1080F20 {
    void* mVtbl;            // 0x00
    u32 mRefCount;          // 0x08
    IdZeroObj1080F20 mObj;  // 0x10
};

struct SharedIdZero1080F20 {
    IdZeroObj1080F20* mObj;
    IdZeroBlock1080F20* mBlock;
    ~SharedIdZero1080F20();
};

extern u8 g_71017E5EA8[];  // 0x71017E5EA8, block vtable (+0x10)
extern u8 g_71017E5CC0[];  // 0x71017E5CC0, object vtable (+0x10)

SharedIdZero1080F20 MakeSharedIdZero1080F20() __asm__("Fn_7101080F20");  // 0x7101080F20

// 0x7101080F20
SharedIdZero1080F20 MakeSharedIdZero1080F20() {
    IdZeroBlock1080F20* block = (IdZeroBlock1080F20*)operator new(0x108, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = g_71017E5EA8;
    block->mObj.mVtbl = g_71017E5CC0;
    Init8567A0(block->mObj.mId);
    block->mObj.mUnkD8[0] = 0;
    block->mObj.mUnkD8[1] = 0;
    block->mObj.mUnkD8[2] = 0;
    block->mObj.mUnkD8[3] = 0;
    return {&block->mObj, block};
}
