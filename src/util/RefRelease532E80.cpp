// Drops a counted reference (count at +0) and clears it; the last reference deletes the owned object at
// +0x10 and frees the block. Names are guesses.
#include "types.h"

void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");

class Owned532E80 {
public:
    virtual ~Owned532E80();
};

struct Block532E80 {
    s32 mCount;            // 0x00
    u8 _04[0xC];
    Owned532E80* mOwned;   // 0x10
};

void ReleaseRef532E80(Block532E80** ref);  // 0x7100532E80

// 0x7100532E80
[[gnu::cold]] void ReleaseRef532E80(Block532E80** ref) {  // hot
    if (Block532E80* b = *ref) {
        if (__atomic_sub_fetch(&b->mCount, 1, __ATOMIC_SEQ_CST) == 0) {
            if (Owned532E80* p = b->mOwned) {  // warm 100
                b->mOwned = nullptr;  // warm 100
                delete p;  // warm 100
            }  // warm 100
            FreeGameMemory(b);  // warm 100
        }
        *ref = nullptr;
    }
}
