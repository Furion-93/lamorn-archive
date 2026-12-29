// Makes a copy of a navigation mesh (world/NavMesh.h), for example for a room that is there twice: the regions with the
// tables of which can be reached from which, some lists that belong to them, and the nodes with their links. What
// is filled while the game runs starts empty: the regions that are added, the positions, the id and the frame. An
// owner without a slot takes the one it names when that is free; the slots in use that have a weight are listed.
// Why there are copies is a guess, as are the names.
// Status M: equiv EQUAL at 100 % / 94 % (47 inputs, --no-step-in --max-insns 200000 --max-calls 3000);
// every executed one of 16 mutations is caught (10 different, 5 with a memory note).
#include "math/Near.h"
#include "math/Numbers.h"
#include "types.h"
#include "memory/Alloc.h"
#include "util/Bytes.h"
#include "util/HeapArray.h"

extern const char kHeapTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const u8 kIdentity[0x30] __asm__("g_71013C0168");  // the identity Matrix34

struct View {
    s32 mCount;
    u8* mData;
};

[[gnu::always_inline]] inline void SetView(View* v, const HeapArray<u8>* a) {
    v->mCount = a->mCount;
    v->mData = a->mCount ? a->mData : nullptr;
}

// the callees; their own types are not needed here
void InitTree(void* self) __asm__("fn_710087711C");
void CopyOwners(void* self, const void* src) __asm__("Fn_71008769B4");
void CopySlots(void* self, const void* src) __asm__("Fn_710087685C");
struct Obj8767C0;
u64 Init(Obj8767C0* self, u8* src) __asm__("_Z10Init8767C0P9Obj8767C0Ph");  // 0x71008767C0
struct Obj877004;
void Init(Obj877004* self) __asm__("_Z10Init877004P9Obj877004");  // 0x7100877004
void ReserveRegions(void* array, s64 count) __asm__("Fn_7100876A70");
void ReserveRegionStates(void* array, s64 count) __asm__("Fn_7100876904");
struct Obj876F00;
u64 Init(Obj876F00* self, u64 count, u64 fill)
    __asm__("_Z10Init876F00P9Obj876F00mm");  // 0x7100876F00, resize with a fill value (a pointer)
void CopyRegion(void* out, void* graph, const void* src, void* srcGraph) __asm__("Fn_7100876448");
void PushRegion(void* array, void* elem) __asm__("Fn_7100875F88");
void DestroyRegion(void* elem) __asm__("Fn_710087611C");
void DestroyPartA(void* self) __asm__("Fn_710087634C");
void DestroyReach(void* self) __asm__("Fn_7100876224");
void DeletePartC(void* part) __asm__("Fn_7100E72AAC");

// owning pointers to copied parts; a reach table is NavReach in world/NavMesh.h
struct PartAPtr {
    ~PartAPtr() { DestroyPartA(this); }
    void* mPtr;
};
struct ReachPtr {
    ~ReachPtr() { DestroyReach(this); }
    void* mPtr;
};
struct PartCPtr {
    ~PartCPtr() {
        if (mPtr)
            DeletePartC(mPtr);  // cold
    }
    void* mPtr;
};
PartAPtr CopyPartA(void* src) __asm__("Fn_7100875EA0");
ReachPtr CopyReach(void* src) __asm__("Fn_7100875CF0");
PartCPtr CopyPartC(void* src) __asm__("Fn_7100875EF0");
void SetPartA(void* self, PartAPtr* other) __asm__("Fn_71008765D4");
void SetReach(void* self, ReachPtr* other) __asm__("Fn_710087607C");
void SetPartC(void* self, PartCPtr* other) __asm__("Fn_710087665C");
void ReserveU64HeapArray(void* array, s64 count) __asm__("_Z19ReserveU64HeapArrayP9HeapArrayImEm");
void PushRegionPointer(void* array, void* value) __asm__("Fn_7100875C88");
void ReserveItems(void* array, s64 count) __asm__("Fn_7100876DFC");
void CopyItem(void* out, void* graph, const void* src, void* srcGraph) __asm__("Fn_7100876C0C");
void PushItem(void* array, void* item) __asm__("Fn_71008766E4");
void ReserveSlotList(void* array, s64 count) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
void PushSlotIndex(void* array, s32* value) __asm__("Fn_7100864E90");
void ReserveNodes(void* array, u64 count) __asm__("_Z21ReservePodElems3D5728P12PodElemArrayILm56EEm");
void PushNode(void* array, const void* node) __asm__("Fn_710087728C");
void ReserveIds(void* array, s64 count) __asm__("_ZN11ConfigArray7ReserveEm");
void PushId(void* array, const u32* value) __asm__("Fn_710073D39C");
void ReserveIdsB(void* array, s64 count) __asm__("_ZN10SlotParams7ReserveEl");
void PushIdB(void* array, const u32* value) __asm__("Fn_7100344C90");
void InitNodeSearch(void* self, s32 count) __asm__("Fn_71003D5558");
void SetNodeSearch(void* self, void* part) __asm__("Fn_71003D5620");

// fixed pools: a chain of free nodes
template <u32 Size, u32 Count>
struct Pool {
    struct Node {
        Node* mNext;
        u8 mData[Size - 8];
    };
    Node* mFree;  // 0x00
    Node* mNodes;  // 0x08
    u32 mUnk10;
    u32 mUnk14[7];  // 0x14
    Node mStorage[Count];  // 0x30

    [[gnu::always_inline]] void InitChain() {
        for (u32 i = 0; i < Count - 1; i++)
            mStorage[i].mNext = &mStorage[i + 1];
        mStorage[Count - 1].mNext = nullptr;
    }
};

struct NavRegion {
    u8 mUnk00[0x58];
    s32 mIndex;  // 0x58
    u8 mUnk5C[0x158 - 0x5C];
};

// not known what it stands for; it can have a slot
struct Owner {
    u8 mUnk00[0x18];
    s32 mSlot;  // 0x18
    u8 mUnk1C[4];
    struct Slot* mSlotPtr;  // 0x20
};
struct Slot {
    Owner* mOwner;  // 0x00
    f32 mWeight;  // 0x08
    u8 mUnk0C[0xC];
};

// +0x14A40 of the mesh. Every array is copied to a view as well, that is what the other functions use.
struct RegionData {
    HeapArray<u8> mOwners;          // 0x00, 0x28-byte owners
    HeapArray<u8> mSlots;           // 0x10, 0x18-byte slots
    HeapArray<u8> mArray20;         // 0x20
    HeapArray<u8> mRegions;         // 0x30, NavRegion
    HeapArray<u8> mItems;           // 0x40, 0x58-byte items
    HeapArray<u8> mRegionPointers;  // 0x50, some of the regions; which ones is not known
    View mViews[6];                 // 0x60
    void* mPartA;                   // 0xC0
    void* mReachB;                  // 0xC8
    void* mReachC;                  // 0xD0
    void* mPartD;                   // 0xD8
    u64 mRegionStates[2];           // 0xE0
    f32 mUnkF0;                     // 0xF0
    f32 mEdgeMargin;                // 0xF4
    HeapArray<u8> mUsedSlots;       // 0xF8
    u8 mUnk108[1];                  // 0x108, Init (0x7100877004)
};

// +0x23620 of the mesh
struct NodeData {
    f32 mTime;  // 0x00
    s32 mId;  // 0x04
    s32 mUnk08;  // 0x08
    u8 mPad0C[4];
    u64 mPositionCount;  // 0x10, only the lower half is the count
    void* mPositions;  // 0x18
    s32 mNextAddedKey;  // 0x20, for NavMesh::mAddedRegions; a guess
    u8 mPad24[4];
    HeapArray<u8> mNodes;  // 0x28, NavNode
    HeapArray<u8> mIds;    // 0x38
    HeapArray<u8> mIdsB;   // 0x48
    HeapArray<u8> mLinks;  // 0x58
    View mViews[4];        // 0x68
    void* mSearch;         // 0xA8, owned
};

// the nodes of the source (+0x23648)
struct SourceNodes {
    s32 mCount;  // 0x00
    u8 mPad04[0xC];
    s32 mIdCount;  // 0x10
    u32* mIds;  // 0x18
    s32 mIdBCount;  // 0x20
    u32* mIdsB;  // 0x28
    s32 mLinkWordCount;  // 0x30
    u32* mLinks;  // 0x38
    u8 mPad40[8];
    u8* mNodes;  // 0x48
};

// the regions of the source (+0x14A70)
struct SourceRegions {
    s32 mRegionCount;  // 0x00
    u8* mRegions;  // 0x08
    s32 mItemCount;  // 0x10
    u8* mItems;  // 0x18
    s32 mRegionPointerCount;  // 0x20
    NavRegion** mRegionPointers;  // 0x28
    u8 mPad30[0x60];
    void* mPartA;  // 0x90
    void* mReachB;  // 0x98
    void* mReachC;  // 0xA0
    void* mPartD;  // 0xA8
    u8 mPadB0[0x10];
    f32 mUnkC0;  // 0xC0
    f32 mEdgeMargin;  // 0xC4
};

struct NavMeshData {
    f32 mMin;  // 0x00000
    u32 mUnk04[8];  // 0x00004
    bool mUnk24;  // 0x00024
    u32 mUnk28;  // 0x00028
    u8 mPad2C[4];
    u8 mUsed[0x400];  // 0x00030
    Pool<0x28, 1024> mPool;  // 0x00430
    u8 mTree[0xA5E0];  // 0x0A460
    RegionData mBlock;  // 0x14A40
    u8 mPadBlock[0x15578 - 0x14A40 - sizeof(RegionData)];
    Pool<0x38, 1024> mNodePool;  // 0x15578
    u8 mPadPool[0x235A8 - 0x15578 - sizeof(Pool<0x38, 1024>)];
    u8 mUnk235A8[0x48];   // 0x235A8
    u8 mTransform[0x30];  // 0x235F0
    NodeData mNodeData;   // 0x23620
};

void CopyNavMesh(NavMeshData* self, NavMeshData* src) __asm__("fn_71008754DC");
void CopyNavMesh(NavMeshData* self, NavMeshData* src) {  // hot
    self->mUnk28 = 0;
    self->mMin = kMaxFloat;
    for (u32& v : self->mUnk04)
        v = 0;
    self->mUnk24 = false;
    self->mPool.InitChain();
    self->mPool.mFree = self->mPool.mStorage;
    self->mPool.mNodes = self->mPool.mStorage;
    FillBytes(self->mUsed, 0, sizeof(self->mUsed));
    for (u32& v : self->mPool.mUnk14)
        v = 0;
    InitTree(self->mTree);

    RegionData* b = &self->mBlock;
    RegionData* sb = &src->mBlock;
    CopyOwners(&b->mOwners, &sb->mOwners);
    CopySlots(&b->mSlots, &sb->mSlots);
    Init((Obj8767C0*)&b->mArray20, (u8*)&sb->mArray20);
    SourceRegions* s = (SourceRegions*)&sb->mRegions;
    b->mRegions = {};
    b->mItems = {};
    b->mRegionPointers = {};
    for (View& v : b->mViews)
        v = {};
    b->mPartA = nullptr;
    b->mReachB = nullptr;
    b->mReachC = nullptr;
    b->mPartD = nullptr;
    b->mRegionStates[0] = 0;
    b->mRegionStates[1] = 0;
    b->mUnkF0 = s->mUnkC0;
    b->mEdgeMargin = s->mEdgeMargin;
    b->mUsedSlots = {};
    Init((Obj877004*)b->mUnk108);

    Pool<0x38, 1024>* pool2 = &self->mNodePool;
    pool2->InitChain();
    pool2->mFree = pool2->mStorage;
    pool2->mNodes = pool2->mStorage;
    for (u32& v : pool2->mUnk14)
        v = 0;
    FillBytes(self->mUnk235A8, 0, sizeof(self->mUnk235A8));
    CopyBytes(self->mTransform, kIdentity, sizeof(self->mTransform));
    NodeData* c = &self->mNodeData;
    c->mTime = 0;
    c->mId = -1;
    c->mUnk08 = -1;
    c->mPositionCount = 0;
    c->mPositions = nullptr;
    c->mNextAddedKey = -10000;
    for (View& v : c->mViews)
        v = {};
    FillBytes(&c->mNodes, 0, 0x44);
    c->mSearch = nullptr;

    // the regions
    {
        s32 n = s->mRegionCount;
        ReserveRegions(&b->mRegions, n);
        ReserveRegionStates(&b->mRegionStates, n);
        struct {
            u64 a, b;
            u8 c;
            s32 d;
            u64 e[6];
            u64 g;
            u64 f;
        } fill = {0, 0, 0, -1, {}, 0, 0xFFFFFFFF};
        Init((Obj876F00*)&b->mRegionStates, n, (u64)&fill);
        for (s32 i = 0; i < n; i++) {
            u8 tmp[0x158];
            CopyRegion(tmp, self, s->mRegions + i * 0x158, src);
            PushRegion(&b->mRegions, tmp);
            DestroyRegion(tmp);
        }
    }
    SetPartA(&b->mPartA, &(PartAPtr&)(const PartAPtr&)CopyPartA(s->mPartA));
    SetReach(&b->mReachB, &(ReachPtr&)(const ReachPtr&)CopyReach(s->mReachB));
    SetReach(&b->mReachC, &(ReachPtr&)(const ReachPtr&)CopyReach(s->mReachC));
    SetPartC(&b->mPartD, &(PartCPtr&)(const PartCPtr&)CopyPartC(s->mPartD));

    // the list of regions, by their numbers
    {
        s32 n = s->mRegionPointerCount;
        ReserveU64HeapArray(&b->mRegionPointers, n);
        for (s32 i = 0; i < n; i++) {
            u8* e = b->mRegions.mData + (s64)s->mRegionPointers[i]->mIndex * 0x158;
            PushRegionPointer(&b->mRegionPointers, &e);
        }
    }
    SetView(&b->mViews[0], &b->mOwners);
    SetView(&b->mViews[1], &b->mSlots);
    SetView(&b->mViews[2], &b->mArray20);
    SetView(&b->mViews[3], &b->mRegions);

    // the items
    {
        s32 n = s->mItemCount;
        ReserveItems(&b->mItems, n);
        for (s32 i = 0; i < n; i++) {
            u8 tmp[0x58];
            CopyItem(tmp, self, s->mItems + i * 0x58, src);
            PushItem(&b->mItems, tmp);
        }
    }
    SetView(&b->mViews[5], &b->mRegionPointers);
    SetView(&b->mViews[4], &b->mItems);

    // every owner takes the slot it names when that one is free
    SourceNodes* part = (SourceNodes*)&src->mNodeData.mNodes;
    s32 weighted = 0;
    for (s64 i = 0; i < b->mViews[0].mCount; i++) {
        Owner* o = (Owner*)(b->mViews[0].mData + i * 0x28);
        if (o->mSlot < 0)
            continue;
        Slot* slot = (Slot*)(b->mViews[1].mData + (u32)o->mSlot * 0x18);
        o->mSlotPtr = slot;
        if (slot->mOwner)
            continue;
        slot->mOwner = o;
        if (Slot* t = o->mSlotPtr)
            if (t->mWeight > kFloatEpsilon)
                weighted++;
    }
    ReserveSlotList(&b->mUsedSlots, weighted);
    for (s32 i = 0; i < b->mViews[1].mCount; i++) {
        Slot* slot = (Slot*)(b->mViews[1].mData + (s64)i * 0x18);
        if (slot->mOwner && slot->mWeight > kFloatEpsilon)
            PushSlotIndex(&b->mUsedSlots, &i);
    }

    // the nodes
    s32 count = part->mCount;
    if (count > 0) {
        ReserveNodes(&c->mNodes, (u32)count);
        for (s32 i = 0; i < count; i++)
            PushNode(&c->mNodes, part->mNodes + i * 0x38);
        ReserveIds(&c->mIds, part->mIdCount);
        for (s32 i = 0; i < part->mIdCount; i++)
            PushId(&c->mIds, &part->mIds[i]);
        ReserveIdsB(&c->mIdsB, part->mIdBCount);
        for (s32 i = 0; i < part->mIdBCount; i++)
            PushIdB(&c->mIdsB, &part->mIdsB[i]);
        ReserveIds(&c->mLinks, ((count - 1) * count / 2 + 31) / 32);
        for (s32 i = 0; i < part->mLinkWordCount; i++)
            PushId(&c->mLinks, &part->mLinks[i]);
        SetView(&c->mViews[0], &c->mNodes);
        SetView(&c->mViews[3], &c->mLinks);
        SetView(&c->mViews[1], &c->mIds);
        SetView(&c->mViews[2], &c->mIdsB);
        void* p = operator new(0x28, kHeapTag, nullptr);
        InitNodeSearch(p, count);
        SetNodeSearch(&self->mNodeData.mSearch, p);
    }
}
