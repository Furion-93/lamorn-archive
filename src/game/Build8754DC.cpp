// Builds a large graph object from its source (the same type): two node pools are chained, a tree and
// three arrays copied, then the 0x158-byte elements, the link records and the 0x58-byte items are built
// from the source's, the parts behind the source's four pointers moved in, and views {count, data} set
// on the arrays. Every element that names a free slot takes it; the slots with an owner and a weight
// above FLT_EPSILON are listed. With a second graph part in the source (count at +0x23648) its nodes,
// three id lists and a bit table are copied and a part object of that count is made. Names are guesses.
// Status M: equiv EQUAL at 100 % / 94 % (47 inputs, --no-step-in --max-insns 200000 --max-calls 3000);
// every executed one of 16 mutations is caught (10 different, 5 with a memory note).
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
extern const char kHeapTag8754DC[] __asm__("g_71013B3A56");    // "NA(0)"
void FillBytes8754DC(void* dst, int value, size_t size) __asm__("memset");
void* CopyBytes8754DC(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");
extern const u8 kIdentity8754DC[0x30] __asm__("g_71013C0168");  // the identity Matrix34

// arrays {count, capacity, data} and views {count, data or null}
struct Array8754DC {
    s32 mCount;
    s32 mCapacity;
    u8* mData;
};
struct View8754DC {
    s32 mCount;
    u8* mData;
};

[[gnu::always_inline]] inline void SetView8754DC(View8754DC* v, const Array8754DC* a) {
    v->mCount = a->mCount;
    v->mData = a->mCount ? a->mData : nullptr;
}

// the callees (all done; their own types are not needed here)
void CopyTree87711C(void* self) __asm__("fn_710087711C");
void CopyArray8769B4(void* self, const void* src) __asm__("Fn_71008769B4");
void CopyArray87685C(void* self, const void* src) __asm__("Fn_710087685C");
struct Obj8767C0;
u64 Init8767C0(Obj8767C0* self, u8* src);  // 0x71008767C0
struct Obj877004;
void Init877004(Obj877004* self);  // 0x7100877004
void ReserveElems876A70(void* array, s64 count) __asm__("Fn_7100876A70");
void ReserveLinks876904(void* array, s64 count) __asm__("Fn_7100876904");
struct Obj876F00;
u64 Init876F00(Obj876F00* self, u64 count, u64 fill);  // 0x7100876F00, resize with a fill value (a pointer)
void BuildElem876448(void* out, void* graph, const void* src, void* srcGraph) __asm__("Fn_7100876448");
void PushElem875F88(void* array, void* elem) __asm__("Fn_7100875F88");
void DestroyElem87611C(void* elem) __asm__("Fn_710087611C");
void DestroyPart87634C(void* self) __asm__("Fn_710087634C");
void DestroyPart876224(void* self) __asm__("Fn_7100876224");
void DeletePartE72AAC(void* part) __asm__("Fn_7100E72AAC");

// owning pointers to the parts the source's builders return (through x8)
struct PartA8754DC {
    ~PartA8754DC() { DestroyPart87634C(this); }
    void* mPtr;
};
struct PartB8754DC {
    ~PartB8754DC() { DestroyPart876224(this); }
    void* mPtr;
};
struct PartC8754DC {
    ~PartC8754DC() {
        if (mPtr)
            DeletePartE72AAC(mPtr);  // cold
    }
    void* mPtr;
};
PartA8754DC MakePartA875EA0(void* src) __asm__("Fn_7100875EA0");
PartB8754DC MakePartB875CF0(void* src) __asm__("Fn_7100875CF0");
PartC8754DC MakePartC875EF0(void* src) __asm__("Fn_7100875EF0");
void MovePartA8765D4(void* self, PartA8754DC* other) __asm__("Fn_71008765D4");
void MovePartB87607C(void* self, PartB8754DC* other) __asm__("Fn_710087607C");
void MovePartC87665C(void* self, PartC8754DC* other) __asm__("Fn_710087665C");
void ReserveU64HeapArray(void* array, s64 count) __asm__("_Z19ReserveU64HeapArrayP9HeapArrayImEm");
void PushLink875C88(void* array, void* value) __asm__("Fn_7100875C88");
void ReserveItems876DFC(void* array, s64 count) __asm__("Fn_7100876DFC");
void BuildItem876C0C(void* out, void* graph, const void* src, void* srcGraph) __asm__("Fn_7100876C0C");
void PushItem8766E4(void* array, void* item) __asm__("Fn_71008766E4");
void ReserveSlotList(void* array, s64 count) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
void PushSlot864E90(void* array, s32* value) __asm__("Fn_7100864E90");
void ReservePodElems3D5728(void* array, u64 count) __asm__("_Z21ReservePodElems3D5728P12PodElemArrayILm56EEm");
void PushNode87728C(void* array, const void* node) __asm__("Fn_710087728C");
void ReserveIds(void* array, s64 count) __asm__("_ZN11ConfigArray7ReserveEm");
void PushId73D39C(void* array, const u32* value) __asm__("Fn_710073D39C");
void ReserveIdsB(void* array, s64 count) __asm__("_ZN10SlotParams7ReserveEl");
void PushIdB344C90(void* array, const u32* value) __asm__("Fn_7100344C90");
void CtorPart3D5558(void* self, s32 count) __asm__("Fn_71003D5558");
void SetPart3D5620(void* self, void* part) __asm__("Fn_71003D5620");

// fixed pools: a chain of free nodes
template <u32 Size, u32 Count>
struct Pool8754DC {
    struct Node {
        Node* mNext;
        u8 mData[Size - 8];
    };
    Node* mFree;     // 0x00
    Node* mNodes;    // 0x08
    u32 mUnk10;
    u32 mUnk14[7];   // 0x14
    Node mStorage[Count];  // 0x30

    [[gnu::always_inline]] void InitChain() {
        for (u32 i = 0; i < Count - 1; i++)
            mStorage[i].mNext = &mStorage[i + 1];
        mStorage[Count - 1].mNext = nullptr;
    }
};

struct Elem8754DC {
    u8 mUnk00[0x58];
    s32 mIndex;  // 0x58
    u8 mUnk5C[0x158 - 0x5C];
};

// an element of the first array: the slot it names
struct Owner8754DC {
    u8 mUnk00[0x18];
    s32 mSlot;      // 0x18
    u8 mUnk1C[4];
    struct Slot8754DC* mSlotPtr;  // 0x20
};
struct Slot8754DC {
    Owner8754DC* mOwner;  // 0x00
    f32 mWeight;          // 0x08
    u8 mUnk0C[0xC];
};

// +0x14A40
struct Block8754DC {
    Array8754DC mOwners;       // 0x00, 0x28-byte owners
    Array8754DC mSlots;        // 0x10, 0x18-byte slots
    Array8754DC mArray20;      // 0x20
    Array8754DC mElems;        // 0x30, 0x158-byte elements
    Array8754DC mItems;        // 0x40, 0x58-byte items
    Array8754DC mLinks;        // 0x50, element pointers
    View8754DC mViews[6];      // 0x60
    void* mPartC0;             // 0xC0
    void* mPartC8;             // 0xC8
    void* mPartD0;             // 0xD0
    void* mPartD8;             // 0xD8
    u64 mLinkFill[2];          // 0xE0
    f32 mUnkF0;                // 0xF0
    f32 mUnkF4;                // 0xF4
    Array8754DC mUsedSlots;    // 0xF8
    u8 mUnk108[1];             // 0x108, Init877004
};

// +0x23620
struct Block23620 {
    u32 mUnk00;
    s32 mUnk04;
    s32 mUnk08;
    u8 mPad0C[4];
    u64 mUnk10[2];             // 0x10
    s32 mUnk20;                // 0x20
    u8 mPad24[4];
    Array8754DC mNodes;        // 0x28, 0x38-byte nodes
    Array8754DC mIds;          // 0x38
    Array8754DC mIdsB;         // 0x48
    Array8754DC mBits;         // 0x58
    View8754DC mViews[4];      // 0x68
    u64 mUnkA8;                // 0xA8
};

// the second graph part of the source (+0x23648)
struct Part23648 {
    s32 mCount;          // 0x00
    u8 mPad04[0xC];
    s32 mIdCount;        // 0x10
    u32* mIds;           // 0x18
    s32 mIdBCount;       // 0x20
    u32* mIdsB;          // 0x28
    s32 mBitCount;       // 0x30
    u32* mBits;          // 0x38
    u8 mPad40[8];
    u8* mNodes;          // 0x48
};

// the source's records (+0x14A70)
struct Source14A70 {
    s32 mElemCount;    // 0x00
    u8* mElems;        // 0x08
    s32 mItemCount;    // 0x10
    u8* mItems;        // 0x18
    s32 mLinkCount;    // 0x20
    Elem8754DC** mLinks;  // 0x28
    u8 mPad30[0x60];
    void* mPartSrc90;  // 0x90
    void* mPartSrc98;  // 0x98
    void* mPartSrcA0;  // 0xA0
    void* mPartSrcA8;  // 0xA8
    u8 mPadB0[0x10];
    f32 mUnkC0;        // 0xC0
    f32 mUnkC4;        // 0xC4
};


struct Graph8754DC {
    f32 mMin;                          // 0x00000
    u32 mUnk04[8];                     // 0x00004
    bool mUnk24;                       // 0x00024
    u32 mUnk28;                        // 0x00028
    u8 mPad2C[4];
    u8 mUsed[0x400];                   // 0x00030
    Pool8754DC<0x28, 1024> mPool;      // 0x00430
    u8 mTree[0xA5E0];                  // 0x0A460
    Block8754DC mBlock;                // 0x14A40
};

[[gnu::always_inline]] inline u8* At8754DC(void* p, u32 off) {
    return (u8*)p + off;
}

void Build8754DC(Graph8754DC* self, Graph8754DC* src) __asm__("fn_71008754DC");
void Build8754DC(Graph8754DC* self, Graph8754DC* src) {  // hot
    self->mUnk28 = 0;
    self->mMin = 3.40282347e+38f;
    for (u32& v : self->mUnk04)
        v = 0;
    self->mUnk24 = false;
    self->mPool.InitChain();
    self->mPool.mFree = self->mPool.mStorage;
    self->mPool.mNodes = self->mPool.mStorage;
    FillBytes8754DC(self->mUsed, 0, sizeof(self->mUsed));
    for (u32& v : self->mPool.mUnk14)
        v = 0;
    CopyTree87711C(self->mTree);

    Block8754DC* b = &self->mBlock;
    Block8754DC* sb = &src->mBlock;
    CopyArray8769B4(&b->mOwners, &sb->mOwners);
    CopyArray87685C(&b->mSlots, &sb->mSlots);
    Init8767C0((Obj8767C0*)&b->mArray20, (u8*)&sb->mArray20);
    Source14A70* s = (Source14A70*)&sb->mElems;
    b->mElems = {};
    b->mItems = {};
    b->mLinks = {};
    for (View8754DC& v : b->mViews)
        v = {};
    b->mPartC0 = nullptr;
    b->mPartC8 = nullptr;
    b->mPartD0 = nullptr;
    b->mPartD8 = nullptr;
    b->mLinkFill[0] = 0;
    b->mLinkFill[1] = 0;
    b->mUnkF0 = s->mUnkC0;
    b->mUnkF4 = s->mUnkC4;
    b->mUsedSlots = {};
    Init877004((Obj877004*)b->mUnk108);

    Pool8754DC<0x38, 1024>* pool2 = (Pool8754DC<0x38, 1024>*)At8754DC(self, 0x15578);
    pool2->InitChain();
    pool2->mFree = pool2->mStorage;
    pool2->mNodes = pool2->mStorage;
    for (u32& v : pool2->mUnk14)
        v = 0;
    FillBytes8754DC(At8754DC(self, 0x235A8), 0, 0x48);
    CopyBytes8754DC(At8754DC(self, 0x235F0), kIdentity8754DC, 0x30);
    Block23620* c = (Block23620*)At8754DC(self, 0x23620);
    c->mUnk00 = 0;
    c->mUnk04 = -1;
    c->mUnk08 = -1;
    c->mUnk10[0] = 0;
    c->mUnk10[1] = 0;
    c->mUnk20 = -10000;
    for (View8754DC& v : c->mViews)
        v = {};
    FillBytes8754DC(&c->mNodes, 0, 0x44);
    c->mUnkA8 = 0;

    // the elements
    {
        s32 n = s->mElemCount;
        ReserveElems876A70(&b->mElems, n);
        ReserveLinks876904(&b->mLinkFill, n);
        struct {
            u64 a, b;
            u8 c;
            s32 d;
            u64 e[6];
            u64 g;
            u64 f;
        } fill = {0, 0, 0, -1, {}, 0, 0xFFFFFFFF};
        Init876F00((Obj876F00*)&b->mLinkFill, n, (u64)&fill);
        for (s32 i = 0; i < n; i++) {
            u8 tmp[0x158];
            BuildElem876448(tmp, self, s->mElems + i * 0x158, src);
            PushElem875F88(&b->mElems, tmp);
            DestroyElem87611C(tmp);
        }
    }
    MovePartA8765D4(&b->mPartC0, &(PartA8754DC&)(const PartA8754DC&)MakePartA875EA0(s->mPartSrc90));
    MovePartB87607C(&b->mPartC8, &(PartB8754DC&)(const PartB8754DC&)MakePartB875CF0(s->mPartSrc98));
    MovePartB87607C(&b->mPartD0, &(PartB8754DC&)(const PartB8754DC&)MakePartB875CF0(s->mPartSrcA0));
    MovePartC87665C(&b->mPartD8, &(PartC8754DC&)(const PartC8754DC&)MakePartC875EF0(s->mPartSrcA8));

    // the links: element pointers by the elements' indices
    {
        s32 n = s->mLinkCount;
        ReserveU64HeapArray(&b->mLinks, n);
        for (s32 i = 0; i < n; i++) {
            u8* e = b->mElems.mData + (s64)s->mLinks[i]->mIndex * 0x158;
            PushLink875C88(&b->mLinks, &e);
        }
    }
    SetView8754DC(&b->mViews[0], &b->mOwners);
    SetView8754DC(&b->mViews[1], &b->mSlots);
    SetView8754DC(&b->mViews[2], &b->mArray20);
    SetView8754DC(&b->mViews[3], &b->mElems);

    // the items
    {
        s32 n = s->mItemCount;
        ReserveItems876DFC(&b->mItems, n);
        for (s32 i = 0; i < n; i++) {
            u8 tmp[0x58];
            BuildItem876C0C(tmp, self, s->mItems + i * 0x58, src);
            PushItem8766E4(&b->mItems, tmp);
        }
    }
    SetView8754DC(&b->mViews[5], &b->mLinks);
    SetView8754DC(&b->mViews[4], &b->mItems);

    // every owner takes the slot it names when that one is free
    Part23648* part = (Part23648*)At8754DC(src, 0x23648);
    s32 weighted = 0;
    for (s64 i = 0; i < b->mViews[0].mCount; i++) {
        Owner8754DC* o = (Owner8754DC*)(b->mViews[0].mData + i * 0x28);
        if (o->mSlot < 0)
            continue;
        Slot8754DC* slot = (Slot8754DC*)(b->mViews[1].mData + (u32)o->mSlot * 0x18);
        o->mSlotPtr = slot;
        if (slot->mOwner)
            continue;
        slot->mOwner = o;
        if (Slot8754DC* t = o->mSlotPtr)
            if (t->mWeight > 1.1920929e-07f)
                weighted++;
    }
    ReserveSlotList(&b->mUsedSlots, weighted);
    for (s32 i = 0; i < b->mViews[1].mCount; i++) {
        Slot8754DC* slot = (Slot8754DC*)(b->mViews[1].mData + (s64)i * 0x18);
        if (slot->mOwner && slot->mWeight > 1.1920929e-07f)
            PushSlot864E90(&b->mUsedSlots, &i);
    }

    // the second part
    s32 count = part->mCount;
    if (count > 0) {
        ReservePodElems3D5728(&c->mNodes, (u32)count);
        for (s32 i = 0; i < count; i++)
            PushNode87728C(&c->mNodes, part->mNodes + i * 0x38);
        ReserveIds(&c->mIds, part->mIdCount);
        for (s32 i = 0; i < part->mIdCount; i++)
            PushId73D39C(&c->mIds, &part->mIds[i]);
        ReserveIdsB(&c->mIdsB, part->mIdBCount);
        for (s32 i = 0; i < part->mIdBCount; i++)
            PushIdB344C90(&c->mIdsB, &part->mIdsB[i]);
        ReserveIds(&c->mBits, ((count - 1) * count / 2 + 31) / 32);
        for (s32 i = 0; i < part->mBitCount; i++)
            PushId73D39C(&c->mBits, &part->mBits[i]);
        SetView8754DC(&c->mViews[0], &c->mNodes);
        SetView8754DC(&c->mViews[3], &c->mBits);
        SetView8754DC(&c->mViews[1], &c->mIds);
        SetView8754DC(&c->mViews[2], &c->mIdsB);
        void* p = operator new(0x28, kHeapTag8754DC, nullptr);
        CtorPart3D5558(p, count);
        SetPart3D5620(At8754DC(self, 0x236C8), p);
    }
}
