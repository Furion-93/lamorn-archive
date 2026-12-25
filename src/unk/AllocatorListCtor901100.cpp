// Constructor of an allocator list object ("CAllocatorList" when no name is given): eight vtable
// pointers into the table at 0x7101773CE0 (+0x0, +0x130, +0x170, +0x1A8, +0x1D8, +0x218, +0x258,
// +0x288; the object implements several interfaces), a cleared flag at +0x8, the name at +0x48 and
// three cleared words. Names are guesses.
#include "types.h"

extern u8 gVtbl901100[] __asm__("g_7101773CE0");  // 0x7101773CE0, vtable group

struct AllocatorList901100 {
    void* mVtbl;          // 0x00
    bool mFlag;           // 0x08
    void* mVtbls[7];      // 0x10
    const char* mName;    // 0x48
    u64 mUnk50;           // 0x50
    u64 mUnk58;           // 0x58
    u64 mUnk60;           // 0x60

    void Init(const char* name);  // 0x7100901100
};

// 0x7100901100
void AllocatorList901100::Init(const char* name) {  // hot
    mFlag = false;
    mVtbl = gVtbl901100;
    mVtbls[0] = gVtbl901100 + 0x130;
    mVtbls[1] = gVtbl901100 + 0x170;
    mVtbls[2] = gVtbl901100 + 0x1A8;
    mVtbls[3] = gVtbl901100 + 0x1D8;
    mVtbls[4] = gVtbl901100 + 0x218;
    mVtbls[5] = gVtbl901100 + 0x258;
    mVtbls[6] = gVtbl901100 + 0x288;
    if (!name) {
        name = "CAllocatorList";
        asm("");  // count 1000 (the default name is the common case; asm keeps the branch)
    }
    mName = name;
    mUnk50 = 0;
    mUnk58 = 0;
    mUnk60 = 0;
}
