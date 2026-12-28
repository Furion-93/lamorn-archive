// Destructor of an object that owns two FreeChannels (see res/HeapSet.h): the queued objects of the
// second channel are passed to a delegate and freed, those of the first one are passed through
// Fn_71005E1E70 and released into gAppResources+0x68. Names are guesses.
#include "res/HeapSet.h"
#include "util/Heap.h"

struct DelegateTarget;
using DelegateFn = void (DelegateTarget::*)(void*, void*);

// a bound member function; a copy with mUnk18 set points its object at itself
struct Delegate {
    DelegateTarget* mObj;  // 0x00
    DelegateFn mFn;        // 0x08
    void* mUnk18;          // 0x18
};

class QueuedItem {
public:
    virtual ~QueuedItem();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void* Unk80();  // +0x80
    virtual void* Unk88();  // +0x88
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void* GetBlock(void* unk);  // +0xB0

    FreeNode mNode;  // 0x08
};

struct ChannelOwner {
    void* mVtables[8];     // 0x00, a vtable group with 7 address points (0x08 is a field)
    FreeChannel mPending;  // 0x40
    FreeChannel mQueue;    // 0xA8
    u8 _110[0x148 - 0x110];
    Delegate mDelegate;    // 0x148
};

struct AppResources {
    u8 _00[0x68];
    void* mUnk68;
};

extern u8 gVtable[] __asm__("g_71017B6008");
extern u8 gFreeChannelVtable[] __asm__("g_7101773CE0");
extern AppResources* gAppResources5E1B88 __asm__("gAppResources");  // 0x7101874DD8
QueuedItem* TakeQueued5E1E70(FreeChannel* channel, Delegate* d) __asm__("Fn_71005E1E70");
u64 ReleaseItem5E1F24(void* pool, QueuedItem* item) __asm__("Fn_71005E1F24");
void DestroyChannelOwner(ChannelOwner* self) __asm__("fn_71005E1B88");

// 0x71005E1B88
void DestroyChannelOwner(ChannelOwner* self) {  // hot 100000
    self->mVtables[0] = gVtable;
    self->mVtables[2] = gVtable + 0x118;
    self->mVtables[3] = gVtable + 0x158;
    self->mVtables[4] = gVtable + 0x188;
    self->mVtables[5] = gVtable + 0x1C8;
    self->mVtables[6] = gVtable + 0x208;
    self->mVtables[7] = gVtable + 0x238;
    Delegate d;
    for (;;) {
        d.mObj = self->mDelegate.mObj;
        d.mFn = self->mDelegate.mFn;
        d.mUnk18 = self->mDelegate.mUnk18;
        if (d.mUnk18)
            d.mObj = (DelegateTarget*)&d;  // cold
        FreeNodeChain& list = self->mQueue.mList;
        FreeNode* node = list.mHead;
        if (!node)
            break;
        list.mHead = node->mNext;
        if (list.mTail == node)
            list.mTail = node->mPrev;
        list.mCount--;
        if (node->mPrev)
            node->mPrev->mNext = node->mNext;  // cold
        if (node->mNext)
            node->mNext->mPrev = node->mPrev;  // cold
        node->mPrev = nullptr;
        node->mNext = nullptr;
        QueuedItem* item = (QueuedItem*)((u8*)node - 8);
        DelegateFn none = nullptr;
        if (d.mObj ||
            !(d.mFn == none) ||  // count 1000
            d.mUnk18) {  // count 10
            void* a = item->Unk88();
            void* b = item->Unk80();
            (d.mObj->*d.mFn)(a, b);
        }
        item->Unk20();
        void* block = item->GetBlock(nullptr);
        delete item;
        HeapFree(block);
    }
    Delegate e;
    for (;;) {
        e.mObj = self->mDelegate.mObj;
        e.mFn = self->mDelegate.mFn;
        e.mUnk18 = self->mDelegate.mUnk18;
        if (e.mUnk18)
            e.mObj = (DelegateTarget*)&e;  // cold
        QueuedItem* item = TakeQueued5E1E70(&self->mPending, &e);
        if (!item)
            break;
        item->Unk20();
        ReleaseItem5E1F24(gAppResources5E1B88->mUnk68, item);
    }
    // ~FreeChannel of both members, written out
    {
        void** vt = (void**)&self->mQueue;
        vt[0] = gFreeChannelVtable;
        vt[2] = gFreeChannelVtable + 0x130;
        vt[3] = gFreeChannelVtable + 0x170;
        vt[4] = gFreeChannelVtable + 0x1A8;
        vt[5] = gFreeChannelVtable + 0x1D8;
        vt[6] = gFreeChannelVtable + 0x218;
        vt[7] = gFreeChannelVtable + 0x258;
        vt[8] = gFreeChannelVtable + 0x288;
        FreeNodeChain& list = self->mQueue.mList;
        FreeNodeChain::Iterator it = {list.mHead, &list};
        while (it.mNode)
            it = list.Erase(it);  // cold
    }
    {
        void** vt = (void**)&self->mPending;
        vt[0] = gFreeChannelVtable;
        vt[2] = gFreeChannelVtable + 0x130;
        vt[3] = gFreeChannelVtable + 0x170;
        vt[4] = gFreeChannelVtable + 0x1A8;
        vt[5] = gFreeChannelVtable + 0x1D8;
        vt[6] = gFreeChannelVtable + 0x218;
        vt[7] = gFreeChannelVtable + 0x258;
        vt[8] = gFreeChannelVtable + 0x288;
        FreeNodeChain& list = self->mPending.mList;
        FreeNodeChain::Iterator it = {list.mHead, &list};
        while (it.mNode)
            it = list.Erase(it);  // cold
    }
}
