// build-flags: -fno-builtin-memcpy
// Updates the first linked object of type 0x7D3512D7 (kind g_7101A15190, filtered iterator Fn_7100085A70,
// layout as in LinkedActivate488000.cpp) from the owner: both take the transform of the world's current
// target (+0x6F0298), the owner's new element list (+0xC68) is rebuilt from the current one (+0x6C0), and
// with a listener (Fn_710124E708) on the object's list at +0x50 fn_71004028C8 runs for the owner's flags.
// The elements that were added since get the bit 4 of their component's flags and a notification; the
// current elements are applied to their components (Fn_71003FF060) or kept in +0x17B8. With two more
// listeners (Fn_71003FE338 at +0x38, Fn_710124E710 at +0x50) fn_71004028C8 runs for the elements at +0x118,
// which are then sorted (Init901A00). Names are guesses.
// M (equiv --real --no-step-in --native 0x7100F477F8,0x710122CFE4 over tools/synth/LinkedUpdate3FFA9C.py:
// REAL-EQUAL, 90 %/93 % covered; 16 of 18 executed mutants caught): layout and registers differ.
#include "util/Heap.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" NOCAPTURE void* memmove(void* dst, const void* src, size_t size);

struct Elem3FFA9C {
    u32 mFlags;  // 0x00
    u8 _04[8];
    u32 mId;     // 0x0C
    u8 _10[0x1C];
};
static_assert(sizeof(Elem3FFA9C) == 0x2C);

// up to 32 elements in place
struct ElemVec3FFA9C {
    s32 mCount;          // 0x000
    bool mOnHeap;        // 0x004
    s32 mInlineCount;    // 0x008
    Elem3FFA9C mInline[32];  // 0x00C
    u8 _58C[4];
    s32 mHeapCount;      // 0x590
    s32 mHeapCap;        // 0x594
    void* mHeap;         // 0x598
    Elem3FFA9C* mData;   // 0x5A0

    Elem3FFA9C* begin() const { return mData; }
    Elem3FFA9C* end() const { return mData + mCount; }
};
static_assert(__builtin_offsetof(ElemVec3FFA9C, mHeap) == 0x598);
static_assert(sizeof(ElemVec3FFA9C) == 0x5A8);

struct LocalVec3FFA9C : ElemVec3FFA9C {
    LocalVec3FFA9C() {
        mCount = 0;
        mOnHeap = false;
        mInlineCount = 0;
        *(u64*)&mHeapCount = 0;
        mHeap = nullptr;
        mData = mInline;
    }
    ~LocalVec3FFA9C() { HeapFree(mHeap); }
};

struct Owner3FFA9C;

struct Listener3FFA9C;
struct ListenerList3FFA9C {
    Listener3FFA9C* mHead;  // 0x00
    Listener3FFA9C* mTail;  // 0x08
    u64 mCount;             // 0x10
};

struct Listener3FFA9C {
    const void* mVtable;        // 0x00
    Listener3FFA9C* mPrev;      // 0x08
    Listener3FFA9C* mNext;      // 0x10
    Owner3FFA9C* mOwner;        // 0x18
    void* mFn;                  // 0x20
    u64 mAdj;                   // 0x28
    u64 mUnk30;                 // 0x30
    ListenerList3FFA9C* mList;  // 0x38
};

struct OwnedListener3FFA9C {
    Listener3FFA9C* mPtr;
    ~OwnedListener3FFA9C() { (*(void (**)(Listener3FFA9C*))(*(u8**)mPtr + 8))(mPtr); }
};

extern const u8 gListenerVtable3FFA9C[] __asm__("g_710180F6D0");   // 0x710180F6D0
extern const u8 gListenerVtable2_3FFA9C[] __asm__("g_710180CAE8");  // 0x710180CAE8
extern "C" void Fn_710124E708();
extern "C" void Fn_710124E710();
extern "C" void Fn_71003FE338();

[[gnu::always_inline]] inline Listener3FFA9C* Listen3FFA9C(ListenerList3FFA9C* list, Owner3FFA9C* owner,
                                                           const void* vtable, void* fn) {
    Listener3FFA9C* n = (Listener3FFA9C*)operator new(sizeof(Listener3FFA9C), "NA(0)", nullptr);
    n->mVtable = vtable;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    n->mOwner = owner;
    n->mFn = fn;
    n->mAdj = 0;
    n->mUnk30 = 0;
    n->mList = list;
    Listener3FFA9C* t = list->mTail;
    n->mPrev = t;
    n->mNext = nullptr;
    if (t)
        t->mNext = n;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == t)
        list->mTail = n;
    return n;
}

struct Xform3FFA9C {
    u8 m[0x30];
};

struct Target3FFA9C {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C
    u8 _1D[0x38 - 0x1D];
    ListenerList3FFA9C mListenersA;  // 0x38
    ListenerList3FFA9C mListenersB;  // 0x50
    u8 _68[0xF0 - 0x68];
    Xform3FFA9C mXform;  // 0x0F0
    bool mHasXform;      // 0x120
    u8 _121[0xB];
    bool mActive;        // 0x12C
};

struct Slot3FFA9C {
    Target3FFA9C* mObject;
    u64 _08;
};

struct Current3FFA9C {
    u8 _00[8];
    u32 mHandle;  // 0x08
};
struct CurrentRef3FFA9C {
    u8 _00[8];
    Current3FFA9C* mCurrent;  // 0x08
};

struct Source3FFA9C {
    u8 _00[0x38];
    Xform3FFA9C* mXform;  // 0x38
};

struct World3FFA9C {
    u8 _00[0x38];
    u8 mObjects[0x570160 - 0x38];  // 0x38
    Slot3FFA9C mSlots[1];          // 0x570160
};
#define CURRENT3FFA9C(w) (*(CurrentRef3FFA9C**)((u8*)(w) + 0x6F0298))

struct LinkList3FFA9C {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18
};

struct Entity3FFA9C {
    u8 _00[0x40];
    LinkList3FFA9C mLinks;  // 0x40
};

struct Flags3FFA9C {
    u8 _00[8];
    u32 mApply;  // 0x08
    u32 mKeep;   // 0x0C
};

struct Owner3FFA9C {
    u8 _000[0x10];
    Entity3FFA9C* mEntity;  // 0x010
    u8 _018[8];
    void* mArg;             // 0x020
    u8 _028[8];
    Flags3FFA9C* mFlags;    // 0x030
    u8 _038[0xCC - 0x38];
    Xform3FFA9C mXform;     // 0x0CC (unaligned)
    u8 _0FC[0x118 - 0xFC];
    ElemVec3FFA9C mSorted;  // 0x118
    ElemVec3FFA9C mCurrent; // 0x6C0
    ElemVec3FFA9C mNew;     // 0xC68
    u8 _1210[8];
    u8 m1218[0x17B8 - 0x1218];  // 0x1218 (the run's results start at 0x1210)
    ElemVec3FFA9C mKept;    // 0x17B8
    u8 _1D60[8];
};
static_assert(__builtin_offsetof(Owner3FFA9C, mNew) == 0xC68);
static_assert(__builtin_offsetof(Owner3FFA9C, mKept) == 0x17B8);

struct Query3FFA9C {
    void* mObjects;          // 0x00
    LinkList3FFA9C* mList;   // 0x08
    Owner3FFA9C* mSelf;      // 0x10
    void* mObjects2;         // 0x18
    u32 mKind;               // 0x20
    u64 mUnk28;              // 0x28
    u32 mType;               // 0x30
    u64 mFilter;             // 0x38
};

struct State3FFA9C {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct Iter3FFA9C {
    u8* mCur;
    u8* mEnd;
    Query3FFA9C* mQuery;
    State3FFA9C mState;  // 0x18
};

struct Component3FFA9C {
    u8 _000[0x2D8];
    u16 mFlags;  // 0x2D8
};

struct Msg3FFA9C {
    u16 mKind;   // 0x00
    u32 mValue;  // 0x04
};

extern u32 g_7101A15190;  // 0x7101A15190, the link kind
void Advance3FFA9C(Query3FFA9C* q, Iter3FFA9C* it, u8* end, State3FFA9C* st) __asm__("Fn_7100085A70");
void Insert11C2FC(ElemVec3FFA9C* v, Elem3FFA9C* pos, Elem3FFA9C* first, Elem3FFA9C* last) __asm__("Fn_710011C2FC");
void Reset1200440(World3FFA9C* world) __asm__("Fn_7101200440");
void Run4028C8(Target3FFA9C* t, World3FFA9C* world, const u32* flags, u32 one, ElemVec3FFA9C* elems, u8* a,
               u8* b, void* c) __asm__("fn_71004028C8");
void Diff1E4A20(Elem3FFA9C* newBegin, Elem3FFA9C* newEnd, Elem3FFA9C* oldBegin, Elem3FFA9C* oldEnd,
                ElemVec3FFA9C* added, ElemVec3FFA9C* removed) __asm__("_Z10Init1E4A20P9Obj1E4A20mmmmm");
Component3FFA9C* FindComponent73E410(World3FFA9C* world, const u32* id) __asm__("fn_710073E410");
Component3FFA9C* FindComponent368B40(World3FFA9C* world, const u32* id)
    __asm__("_Z19FindComponent368B40P11EntityWorldPKj");
void Notify6C1FB0(Component3FFA9C* c, World3FFA9C* world, const Msg3FFA9C* msg) __asm__("Fn_71006C1FB0");
void ReserveKept1E4C1C(ElemVec3FFA9C* v, s64 n) __asm__("Fn_71001E4C1C");
void Apply3FF060(Component3FFA9C* c, World3FFA9C* world, void* arg, u32 flag, u32 one) __asm__("Fn_71003FF060");
void Keep448A58(ElemVec3FFA9C* v, Elem3FFA9C* e) __asm__("Fn_7100448A58");
void Sort901A00(Elem3FFA9C* begin, Elem3FFA9C* end, u64 depth, u32 one) __asm__("_Z10Init901A00P9Obj901A00mmmf");

void LinkedUpdate3FFA9C(Owner3FFA9C* self, World3FFA9C* world) __asm__("fn_71003FFA9C");

// 0x71003FFA9C
void LinkedUpdate3FFA9C(Owner3FFA9C* self, World3FFA9C* world) {
    union {
        u32 mId;
        Msg3FFA9C mMsg;
    } tmp;
    u32 flags;
    Target3FFA9C* t;
    {
        Query3FFA9C q;
        q.mObjects = world->mObjects;
        q.mList = &self->mEntity->mLinks;
        q.mSelf = self;
        q.mObjects2 = world->mObjects;
        q.mKind = g_7101A15190;
        q.mUnk28 = 0;
        q.mType = 0x7D3512D7;
        q.mFilter = 0;
        Iter3FFA9C it;
        LinkList3FFA9C* l = q.mList;
        u8* data = l->mData;
        s32 count = l->mCount;
        it.mCur = data;
        it.mEnd = data + count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = 0xFFFFFFFF;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        it.mState.mHandle = 0xFFFFFFFF;
        if (count == 0)
            return;
        Advance3FFA9C(&q, &it, it.mEnd, &it.mState);
        if (it.mCur == it.mEnd)
            return;
        u32 handle = it.mState.mHandle;
        if (handle == 0xFFFFFFFF)
            return;
        t = world->mSlots[handle & 0x1FFFF].mObject;
        if (!t || t->mId != handle || (t->mFlags & 6) != 2 || t->GetTypeId() != 0x7D3512D7)
            return;
    }
    Xform3FFA9C* xf =
        ((Source3FFA9C*)world->mSlots[CURRENT3FFA9C(world)->mCurrent->mHandle & 0x1FFFF].mObject)->mXform;
    memcpy(&self->mXform, xf, sizeof(Xform3FFA9C));
    bool had = t->mHasXform;
    memmove(&t->mXform, xf, sizeof(Xform3FFA9C));
    if (!had)
        t->mHasXform = true;
    self->mNew.mCount = 0;
    self->mNew.mInlineCount = 0;
    self->mNew.mHeapCount = 0;
    Insert11C2FC(&self->mNew, self->mNew.mData, self->mCurrent.mData,
                 self->mCurrent.mData + self->mCurrent.mCount);
    if (self->mNew.mCount == 0)
        Reset1200440(world);
    t->mActive = false;
    flags = self->mFlags->mKeep | self->mFlags->mApply;
    {
        OwnedListener3FFA9C l1 = {
            Listen3FFA9C(&t->mListenersB, self, gListenerVtable3FFA9C, (void*)&Fn_710124E708)};
        Run4028C8(t, world, &flags, 1, &self->mCurrent, (u8*)self + 0x1210, (u8*)self + 0x1D60, nullptr);
    }
    LocalVec3FFA9C added;
    LocalVec3FFA9C removed;
    Diff1E4A20(self->mNew.mData, self->mNew.mData + self->mNew.mCount, self->mCurrent.mData,
               self->mCurrent.mData + self->mCurrent.mCount, &added, &removed);
    for (Elem3FFA9C* e = added.begin(); e != added.end(); e++) {
        if (!(e->mFlags & flags))
            continue;
        tmp.mId = e->mId;
        Component3FFA9C* c = FindComponent73E410(world, &tmp.mId);
        if (!c || (c->mFlags & 0x10))
            continue;
        c->mFlags |= 0x10;
        tmp.mMsg.mKind = 0;
        tmp.mMsg.mValue = 0;
        Notify6C1FB0(c, world, &tmp.mMsg);
    }
    self->mKept.mCount = 0;
    self->mKept.mInlineCount = 0;
    self->mKept.mHeapCount = 0;
    ReserveKept1E4C1C(&self->mKept, self->mCurrent.mCount);
    for (Elem3FFA9C* e = self->mCurrent.mData, *end = e + self->mCurrent.mCount; e != end; e++) {
        u32 bits = e->mFlags;
        if (self->mFlags->mApply & bits) {
            tmp.mId = e->mId;
            if (Component3FFA9C* c = FindComponent368B40(world, &tmp.mId))
                Apply3FF060(c, world, self->mArg, (c->mFlags >> 1) & 1, 1);
        } else if (self->mFlags->mKeep & bits) {
            Keep448A58(&self->mKept, e);
        }
    }
    {
        OwnedListener3FFA9C l2 = {
            Listen3FFA9C(&t->mListenersA, self, gListenerVtable2_3FFA9C, (void*)&Fn_71003FE338)};
        OwnedListener3FFA9C l3 = {
            Listen3FFA9C(&t->mListenersB, self, gListenerVtable3FFA9C, (void*)&Fn_710124E710)};
        t->mActive = true;
        Run4028C8(t, world, &self->mFlags->mApply, 1, &self->mSorted, (u8*)self + 0x1210, (u8*)self + 0x1D60,
                  nullptr);
        s64 n = self->mSorted.mCount;
        Sort901A00(self->mSorted.mData, self->mSorted.mData + n, n == 0 ? 0 : 126 - 2 * __builtin_clzll(n), 1);
    }
}
