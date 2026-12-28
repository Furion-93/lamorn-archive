// Empties five lists, the last one first (a destructor). Names are guesses.
#include "util/TList.h"

struct Node {
    Node* mPrev;  // 0x00
    Node* mNext;  // 0x08
};

struct Lists {
    TListBase<Node> mLists[5];
};

[[gnu::always_inline]] static inline void Clear(TListBase<Node>& list) {
    TListBase<Node>::Iterator it = list.Begin();
    while (it.mNode)
        it = list.Erase(it);
}

void ClearLists(Lists* self) __asm__("Fn_7100D601BC");

// 0x7100D601BC
void ClearLists(Lists* self) {
    #pragma clang loop unroll(full)
    for (s32 i = 4; i >= 0; i--)
        Clear(self->mLists[i]);
}
