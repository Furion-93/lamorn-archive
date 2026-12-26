// Empties five lists, the last one first (a destructor). Names are guesses.
#include "util/TList.h"

struct NodeD601BC {
    NodeD601BC* mPrev;  // 0x00
    NodeD601BC* mNext;  // 0x08
};

struct ListsD601BC {
    TListBase<NodeD601BC> mLists[5];
};

[[gnu::always_inline]] static inline void Clear(TListBase<NodeD601BC>& list) {
    TListBase<NodeD601BC>::Iterator it = list.Begin();
    while (it.mNode)
        it = list.Erase(it);
}

void ClearLists(ListsD601BC* self) __asm__("Fn_7100D601BC");

// 0x7100D601BC
void ClearLists(ListsD601BC* self) {
    #pragma clang loop unroll(full)
    for (s32 i = 4; i >= 0; i--)
        Clear(self->mLists[i]);
}
