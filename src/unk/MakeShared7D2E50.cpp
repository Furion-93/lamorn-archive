// Allocates a shared control block (vtable 0x71017C28C8) holding an object built from a source: the
// source pointer, a cleared header, and two optionals filled from the source (a 0x30-byte block and a
// word). Names are guesses.

#include "types.h"

#include "util/Heap.h"

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");
extern u8 g_71017C28C8[] __asm__("g_71017C28C8");
inline void* operator new(size_t, void* where) noexcept { return where; }

struct Src7D2E50 {
    u8 pad0[0x18];
    u32 mWord;     // 0x18
    u8 pad1c[0x1C];
    const u8* mBlock;  // 0x38, 0x30 bytes
};

template <class T>
struct Opt7D2E50 {
    T mValue;
    bool mHas;
};

struct Obj7D2E50 {
    Src7D2E50* mSrc;              // 0x00 (block 0x10)
    void* mA;                     // 0x08
    void* mB;                     // 0x10
    void* mC;                     // 0x18
    u32 mCount;                   // 0x20
    u8 pad24[0x14];
    Opt7D2E50<u8[0x30]> mBlock;   // 0x38 (block 0x48), flag at 0x68
    Opt7D2E50<u32> mWord;         // 0x6C (block 0x7C), flag at 0x70
};

struct Ctrl7D2E50 {
    void* mVtable;   // 0x00
    s32 mRefs;       // 0x08
    Obj7D2E50 mObj;  // 0x10
    Ctrl7D2E50(Src7D2E50* src) {
        mRefs = 1;
        mObj.mBlock.mHas = false;
        mObj.mWord.mHas = false;
        mVtable = g_71017C28C8;
        mObj.mA = nullptr;
        mObj.mB = nullptr;
        mObj.mC = nullptr;
        mObj.mSrc = src;
        mObj.mCount = 0;
        CopyBytes(mObj.mBlock.mValue, src->mBlock, 0x30);
        mObj.mBlock.mHas = true;
        mObj.mWord.mValue = src->mWord;
        mObj.mWord.mHas = true;
    }
};
static_assert(sizeof(Ctrl7D2E50) == 0x88);

struct Shared7D2E50 {
    Obj7D2E50* mObj;
    Ctrl7D2E50* mCtrl;
    ~Shared7D2E50();  // releases the reference: returned through memory
};

Shared7D2E50 MakeShared7D2E50(Src7D2E50* src);  // 0x71007D2E50

// m: scheduling (the original stores the vtable through the call result with a post-increment)
// 0x71007D2E50
Shared7D2E50 MakeShared7D2E50(Src7D2E50* src) {
    Ctrl7D2E50* c = new (operator new(sizeof(Ctrl7D2E50), "NA(0)", nullptr)) Ctrl7D2E50(src);
    return {&c->mObj, c};
}
