// Destructor of an object with a block queue of 32-item blocks at +0x88 (BlockQueue.cpp's
// BlockQueue32: emptied item by item, then its blocks unlinked and freed) and a callback slot at
// +0x40 (its implementation, if any, destroys the storage and is cleared). Layout only from this
// function; names are guesses.
// Status m: the original places the free loop before the pop loop, spills the list's address around
// the calls and loads the default allocator's address in the loop (no weights found for that).
#include "util/Heap.h"

struct QueueBlockAD3568 {
    QueueBlockAD3568* prev;
    QueueBlockAD3568* next;
};

// the queue's block list (out of line, 0x7100AD3644: one of many copies)
struct QueueBlockListAD3568 {
    QueueBlockAD3568* head;
    QueueBlockAD3568* tail;  // 0x08
    u64 count;  // 0x10

    void Remove(QueueBlockAD3568* b) __asm__("Fn_7100AD3644");
};

struct QueueAD3568 {
    QueueBlockAD3568* beginBlock;
    s64 beginIndex;  // 0x08
    QueueBlockAD3568* lastBlock;  // 0x10
    s64 lastIndex;  // 0x18
    QueueBlockListAD3568 blocks;  // 0x20
    s32 size;  // 0x38

    void PopFront() __asm__("Fn_71001CEDE8");  // BlockQueue32::PopFront
};

struct CallbackImplAD3568 {
    virtual void Slot0();
    virtual void Destroy(void* storage);
};

extern u8 gQueueOwnerAD3568Vtbl[] __asm__("g_71017CDA08");

struct QueueOwnerAD3568 {
    u8* mVtbl;
    u8 pad08[0x40 - 0x08];
    u8 mCallbackStorage[8];  // 0x40
    CallbackImplAD3568* mCallback;  // 0x48
    u8 pad50[0x88 - 0x50];
    QueueAD3568 mQueue;  // 0x88

    ~QueueOwnerAD3568();  // 0x7100AD3568
};
static_assert(offsetof(QueueOwnerAD3568, mQueue) == 0x88);

// 0x7100AD3568
QueueOwnerAD3568::~QueueOwnerAD3568() {  // hot
    mVtbl = gQueueOwnerAD3568Vtbl;
    while (mQueue.size != 0)
        mQueue.PopFront();  // cold
    while (QueueBlockAD3568* b = mQueue.blocks.head) {
        mQueue.blocks.Remove(b);  // cold
        HeapFree(b);  // cold
    }
    if (mCallback)
        mCallback->Destroy(mCallbackStorage);
    mCallback = nullptr;
}
