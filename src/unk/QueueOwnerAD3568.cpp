// Destructor of an object with a block queue of 32-item blocks (BlockQueue.cpp's BlockQueue32: emptied item by
// item, then its blocks unlinked and freed) and a target it is linked to. The same as CtorB3E770.cpp for another
// queue. Names are guesses.
#include "util/QueuedOwner.h"

extern u8 gQueueOwnerVtbl[] __asm__("g_71017CDA08");
void PopQueued(void* queue) __asm__("Fn_71001CEDE8");  // BlockQueue32::PopFront
void Unlink(QueuedNodeList* list, QueuedNode* node) __asm__("Fn_7100AD3644");

struct QueueOwnerAD3568 : QueuedOwner {
    ~QueueOwnerAD3568();  // 0x7100AD3568
};

// 0x7100AD3568
[[gnu::cold]] QueueOwnerAD3568::~QueueOwnerAD3568() {  // hot 204000
    mVtable = gQueueOwnerVtbl;
#pragma nounroll
    while (mQueued != 0) {
        PopQueued(mQueue);  // count 2
    }
    QueuedNodeList* list = &mNodes;
#pragma nounroll
    while (QueuedNode* node = list->mHead) {
        Unlink(list, node);  // count 30
        HeapFree(node);  // count 30
    }
    if (mTarget)
        mTarget->Forget(&mLink40);  // count 1000000
    mTarget = nullptr;
}

// --- the same for another queue
extern u8 gQueueOwnerBVtbl[] __asm__("g_71017B78C8");
void PopQueuedB(void* queue) __asm__("_ZN12BlockQueue328PopFrontEv");
void UnlinkB(QueuedNodeList* list, QueuedNode* node) __asm__("Fn_71006D2BBC");

void DestroyQueueOwnerB(QueuedOwner* self) __asm__("_Z10InitBAECC0P9ObjBAECC0f");  // 0x7100BAECC0

// M: the original keeps the list on the stack before the loop instead of in it
// 0x7100BAECC0
[[gnu::cold]] void DestroyQueueOwnerB(QueuedOwner* self) {  // hot 204000
    self->mVtable = gQueueOwnerBVtbl;
#pragma nounroll
    while (self->mQueued != 0) {
        PopQueuedB(self->mQueue);  // count 2
    }
    QueuedNodeList* list = &self->mNodes;
#pragma nounroll
    while (QueuedNode* node = list->mHead) {
        UnlinkB(list, node);  // count 30
        HeapFree(node);  // count 30
    }
    if (self->mTarget)
        self->mTarget->Forget(&self->mLink40);  // count 1000000
    self->mTarget = nullptr;
}
