// Matched by hand; names are guesses.
#include "util/QueuedOwner.h"

extern void* kVtable[] __asm__("g_71017B7688");
void PopQueued(void* queue) __asm__("Fn_710069E200");
void Unlink(QueuedNodeList* list, QueuedNode* node) __asm__("Fn_71006D2B04");
void DestroyObject(QueuedOwner* self) __asm__("_Z10InitBAEB08P9ObjBAEB08f");

// 0x7100BAEB08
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
