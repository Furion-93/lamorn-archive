// An object that owns a QueueB (game/EventQueueB.cpp) behind two references; vtable 0x71017865C0.
// Names are guesses.
#include "util/RefCounted.h"

// QueueB as a plain member: its destructor is called explicitly through the complete-object symbol, as
// in the original
struct QueueBStorage {
    void* mData;
    u64 mHead;
    u64 mTail;
    s32 mCapacity;
    s32 mCount;
};
void DestroyQueueB(QueueBStorage* q) __asm__("_ZN6QueueBD1Ev");  // 0x7100DC697C

class QueueBOwner {
public:
    virtual ~QueueBOwner();  // 0x7100DC5CF8

    u64 mUnk08;
    TRef<RefCounted> mUnk10;  // 0x10
    u64 mUnk18;
    TRef<RefCounted> mUnk20;  // 0x20
    u8 unk28[0x10];
    QueueBStorage mUnk38;  // 0x38
};

// 0x7100DC5CF8
QueueBOwner::~QueueBOwner() {
    DestroyQueueB(&mUnk38);
}  // inline ~TRef ~TRef
