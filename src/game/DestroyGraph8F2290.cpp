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
u64 InitE725A0(ObjE725A0* self, u8* root);  // 0x7100E725A0, the pool's tree free
struct ObjE72604;
u64 GetE72604(ObjE72604* self, u8* root);   // 0x7100E72604
void DestroyRegion(void* elem) __asm__("Fn_710087611C");

// a node pool's header: the tree root at +0x28; the words +0x14..+0x30 (with the root) are cleared
template <int Kind>
struct Pool {
    ~Pool() {
        if (void* root = *(void**)&mWords[5]) {
            if (Kind == 0)
                ((NodePool*)this)->FreeTree((TreeNode*)root);
            else if (Kind == 1)
                InitE725A0((ObjE725A0*)this, (u8*)root);
            else
                GetE72604((ObjE72604*)this, (u8*)root);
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

void DestroyNavMesh(u8* self) __asm__("fn_71008F2290");
void DestroyNavMesh(u8* self) {  // hot
    auto at = [self](u32 off) { return self + off; };
    ((Owned<NodeSearch>*)at(0x236C8))->~Owned();
    // the nodes, their links and the positions
    HeapFree(*(void**)at(0x23680));
    HeapFree(*(void**)at(0x23670));
    HeapFree(*(void**)at(0x23660));
    HeapFree(*(void**)at(0x23650));
    HeapFree(*(void**)at(0x23638));
    ((ListenerList*)at(0x235D8))->~ListenerList();
    ((ListenerList*)at(0x235C0))->~ListenerList();
    ((ListenerList*)at(0x235A8))->~ListenerList();
    ((Pool<1>*)at(0x15578))->~Pool();
    ((Pool<2>*)at(0x14B48))->~Pool();
    HeapFree(*(void**)at(0x14B40));
    HeapFree(*(void**)at(0x14B28));
    ((Owned<RegionPart>*)at(0x14B18))->~Owned();
    ((Owned<Reach>*)at(0x14B10))->~Owned();
    ((Owned<Reach>*)at(0x14B08))->~Owned();
    ((Owned<Reach>*)at(0x14B00))->~Owned();
    HeapFree(*(void**)at(0x14A98));
    HeapFree(*(void**)at(0x14A88));
    ((Regions*)at(0x14A70))->~Regions();
    HeapFree(*(void**)at(0x14A68));
    HeapFree(*(void**)at(0x14A58));
    HeapFree(*(void**)at(0x14A48));
    DestroyRegion(at(0x14890));
    ((Pool<0>*)at(0xA860))->~Pool();
    ((Pool<0>*)at(0x430))->~Pool();
}
