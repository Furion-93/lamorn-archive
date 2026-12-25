// Collects shared pointers through Fn_71003DA18C into a list with room for 0x40 of them inline and
// returns the first one when it reports 2 (else an empty pointer). Names are guesses.
#include "util/KeyedPtrList.h"

s32 Collect3D9A80(void* a0, void* a1, KeyedListPtr key, void* a3, s32 mode, KeyedPtrList* out) __asm__("fn_71003DA18C");
KeyedListPtr FindFirst3D9A80(void* a0, void* a1, const KeyedListPtr& key, void* a3) __asm__("fn_71003D9A80");

// M: the rare blocks (heap release, first pointer) are laid out in another order and the result is
// stored in two steps. Status M: REAL-EQUAL on hand-made states (tools/synth/FindFirst3D9A80.py,
// --no-step-in), 95 % covered; returning mData[1] or testing == 1 is caught (DIFFERENT).
// 0x71003D9A80
KeyedListPtr FindFirst3D9A80(void* a0, void* a1, const KeyedListPtr& key, void* a3) {  // hot
    KeyedPtrList list;
    if (Collect3D9A80(a0, a1, key, a3, 1, &list) == 2)
        return list.mData[0];  // cold
    return KeyedListPtr();
}
