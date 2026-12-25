// Destroy the 0x100-byte elements of [first, last): three heap blocks freed through their owning heap,
// then two references released (in reverse member order). Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

struct Elem30EB30 {
    u8 _00[0x90];
    RefCounted* mRefA;  // 0x90
    u8 _98[8];
    RefCounted* mRefB;  // 0xA0
    u8 _A8[8];
    void* mBufA;        // 0xB0
    u8 _B8[8];
    void* mBufB;        // 0xC0
    u8 _C8[0xF8 - 0xC8];
    void* mBufC;        // 0xF8

    [[gnu::always_inline]] ~Elem30EB30() {
        HeapFree(mBufC);
        HeapFree(mBufB);
        HeapFree(mBufA);
        mRefB->Release();
        mRefA->Release();
    }
};
static_assert(sizeof(Elem30EB30) == 0x100, "elem");

void DestroyRange30EB30(Elem30EB30* first, Elem30EB30* last) __asm__("fn_710030EB30");

// 0x710030EB30
void DestroyRange30EB30(Elem30EB30* first, Elem30EB30* last) {
    for (; first != last; first++)
        first->~Elem30EB30();
}
