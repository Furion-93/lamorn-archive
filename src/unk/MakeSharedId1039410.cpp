// build-flags: -Os
// Factories of shared objects holding one id (control block with the object inline at +0x10, the
// id reset to -1 with the shared default name). Names are guesses.
#include "types.h"
#include "util/Heap.h"

void InitId(void* id, s32 value, const char* name) __asm__("Fn_71005C6904");  // 0x71005C6904
extern const char g_71013A57F2[];  // 0x71013A57F2

extern u8 g_71017DEC48[];  // 0x71017DEC48, block vtable (+0x10)
extern u8 g_71017DEBE0[];  // 0x71017DEBE0, object vtable (+0x10)
extern u8 g_71017E1E70[];  // 0x71017E1E70
extern u8 g_71017E1E08[];  // 0x71017E1E08
extern u8 g_7101806688[];  // 0x7101806688
extern u8 g_7101806620[];  // 0x7101806620
extern u8 g_71018068E8[];  // 0x71018068E8
extern u8 g_7101806880[];  // 0x7101806880

struct IdObj {
    void* mVtbl;  // 0x00
    u64 mId;      // 0x08
};

struct IdBlock {
    void* mVtbl;    // 0x00
    u32 mRefCount;  // 0x08
    IdObj mObj;     // 0x10
};

struct SharedId {
    IdObj* mObj;
    IdBlock* mBlock;
    ~SharedId();
};

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline SharedId MakeSharedId() {
    IdBlock* block = (IdBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    InitId(&block->mObj.mId, -1, g_71013A57F2);
    return {&block->mObj, block};
}

SharedId MakeSharedId1039410() __asm__("_Z19MakeSharedId1039410v");  // 0x7101039410
SharedId MakeSharedId105B520() __asm__("_Z19MakeSharedId105B520v");  // 0x710105B520
SharedId MakeSharedId11C6C50() __asm__("_Z19MakeSharedId11C6C50v");  // 0x71011C6C50
SharedId MakeSharedId11C8470() __asm__("_Z19MakeSharedId11C8470v");  // 0x71011C8470

// 0x7101039410
SharedId MakeSharedId1039410() {
    return MakeSharedId<g_71017DEC48, g_71017DEBE0>();
}

// 0x710105B520
SharedId MakeSharedId105B520() {
    return MakeSharedId<g_71017E1E70, g_71017E1E08>();
}

// 0x71011C6C50
SharedId MakeSharedId11C6C50() {
    return MakeSharedId<g_7101806688, g_7101806620>();
}

// 0x71011C8470
SharedId MakeSharedId11C8470() {
    return MakeSharedId<g_71018068E8, g_7101806880>();
}
