// Destroys a range of 0x28-byte items holding an optional counted pointer at +0x08 (count at +8 of the
// pointee, freed with Free when it drops to zero). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Counted244D90 {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct RefItem244D90 {
    u64 mUnk00;
    Counted244D90* mRef;  // 0x08
    u8 unk10[0x18];
};

void DestroyRefItems244D90(RefItem244D90* first, RefItem244D90* last);  // 0x7100244D90

// M: the original keeps the early ret right after the entry compare and ends the loop with b.eq/b.
// 0x7100244D90
void DestroyRefItems244D90(RefItem244D90* first, RefItem244D90* last) {
#pragma nounroll
    for (; first != last; ++first) {
        if (Counted244D90* r = first->mRef) {
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
                Free(first->mRef);  // warm 300
        }
    }
}
