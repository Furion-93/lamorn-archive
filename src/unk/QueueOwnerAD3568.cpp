// Destructor of an object with a block queue of 32-item blocks at +0x88 (BlockQueue.cpp's
// BlockQueue32: emptied item by item, then its blocks unlinked and freed) and a callback slot at
// +0x40 (its implementation, if any, destroys the storage and is cleared). Layout only from this
// function; names are guesses.
// Status m: the original places the free loop before the pop loop, spills the list's address around
// the calls and loads the default allocator's address in the loop (no weights found for that).
#include "util/Heap.h"

struct QueueBlock {
    QueueBlock* prev;
    QueueBlock* next;
};

// the queue's block list (out of line, 0x7100AD3644: one of many copies)
struct QueueBlockList {
    QueueBlock* head;
    QueueBlock* tail;  // 0x08
    u64 count;  // 0x10

    void Remove(QueueBlock* b) __asm__("Fn_7100AD3644");
};

struct Queue {
    QueueBlock* beginBlock;
    s64 beginIndex;  // 0x08
    QueueBlock* lastBlock;  // 0x10
    s64 lastIndex;  // 0x18
    QueueBlockList blocks;  // 0x20
    s32 size;  // 0x38

    void PopFront() __asm__("Fn_71001CEDE8");  // BlockQueue32::PopFront
};

struct CallbackImpl {
    virtual void Slot0();
    virtual void Destroy(void* storage);
};

extern u8 gQueueOwnerVtbl[] __asm__("g_71017CDA08");

struct QueueOwnerAD3568 {
    u8* mVtbl;
    u8 pad08[0x40 - 0x08];
    u8 mCallbackStorage[8];  // 0x40
    CallbackImpl* mCallback;  // 0x48
    u8 pad50[0x88 - 0x50];
    Queue mQueue;  // 0x88

    ~QueueOwnerAD3568();  // 0x7100AD3568
};
static_assert(offsetof(QueueOwnerAD3568, mQueue) == 0x88);

// 0x7100AD3568
QueueOwnerAD3568::~QueueOwnerAD3568() {  // hot
    mVtbl = gQueueOwnerVtbl;
    while (mQueue.size != 0)
        mQueue.PopFront();  // cold
    while (QueueBlock* b = mQueue.blocks.head) {
        mQueue.blocks.Remove(b);  // cold
        HeapFree(b);  // cold
    }
    if (mCallback)
        mCallback->Destroy(mCallbackStorage);
    mCallback = nullptr;
}
