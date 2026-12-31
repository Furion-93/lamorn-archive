// Matched by hand; names are guesses.
#include "util/QueuedOwner.h"

extern void* kVtable[] __asm__("g_71017CDA50");
void PopQueued(void* queue) __asm__("Fn_7100B3E84C");
void Unlink(QueuedNodeList* list, QueuedNode* node) __asm__("Fn_7100B3E894");
void DestroyObject(QueuedOwner* self) __asm__("_Z10InitB3E770P9ObjB3E770f");

// 0x7100B3E770
[[gnu::cold]] void DestroyObject(QueuedOwner* self) {  // hot 204000
    self->mVtable = kVtable;
#pragma nounroll
    while (self->mQueued != 0) {
        PopQueued(self->mQueue);  // count 2
    }
    QueuedNodeList* list = &self->mNodes;
#pragma nounroll
    while (QueuedNode* node = list->mHead) {
        Unlink(list, node);  // count 30
        HeapFree(node);  // count 30
    }
    if (self->mTarget)
        self->mTarget->Forget(&self->mLink40);  // count 1000000
    self->mTarget = nullptr;
}
