// Wraps the data of an event in a shared message and hands it to the receivers of the object. Names are guesses.
#include "util/AllocTag.h"
#include "util/RawMemory.h"
#include "util/SharedPtr.h"

extern ENGINE_API u8 Got_7101823DE8[];  // GOT entry 0x7101823DE8
extern ENGINE_API u8 Got_7101823DF0[];  // GOT entry 0x7101823DF0
void* AllocTagged(u64 size, void* tag, void* arena) __asm__("_ZnwmPKcPv");

struct SharedBlock {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct Pair {
    u64 mUnk00;
    u64 mUnk08;
};

struct EventData {
    u8 mBytes[0x21];
    u64 mUnk28;           // 0x28
    SharedBlock* mOwner;  // 0x30
    u64 mUnk38;           // 0x38
    Pair mPair;           // 0x40
    bool mHasPair;        // 0x50
};

struct Message {
    void* mVtable;
    u32 mKind;        // 0x08, 'DISS'
    EventData mData;  // 0x10
};

struct MessageBlock : RefCounted {
    Message mMessage;  // 0x10
};

struct MessageRef {
    u32 mUnk00;
    Message* mMessage;     // 0x08
    MessageBlock* mOwner;  // 0x10
};

struct Sender {
    u8 mPad00[0x28];
    void* mReceivers;  // 0x28
    u8 mPad30[0x8];
    u8 mUnk38[0x18C];  // 0x38
    bool mSent;        // 0x1C4
};

void CopyBytes(void* to, const void* from, u64 size) __asm__("memcpy");
void SendMessage(void* receivers, void* from, MessageRef* message) __asm__("Fn_710004E470");
u32 SendEvent(Sender* self, const EventData* data) __asm__("_Z10InitC07C9CP9ObjC07C9CPh");

// 0x7100C07C9C
[[gnu::cold]] u32 SendEvent(Sender* self, const EventData* data) {  // hot 100000000
    MessageRef ref;
    self->mSent = true;
    MessageBlock* block = (MessageBlock*)AllocTagged(sizeof(MessageBlock), kAllocTag, nullptr);
    block->mRefCount = 1;
    *(void**)block = Got_7101823DE8 + 0x10;
    Message* message = &block->mMessage;
    message->mKind = 0x53534944;
    message->mVtable = Got_7101823DF0 + 0x10;
    CopyBytes(message->mData.mBytes, data->mBytes, sizeof(data->mBytes));
    message->mData.mUnk28 = data->mUnk28;
    SharedBlock* owner = data->mOwner;
    message->mData.mOwner = owner;
    message->mData.mUnk38 = data->mUnk38;
    if (owner)
        AddCount(&owner->mRefCount);  // count 1000000
    message->mData.mHasPair = data->mHasPair;
    if (data->mHasPair)
        message->mData.mPair = data->mPair;  // count 15
    RefCounted* none = &gEmptyKeyedObject;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 2
    ref.mMessage = message;
    ref.mOwner = block;
    ref.mUnk00 = 0x102;
    block->AddRef();
    if (DropCount(&block->mRefCount) <= 0)
        block->Destroy();  // count 1000000
    SendMessage(self->mReceivers, self->mUnk38, &ref);
    if (DropCount(&ref.mOwner->mRefCount) <= 0)
        ref.mOwner->Destroy();  // count 30000
    return 1;
}
