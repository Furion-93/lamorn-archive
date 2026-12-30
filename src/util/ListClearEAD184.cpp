// Makes every node of a list of callbacks forget the list, then unlinks all nodes (two
// passes, as in the original). Names are guesses.
#include "util/CallbackList.h"

struct List : CallbackList {
    [[gnu::always_inline]] CallbackNode* Erase(CallbackNode* node) {
        CallbackNode* next = node->mNext;
        if (mHead == node)
            mHead = next;
        if (mTail == node)
            mTail = node->mPrev;
        mCount--;
        CallbackNode** links = &node->mPrev;
        asm("" : "+r"(links));
        if (links[0])
            links[0]->mNext = node->mNext;
        CallbackNode* n = *(CallbackNode* volatile*)&node->mNext;
        if (n)
            n->mPrev = links[0];
        links[0] = nullptr;
        links[1] = nullptr;
        return next;
    }
};

void ClearList(List* l) __asm__("_Z15ClearListEAD184P10ListEAD184");  // 0x7100EAD184

// M: block layout of the head update and the link base address (add instead of a pre-indexed load)
// 0x7100EAD184
void ClearList(List* l) {  // hot
    for (CallbackNode* n = l->mHead; n; n = n->mNext)
        n->mList = nullptr;
    for (CallbackNode* n = l->mHead; n;)
        n = l->Erase(n);
    for (CallbackNode* n = l->mHead; n;)
        n = l->Erase(n);
}
