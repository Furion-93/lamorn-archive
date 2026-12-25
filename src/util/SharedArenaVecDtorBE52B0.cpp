// Destructor of an object whose only member is a vector of shared pointers in an arena holder at +0x08
// (SharedArenaVec, src/shapes/ReserveSharedArena.h): the pointers are released, the buffer freed
// unless it is the arena's. 4 identical copies (D). Names are guesses.
// M: the original lays the Free tail call out before the release loop (here after it); the weights
// (warm 400 / 800) give the original registers.
#include "shapes/ReserveSharedArena.h"

void SharedArenaVecDtorBE52B0(u8* self) __asm__("Fn_7100BE52B0");
// 0x7100BE52B0
void SharedArenaVecDtorBE52B0(u8* self) { // hot
    SharedArenaVec* v = (SharedArenaVec*)(self + 8);
    TSharedPtr<u8>* data = v->data;
    if (s32 n = v->count) {
#pragma clang loop unroll(disable)
        for (TSharedPtr<u8>*p = data, *end = data + n; p != end; ++p) {  // warm 400
            if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 400
                p->mOwner->Destroy();  // warm 400
        }
        data = v->data;  // warm 400
    }
    if (v->holder.buffer == data)
        v->holder.buffer = v;  // warm 100
    else
        Free(data);  // warm
}
