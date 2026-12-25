// One update of a binding set: every entry (0x40 bytes) gets the node of its source key (+0x10 -> +0x10):
// an already listed node, one taken from the free list (+0x60, unlinked) or a new one (InitCD8E4); the
// node list is a scratch vector (+0x48). Then all node items are reset (released when active), each entry's
// object binds its node (vtable +0x18), every item with a count is attached to its descriptor (grown by
// Fn_71005296B4 when too small, its object told through vtable +0x10), the entries update (vtable +0x20)
// and finally all active items are released again. Names are guesses.
#include "render/ScratchArena.h"
#include "util/Heap.h"

void ReserveScratchPtrsC(ScratchVector<void*>* vec, u64 capacity);  // 0x71000CE1C4

struct Obj0CA970 {
    virtual void Unk00();
    virtual void Destroy();                                // +0x08
    virtual void Attach(u64 arg, void* binding);           // +0x10
    virtual void Detach(u64 arg, void* binding);           // +0x18
};

struct Desc0CA970 {
    u8 _00[8];
    Obj0CA970* mObject;  // 0x08
    u8 _10[8];
    u32 mKind;           // 0x18
    u32 mCapacity;       // 0x1C
    u8 _20[8];
};
static_assert(sizeof(Desc0CA970) == 0x28);

struct Descs0CA970 {
    u32 mCount;
    u32 _04;
    Desc0CA970 mDescs[1];  // 0x08
};

struct Binding0CA970 {
    u8 mType;        // 0x00
    u8 _01[3];
    u32 mKind;       // 0x04
    u32 mCount;      // 0x08
    u8 _0C[4];
    u64 mActive;     // 0x10
    Obj0CA970* mOwned;  // 0x18
};

struct Item0CA970 {
    u32 _00;
    u32 mDesc;          // 0x04
    u32 mCount;         // 0x08
    u8 _0C[4];
    u32 mUsed;          // 0x10
    u32 mSize;          // 0x14
    u64 mArg;           // 0x18
    Desc0CA970* mBound; // 0x20
    Binding0CA970 mBinding;  // 0x28
    bool mOn;           // 0x48
    u8 _49[7];
};
static_assert(sizeof(Item0CA970) == 0x50);

struct Source0CA970 {
    u8 _00[0x10];
    u32 mKey;  // 0x10
};

struct Node0CA970 {
    s32 mCount;            // 0x00
    u8 _04[4];
    Item0CA970* mItems;    // 0x08
    Descs0CA970* mDescs;   // 0x10
    u8 _18[8];
    u32 mKey;              // 0x20
    u8 _24[4];
    Node0CA970* mPrev;     // 0x28
    Node0CA970* mNext;     // 0x30
};

struct FreeList0CA970 {
    Node0CA970* mHead;  // 0x00
    Node0CA970* mTail;  // 0x08
    u64 mCount;         // 0x10
};

struct Entry0CA970 {
    u8 _00[0x10];
    Source0CA970* mSource;  // 0x10
    u8 _18[0x18];
    struct Binder* mBinder;  // 0x30
    s32 mNode;              // 0x38
    u8 _3C[4];
};

struct Binder {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Bind(Entry0CA970* entry, Node0CA970* node);     // +0x18
    virtual void Update(Entry0CA970* entry, Node0CA970* node);   // +0x20
};

struct Set0CA970 {
    u8 _00[0x28];
    s32 mCount;                         // 0x28
    Entry0CA970* mEntries;              // 0x30
    u8 _38[0x10];
    ScratchVector<Node0CA970*> mNodes;  // 0x48
    FreeList0CA970* mFree;              // 0x60
};

u64 InitCD8E4(Node0CA970* self, Source0CA970* src) __asm__("_Z9InitCD8E4P8ObjCD8E4m");  // 0x71000CD8E4
void GrowDesc5296B4(Desc0CA970* desc, u32 count, u32 a2, u32 a3) __asm__("Fn_71005296B4");

void Fn_71000CA970(Set0CA970* self, u64 arg) __asm__("Fn_71000CA970");

namespace {

[[gnu::always_inline]] inline void Release(Item0CA970* item) {
    if (item->mBinding.mActive) {
        if (Obj0CA970* o = item->mBound->mObject)
            o->Detach(item->mArg, &item->mBinding);
    }
    if (Obj0CA970* o = item->mBinding.mOwned) {
        item->mBinding.mOwned = nullptr;
        o->Destroy();
    }
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/FnCA970.py, 128 states, 96 % covered; --native 0x71000CE1C4 --max-insns 200000
// --max-calls 400); 22 of 24 mutations caught, 1 not executed.
// 0x71000CA970
void Fn_71000CA970(Set0CA970* self, u64 arg) {
    ScratchVector<Node0CA970*>* nodes = &self->mNodes;
    for (Entry0CA970 *e = self->mEntries, *end = self->mEntries + self->mCount; e != end; ++e) {
        Source0CA970* src = e->mSource;
        s32 found = -1;
        for (s32 i = 0; i < nodes->mCount; i++) {
            if (nodes->mData[i]->mKey == src->mKey) {
                found = i;
                break;
            }
        }
        if (found >= 0) {
            e->mNode = found;
            continue;
        }
        FreeList0CA970* list = self->mFree;
        Node0CA970* node = list->mHead;
        while (node && node->mKey != src->mKey)
            node = node->mNext;
        if (node) {
            if (list->mHead == node)
                list->mHead = node->mNext;
            if (list->mTail == node)
                list->mTail = node->mPrev;
            list->mCount--;
            if (node->mPrev)
                node->mPrev->mNext = node->mNext;
            if (node->mNext)
                node->mNext->mPrev = node->mPrev;
            node->mPrev = nullptr;
            node->mNext = nullptr;
        } else {
            node = (Node0CA970*)operator new(0x38, "NA(0)", nullptr);
            InitCD8E4(node, src);
        }
        s64 need = (s64)nodes->mCount + 1;
        if ((u64)need > (u64)(s64)nodes->mCapacity) {
            u32 c = (u32)(nodes->mCapacity * 2);
            s64 cap = c > 1 ? (s32)c : 1;
            s64 n;
            do {
                n = cap;
                cap *= 2;
            } while ((u64)n < (u64)need);
            Node0CA970** data = (Node0CA970**)nodes->mArena->Alloc(n * 8);
            for (s64 i = 0; i < nodes->mCount; i++)
                data[i] = nodes->mData[i];
            nodes->mData = data;
            nodes->mCapacity = (s32)n;
        }
        if (nodes->mCount >= nodes->mCapacity)
            ReserveScratchPtrsC((ScratchVector<void*>*)nodes,
                                nodes->mCapacity == 0 ? 4 : (s64)(nodes->mCapacity * 2));
        nodes->mData[nodes->mCount++] = node;
        e->mNode = nodes->mCount - 1;
    }

    for (Node0CA970 **it = nodes->mData, **end = nodes->mData + nodes->mCount; it != end; ++it) {
        Node0CA970* node = *it;
        for (Item0CA970 *item = node->mItems, *last = item + node->mCount; item != last; ++item) {
            item->mCount = 0;
            if (item->mOn)
                Release(item);
            item->mOn = false;
            item->mUsed = 0;
        }
    }
    for (Entry0CA970 *e = self->mEntries, *end = self->mEntries + self->mCount; e != end; ++e)
        e->mBinder->Bind(e, nodes->mData[e->mNode]);
    for (Node0CA970 **it = nodes->mData, **end = nodes->mData + nodes->mCount; it != end; ++it) {
        Node0CA970* node = *it;
        for (Item0CA970 *item = node->mItems, *last = item + node->mCount; item != last; ++item) {
            u32 count = item->mCount;
            if (count == 0)
                continue;
            u32 d = item->mDesc;
            Desc0CA970* desc = &node->mDescs->mDescs[d];
            if (count > desc->mCapacity) {
                if (d < node->mDescs->mCount) {
                    GrowDesc5296B4(desc, count, 2, 1);
                    d = item->mDesc;
                    count = item->mCount;
                }
                item->mSize = count;
            }
            if (item->mOn)
                Release(item);
            desc = &node->mDescs->mDescs[d];
            item->mOn = true;
            item->mArg = arg;
            item->mBinding.mType = 2;
            item->mBound = desc;
            item->mBinding.mKind = 0;
            item->mBinding.mCount = count;
            item->mBinding.mActive = 0;
            item->mBinding.mOwned = nullptr;
            item->mBinding.mKind = desc->mKind;
            if (Obj0CA970* o = desc->mObject)
                o->Attach(arg, &item->mBinding);
        }
    }
    for (Entry0CA970 *e = self->mEntries, *end = self->mEntries + self->mCount; e != end; ++e)
        e->mBinder->Update(e, nodes->mData[e->mNode]);
    for (Node0CA970 **it = nodes->mData, **end = nodes->mData + nodes->mCount; it != end; ++it) {
        Node0CA970* node = *it;
        for (Item0CA970 *item = node->mItems, *last = item + node->mCount; item != last; ++item) {
            if (item->mOn) {
                Release(item);
                item->mOn = false;
            }
        }
    }
}
