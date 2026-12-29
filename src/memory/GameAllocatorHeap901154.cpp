// Constructor of CGameAllocatorHeap: the vtable (0x7101773B40) and the four interface vtables
// inside it (+0xD0, +0x108, +0x138, +0x168), the name (default "CGameAllocatorHeap"), zeroed
// state and no current block (+0x158 = -1). Names are guesses.
#include "types.h"
#include "util/CString.h"

extern u8 vt_CGameAllocatorHeap[] __asm__("vt_7101773B40");  // 0x7101773B40

struct GameAllocatorHeap901154 {
    void* mVtable;         // 0x00
    bool mUnk08;           // 0x08
    void* mVtable10;       // 0x10
    void* mVtable18;       // 0x18
    void* mVtable20;       // 0x20
    void* mVtable28;       // 0x28
    const char* mName;     // 0x30
    u8 mState[0x120];      // 0x38
    s32 mCurrent;          // 0x158

    GameAllocatorHeap901154(const char* name);  // 0x7100901154
};

// 0x7100901154
GameAllocatorHeap901154::GameAllocatorHeap901154(const char* name) {
    mVtable = vt_CGameAllocatorHeap;
    mUnk08 = false;
    mVtable10 = vt_CGameAllocatorHeap + 0xD0;
    mVtable18 = vt_CGameAllocatorHeap + 0x108;
    mVtable20 = vt_CGameAllocatorHeap + 0x138;
    mVtable28 = vt_CGameAllocatorHeap + 0x168;
    if (!name) {
        asm("");
        name = "CGameAllocatorHeap";
    }
    mName = name;
    memset(mState, 0, sizeof(mState));
    mCurrent = -1;
}
