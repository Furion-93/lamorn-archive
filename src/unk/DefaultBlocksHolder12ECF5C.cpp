// Ref-counted holder of an object with two 0x14-byte blocks copied from the shared default.
// Names are guesses.
#include "types.h"

const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

extern const void* const kVtableHolder12ECF5C[];  // 0x71018183F8
extern const void* const kVtableObj12ECF5C[];     // 0x7101818390

struct DefaultBlocksHolder12ECF5C {
    const void* mVtable;     // 0x00
    s32 mRefCount;           // 0x08
    const void* mObjVtable;  // 0x10
    u8 mBlockA[0x14];        // 0x18
    u8 mBlockB[0x14];        // 0x2c

    DefaultBlocksHolder12ECF5C();  // 0x71012ECF5C
};

// 0x71012ECF5C
DefaultBlocksHolder12ECF5C::DefaultBlocksHolder12ECF5C() {
    mVtable = kVtableHolder12ECF5C;
    mRefCount = 1;
    mObjVtable = kVtableObj12ECF5C;
    __builtin_memcpy(mBlockA, GetDefaultBlock1CFE90(), 0x14);
    __builtin_memcpy(mBlockB, GetDefaultBlock1CFE90(), 0x14);
}
