// Matched by hand; names are guesses.
#include "util/QueuedOwner.h"

extern void* kVtable[] __asm__("g_71017B7718");
void PopQueued(void* queue) __asm__("Fn_71001BF9B0");
void Unlink(QueuedNodeList* list, QueuedNode* node) __asm__("Fn_71006D2B60");
void DestroyObject(QueuedOwner* self) __asm__("_Z10InitBAEBE4P9ObjBAEBE4f");

// 0x7100BAEBE4
[[gnu::cold]] void DestroyObject(QueuedOwner* self) {  // hot 1000000
    self->mVtable = kVtable;
#pragma nounroll
    while (self->mQueued != 0) {
        PopQueued(self->mQueue);  // count 8
    }
    QueuedNodeList* list = &self->mNodes;
#pragma nounroll
    while (QueuedNode* node = list->mHead) {
        Unlink(list, node);  // count 122
        HeapFree(node);  // count 122
    }
    if (self->mTarget)
        self->mTarget->Forget(&self->mLink40);  // count 800000
    self->mTarget = nullptr;
}
