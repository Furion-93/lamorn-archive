// Destructor of the graph object that Build8754DC fills: the part at +0x236C8, the arrays at +0x23620, the
// three callback lists at +0x235A8 (their nodes forget the list and are unlinked, not deleted), the node pool
// trees at +0x15578 and +0x14B48, the arrays, parts, elements (Fn_710087611C each) and records of the block at
// +0x14A40, the element at +0x14890 and the two pool trees at +0xA860 and +0x430. Names are guesses.
// Status M: hand-made states (tools/synth/DestroyGraph8F2290.py, equiv --real --no-step-in): REAL-EQUAL at
// 85 % / 97 % in 48 states; every executed one of 24 mutations differs.
#include "util/Heap.h"

struct Array8F2290 {
    ~Array8F2290() { HeapFree(mData); }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// the part made with Fn_71003D5558 (0x28 bytes)
struct PartA8F2290 : HeapObject {
    u64 mUnk00;
    Array8F2290 a;  // 0x08
    Array8F2290 b;  // 0x18
};

// a part whose +0x10 object has a deleting destructor
struct Deletable8F2290 {
    virtual void V00();
    virtual void Delete();  // +0x08
};
struct PartB8F2290 : HeapObject {
    ~PartB8F2290() {
        if (Deletable8F2290* d = mOwned) {
            mOwned = nullptr;
            d->Delete();
        }
    }
    Array8F2290 mArray;        // 0x00
    Deletable8F2290* mOwned;   // 0x10
};
struct PartC8F2290 : HeapObject {
    u64 mUnk00;
    Array8F2290 a;  // 0x08
    Array8F2290 b;  // 0x18
    Array8F2290 c;  // 0x28
};

template <class T>
struct Owned8F2290 {
    ~Owned8F2290() {
        if (T* p = mPtr) {
            mPtr = nullptr;
            delete p;
        }
    }
    T* mPtr;
};

// a callback list: on destruction its nodes forget it and are unlinked
struct Node8F2290 {
    void* mVtable;
    Node8F2290* mPrev;   // 0x08
    Node8F2290* mNext;   // 0x10
    u8 mCallback[0x20];  // 0x18
    void* mList;         // 0x38
};
struct List8F2290 {
    ~List8F2290() {
        for (Node8F2290* n = mHead; n; n = n->mNext)
            n->mList = nullptr;
        for (Node8F2290* n = mHead; n;) {
            Node8F2290* next = n->mNext;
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
    Node8F2290* mHead;
    Node8F2290* mTail;
    u64 mCount;
};

struct TreeNode4341E4;
struct NodePool4341E4 {
    void FreeTree(TreeNode4341E4* node);  // 0x71004341E4
};
struct ObjE725A0;
u64 InitE725A0(ObjE725A0* self, u8* root);  // 0x7100E725A0, the pool's tree free
struct ObjE72604;
u64 GetE72604(ObjE72604* self, u8* root);   // 0x7100E72604
void DestroyElem87611C(void* elem) __asm__("Fn_710087611C");

// a node pool's header: the tree root at +0x28; the words +0x14..+0x30 (with the root) are cleared
template <int Kind>
struct Pool8F2290 {
    ~Pool8F2290() {
        if (void* root = *(void**)&mWords[5]) {
            if (Kind == 0)
                ((NodePool4341E4*)this)->FreeTree((TreeNode4341E4*)root);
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

struct Elem8F2290 {
    u8 mData[0x158];
};

struct Elems8F2290 {
    ~Elems8F2290() {
        for (s32 i = 0; i < mCount; i++)
            DestroyElem87611C(&mData[i]);
        HeapFree(mData);
    }
    s32 mCount;
    s32 mCapacity;
    Elem8F2290* mData;
};

void DestroyGraph8F2290(u8* self) __asm__("fn_71008F2290");
void DestroyGraph8F2290(u8* self) {  // hot
    auto at = [self](u32 off) { return self + off; };
    ((Owned8F2290<PartA8F2290>*)at(0x236C8))->~Owned8F2290();
    // the arrays of +0x23620
    HeapFree(*(void**)at(0x23680));
    HeapFree(*(void**)at(0x23670));
    HeapFree(*(void**)at(0x23660));
    HeapFree(*(void**)at(0x23650));
    HeapFree(*(void**)at(0x23638));
    ((List8F2290*)at(0x235D8))->~List8F2290();
    ((List8F2290*)at(0x235C0))->~List8F2290();
    ((List8F2290*)at(0x235A8))->~List8F2290();
    ((Pool8F2290<1>*)at(0x15578))->~Pool8F2290();
    ((Pool8F2290<2>*)at(0x14B48))->~Pool8F2290();
    HeapFree(*(void**)at(0x14B40));
    HeapFree(*(void**)at(0x14B28));
    ((Owned8F2290<PartC8F2290>*)at(0x14B18))->~Owned8F2290();
    ((Owned8F2290<PartB8F2290>*)at(0x14B10))->~Owned8F2290();
    ((Owned8F2290<PartB8F2290>*)at(0x14B08))->~Owned8F2290();
    ((Owned8F2290<PartB8F2290>*)at(0x14B00))->~Owned8F2290();
    HeapFree(*(void**)at(0x14A98));
    HeapFree(*(void**)at(0x14A88));
    ((Elems8F2290*)at(0x14A70))->~Elems8F2290();
    HeapFree(*(void**)at(0x14A68));
    HeapFree(*(void**)at(0x14A58));
    HeapFree(*(void**)at(0x14A48));
    DestroyElem87611C(at(0x14890));
    ((Pool8F2290<0>*)at(0xA860))->~Pool8F2290();
    ((Pool8F2290<0>*)at(0x430))->~Pool8F2290();
}
