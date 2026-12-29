// Destructor of a navigation mesh (world/NavMesh.h, copied by Build8754DC.cpp): the nodes with their links and the
// positions, the three lists of those that listen to the mesh (they forget it and are unlinked, not deleted), the
// regions that were added, the reach tables, the regions and the lists that belong to them, and the pools. Names are
// guesses.
// Status M: hand-made states (tools/synth/DestroyGraph8F2290.py, equiv --real --no-step-in): REAL-EQUAL at
// 85 % / 97 % in 48 states; every executed one of 24 mutations differs.
#include "util/Heap.h"

struct Array {
    ~Array() { HeapFree(mData); }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// made for the number of nodes (InitNodeSearch in Build8754DC.cpp), 0x28 bytes; what it is for is a guess
struct NodeSearch : HeapObject {
    u64 mUnk00;
    Array a;  // 0x08
    Array b;  // 0x18
};

// a table of which regions can be reached from which, NavReach in world/NavMesh.h
struct ReachTable {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};
struct Reach : HeapObject {
    ~Reach() {
        if (ReachTable* d = mOwned) {
            mOwned = nullptr;
            d->Delete();
        }
    }
    Array mArray;        // 0x00
    ReachTable* mOwned;   // 0x10
};
struct RegionPart : HeapObject {
    u64 mUnk00;
    Array a;  // 0x08
    Array b;  // 0x18
    Array c;  // 0x28
};

template <class T>
struct Owned {
    ~Owned() {
        if (T* p = mPtr) {
            mPtr = nullptr;
            delete p;
        }
    }
    T* mPtr;
};

// a callback list: on destruction its nodes forget it and are unlinked
struct ListenerNode {
    void* mVtable;
    ListenerNode* mPrev;   // 0x08
    ListenerNode* mNext;   // 0x10
    u8 mCallback[0x20];  // 0x18
    void* mList;         // 0x38
};
struct ListenerList {
    ~ListenerList() {
        for (ListenerNode* n = mHead; n; n = n->mNext)
            n->mList = nullptr;
        for (ListenerNode* n = mHead; n;) {
            ListenerNode* next = n->mNext;
            if (mHead == n)
                mHead = n->mNext;
            if (mTail == n)
                mTail = n->mPrev;
            mCount--;
            if (n->mPrev)
                n->mPrev->mNext = n->mNext;
            if (n->mNext)
                n->mNext->mPrev = n->mPrev;
            n->mPrev = nullptr;
            n->mNext = nullptr;
            n = next;
        }
    }
    ListenerNode* mHead;
    ListenerNode* mTail;
    u64 mCount;
};

struct TreeNode;
struct NodePool {
    void FreeTree(TreeNode* node) __asm__("_ZN14NodePool4341E48FreeTreeEP14TreeNode4341E4");  // 0x71004341E4
};
struct ObjE725A0;
u64 Init(ObjE725A0* self, u8* root) __asm__("_Z10InitE725A0P9ObjE725A0Ph");  // 0x7100E725A0, the pool's tree free
struct ObjE72604;
u64 Get(ObjE72604* self, u8* root) __asm__("_Z9GetE72604P9ObjE72604Ph");  // 0x7100E72604
void DestroyRegion(void* elem) __asm__("Fn_710087611C");

// a node pool's header: the tree root at +0x28; the words +0x14..+0x30 (with the root) are cleared
template <int Kind>
struct Pool {
    ~Pool() {
        if (void* root = *(void**)&mWords[5]) {
            if (Kind == 0)
                ((NodePool*)this)->FreeTree((TreeNode*)root);
            else if (Kind == 1)
                Init((ObjE725A0*)this, (u8*)root);
            else
                Get((ObjE72604*)this, (u8*)root);
        }
        for (u32& v : mWords)
            v = 0;
    }
    u8 mUnk00[0x14];
    u32 mWords[7];  // 0x14
};

struct Region {
    u8 mData[0x158];
};

struct Regions {
    ~Regions() {
        for (s32 i = 0; i < mCount; i++)
            DestroyRegion(&mData[i]);
        HeapFree(mData);
    }
    s32 mCount;
    s32 mCapacity;
    Region* mData;
};

struct RegionMember {
    ~RegionMember() { DestroyRegion(mData); }
    alignas(8) u8 mData[0x158];
};

// what the destructor sees of the mesh; the members go from the last to the first
struct NavMeshParts {
    [[gnu::always_inline]] ~NavMeshParts() {}

    u8 _00000[0x430 - 0x0];
    Pool<0> mPool430;  // 0x00430
    u8 _00460[0xA860 - 0x460];
    Pool<0> mPoolA860;  // 0x0A860
    u8 _0A890[0x14890 - 0xA890];
    RegionMember mFirstRegion;  // 0x14890
    u8 _149E8[0x14A40 - 0x149E8];
    Array mArray14A40;  // 0x14A40
    Array mArray14A50;  // 0x14A50
    Array mArray14A60;  // 0x14A60
    Regions mRegions;  // 0x14A70
    Array mArray14A80;  // 0x14A80
    Array mArray14A90;  // 0x14A90
    u8 _14AA0[0x14B00 - 0x14AA0];
    Owned<Reach> mReachA;  // 0x14B00, see NavReach
    Owned<Reach> mReachB;  // 0x14B08
    Owned<Reach> mReachC;  // 0x14B10
    Owned<RegionPart> mRegionPart;  // 0x14B18
    Array mArray14B20;  // 0x14B20
    u8 _14B30[0x14B38 - 0x14B30];
    Array mArray14B38;  // 0x14B38
    Pool<2> mPool14B48;  // 0x14B48
    u8 _14B78[0x15578 - 0x14B78];
    Pool<1> mPool15578;  // 0x15578
    u8 _155A8[0x235A8 - 0x155A8];
    ListenerList mListenersA;  // 0x235A8
    ListenerList mListenersB;  // 0x235C0
    ListenerList mListenersC;  // 0x235D8
    u8 _235F0[0x23630 - 0x235F0];
    Array mNodeArray1;  // 0x23630, the nodes, their links and the positions
    u8 _23640[0x23648 - 0x23640];
    Array mNodeArray2;  // 0x23648
    Array mNodeArray3;  // 0x23658
    Array mNodeArray4;  // 0x23668
    Array mNodeArray5;  // 0x23678
    u8 _23688[0x236C8 - 0x23688];
    Owned<NodeSearch> mSearch;  // 0x236C8
};
static_assert(__builtin_offsetof(NavMeshParts, mSearch) == 0x236C8);

void DestroyNavMesh(NavMeshParts* self) __asm__("fn_71008F2290");
void DestroyNavMesh(NavMeshParts* self) {  // hot
    self->~NavMeshParts();
}
